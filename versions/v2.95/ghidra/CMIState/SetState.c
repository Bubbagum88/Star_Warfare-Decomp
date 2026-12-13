// CMIState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CMIState__SetState (CMIState_o* __this, IBattleState_o* state, const MethodInfo* method);
// RVA 0x150e68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::SetState(CMIState *__this,void *state,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (cRam0141d750 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127de04;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar2;
    cRam0141d750 = '\x01';
  }
  uVar5 = func_0x00151728(state,uVar2);
  puVar3 = (undefined8 *)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (iVar1 != 0) {
    puVar3 = (undefined8 *)(iVar1 + 8);
  }
  uVar5 = *puVar3;
  uVar4 = puVar3[1];
  __this->maxKills = (int)uVar5;
  __this->maxTotalKills = (int)((ulonglong)uVar5 >> 0x20);
  __this->wins = (int)uVar4;
  __this->loses = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar1 != 0) {
    __this->score = *(int *)(iVar1 + 0x18);
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar1 = UnityEngine.Mathf::Max
                    ((void *)0x0,*(int *)((int)uVar5 + 8),(int)((ulonglong)uVar5 >> 0x20),
                     (void *)0x0);
  *(int *)((int)uVar5 + 8) = iVar1;
  return;
}
