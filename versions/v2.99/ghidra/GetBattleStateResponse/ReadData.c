// GetBattleStateResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetBattleStateResponse__ReadData (GetBattleStateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x161a90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetBattleStateResponse::ReadData(GetBattleStateResponse *__this,void *data,void *method)

{
  BytesBuffer *__this_00;
  int *piVar1;
  BattleStateFactory *pBVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  uint uVar8;
  
  if (cRam00e63044 == '\0') {
    func_0x00b9583c(0x133e);
    cRam00e63044 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  uVar5 = _DAT_00e654b4;
  func_0x00b89484(_DAT_00e654b4);
  piVar1 = (int *)func_0x00bd28a4(uVar5,5);
  __this->battleStates = piVar1;
  pBVar2 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar2 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = BattleStateFactory::Create(pBVar2,0,(void *)0x0);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar3 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar3,*(undefined4 *)(*piVar1 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if (piVar1[3] == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar1[4] = (int)pvVar3;
  piVar1 = __this->battleStates;
  pBVar2 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar2 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = BattleStateFactory::Create(pBVar2,1,(void *)0x0);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar3 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar3,*(undefined4 *)(*piVar1 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar1[3] < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar1[5] = (int)pvVar3;
  piVar1 = __this->battleStates;
  pBVar2 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar2 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = BattleStateFactory::Create(pBVar2,2,(void *)0x0);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar3 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar3,*(undefined4 *)(*piVar1 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar1[3] < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar1[6] = (int)pvVar3;
  piVar1 = __this->battleStates;
  pBVar2 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar2 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = BattleStateFactory::Create(pBVar2,3,(void *)0x0);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar3 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar3,*(undefined4 *)(*piVar1 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar1[3] < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar1[7] = (int)pvVar3;
  piVar1 = __this->battleStates;
  pBVar2 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar2 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = BattleStateFactory::Create(pBVar2,4,(void *)0x0);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar3 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar3,*(undefined4 *)(*piVar1 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar1[3] < 5) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  uVar8 = 0;
  piVar1[8] = (int)pvVar3;
  do {
    pvVar3 = __this->battleStates;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) <= (int)uVar8) {
      return;
    }
    pvVar3 = __this->battleStates;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    piVar1 = *(int **)((int)pvVar3 + uVar8 * 4 + 0x10);
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar1;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e650e0) {
          puVar6 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xd4);
          goto LAB_00171dd0;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e650e0,4);
LAB_00171dd0:
    (*(code *)*puVar6)(piVar1,__this_00,puVar6[1]);
    uVar8 = uVar8 + 1;
  } while( true );
}
