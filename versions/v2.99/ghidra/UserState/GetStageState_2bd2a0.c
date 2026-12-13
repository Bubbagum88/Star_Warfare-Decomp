// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t UserState__GetStageState (UserState_o* __this, int32_t stage_Idx, int32_t subStage_Idx, const MethodInfo* method);
// RVA 0x2bd2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetStageState(UserState *__this,int stage_Idx,int subStage_Idx,void *method)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = __this->stageState;
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  puVar1 = *(uint **)(iVar3 + 8);
  if (*puVar1 <= (uint)stage_Idx) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    puVar1 = *(uint **)(iVar3 + 8);
  }
  uVar4 = puVar1[2];
  if (uVar4 <= (uint)subStage_Idx) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  return *(byte *)(iVar3 + uVar4 * stage_Idx + subStage_Idx + 0x10);
}
