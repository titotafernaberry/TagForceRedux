#pragma once
struct SwapCtx;

namespace field {
void resetLume();
bool prepareLumeDiscovery(SwapCtx &x);
void revealLume(SwapCtx &x);
void unlockLume(SwapCtx &x);
void finishLumeDiscovery();
bool lumeAccompanying();
void updateLume(SwapCtx &x);
unsigned drawLume(SwapCtx &x, unsigned list);
}
