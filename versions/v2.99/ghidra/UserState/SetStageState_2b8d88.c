// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetStageState (UserState_o* __this, System_Byte_array* stages, const MethodInfo* method);
// RVA 0x2b8d88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStageState(UserState *__this,void *stages,void *method)

{
  undefined1 uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0;
  while( true ) {
    if (stages == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Array::GetLength(stages,0,(void *)0x0);
    iVar7 = 0x10;
    if (iVar2 <= (int)uVar8) break;
    while( true ) {
      uVar6 = iVar7 - 0x10;
      if (stages == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = System.Array::GetLength(stages,1,(void *)0x0);
      if (iVar2 <= (int)uVar6) break;
      iVar2 = __this->stageState;
      if (stages == (void *)0x0) {
        func_0x00bbf674();
      }
      puVar3 = *(uint **)((int)stages + 8);
      if (*puVar3 <= uVar8) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        puVar3 = *(uint **)((int)stages + 8);
      }
      uVar5 = puVar3[2];
      if (uVar5 <= uVar6) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      uVar1 = *(undefined1 *)((int)stages + iVar7 + uVar8 * uVar5);
      if (iVar2 == 0) {
        func_0x00bbf674();
      }
      puVar3 = *(uint **)(iVar2 + 8);
      if (*puVar3 <= uVar8) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        puVar3 = *(uint **)(iVar2 + 8);
      }
      uVar5 = puVar3[2];
      if (uVar5 <= uVar6) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      *(undefined1 *)(uVar8 * uVar5 + iVar2 + iVar7) = uVar1;
      iVar7 = iVar7 + 1;
    }
    uVar8 = uVar8 + 1;
  }
  return;
}
