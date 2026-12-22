#pragma once
#include "minecraft/versions/bedrock_1_26_70_3.hpp"

namespace conduit::minecraft::versions {
// GDK x64 1.26.71.1 (package 1.26.7101.0).
// Verified relocated functions, vtable slots and component mask references.
// See docs/reverse-engineering/1.26.71-compatibility-profile.md.
inline constexpr CompatibilityProfile bedrock126711{
    "1.26.71.1",
    {1,26,71,1},
    {true, true, true, true},
    {
        .loaderRva = 0x11c2220,
        .frameRva = 0x1205c30,
        .frameCallerRva = 0x8dccb4,
        .completionRva = 0x1278cf0,
        .ownerTableRva = 0x10346fc0,
        .callableTableRva = 0x103494a0,
        .uiReloadCallbackRva = 0x1437d90,
        .clientTableRva = 0x105db3e0,
        .clientOwnerGetterRva = 0x281020,
        .clientCacheGetterRva = 0x2b4e0e0,
        .uiWaitRva = 0xdc1280,
        .screenNameRva = 0xef8490,
        .sceneStackTableRva = 0x10338f20,
        .primaryScreenNameCallerRva = 0x798c85b,
        .legacySceneTableRva = 0x1054a560,
        .visualTreeTableRva = 0x10520c20,
        .factoryComponentTableRva = 0x10522670,
        .factoryComponentMaskRva = 0x139cfbb8,
        .bindingComponentMaskRva = 0x13aa7c10,
        .bindingComponentTableRva = 0x105224f0,
        .serviceTableRva = 0x10333b50,
        .serviceMethodRva = 0xdbd470,
        .contextTableRva = 0x1038c5c0,
        .ownerWaitRva = 0x1236290,
        .playerStackGetterRva = 0x798fc40,
        .frontendStackGetterRva = 0x121e2e0,
        .sceneNameGetterRva = 0xef7fc0,
    },
    {
        .viewRenderRva = 0x644c420,
        .flushTextRva = 0x6219120,
        .contextTableRva = 0x10530f50,
        .vanillaFontTableRva = 0x103c34f0,
        .textWidthRva = 0x2577970,
        .setClipRva = 0x621f600,
        .fillRva = 0x621f3d0,
        .drawTextRva = 0x6218b80,
    },
    bedrock126703.layout,
    bedrock126703.signatures,
    {
        .spriteDrawRva = 0x5e47db0, .drawImageRva = 0x621af20,
        .resourceConstructorRva = 0x1009db0, .textureGetterRva = 0x621c520,
        .spriteTableRva = 0x10520460,
        .spriteOwner = 8, .spriteResource = 0x20, .spriteImage = 0x118,
        .resourceSize = 56, .contextScene = 0x120, .imageWidth = 0x10, .imageHeight = 0x14, .textureGroup = 0x58,
        .spritePrefix = {0x48,0x83,0xec,0x68,0x49,0x89,0xd2,0x48},
        .drawPrefix = {0x55,0x41,0x57,0x41,0x56,0x41,0x55,0x41},
        .constructorPrefix = {0x41,0x57,0x41,0x56,0x41,0x55,0x41,0x54},
        .getterPrefix = {0x55,0x56,0x57,0x53,0x48,0x83,0xec,0x58},
    },
    {
        .touchRva = 0x621d5f0,
        .invalidateRva = 0x3059df0,
        .spriteTouchReturnRva = 0x5e4456e,
    },
    {.selectorRva = 0xdeff50, .bindingThunkRva = 0xef37560}
};
}
