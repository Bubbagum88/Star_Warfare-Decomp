// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetStageState (UserState_o* __this, int32_t stage_Idx, int32_t subStage_Idx, int32_t state, const MethodInfo* method);
// RVA 0x2baee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStageState
               (UserState *__this,int stage_Idx,int subStage_Idx,int state,void *method)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = __this->stageState;
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  puVar1 = *(uint **)(iVar4 + 8);
  if (*puVar1 <= (uint)stage_Idx) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    puVar1 = *(uint **)(iVar4 + 8);
  }
  uVar3 = puVar1[2];
  if (uVar3 <= (uint)subStage_Idx) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(char *)(iVar4 + uVar3 * stage_Idx + subStage_Idx + 0x10) = (char)state;
  return;
}
