// VIPState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VIPState__Init (VIPState_o* __this, const MethodInfo* method);
// RVA 0x151504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::Init(VIPState *__this,void *method)

{
  __this->score = 0;
  __this->maxKills = 0;
  __this->maxTotalKills = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->wins = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->loses = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
