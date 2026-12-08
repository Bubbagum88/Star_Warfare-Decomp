// Item - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Item__LoadConfig (Item_o* __this, const MethodInfo* method);
// RVA 0x18374c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::LoadConfig(Item *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  System_String *pSVar5;
  int iVar6;
  int iVar7;
  ArmorRewards *__this_00;
  void *pvVar8;
  ItemEffect *extraout_r0;
  ItemEffect *pIVar9;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int unaff_r4;
  char *pcVar10;
  char *unaff_r5;
  UnitDataTable *__this_01;
  int iVar11;
  int unaff_r7;
  undefined4 *puVar12;
  undefined4 unaff_lr;
  bool bVar13;
  float fVar14;
  undefined4 extraout_s0;
  undefined8 uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 uVar16;
  undefined4 extraout_s3;
  undefined4 uStackY_6c;
  undefined4 *puStackY_68;
  Item *pIStackY_64;
  undefined4 uStackY_44;
  undefined4 *puStackY_40;
  
  pcVar10 = &cRam0141dacc;
  if (cRam0141dacc == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    method = PTR_DAT_0127c380;
    cRam0141dacc = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  if (__this->itemEffect != (ItemEffect *)0x0) {
    ItemEffect::CreateEffects(__this->itemEffect,method);
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      pcVar10 = pRVar4->vDataTable;
    }
    if (pRVar4 != (Res2DManager *)0x0 && pcVar10 != (char *)0x0) {
      if (*(uint *)(pcVar10 + 0xc) < 0x11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127c380;
      __this_01 = *(UnitDataTable **)(pcVar10 + 0x50);
      if (__this_01 == (UnitDataTable *)0x0) {
        return;
      }
      iVar11 = __this-><ItemID>k__BackingField;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = iVar11 + -0x51;
      pSVar5 = UnitDataTable::GetData
                         (__this_01,iVar11,0,
                          (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),false,
                          (void *)0x0);
      __this->name = pSVar5;
      iVar6 = UnitDataTable::GetData(__this_01,iVar11,1,0,false,(void *)0x0);
      __this->type = (byte)iVar6;
      iVar6 = UnitDataTable::GetData(__this_01,iVar11,4,0,false,(void *)0x0);
      uVar15 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      AddEffect(__this,0,(float)uVar15,(void *)(float)uVar15);
      iVar6 = UnitDataTable::GetData(__this_01,iVar11,2,0,false,(void *)0x0);
      uVar15 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
      fVar14 = (float)uVar15 / 100.0;
      AddEffect(__this,1,fVar14,(void *)fVar14);
      iVar6 = UnitDataTable::GetData(__this_01,iVar11,3,0,false,(void *)0x0);
      uVar15 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
      AddEffect(__this,2,(float)uVar15,(void *)(float)uVar15);
      iVar6 = UnitDataTable::GetData(__this_01,iVar11,5,0,false,(void *)0x0);
      uVar15 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
      AddEffect(__this,3,(float)uVar15,(void *)(float)uVar15);
      iVar6 = UnitDataTable::GetData(__this_01,iVar11,6,0,false,(void *)0x0);
      uVar15 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
      AddEffect(__this,4,(float)uVar15,(void *)(float)uVar15);
      iVar6 = UnitDataTable::GetData(__this_01,iVar11,0xb,0,false,(void *)0x0);
      __this->price = iVar6;
      iVar6 = UnitDataTable::GetData(__this_01,iVar11,0xc,0,false,(void *)0x0);
      __this->mithril = iVar6;
      iVar6 = UnitDataTable::GetData(__this_01,iVar11,7,0,false,(void *)0x0);
      uVar15 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
      AddEffect(__this,5,(float)uVar15,(void *)(float)uVar15);
      iVar6 = UnitDataTable::GetData(__this_01,iVar11,8,0,false,(void *)0x0);
      __this->time = (int)(char)iVar6;
      iVar6 = UnitDataTable::GetData(__this_01,iVar11,9,0,false,(void *)0x0);
      uVar15 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
      fVar14 = (float)uVar15 / 100.0;
      AddEffect(__this,7,fVar14,(void *)fVar14);
      iVar11 = UnitDataTable::GetData(__this_01,iVar11,10,0,false,(void *)0x0);
      uVar15 = FixedToFP(CONCAT44((int)(char)iVar11,(int)(char)iVar11),0,0,0,0x20);
      fVar14 = (float)uVar15 / 100.0;
      if (cRam0141dad0 == '\0') {
        uVar3 = func_0x00e8e7f8(699);
        *(undefined4 *)PTR_DAT_0127e1f4 = uVar3;
        cRam0141dad0 = '\x01';
      }
      if (fVar14 == 0.0) {
        return;
      }
      pvVar8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1f4);
      System.Object::_ctor(pvVar8,(void *)0x0);
      pIVar9 = extraout_r0;
      if (pvVar8 != (void *)0x0) {
        *(undefined4 *)((int)pvVar8 + 8) = 6;
        *(float *)((int)pvVar8 + 0xc) = fVar14;
        pIVar9 = __this->itemEffect;
      }
      uVar15 = CONCAT44(pvVar8,pIVar9);
      if (pvVar8 == (void *)0x0 || pIVar9 == (ItemEffect *)0x0) {
        iVar11 = func_0x00e899f0();
        unaff_r4 = *(int *)(iVar11 + 8);
        if (unaff_r4 == 0) {
          unaff_r4 = func_0x00e899f0();
        }
        unaff_r7 = (int)register0x00000054 + -0x24;
        puVar12 = &uStackY_44;
        unaff_r5 = &cRam0141dab8;
        if (cRam0141dab8 == '\0') {
          uVar3 = func_0x00e8e7f8(699);
          *(undefined4 *)PTR_DAT_0127e1f4 = uVar3;
          cRam0141dab8 = '\x01';
        }
        if (*(int *)(unaff_r4 + 8) != 0) {
          func_0x00e97d5c(&uStackY_44,0x17);
          (*(code *)*puStackY_40)(uStackY_44);
          unaff_r5 = PTR_DAT_0127e1f4;
          iVar11 = 0;
          while( true ) {
            pvVar8 = (void *)func_0x00e919f4(*(undefined4 *)unaff_r5);
            System.Object::_ctor(pvVar8,(void *)0x0);
            iVar6 = extraout_r2;
            if (pvVar8 != (void *)0x0) {
              *(int *)((int)pvVar8 + 8) = iVar11;
              *(undefined4 *)((int)pvVar8 + 0xc) = 0;
              iVar6 = *(int *)(unaff_r4 + 8);
            }
            if (pvVar8 == (void *)0x0 || iVar6 == 0) break;
            func_0x00e97d5c(&uStackY_44,0x16);
            (*(code *)*puStackY_40)(uStackY_44,pvVar8);
            iVar11 = iVar11 + 1;
            if (9 < iVar11) {
              return;
            }
          }
        }
        unaff_lr = 0x18dbeb;
        uVar15 = func_0x00e899f0();
        iVar11 = extraout_r2_00;
      }
      else {
        iVar11 = extraout_r2_01;
        puVar12 = (undefined4 *)register0x00000054;
      }
      iVar6 = (int)((ulonglong)uVar15 >> 0x20);
      *(undefined4 *)((int)puVar12 + -4) = unaff_lr;
      *(int *)((int)puVar12 + -8) = unaff_r7;
      *(char **)((int)puVar12 + -0xc) = unaff_r5;
      *(int *)((int)puVar12 + -0x10) = unaff_r4;
      if (iVar6 != 0) {
        iVar11 = *(int *)((int)uVar15 + 8);
      }
      if (iVar6 != 0 && iVar11 != 0) {
        uVar3 = *(undefined4 *)(iVar6 + 8);
        func_0x00e97d5c((undefined1 *)((int)puVar12 + -0x18),0x1f);
        iVar11 = (*(code *)**(undefined4 **)((int)puVar12 + -0x14))
                           (*(undefined4 *)((int)puVar12 + -0x18),uVar3);
        bVar13 = iVar11 != 0;
        uVar3 = extraout_s0;
        if (bVar13) {
          uVar3 = *(undefined4 *)(iVar6 + 0xc);
        }
        uVar16 = extraout_s2;
        if (bVar13) {
          uVar16 = *(undefined4 *)(iVar11 + 0xc);
        }
        uVar15 = FloatVectorAdd(CONCAT44(extraout_s3,uVar16),CONCAT44(extraout_s1,uVar3),2);
        *(int *)(iVar11 + 0xc) = (int)uVar15;
        if (bVar13) {
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar11 = func_0x00e899f0();
  if (*(int *)(iVar11 + 0x54) != 0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&uStackY_44,0x14);
      iVar7 = (*(code *)*puStackY_40)(uStackY_44);
      if (*(int *)(iVar11 + 0x54) == 0) {
LAB_00187a1e:
        iVar11 = func_0x00e899f0();
        pIStackY_64 = __this;
        if (cRam0141d9b4 == '\0') {
          uVar3 = func_0x00e8e7f8(0x2a9);
          *(undefined4 *)PTR_DAT_0127e1c8 = uVar3;
          uVar3 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
          cRam0141d9b4 = '\x01';
        }
        if (*(int *)(iVar11 + 0x58) != 0) {
          func_0x00e97d5c(&uStackY_6c,0x17);
          (*(code *)*puStackY_68)(uStackY_6c);
          puVar2 = PTR_DAT_0127e1c8;
          puVar1 = PTR_DAT_0127cb44;
          iVar6 = 0;
          while( true ) {
            iVar7 = *(int *)puVar1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            if (*(int *)(*(int *)(iVar7 + 0x50) + 0x30) <= iVar6) {
              return;
            }
            __this_00 = (ArmorRewards *)func_0x00e919f4(*(undefined4 *)puVar2);
            ArmorRewards::_ctor(__this_00,iVar6,(void *)0x0);
            if ((__this_00 == (ArmorRewards *)0x0) ||
               (ArmorRewards::LoadConfig(__this_00,(void *)0x0), *(int *)(iVar11 + 0x58) == 0))
            break;
            func_0x00e97d5c(&uStackY_6c,0x16);
            (*(code *)*puStackY_68)(uStackY_6c,__this_00);
            iVar6 = iVar6 + 1;
          }
        }
        func_0x00e899f0();
        return;
      }
      if (iVar7 <= iVar6) goto LAB_00187a0a;
      func_0x00e97d5c(&uStackY_44,0x1f);
      iVar7 = (*(code *)*puStackY_40)(uStackY_44,iVar6);
      if (iVar7 == 0) goto LAB_00187a1e;
      func_0x00e97d5c(&uStackY_44,0x17);
      (*(code *)*puStackY_40)(uStackY_44);
      iVar6 = iVar6 + 1;
    } while (*(int *)(iVar11 + 0x54) != 0);
  }
  func_0x00e899f0();
LAB_00187a0a:
  func_0x00e97d5c(&uStackY_44,0x17);
  (*(code *)*puStackY_40)(uStackY_44);
  return;
}



// void Item___ctor (Item_o* __this, const MethodInfo* method);
// RVA 0x189828

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::_ctor(Item *__this,void *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (cRam0141dac8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e2b8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2be);
    *(undefined4 *)PTR_DAT_0127e2b8 = uVar1;
    method = (void *)0x1;
    cRam0141dac8 = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar1,method);
  ItemEffect::_ctor((ItemEffect *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->itemEffect = (ItemEffect *)uVar2;
  return;
}



// void Item__set_ItemID (Item_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x189880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::set_ItemID(Item *__this,int value,void *method)

{
  __this-><ItemID>k__BackingField = value;
  return;
}



// int32_t Item__get_ItemID (Item_o* __this, const MethodInfo* method);
// RVA 0x1899a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Item::get_ItemID(Item *__this,void *method)

{
  return __this-><ItemID>k__BackingField;
}



// int32_t Item__get_Time (Item_o* __this, const MethodInfo* method);
// RVA 0x18a1c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Item::get_Time(Item *__this,void *method)

{
  return __this->time;
}



// void Item__set_Time (Item_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x18a1cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::set_Time(Item *__this,int value,void *method)

{
  __this->time = value;
  return;
}



// void Item__AddEffect (Item_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0x18a1d0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::AddEffect(Item *__this,int type,float val,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  ItemEffect *extraout_r0;
  ItemEffect *pIVar3;
  int extraout_r2;
  int iVar4;
  int extraout_r2_00;
  int iVar5;
  int extraout_r2_01;
  int unaff_r4;
  char *unaff_r5;
  int **unaff_r7;
  undefined4 *puVar6;
  undefined4 unaff_lr;
  bool bVar7;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s2;
  undefined4 uVar9;
  undefined4 extraout_s3;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_24;
  int iStack_20;
  
  if (cRam0141dad0 == '\0') {
    uVar1 = func_0x00e8e7f8(699);
    *(undefined4 *)PTR_DAT_0127e1f4 = uVar1;
    cRam0141dad0 = '\x01';
    val = extraout_s0_00;
  }
  if ((float)method == 0.0) {
    return;
  }
  pvVar2 = (void *)func_0x00e919f4(val,*(undefined4 *)PTR_DAT_0127e1f4);
  System.Object::_ctor(pvVar2,(void *)0x0);
  pIVar3 = extraout_r0;
  if (pvVar2 != (void *)0x0) {
    *(int *)((int)pvVar2 + 8) = type;
    *(void **)((int)pvVar2 + 0xc) = method;
    pIVar3 = __this->itemEffect;
  }
  uVar8 = CONCAT44(pvVar2,pIVar3);
  if (pvVar2 == (void *)0x0 || pIVar3 == (ItemEffect *)0x0) {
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
      uVar1 = func_0x00e8e7f8(699);
      *(undefined4 *)PTR_DAT_0127e1f4 = uVar1;
      cRam0141dab8 = '\x01';
    }
    if (*(int *)(unaff_r4 + 8) != 0) {
      func_0x00e97d5c(&uStack_44,0x17);
      (*(code *)*puStack_40)(uStack_44);
      unaff_r5 = PTR_DAT_0127e1f4;
      iVar5 = 0;
      while( true ) {
        pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)unaff_r5);
        System.Object::_ctor(pvVar2,(void *)0x0);
        iVar4 = extraout_r2;
        if (pvVar2 != (void *)0x0) {
          *(int *)((int)pvVar2 + 8) = iVar5;
          *(undefined4 *)((int)pvVar2 + 0xc) = 0;
          iVar4 = *(int *)(unaff_r4 + 8);
        }
        if (pvVar2 == (void *)0x0 || iVar4 == 0) break;
        func_0x00e97d5c(&uStack_44,0x16);
        (*(code *)*puStack_40)(uStack_44,pvVar2);
        iVar5 = iVar5 + 1;
        if (9 < iVar5) {
          return;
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
    uVar1 = *(undefined4 *)(iVar4 + 8);
    func_0x00e97d5c((undefined1 *)((int)puVar6 + -0x18),0x1f);
    iVar5 = (*(code *)**(undefined4 **)((int)puVar6 + -0x14))
                      (*(undefined4 *)((int)puVar6 + -0x18),uVar1);
    bVar7 = iVar5 != 0;
    uVar1 = extraout_s0;
    if (bVar7) {
      uVar1 = *(undefined4 *)(iVar4 + 0xc);
    }
    uVar9 = extraout_s2;
    if (bVar7) {
      uVar9 = *(undefined4 *)(iVar5 + 0xc);
    }
    uVar8 = FloatVectorAdd(CONCAT44(extraout_s3,uVar9),CONCAT44(extraout_s1,uVar1),2);
    *(int *)(iVar5 + 0xc) = (int)uVar8;
    if (bVar7) {
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void Item__CreateEmptyItem (Item_o* __this, const MethodInfo* method);
// RVA 0x18a254

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::CreateEmptyItem(Item *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  int iVar2;
  ItemEffect *pIVar3;
  int extraout_r1;
  void *extraout_r2;
  void *pvVar4;
  int extraout_r2_00;
  undefined *puVar5;
  int iVar6;
  bool bVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 uVar8;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  ItemEffect *pIStack_38;
  undefined *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pIVar3 = __this->itemEffect;
  if (pIVar3 == (ItemEffect *)0x0) {
    uVar9 = func_0x00e899f0();
    method = (void *)((ulonglong)uVar9 >> 0x20);
    pIVar3 = (ItemEffect *)uVar9;
  }
  puVar5 = (undefined *)0x141dab8;
  if (cRam0141dab8 == '\0') {
    uVar1 = func_0x00e8e7f8(699,method);
    *(undefined4 *)PTR_DAT_0127e1f4 = uVar1;
    cRam0141dab8 = '\x01';
  }
  if (pIVar3->effects != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*uStack_24)(uStack_28);
    puVar5 = PTR_DAT_0127e1f4;
    iVar6 = 0;
    while( true ) {
      __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
      System.Object::_ctor(__this_00,(void *)0x0);
      pvVar4 = extraout_r2;
      if (__this_00 != (void *)0x0) {
        *(int *)((int)__this_00 + 8) = iVar6;
        *(undefined4 *)((int)__this_00 + 0xc) = 0;
        pvVar4 = pIVar3->effects;
      }
      if (__this_00 == (void *)0x0 || pvVar4 == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*uStack_24)(uStack_28,__this_00);
      iVar6 = iVar6 + 1;
      if (9 < iVar6) {
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_2c = 0x18dbeb;
  iVar6 = extraout_r2_00;
  if (extraout_r1 != 0) {
    iVar6 = *(int *)(iVar2 + 8);
  }
  uVar1 = extraout_s0;
  pIStack_38 = pIVar3;
  puStack_34 = puVar5;
  iStack_30 = (int)register0x00000054 + -8;
  if (extraout_r1 != 0 && iVar6 != 0) {
    uVar1 = *(undefined4 *)(extraout_r1 + 8);
    func_0x00e97d5c(&uStack_40,0x1f);
    iVar6 = (*(code *)*puStack_3c)(uStack_40,uVar1);
    bVar7 = iVar6 != 0;
    uVar1 = extraout_s0_00;
    if (bVar7) {
      uVar1 = *(undefined4 *)(extraout_r1 + 0xc);
    }
    uVar8 = extraout_s2;
    if (bVar7) {
      uVar8 = *(undefined4 *)(iVar6 + 0xc);
    }
    uVar9 = FloatVectorAdd(CONCAT44(extraout_s3,uVar8),CONCAT44(extraout_s1,uVar1),2);
    uVar1 = (undefined4)uVar9;
    *(undefined4 *)(iVar6 + 0xc) = uVar1;
    if (bVar7) {
      return;
    }
  }
  func_0x00e899f0(uVar1);
  return;
}



// System_String_o* Item__get_Name (Item_o* __this, const MethodInfo* method);
// RVA 0x18a26c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Item::get_Name(Item *__this,void *method)

{
  return __this->name;
}



// int32_t Item__get_Duration (Item_o* __this, const MethodInfo* method);
// RVA 0x18a270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Item::get_Duration(Item *__this,void *method)

{
  return __this->time;
}



// int32_t Item__get_Price (Item_o* __this, const MethodInfo* method);
// RVA 0x18a274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Item::get_Price(Item *__this,void *method)

{
  return __this->price;
}



// int32_t Item__get_Mithril (Item_o* __this, const MethodInfo* method);
// RVA 0x18a278

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Item::get_Mithril(Item *__this,void *method)

{
  return __this->mithril;
}



