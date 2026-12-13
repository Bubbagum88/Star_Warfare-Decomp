// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UserState__OwnedSuitCount (UserState_o* __this, const MethodInfo* method);
// RVA 0x184994

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::OwnedSuitCount(UserState *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  Armor *pAVar5;
  undefined4 uVar6;
  uint bagIndex;
  void *method_00;
  void *method_01;
  int iVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  int unaff_r8;
  undefined8 uVar11;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined1 *puStack_64;
  int iStack_60;
  int **ppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  UserState *pUStack_48;
  undefined *puStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d9e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d9e0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar9 = 0;
  iVar7 = 0;
  do {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 0x30) <= iVar9) {
      return iVar7;
    }
    iVar8 = 0;
    iStack_2c = iVar7;
    while( true ) {
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar4 + 0x50) + 8) + -1 <= iVar8) break;
      if (__this->armorList == (void *)0x0) {
LAB_00188ac4:
        uVar11 = func_0x00e899f0();
        uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uStack_30 = 0x188ac9;
        puStack_44 = puVar1;
        iStack_4c = unaff_r8;
        pUStack_48 = __this;
        iStack_40 = iVar8;
        iStack_3c = iVar9;
        puStack_38 = &uStack_28;
        piStack_34 = (int *)((int)register0x00000054 + -8);
        if (cRam0141d9e4 == '\0') {
          uVar6 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
          cRam0141d9e4 = '\x01';
        }
        puVar1 = PTR_DAT_0127cb44;
        iVar7 = 0;
        goto LAB_00188b0e;
      }
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar7 = (*(code *)*puStack_24)(uStack_28,iVar8);
      if (iVar7 == 0) goto LAB_00188ac4;
      func_0x00e97d5c(&uStack_28,0x1f);
      pAVar5 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar9);
      if (pAVar5 == (Armor *)0x0) goto LAB_00188ac4;
      unaff_r8 = 0;
      bVar2 = Armor::get_Level(pAVar5,(void *)0x0);
      if (bVar2 == 0) goto LAB_001889dc;
      if (__this->armorList == (void *)0x0) goto LAB_00188ac4;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar7 = (*(code *)*puStack_24)(uStack_28,iVar8);
      if (iVar7 == 0) goto LAB_00188ac4;
      func_0x00e97d5c(&uStack_28,0x1f);
      pAVar5 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar9);
      if (pAVar5 == (Armor *)0x0) goto LAB_00188ac4;
      unaff_r8 = 0;
      bVar2 = Armor::get_Level(pAVar5,(void *)0x0);
      if (bVar2 == 0xf) goto LAB_001889dc;
      iVar4 = *(int *)puVar1;
      iVar8 = iVar8 + 1;
    }
    unaff_r8 = 1;
LAB_001889dc:
    iVar9 = iVar9 + 1;
    iVar7 = iStack_2c + unaff_r8;
  } while( true );
LAB_00188b0e:
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar4 + 0x50) + 8) + -1 <= iVar7) {
    return 1;
  }
  if (*(int *)((int)uVar11 + 0x54) == 0) {
LAB_00188bbe:
    uVar11 = func_0x00e899f0();
    uStack_58 = 0x188bc3;
    puStack_64 = (undefined1 *)&uStack_54;
    iStack_60 = iVar9;
    ppiStack_5c = &piStack_34;
    iVar7 = GetPropertyID((UserState *)uVar11,(int)((ulonglong)uVar11 >> 0x20),method_00);
    if (iVar7 < 0x51) {
      iVar7 = 0;
    }
    else {
      if (((UserState *)uVar11)->itemList == (void *)0x0) {
        uVar11 = func_0x00e899f0();
        bagIndex = (uint)((ulonglong)uVar11 >> 0x20);
        iVar7 = GetPropertyID((UserState *)uVar11,bagIndex,method_01);
        if (iVar7 < 0x51) {
          return iVar7;
        }
        pvVar10 = ((UserState *)uVar11)->bagPosition;
        if (pvVar10 == (void *)0x0) {
          iVar7 = func_0x00e899f0();
          return *(int *)(iVar7 + 0x5c);
        }
        if (*(uint *)((int)pvVar10 + 0xc) <= bagIndex) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar10 = (void *)((int)pvVar10 + bagIndex * 4);
        *(undefined4 *)((int)pvVar10 + 0x10) = 0;
        return (int)pvVar10;
      }
      func_0x00e97d5c(&uStack_6c,0x1f);
      iVar7 = (*(code *)*puStack_68)(uStack_6c,iVar7 + -0x51);
    }
    return iVar7;
  }
  func_0x00e97d5c(&uStack_54,0x1f);
  iVar4 = (*(code *)*puStack_50)(uStack_54,iVar7);
  if (iVar4 == 0) goto LAB_00188bbe;
  func_0x00e97d5c(&uStack_54,0x1f);
  pAVar5 = (Armor *)(*(code *)*puStack_50)(uStack_54,uVar3);
  if (pAVar5 == (Armor *)0x0) goto LAB_00188bbe;
  iVar9 = 0;
  bVar2 = Armor::get_Level(pAVar5,(void *)0x0);
  if (bVar2 == 0) {
    return 0;
  }
  if (*(int *)((int)uVar11 + 0x54) == 0) goto LAB_00188bbe;
  func_0x00e97d5c(&uStack_54,0x1f);
  iVar4 = (*(code *)*puStack_50)(uStack_54,iVar7);
  if (iVar4 == 0) goto LAB_00188bbe;
  func_0x00e97d5c(&uStack_54,0x1f);
  pAVar5 = (Armor *)(*(code *)*puStack_50)(uStack_54,uVar3);
  if (pAVar5 == (Armor *)0x0) goto LAB_00188bbe;
  iVar9 = 0;
  bVar2 = Armor::get_Level(pAVar5,(void *)0x0);
  iVar7 = iVar7 + 1;
  if (bVar2 == 0xf) {
    return 0;
  }
  goto LAB_00188b0e;
}
