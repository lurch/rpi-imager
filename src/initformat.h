/*
 * SPDX-License-Identifier: Apache-2.0
 * Copyright (C) 2025 Raspberry Pi Ltd
 */

#ifndef INITFORMAT_H
#define INITFORMAT_H

#include <QString>

enum InitFormat {
    Empty,
    Systemd,
    CloudInit,
    CloudInitRPi,
    None
};

// Validate init_format value and return true if valid
bool isValidInitFormat(const QString &initFormat);
// Convert initFormatStr string to InitFormat, returns false if string is invalid
bool stringToInitFormat(const QString &initFormatStr, InitFormat *initFormat);
// Convert initFormat to a string
const QString initFormatToString(const InitFormat initFormat);

#endif
