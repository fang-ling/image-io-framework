/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  ImageIOImageDestination.h
 *  image-io-framework
 *
 *  Created by Fang Ling on 2027/1/2.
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

#ifndef IMAGE_IO_IMAGE_DESTINATION_H
#define IMAGE_IO_IMAGE_DESTINATION_H

#include <CFramework/CFramework.h>
#include <CoreFoundationFramework/CoreFoundationFramework.h>
#include <CoreGraphicsFramework/CoreGraphicsFramework.h>

#if C_TARGET_OS_APPLE

#include <ImageIO/ImageIO.h>

#endif

C_ASSUME_NONNULL_BEGIN

CORE_FOUNDATION_IMPLICIT_BRIDGING_ENABLED

#if C_TARGET_OS_APPLE

typedef CGImageDestinationRef ImageIOImageDestination;

C_INLINE ImageIOImageDestination ImageIOImageDestinationCreateWithData(CoreFoundationMutableData data, CoreFoundationString type, CInteger count, CoreFoundationDictionary nillable options) {
  return CGImageDestinationCreateWithData(data, type, count, options);
}

C_INLINE void ImageIOImageDestinationAddImage(ImageIOImageDestination destination, CoreGraphicsImage image, CoreFoundationDictionary nillable properties) {
  CGImageDestinationAddImage(destination, image, properties);
}

C_INLINE CBoolean ImageIOImageDestinationFinalize(ImageIOImageDestination destination) {
  return CGImageDestinationFinalize(destination);
}

#endif

CORE_FOUNDATION_IMPLICIT_BRIDGING_DISABLED

C_ASSUME_NONNULL_END

#endif
