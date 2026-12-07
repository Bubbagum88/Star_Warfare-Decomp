// Item - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Item__LoadConfig (Item_o* __this, const MethodInfo* method);
// RVA 0x18374c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint Item::LoadConfig(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int unaff_r4;
  char *pcVar9;
  char *unaff_r5;
  int iVar10;
  int *unaff_r7;
  undefined4 *puVar11;
  undefined4 unaff_lr;
  bool bVar12;
  float fVar13;
  undefined4 extraout_s0;
  undefined8 uVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 uVar15;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = (undefined4)unaff_d8;
  uStack_1c = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  pcVar9 = &cRam0141dacc;
  if (cRam0141dacc == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    cRam0141dacc = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
  }
  if (*(int *)(param_1 + 8) != 0) {
    ItemEffect::CreateEffects();
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      pcVar9 = *(char **)(iVar6 + 0x24);
    }
    if (iVar6 != 0 && pcVar9 != (char *)0x0) {
      uVar7 = *(uint *)(pcVar9 + 0xc);
      if (uVar7 < 0x11) {
        func_0x00e89b48();
        uVar7 = func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127c380;
      iVar6 = *(int *)(pcVar9 + 0x50);
      if (iVar6 == 0) {
        return uVar7;
      }
      iVar10 = *(int *)(param_1 + 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = iVar10 + -0x51;
      iStack_24 = 0;
      uVar5 = UnitDataTable::GetData(iVar6,iVar10,0,**(undefined4 **)(*(int *)puVar1 + 0x50));
      *(undefined4 *)(param_1 + 0x1c) = uVar5;
      iStack_24 = 0;
      uVar3 = UnitDataTable::GetData(iVar6,iVar10,1,0);
      *(undefined1 *)(param_1 + 0x18) = uVar3;
      iStack_24 = 0;
      uVar5 = UnitDataTable::GetData(iVar6,iVar10,4,0);
      uVar14 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
      AddEffect(param_1,0,(int)uVar14);
      iStack_24 = 0;
      cVar4 = UnitDataTable::GetData(iVar6,iVar10,2,0);
      fVar13 = fRam001879ac;
      uVar14 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
      AddEffect(param_1,1,(float)uVar14 / fRam001879ac);
      iStack_24 = 0;
      cVar4 = UnitDataTable::GetData(iVar6,iVar10,3,0);
      uVar14 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
      AddEffect(param_1,2,(int)uVar14);
      iStack_24 = 0;
      cVar4 = UnitDataTable::GetData(iVar6,iVar10,5,0);
      uVar14 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
      AddEffect(param_1,3,(int)uVar14);
      iStack_24 = 0;
      cVar4 = UnitDataTable::GetData(iVar6,iVar10,6,0);
      uVar14 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
      AddEffect(param_1,4,(int)uVar14);
      iStack_24 = 0;
      uVar5 = UnitDataTable::GetData(iVar6,iVar10,0xb,0);
      *(undefined4 *)(param_1 + 0xc) = uVar5;
      iStack_24 = 0;
      uVar5 = UnitDataTable::GetData(iVar6,iVar10,0xc,0);
      *(undefined4 *)(param_1 + 0x10) = uVar5;
      iStack_24 = 0;
      cVar4 = UnitDataTable::GetData(iVar6,iVar10,7,0);
      uVar14 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
      AddEffect(param_1,5,(int)uVar14);
      iStack_24 = 0;
      cVar4 = UnitDataTable::GetData(iVar6,iVar10,8,0);
      *(int *)(param_1 + 0x14) = (int)cVar4;
      iStack_24 = 0;
      cVar4 = UnitDataTable::GetData(iVar6,iVar10,9,0);
      uVar14 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
      AddEffect(param_1,7,(float)uVar14 / fVar13);
      iStack_24 = 0;
      cVar4 = UnitDataTable::GetData(iVar6,iVar10,10,0);
      uVar14 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
      fVar13 = (float)uVar14 / fVar13;
      uStack_1c = uStack_20;
      uVar7 = (uint)bRam0141dad0;
      if (uVar7 == 0) {
        uVar5 = func_0x00e8e7f8(699);
        *(undefined4 *)PTR_DAT_0127e1f4 = uVar5;
        uVar7 = 1;
        bRam0141dad0 = 1;
      }
      if (fVar13 == 0.0) {
        return uVar7;
      }
      iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1f4);
      iVar6 = System.Object::_ctor(iVar10,0);
      if (iVar10 != 0) {
        *(undefined4 *)(iVar10 + 8) = 6;
        *(float *)(iVar10 + 0xc) = fVar13;
        iVar6 = *(int *)(param_1 + 8);
      }
      uVar14 = CONCAT44(iVar10,iVar6);
      if (iVar10 == 0 || iVar6 == 0) {
        iVar6 = func_0x00e899f0();
        uStack_20 = 0x18e255;
        unaff_r4 = *(int *)(iVar6 + 8);
        iStack_24 = (int)register0x00000054 + -8;
        if (unaff_r4 == 0) {
          unaff_r4 = func_0x00e899f0();
        }
        unaff_r7 = &iStack_24;
        puVar11 = &uStack_44;
        unaff_r5 = &cRam0141dab8;
        if (cRam0141dab8 == '\0') {
          uVar5 = func_0x00e8e7f8(699);
          *(undefined4 *)PTR_DAT_0127e1f4 = uVar5;
          cRam0141dab8 = '\x01';
        }
        if (*(int *)(unaff_r4 + 8) != 0) {
          func_0x00e97d5c(&uStack_44,0x17);
          (*(code *)*puStack_40)(uStack_44);
          unaff_r5 = PTR_DAT_0127e1f4;
          iVar6 = 0;
          while( true ) {
            iVar8 = func_0x00e919f4(*(undefined4 *)unaff_r5);
            System.Object::_ctor(iVar8,0);
            iVar10 = extraout_r2;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 8) = iVar6;
              *(undefined4 *)(iVar8 + 0xc) = 0;
              iVar10 = *(int *)(unaff_r4 + 8);
            }
            if (iVar8 == 0 || iVar10 == 0) break;
            func_0x00e97d5c(&uStack_44,0x16);
            uVar7 = (*(code *)*puStack_40)(uStack_44,iVar8);
            iVar6 = iVar6 + 1;
            if (9 < iVar6) {
              return uVar7;
            }
          }
        }
        unaff_lr = 0x18dbeb;
        uVar14 = func_0x00e899f0();
        iVar6 = extraout_r2_00;
      }
      else {
        iVar6 = extraout_r2_01;
        puVar11 = (undefined4 *)register0x00000054;
      }
      iVar10 = (int)((ulonglong)uVar14 >> 0x20);
      *(undefined4 *)((int)puVar11 + -4) = unaff_lr;
      *(int **)((int)puVar11 + -8) = unaff_r7;
      *(char **)((int)puVar11 + -0xc) = unaff_r5;
      *(int *)((int)puVar11 + -0x10) = unaff_r4;
      if (iVar10 != 0) {
        iVar6 = *(int *)((int)uVar14 + 8);
      }
      if (iVar10 != 0 && iVar6 != 0) {
        uVar5 = *(undefined4 *)(iVar10 + 8);
        func_0x00e97d5c((undefined1 *)((int)puVar11 + -0x18),0x1f);
        uVar7 = (*(code *)**(undefined4 **)((int)puVar11 + -0x14))
                          (*(undefined4 *)((int)puVar11 + -0x18),uVar5);
        bVar12 = uVar7 != 0;
        uVar5 = extraout_s0;
        if (bVar12) {
          uVar5 = *(undefined4 *)(iVar10 + 0xc);
        }
        uVar15 = extraout_s2;
        if (bVar12) {
          uVar15 = *(undefined4 *)(uVar7 + 0xc);
        }
        uVar14 = FloatVectorAdd(CONCAT44(extraout_s3,uVar15),CONCAT44(extraout_s1,uVar5),2);
        *(int *)(uVar7 + 0xc) = (int)uVar14;
        if (bVar12) {
          return uVar7;
        }
      }
      iVar6 = func_0x00e899f0();
      return *(uint *)(iVar6 + 8);
    }
  }
  iVar6 = func_0x00e899f0();
  if (*(int *)(iVar6 + 0x54) != 0) {
    iVar10 = 0;
    do {
      func_0x00e97d5c(&uStack_44,0x14);
      iVar8 = (*(code *)*puStack_40)(uStack_44);
      if (*(int *)(iVar6 + 0x54) == 0) {
LAB_00187a1e:
        iVar6 = func_0x00e899f0();
        iStack_64 = param_1;
        if (cRam0141d9b4 == '\0') {
          uVar5 = func_0x00e8e7f8(0x2a9);
          *(undefined4 *)PTR_DAT_0127e1c8 = uVar5;
          uVar5 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
          cRam0141d9b4 = '\x01';
        }
        if (*(int *)(iVar6 + 0x58) != 0) {
          func_0x00e97d5c(&uStack_6c,0x17);
          (*(code *)*puStack_68)(uStack_6c);
          puVar2 = PTR_DAT_0127e1c8;
          puVar1 = PTR_DAT_0127cb44;
          iVar10 = 0;
          while( true ) {
            iVar8 = *(int *)puVar1;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar1;
            }
            uVar7 = *(uint *)(*(int *)(iVar8 + 0x50) + 0x30);
            if ((int)uVar7 <= iVar10) {
              return uVar7;
            }
            iVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
            ArmorRewards::_ctor(iVar8,iVar10,0);
            if ((iVar8 == 0) || (ArmorRewards::LoadConfig(iVar8,0), *(int *)(iVar6 + 0x58) == 0))
            break;
            func_0x00e97d5c(&uStack_6c,0x16);
            (*(code *)*puStack_68)(uStack_6c,iVar8);
            iVar10 = iVar10 + 1;
          }
        }
        uVar7 = func_0x00e899f0();
        return uVar7;
      }
      if (iVar8 <= iVar10) goto LAB_00187a0a;
      func_0x00e97d5c(&uStack_44,0x1f);
      iVar8 = (*(code *)*puStack_40)(uStack_44,iVar10);
      if (iVar8 == 0) goto LAB_00187a1e;
      func_0x00e97d5c(&uStack_44,0x17);
      (*(code *)*puStack_40)(uStack_44);
      iVar10 = iVar10 + 1;
    } while (*(int *)(iVar6 + 0x54) != 0);
  }
  func_0x00e899f0();
LAB_00187a0a:
  func_0x00e97d5c(&uStack_44,0x17);
  uVar7 = (*(code *)*puStack_40)(uStack_44);
  return uVar7;
}



// void Item___ctor (Item_o* __this, const MethodInfo* method);
// RVA 0x189828

int Item::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141dac8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e2b8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2be);
    *(undefined4 *)PTR_DAT_0127e2b8 = uVar1;
    cRam0141dac8 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  ItemEffect::_ctor();
  *(undefined4 *)(param_1 + 8) = uVar1;
  return param_1;
}



// void Item__set_ItemID (Item_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x189880

void Item::set_ItemID(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



// int32_t Item__get_ItemID (Item_o* __this, const MethodInfo* method);
// RVA 0x1899a8

undefined4 Item::get_ItemID(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



// int32_t Item__get_Time (Item_o* __this, const MethodInfo* method);
// RVA 0x18a1c8

undefined4 Item::get_Time(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void Item__set_Time (Item_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x18a1cc

void Item::set_Time(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// void Item__AddEffect (Item_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0x18a1d0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint Item::AddEffect(int param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int unaff_r4;
  char *unaff_r5;
  int **unaff_r7;
  undefined4 *puVar6;
  undefined4 unaff_lr;
  bool bVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s2;
  undefined4 uVar9;
  undefined4 extraout_s3;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_24;
  int iStack_20;
  
  uVar2 = (uint)bRam0141dad0;
  if (uVar2 == 0) {
    uVar3 = func_0x00e8e7f8(699);
    *(undefined4 *)PTR_DAT_0127e1f4 = uVar3;
    uVar2 = 1;
    bRam0141dad0 = 1;
  }
  if (param_3 == 0.0) {
    return uVar2;
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1f4);
  iVar5 = System.Object::_ctor(iVar4,0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = param_2;
    *(float *)(iVar4 + 0xc) = param_3;
    iVar5 = *(int *)(param_1 + 8);
  }
  uVar8 = CONCAT44(iVar4,iVar5);
  if (iVar4 == 0 || iVar5 == 0) {
    iVar5 = func_0x00e899f0();
    iStack_20 = 0x18e255;
    unaff_r4 = *(int *)(iVar5 + 8);
    piStack_24 = (int *)((int)register0x00000054 + -8);
    if (unaff_r4 == 0) {
      unaff_r4 = func_0x00e899f0();
    }
    unaff_r7 = &piStack_24;
    puVar6 = &uStack_44;
    unaff_r5 = &cRam0141dab8;
    if (cRam0141dab8 == '\0') {
      uVar3 = func_0x00e8e7f8(699);
      *(undefined4 *)PTR_DAT_0127e1f4 = uVar3;
      cRam0141dab8 = '\x01';
    }
    if (*(int *)(unaff_r4 + 8) != 0) {
      func_0x00e97d5c(&uStack_44,0x17);
      (*(code *)*puStack_40)(uStack_44);
      unaff_r5 = PTR_DAT_0127e1f4;
      iVar5 = 0;
      while( true ) {
        iVar1 = func_0x00e919f4(*(undefined4 *)unaff_r5);
        System.Object::_ctor(iVar1,0);
        iVar4 = extraout_r2;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 8) = iVar5;
          *(undefined4 *)(iVar1 + 0xc) = 0;
          iVar4 = *(int *)(unaff_r4 + 8);
        }
        if (iVar1 == 0 || iVar4 == 0) break;
        func_0x00e97d5c(&uStack_44,0x16);
        uVar2 = (*(code *)*puStack_40)(uStack_44,iVar1);
        iVar5 = iVar5 + 1;
        if (9 < iVar5) {
          return uVar2;
        }
      }
    }
    unaff_lr = 0x18dbeb;
    uVar8 = func_0x00e899f0();
    iVar5 = extraout_r2_00;
  }
  else {
    iVar5 = extraout_r2_01;
    puVar6 = (undefined4 *)register0x00000054;
  }
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined4 *)((int)puVar6 + -4) = unaff_lr;
  *(int ***)((int)puVar6 + -8) = unaff_r7;
  *(char **)((int)puVar6 + -0xc) = unaff_r5;
  *(int *)((int)puVar6 + -0x10) = unaff_r4;
  if (iVar4 != 0) {
    iVar5 = *(int *)((int)uVar8 + 8);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar3 = *(undefined4 *)(iVar4 + 8);
    func_0x00e97d5c((undefined1 *)((int)puVar6 + -0x18),0x1f);
    uVar2 = (*(code *)**(undefined4 **)((int)puVar6 + -0x14))
                      (*(undefined4 *)((int)puVar6 + -0x18),uVar3);
    bVar7 = uVar2 != 0;
    uVar3 = extraout_s0;
    if (bVar7) {
      uVar3 = *(undefined4 *)(iVar4 + 0xc);
    }
    uVar9 = extraout_s2;
    if (bVar7) {
      uVar9 = *(undefined4 *)(uVar2 + 0xc);
    }
    uVar8 = FloatVectorAdd(CONCAT44(extraout_s3,uVar9),CONCAT44(extraout_s1,uVar3),2);
    *(int *)(uVar2 + 0xc) = (int)uVar8;
    if (bVar7) {
      return uVar2;
    }
  }
  iVar5 = func_0x00e899f0();
  return *(uint *)(iVar5 + 8);
}



// void Item__CreateEmptyItem (Item_o* __this, const MethodInfo* method);
// RVA 0x18a254

int Item::CreateEmptyItem(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  int extraout_r2_00;
  undefined *puVar5;
  int iVar6;
  bool bVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 uVar8;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  puVar5 = (undefined *)0x141dab8;
  if (cRam0141dab8 == '\0') {
    uVar1 = func_0x00e8e7f8(699);
    *(undefined4 *)PTR_DAT_0127e1f4 = uVar1;
    cRam0141dab8 = '\x01';
  }
  if (*(int *)(iVar3 + 8) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*uStack_24)(uStack_28);
    puVar5 = PTR_DAT_0127e1f4;
    iVar6 = 0;
    while( true ) {
      iVar2 = func_0x00e919f4(*(undefined4 *)puVar5);
      System.Object::_ctor(iVar2,0);
      iVar4 = extraout_r2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 8) = iVar6;
        *(undefined4 *)(iVar2 + 0xc) = 0;
        iVar4 = *(int *)(iVar3 + 8);
      }
      if (iVar2 == 0 || iVar4 == 0) break;
      func_0x00e97d5c(&uStack_28,0x16);
      iVar4 = (*(code *)*uStack_24)(uStack_28,iVar2);
      iVar6 = iVar6 + 1;
      if (9 < iVar6) {
        return iVar4;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  uStack_2c = 0x18dbeb;
  iVar6 = extraout_r2_00;
  if (iVar4 != 0) {
    iVar6 = *(int *)((int)uVar9 + 8);
  }
  iStack_38 = iVar3;
  puStack_34 = puVar5;
  iStack_30 = (int)register0x00000054 + -8;
  if (iVar4 != 0 && iVar6 != 0) {
    uVar1 = *(undefined4 *)(iVar4 + 8);
    func_0x00e97d5c(&uStack_40,0x1f);
    iVar3 = (*(code *)*puStack_3c)(uStack_40,uVar1);
    bVar7 = iVar3 != 0;
    uVar1 = extraout_s0;
    if (bVar7) {
      uVar1 = *(undefined4 *)(iVar4 + 0xc);
    }
    uVar8 = extraout_s2;
    if (bVar7) {
      uVar8 = *(undefined4 *)(iVar3 + 0xc);
    }
    uVar9 = FloatVectorAdd(CONCAT44(extraout_s3,uVar8),CONCAT44(extraout_s1,uVar1),2);
    *(int *)(iVar3 + 0xc) = (int)uVar9;
    if (bVar7) {
      return iVar3;
    }
  }
  iVar3 = func_0x00e899f0();
  return *(int *)(iVar3 + 8);
}



// System_String_o* Item__get_Name (Item_o* __this, const MethodInfo* method);
// RVA 0x18a26c

undefined4 Item::get_Name(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// int32_t Item__get_Duration (Item_o* __this, const MethodInfo* method);
// RVA 0x18a270

undefined4 Item::get_Duration(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// int32_t Item__get_Price (Item_o* __this, const MethodInfo* method);
// RVA 0x18a274

undefined4 Item::get_Price(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// int32_t Item__get_Mithril (Item_o* __this, const MethodInfo* method);
// RVA 0x18a278

undefined4 Item::get_Mithril(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



