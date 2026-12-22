#pragma once
#include "minecraft/versions/bedrock_1_26_60_5.hpp"

namespace conduit::minecraft::versions {
// GDK x64 1.26.70.3 (package 1.26.7003.0).
// Static PE comparison: owner table slots +0x10/+0x60/+0x68, loader's
// completion callable table, and the callback's client slots +0x1c8/+0x6c0.
// The completion handler now delegates client-map traversal to 0xd8e570.
// Reload was confirmed in-game by the user. Rendering and diagnostics mapped
// by static cross-version comparison; live verification pending.
inline constexpr CompatibilityProfile bedrock126703{
    "1.26.70.3",
    {1,26,70,3},
    {true, true, true, true},
    {
        .loaderRva = 0x119d290,
        .frameRva = 0x11e0ca0,
        .frameCallerRva = 0x8b7d74,
        .completionRva = 0x1253d60,
        .ownerTableRva = 0x1031ed90,
        .callableTableRva = 0x10321270,
        .uiReloadCallbackRva = 0x1412e00,
        .clientTableRva = 0x105b31b0,
        .clientOwnerGetterRva = 0x4bb210,
        .clientCacheGetterRva = 0x2b290b0,
        .uiWaitRva = 0xd9c340,
        .screenNameRva = 0xed3520,
        .sceneStackTableRva = 0x10310cf0,
        .primaryScreenNameCallerRva = 0x7966e2b,
        .legacySceneTableRva = 0x10522330,
        .visualTreeTableRva = 0x104f89f0,
        .factoryComponentTableRva = 0x104fa440,
        .factoryComponentMaskRva = 0x139a7bb8,
        .bindingComponentMaskRva = 0x13a7fc10,
        .bindingComponentTableRva = 0x104fa2c0,
        .serviceTableRva = 0x1030b950,
        .serviceMethodRva = 0xd98530,
        .contextTableRva = 0x10364390,
        .ownerWaitRva = 0x1211300,
        .playerStackGetterRva = 0x796a210,
        .frontendStackGetterRva = 0x11f9350,
        .sceneNameGetterRva = 0xed3050,
    },
    {
        .viewRenderRva = 0x6427070,
        .flushTextRva = 0x61f3c70,
        .contextTableRva = 0x10508d20,
        .vanillaFontTableRva = 0x1039b2b0,
        .textWidthRva = 0x2552950,
        .setClipRva = 0x61fa150,
        .fillRva = 0x61f9f20,
        .drawTextRva = 0x61f36d0,
    },
    [] {
        auto layout = bedrock126605.layout;
        layout.ownerService = 0x848;
        layout.ownerContext = 0x230;
        layout.ownerClientMap = 0x9f8;
        layout.ownerClientCount = 0xa00;
        layout.clientMapValue = 0x40;
        layout.clientOwnerSlot = 0x1c8;
        layout.clientCacheSlot = 0x6c0;
        layout.clientOwner = 0x1d0;
        layout.clientCache = 0x240;
        layout.stackScenes = 0x20;
        layout.playerStackSlot = 0x668;
        layout.clientPlayerStack = 0x5f8;
        layout.ownerFrontendStack = 0x1d68;
        return layout;
    }(),
    [] {
        auto signatures = bedrock126605.signatures;
        signatures.completionPrefix = {0x55,0x56,0x57,0x48,0x83,0xec,0x30};
        signatures.screenPrefix = {0x56,0x48,0x83,0xec,0x20,0x48,0x8b,0x41};
        return signatures;
    }(),
    {
        .spriteDrawRva = 0x5e22900, .drawImageRva = 0x61f5a70,
        .resourceConstructorRva = 0xfe4e40, .textureGetterRva = 0x61f7070,
        .spriteTableRva = 0x104f8230,
        .spriteOwner = 8, .spriteResource = 0x20, .spriteImage = 0x118,
        .resourceSize = 56, .contextScene = 0x120, .imageWidth = 0x10, .imageHeight = 0x14, .textureGroup = 0x58,
        .spritePrefix = {0x48,0x83,0xec,0x68,0x49,0x89,0xd2,0x48},
        .drawPrefix = {0x55,0x41,0x57,0x41,0x56,0x41,0x55,0x41},
        .constructorPrefix = {0x41,0x57,0x41,0x56,0x41,0x55,0x41,0x54},
        .getterPrefix = {0x55,0x56,0x57,0x53,0x48,0x83,0xec,0x58},
    },
    {
        .touchRva = 0x61f8140,
        .invalidateRva = 0x3034930,
        .spriteTouchReturnRva = 0x5e1f0be,
    },
    {.selectorRva = 0xdcb010, .bindingThunkRva = 0xef114b0}
};
}
