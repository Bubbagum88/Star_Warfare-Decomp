// GetBattleStateResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetBattleStateResponse__ResetBattleStateFromNet (GetBattleStateResponse_o* __this, const MethodInfo* method);
// RVA 0x162010

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetBattleStateResponse::ResetBattleStateFromNet(GetBattleStateResponse *__this,void *method)

{
  GameApp *pGVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  UserState *pUVar6;
  void *pvVar7;
  int *piVar8;
  ushort uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  if (cRam00e63046 == '\0') {
    func_0x00b9583c(0x133f);
    cRam00e63046 = '\x01';
  }
  uVar11 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar11 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar11 = func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = pGVar1->userState;
  pvVar5 = __this->battleStates;
  if (pUVar6 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72897 == '\0') {
    func_0x00b9583c(0x302e,pvVar5,0);
    cRam00e72897 = '\x01';
  }
  uVar10 = 0;
  do {
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar5 + 0xc) <= (int)uVar10) {
      return;
    }
    pvVar7 = pUVar6->battleStates;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    piVar8 = *(int **)((int)pvVar7 + uVar10 * 4 + 0x10);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar10) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar2 = *(undefined4 *)((int)pvVar5 + uVar10 * 4 + 0x10);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar8;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e650e0) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xdc);
          goto LAB_002ce0c0;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e650e0,5);
LAB_002ce0c0:
    (*(code *)*puVar4)(piVar8,uVar2,puVar4[1]);
    uVar10 = uVar10 + 1;
  } while( true );
}
