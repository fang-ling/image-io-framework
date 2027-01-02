/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  ImageIOImageProperties.h
 *  image-io-framework
 *
 *  Created by Fang Ling on 2027/1/1.
 *
 *  This source file is part of the ImageIOFramework open source project
 *
 *  Copyright (c) 2025-2027 Fang Ling <fangling@fangl.ing>
 *  Licensed under Apache License v2.0
 *
 *  See LICENSE for license information
 *
 *  SPDX-License-Identifier: Apache-2.0
 *
 *===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*/

#ifndef IMAGE_IO_IMAGE_PROPERTIES_H
#define IMAGE_IO_IMAGE_PROPERTIES_H

#include <CFramework/CFramework.h>

#if C_TARGET_OS_APPLE

#include <ImageIO/ImageIO.h>

#endif

C_ASSUME_NONNULL_BEGIN

#if C_TARGET_OS_APPLE

#define kImageIOImagePropertyPixelWidth kCGImagePropertyPixelWidth

#define kImageIOImagePropertyPixelHeight kCGImagePropertyPixelHeight

#endif

C_ASSUME_NONNULL_END

#endif
