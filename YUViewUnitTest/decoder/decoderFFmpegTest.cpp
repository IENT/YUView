/*  This file is part of YUView - The YUV player with advanced analytics toolset
 *   <https://github.com/IENT/YUView>
 *   Copyright (C) 2015  Institut für Nachrichtentechnik, RWTH Aachen University, GERMANY
 *
 *   This program is free software; you can redistribute it and/or modify
 *   it under the terms of the GNU General Public License as published by
 *   the Free Software Foundation; either version 3 of the License, or
 *   (at your option) any later version.
 *
 *   In addition, as a special exception, the copyright holders give
 *   permission to link the code of portions of this program with the
 *   OpenSSL library under certain conditions as described in each
 *   individual source file, and distribute linked combinations including
 *   the two.
 *
 *   You must obey the GNU General Public License in all respects for all
 *   of the code used other than OpenSSL. If you modify file(s) with this
 *   exception, you may extend this exception to your version of the
 *   file(s), but you are not obligated to do so. If you do not wish to do
 *   so, delete this exception statement from your version. If you delete
 *   this exception statement from all source files in the program, then
 *   also delete it here.
 *
 *   This program is distributed in the hope that it will be useful,
 *   but WITHOUT ANY WARRANTY; without even the implied warranty of
 *   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 *   GNU General Public License for more details.
 *
 *   You should have received a copy of the GNU General Public License
 *   along with this program. If not, see <http://www.gnu.org/licenses/>.
 */

#include <Testing.h>

#include <decoder/decoderFFmpeg.h>
#include <filesource/FileSourceFFmpegFile.h>

#include <filesystem>
#include <iostream>
namespace fs = std::filesystem;

namespace decoder::test
{

constexpr auto                          BITSTREAM_FOREMAN = "foreman_10frames_avc.mp4";
constexpr std::array<std::uint32_t, 10> BITSTREAM_FOREMAN_FRAME_CHECKSUMS = {292326432,
                                                                             4025293154,
                                                                             427591811,
                                                                             4271976228,
                                                                             632364717,
                                                                             2094939897,
                                                                             280963286,
                                                                             1911120849,
                                                                             2587303005,
                                                                             3975381071};

TEST(decoderFFmpegTest, openDecoder_shouldOpenAndHaveNoError)
{
  std::cout << "Current path is " << fs::current_path() << '\n';

  FileSourceFFmpegFile fileSource;
  ASSERT_TRUE(fileSource.openFile(BITSTREAM_FOREMAN))
    << "Failed to open file " << BITSTREAM_FOREMAN;

  //   decoderFFmpeg decoder(0);

  //   EXPECT_FALSE(decoder.errorInDecoder()) << decoder.decoderErrorString().toStdString();
  //   EXPECT_EQ(decoder.state(), DecoderState::NeedsMoreData);
}

TEST(decoderFFmpegTest, decodeFrames_shouldMatchChecksums)
{
}

} // namespace decoder::test
