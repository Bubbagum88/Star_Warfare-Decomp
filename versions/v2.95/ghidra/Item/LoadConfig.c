// Item - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
