// CMIState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CMIState__Init (CMIState_o* __this, const MethodInfo* method);
// RVA 0x150cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::Init(CMIState *__this,void *method)

{
  __this->score = 0;
  __this->maxKills = 0;
  __this->maxTotalKills = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->wins = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->loses = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
