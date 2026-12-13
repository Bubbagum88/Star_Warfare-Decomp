// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__EnterGodMode (UserState_o* __this, const MethodInfo* method);
// RVA 0x2baf4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::EnterGodMode(UserState *__this,void *method)

{
  int iVar1;
  void *in_r2;
  void *method_00;
  int stage_Idx;
  int subStage_Idx;
  void *in_stack_ffffffd8;
  
  SetMithril(__this,18000,in_r2);
  __this-><Enegy>k__BackingField = 100000000;
  SetCash(__this,100000000,method_00);
  __this->exp = 100000000;
  if (cRam00e72877 == '\0') {
    func_0x00b9583c(0x3036);
    cRam00e72877 = '\x01';
  }
  stage_Idx = 0;
  iVar1 = _DAT_00e6504c;
  while( true ) {
    if (((*(byte *)(iVar1 + 0xb2) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar1 = _DAT_00e6504c;
    }
    subStage_Idx = 0;
    if (*(int *)(*(int *)(iVar1 + 0x50) + 0x50) + -1 <= stage_Idx) break;
    while( true ) {
      if (((*(byte *)(iVar1 + 0xb2) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar1 = _DAT_00e6504c;
      }
      if (*(int *)(*(int *)(iVar1 + 0x50) + 0x54) <= subStage_Idx) break;
      SetStageState(__this,stage_Idx,subStage_Idx,1,in_stack_ffffffd8);
      subStage_Idx = subStage_Idx + 1;
      iVar1 = _DAT_00e6504c;
    }
    stage_Idx = stage_Idx + 1;
  }
  return;
}
