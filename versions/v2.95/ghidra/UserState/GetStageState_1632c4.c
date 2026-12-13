// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t UserState__GetStageState (UserState_o* __this, int32_t stage_Idx, int32_t subStage_Idx, const MethodInfo* method);
// RVA 0x1632c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetStageState(UserState *__this,int stage_Idx,int subStage_Idx,void *method)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)__this->stageState;
  if (piVar1 == (int *)0x0) {
    iVar2 = func_0x00e899f0();
    return (byte)*(undefined4 *)(iVar2 + 0x60);
  }
  return *(byte *)((int)piVar1 +
                  (*(int *)(piVar1[2] + 8) * stage_Idx + subStage_Idx) * *(int *)(*piVar1 + 0x80) +
                  0x10);
}
