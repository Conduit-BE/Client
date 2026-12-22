#include "minecraft/compatibility.hpp"
#include "minecraft/versions/bedrock_1_26_60_5.hpp"
#include <iostream>
#include <stdexcept>
using namespace conduit::minecraft;
void require(bool result) { if (!result) throw std::runtime_error("Compatibility assertion failed"); }
int main() {
    ExecutableIdentity image;
    require(!selectCompatibility(image));
    image.machine = 0x8664;
    require(!selectCompatibility(image));
    image.hasFileVersion = true;
    image.fileVersion = {1,26,60,5};
    const auto* profile = selectCompatibility(image);
    require(profile && profile->build == "1.26.60.5" && profile->features.targetedReload);
    require(profile->features.screenMetrics && profile->features.nativeRenderer && profile->features.mainMenuLogo);
    require(profile->reload.uiReloadCallbackRva == 0xf203e0 && profile->renderer.viewRenderRva == 0x4cb3260);
    require(profile->screenTechStack.selectorRva == 0x10d850 && profile->screenTechStack.bindingThunkRva == 0xc189330);
    image.fileVersion = {1,26,62,1};
    profile = selectCompatibility(image);
    require(profile && profile->build == "1.26.62.1" && profile->features.targetedReload);
    require(profile->reload.uiReloadCallbackRva == 0xf202a0 && profile->renderer.viewRenderRva == 0x4cb3430);
    require(!profile->screenTechStack.selectorRva);
    image.fileVersion = {1,26,63,1};
    profile = selectCompatibility(image);
    require(profile && profile->build == "1.26.63.1" && profile->features.targetedReload);
    require(profile->reload.uiReloadCallbackRva == 0xf20000 && profile->renderer.viewRenderRva == 0x4cb3190);
    require(!profile->screenTechStack.selectorRva);
    image.fileVersion = {1,26,65,1};
    profile = selectCompatibility(image);
    require(profile && profile->build == "1.26.65.1" && profile->features.targetedReload);
    require(profile->features.screenMetrics && profile->features.nativeRenderer && profile->features.mainMenuLogo);
    require(profile->reload.uiReloadCallbackRva == 0xf20000 && profile->renderer.viewRenderRva == 0x4cb3210);
    require(profile->screenTechStack.selectorRva == 0x10d850 && profile->screenTechStack.bindingThunkRva == 0xc18b940);
    image.fileVersion = {1,26,70,3};
    profile = selectCompatibility(image);
    require(profile && profile->build == "1.26.70.3" && profile->features.targetedReload);
    require(profile->features.screenMetrics && profile->features.nativeRenderer && profile->features.mainMenuLogo);
    require(profile->renderer.flushTextRva == 0x61f3c70 && profile->logo.spriteDrawRva == 0x5e22900);
    require(profile->reload.uiReloadCallbackRva == 0x1412e00 && profile->reload.frameRva == 0x11e0ca0);
    require(profile->layout.ownerClientMap == 0x9f8 && profile->layout.clientMapValue == 0x40);
    require(profile->layout.clientOwnerSlot == 0x1c8 && profile->layout.clientCacheSlot == 0x6c0);
    require(profile->textureReload.touchRva == 0x61f8140 && profile->textureReload.invalidateRva == 0x3034930);
    require(profile->screenTechStack.selectorRva == 0xdcb010 && profile->screenTechStack.bindingThunkRva == 0xef114b0);
    image.fileVersion = {1,26,71,1};
    profile = selectCompatibility(image);
    require(profile && profile->build == "1.26.71.1" && profile->features.targetedReload);
    require(profile->features.screenMetrics && profile->features.nativeRenderer && profile->features.mainMenuLogo);
    require(profile->reload.uiReloadCallbackRva == 0x1437d90 && profile->reload.frameRva == 0x1205c30);
    require(profile->reload.clientOwnerGetterRva == 0x281020 && profile->reload.clientTableRva == 0x105db3e0);
    require(profile->renderer.flushTextRva == 0x6219120 && profile->logo.spriteDrawRva == 0x5e47db0);
    require(profile->textureReload.touchRva == 0x621d5f0 && profile->textureReload.invalidateRva == 0x3059df0);
    require(profile->textureReload.spriteTouchReturnRva == 0x5e4456e);
    require(profile->layout.ownerClientMap == 0x9f8 && profile->layout.clientMapValue == 0x40);
    require(profile->screenTechStack.selectorRva == 0xdeff50 && profile->screenTechStack.bindingThunkRva == 0xef37560);
    image.fileVersion = {1,26,71,2};
    require(!selectCompatibility(image));
    image.fileVersion = {1,26,70,4};
    require(!selectCompatibility(image));
    image.fileVersion = {1,26,65,2};
    require(!selectCompatibility(image));
    image.fileVersion = {1,26,62,1};
    image.machine = 0x14c;
    require(!selectCompatibility(image));
    require(!runningCompatibility()); // Pure selection never authorizes native installation.
    std::cout << "File version selection, unsupported build/architecture and feature support passed\n";
}
