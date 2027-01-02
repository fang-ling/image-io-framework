/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  ImageIOImageSource.h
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

#ifndef IMAGE_IO_IMAGE_SOURCE_H
#define IMAGE_IO_IMAGE_SOURCE_H

#include <CFramework/CFramework.h>
#include <CoreFoundationFramework/CoreFoundationFramework.h>
#include <CoreGraphicsFramework/CoreGraphicsFramework.h>

#if C_TARGET_OS_APPLE

#include <ImageIO/ImageIO.h>

#endif

C_ASSUME_NONNULL_BEGIN

CORE_FOUNDATION_IMPLICIT_BRIDGING_ENABLED

#if C_TARGET_OS_APPLE

typedef CGImageSourceRef ImageIOImageSource;

C_INLINE ImageIOImageSource ImageIOImageSourceCreateWithURL(CoreFoundationURL url, CoreFoundationDictionary nillable options) {
  return CGImageSourceCreateWithURL(url, options);
}

C_INLINE CoreGraphicsImage ImageIOImageSourceCreateImageAtIndex(ImageIOImageSource imageSource, CInteger index, CoreFoundationDictionary nillable options) {
  return CGImageSourceCreateImageAtIndex(imageSource, index, options);
}

C_INLINE CoreFoundationDictionary ImageIOImageSourceCopyPropertiesAtIndex(ImageIOImageSource imageSource, CInteger index, CoreFoundationDictionary nillable options) {
  return CGImageSourceCopyPropertiesAtIndex(imageSource, index, options);
}

#endif

CORE_FOUNDATION_IMPLICIT_BRIDGING_DISABLED

C_ASSUME_NONNULL_END

#endif
