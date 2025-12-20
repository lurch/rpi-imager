/*
 * SPDX-License-Identifier: Apache-2.0
 * Copyright (C) 2025 Raspberry Pi Ltd
 */

#include "initformat.h"

#include <QStringLiteral>

const auto NAME_EMPTY = QStringLiteral("");
const auto NAME_SYSTEMD = QStringLiteral("systemd");
const auto NAME_CLOUDINIT = QStringLiteral("cloudinit");
const auto NAME_CLOUDINIT_RPI = QStringLiteral("cloudinit-rpi");
const auto NAME_NONE = QStringLiteral("none");

bool isValidInitFormat(const QString &initFormat) {
    InitFormat i;
    return stringToInitFormat(initFormat, &i);
}

bool stringToInitFormat(const QString &initFormatStr, InitFormat *initFormat) {
    if (initFormatStr == NAME_EMPTY) {
        *initFormat = Empty;
        return true;
    } else if (initFormatStr == NAME_SYSTEMD) {
        *initFormat = Systemd;
        return true;
    } else if (initFormatStr == NAME_CLOUDINIT) {
        *initFormat = CloudInit;
        return true;
    } else if (initFormatStr == NAME_CLOUDINIT_RPI) {
        *initFormat = CloudInitRPi;
        return true;
    } else if (initFormatStr == NAME_NONE) {
        *initFormat = None;
        return true;
    } else {
        *initFormat = Empty;
        return false;
    }
}

const QString initFormatToString(const InitFormat initFormat) {
    switch (initFormat) {
        case Systemd:
            return NAME_SYSTEMD;
        case CloudInit:
            return NAME_CLOUDINIT;
        case CloudInitRPi:
            return NAME_CLOUDINIT_RPI;
        case None:
            return NAME_NONE;
        case Empty:
        default:
            return NAME_EMPTY;
    }
}

