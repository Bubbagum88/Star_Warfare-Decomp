// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetStageState (UserState_o* __this, int32_t stage_Idx, int32_t subStage_Idx, int32_t state, const MethodInfo* method);
// RVA 0x1842d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStageState
               (UserState *__this,int stage_Idx,int subStage_Idx,int state,void *method)

{
  int *piVar1;
  
  piVar1 = (int *)__this->stageState;
  if (piVar1 != (int *)0x0) {
    __this = (UserState *)
             ((*(int *)(piVar1[2] + 8) * stage_Idx + subStage_Idx) * *(int *)(*piVar1 + 0x80) +
             (int)piVar1);
  }
  if (piVar1 != (int *)0x0) {
    *(char *)&__this->advertVersion = (char)state;
    return;
  }
  func_0x00e899f0();
  return;
}
