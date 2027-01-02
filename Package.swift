// swift-tools-version: 6.2

//===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===//
//
//  Package.swift
//  image-io-framework
//
//  Created by Fang Ling on 2025/12/27.
//
//  This source file is part of the ImageIOFramework open source project
//
//  Copyright (c) 2025-2027 Fang Ling <fangling@fangl.ing>
//  Licensed under Apache License v2.0
//
//  See LICENSE for license information
//
//  SPDX-License-Identifier: Apache-2.0
//
//===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===//

import PackageDescription

let package = Package(
  name: "image-io-framework",
  products: [
    .library(name: "ImageIOFramework", targets: ["ImageIOFramework"])
  ],
  dependencies: [
    .package(path: "../c-framework"),
    .package(path: "../core-foundation-framework"),
    .package(path: "../core-graphics-framework")
  ],
  targets: [
    .target(
      name: "ImageIOFramework",
      dependencies: [
        .product(name: "CFramework", package: "c-framework"),
        .product(name: "CoreFoundationFramework", package: "core-foundation-framework"),
        .product(name: "CoreGraphicsFramework", package: "core-graphics-framework")
      ],
      publicHeadersPath: "Includes"
    )
  ]
)
