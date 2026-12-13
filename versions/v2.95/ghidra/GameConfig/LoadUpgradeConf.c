// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameConfig__LoadUpgradeConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, System_String_o* uType, const MethodInfo* method);
// RVA 0x157464

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadUpgradeConf
               (GameConfig *__this,System_Xml_XmlReader *reader,WeaponConfig *weaponConf,
               System_String *uType,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  UpgradeConfig *__this_00;
  int iVar8;
  float extraout_r0;
  System_String *pSVar9;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  void *__this_01;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  int extraout_r1;
  int extraout_r2;
  System_String *pSVar10;
  undefined *unaff_r8;
  undefined *puVar11;
  undefined *unaff_r10;
  undefined8 uVar12;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  UpgradeConfig *pUStack_5c;
  System_Xml_XmlReader *pSStack_58;
  System_String *pSStack_54;
  System_String *pSStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  WeaponConfig *pWStack_44;
  undefined4 *puStack_40;
  System_String *pSStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  pSVar10 = (System_String *)0x141d7c8;
  pWStack_44 = weaponConf;
  if (cRam0141d7c8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x26c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127df90 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x25c);
    *(undefined4 *)PTR_DAT_0127dea0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar7;
    uVar7 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2d1);
    *(undefined4 *)PTR_DAT_0127e118 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2d2);
    *(undefined4 *)PTR_DAT_0127e11c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2d3);
    *(undefined4 *)PTR_DAT_0127e120 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2c4);
    *(undefined4 *)PTR_DAT_0127e0e4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2d4);
    *(undefined4 *)PTR_DAT_0127e124 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2b4);
    *(undefined4 *)PTR_DAT_0127e0a4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2b5);
    *(undefined4 *)PTR_DAT_0127e0a8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2b6);
    cRam0141d7c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0ac = uVar7;
  }
  iStack_2c = 0;
  pSStack_3c = uType;
  __this_00 = (UpgradeConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df90);
  System.Object::_ctor(__this_00,(void *)0x0);
  puVar11 = unaff_r8;
  if (reader == (System_Xml_XmlReader *)0x0) goto LAB_0015b9c0;
  func_0x00e97d5c(&pvStack_28,10,reader);
  iVar8 = (*(code *)*uStack_24)(pvStack_28);
  unaff_r10 = PTR_DAT_0127e118;
  puVar11 = PTR_DAT_0127c380;
  if (iVar8 == 1) {
    pSVar10 = (System_String *)&pvStack_28;
    puStack_30 = (undefined4 *)PTR_DAT_0127e11c;
    puStack_34 = (undefined4 *)PTR_DAT_0127e120;
    puStack_38 = (undefined4 *)PTR_DAT_0127e0e4;
    puStack_40 = (undefined4 *)PTR_DAT_0127e124;
    while( true ) {
      func_0x00e97d5c(pSVar10,0x24,reader);
      iVar8 = (*(code *)*uStack_24)(pvStack_28);
      unaff_r8 = puVar11;
      if (iVar8 != 1) break;
      func_0x00e97d5c(pSVar10,0x10,reader);
      uType = (System_String *)(*(code *)*uStack_24)(pvStack_28);
      if ((*(byte *)(*(int *)puVar11 + 0xad) & 1) == 0) {
        bVar6 = System.String::op_Equality
                          ((void *)0x0,uType,*(System_String **)unaff_r10,(void *)0x0);
        if (!bVar6) goto LAB_0015b692;
LAB_0015b66e:
        func_0x00e97d5c(pSVar10,0x18,reader);
        pSVar9 = (System_String *)(*(code *)*uStack_24)(pvStack_28);
        System.Single::Parse((void *)0x0,pSVar9,(void *)0x0);
        if (__this_00 == (UpgradeConfig *)0x0) goto LAB_0015b9c0;
        __this_00->baseData = extraout_r0;
      }
      else {
        if (*(int *)(*(int *)puVar11 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        bVar6 = System.String::op_Equality
                          ((void *)0x0,uType,*(System_String **)unaff_r10,(void *)0x0);
        if (bVar6) goto LAB_0015b66e;
LAB_0015b692:
        func_0x00e97d5c(pSVar10,0x10,reader);
        uType = (System_String *)(*(code *)*uStack_24)(pvStack_28);
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar6 = System.String::op_Equality
                          ((void *)0x0,uType,(System_String *)*puStack_30,(void *)0x0);
        if (bVar6) {
          func_0x00e97d5c(pSVar10,0x18,reader);
          pSVar9 = (System_String *)(*(code *)*uStack_24)(pvStack_28);
          System.Single::Parse((void *)0x0,pSVar9,(void *)0x0);
          if (__this_00 == (UpgradeConfig *)0x0) goto LAB_0015b9c0;
          __this_00->upFactor = extraout_r0_00;
        }
        else {
          func_0x00e97d5c(pSVar10,0x10,reader);
          uType = (System_String *)(*(code *)*uStack_24)(pvStack_28);
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar6 = System.String::op_Equality
                            ((void *)0x0,uType,(System_String *)*puStack_34,(void *)0x0);
          if (bVar6) {
            func_0x00e97d5c(pSVar10,0x18,reader);
            pSVar9 = (System_String *)(*(code *)*uStack_24)(pvStack_28);
            System.Single::Parse((void *)0x0,pSVar9,(void *)0x0);
            if (__this_00 == (UpgradeConfig *)0x0) goto LAB_0015b9c0;
            __this_00->basePrice = extraout_r0_01;
          }
          else {
            func_0x00e97d5c(pSVar10,0x10,reader);
            uType = (System_String *)(*(code *)*uStack_24)(pvStack_28);
            if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar6 = System.String::op_Equality
                              ((void *)0x0,uType,(System_String *)*puStack_38,(void *)0x0);
            if (bVar6) {
              func_0x00e97d5c(pSVar10,0x18,reader);
              pSVar9 = (System_String *)(*(code *)*uStack_24)(pvStack_28);
              System.Single::Parse((void *)0x0,pSVar9,(void *)0x0);
              if (__this_00 == (UpgradeConfig *)0x0) goto LAB_0015b9c0;
              __this_00->upPriceFactor = extraout_r0_02;
            }
            else {
              func_0x00e97d5c(pSVar10,0x10,reader);
              uType = (System_String *)(*(code *)*uStack_24)(pvStack_28);
              if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar6 = System.String::op_Equality
                                ((void *)0x0,uType,(System_String *)*puStack_40,(void *)0x0);
              if (bVar6) {
                func_0x00e97d5c(pSVar10,0x18,reader);
                pSVar9 = (System_String *)(*(code *)*uStack_24)(pvStack_28);
                iVar8 = System.Int32::Parse((void *)0x0,pSVar9,(void *)0x0);
                if (__this_00 == (UpgradeConfig *)0x0) goto LAB_0015b9c0;
                uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                __this_00->maxLevel = (float)uVar12;
              }
            }
          }
        }
      }
    }
  }
  puVar11 = unaff_r8;
  pSVar10 = pSStack_3c;
  unaff_r10 = PTR_DAT_0127dea0;
  if (pSStack_3c != (System_String *)0x0) {
    if (*(int *)(*(int *)(*(int *)PTR_DAT_0127dea0 + 0x50) + 4) == 0) {
      reader = (System_Xml_XmlReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e0);
      System.Collections.Generic.Dictionary<object,_int>::_ctor(reader,3,*(void **)PTR_DAT_0127d6d8)
      ;
      if (reader == (System_Xml_XmlReader *)0x0) goto LAB_0015b9c0;
      uVar7 = *(undefined4 *)PTR_DAT_0127e0a4;
      func_0x00e97d5c(&pvStack_28,0x12,reader);
      (*(code *)*uStack_24)(pvStack_28,uVar7,0);
      uVar7 = *(undefined4 *)PTR_DAT_0127e0a8;
      func_0x00e97d5c(&pvStack_28,0x12,reader);
      (*(code *)*uStack_24)(pvStack_28,uVar7,1);
      puVar11 = *(undefined **)PTR_DAT_0127e0ac;
      func_0x00e97d5c(&pvStack_28,0x12,reader);
      uType = (System_String *)*uStack_24;
      (*(code *)uType)(pvStack_28,puVar11,2);
      *(System_Xml_XmlReader **)(*(int *)(*(int *)unaff_r10 + 0x50) + 4) = reader;
      if (*(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 4) == 0) goto LAB_0015b9c0;
    }
    func_0x00e97d5c(&pvStack_28,0x27);
    uType = (System_String *)*uStack_24;
    iVar8 = (*(code *)uType)(pvStack_28,pSVar10,&iStack_2c);
    if (iVar8 == 1) {
      if (iStack_2c == 2) {
        if (pWStack_44 == (WeaponConfig *)0x0) {
LAB_0015b9c0:
          func_0x00e899f0();
          uStack_48 = 0x15b9c5;
          puStack_64 = puVar11;
          puStack_60 = unaff_r10;
          pUStack_5c = __this_00;
          pSStack_58 = reader;
          pSStack_54 = pSVar10;
          pSStack_50 = uType;
          iStack_4c = (int)register0x00000054 + -8;
          if (cRam0141d7b4 == '\0') {
            uVar7 = func_0x00e8e7f8(0x26b);
            *(undefined4 *)PTR_DAT_0127df24 = uVar7;
            uVar7 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar7;
            uVar7 = func_0x00e8f1d0(0x2b8);
            *(undefined4 *)PTR_DAT_0127e0b4 = uVar7;
            uVar7 = func_0x00e8f1d0(0x2b9);
            *(undefined4 *)PTR_DAT_0127e0b8 = uVar7;
            uVar7 = func_0x00e8f1d0(0x2ba);
            *(undefined4 *)PTR_DAT_0127e0bc = uVar7;
            uVar7 = func_0x00e8f1d0(699);
            *(undefined4 *)PTR_DAT_0127e0c0 = uVar7;
            uVar7 = func_0x00e8f1d0(700);
            cRam0141d7b4 = '\x01';
            *(undefined4 *)PTR_DAT_0127e0c4 = uVar7;
          }
          __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df24);
          System.Object::_ctor(__this_01,(void *)0x0);
          if (extraout_r1 != 0) {
            func_0x00e97d5c(&uStack_6c,10,extraout_r1);
            iVar8 = (*(code *)*puStack_68)(uStack_6c);
            puVar5 = PTR_DAT_0127e0c4;
            puVar4 = PTR_DAT_0127e0c0;
            puVar3 = PTR_DAT_0127e0bc;
            puVar2 = PTR_DAT_0127e0b8;
            puVar1 = PTR_DAT_0127e0b4;
            puVar11 = PTR_DAT_0127c380;
            if (iVar8 == 1) {
              while( true ) {
                func_0x00e97d5c(&uStack_6c,0x24,extraout_r1);
                iVar8 = (*(code *)*puStack_68)(uStack_6c);
                if (iVar8 != 1) break;
                func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                if ((*(byte *)(*(int *)puVar11 + 0xad) & 1) == 0) {
                  bVar6 = System.String::op_Equality
                                    ((void *)0x0,pSVar10,*(System_String **)puVar1,(void *)0x0);
                  if (!bVar6) goto LAB_0015bb54;
LAB_0015bb30:
                  func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                  pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                  iVar8 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
                  if (__this_01 == (void *)0x0) goto LAB_0015bd60;
                  *(int *)((int)__this_01 + 8) = iVar8;
                }
                else {
                  if (*(int *)(*(int *)puVar11 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  bVar6 = System.String::op_Equality
                                    ((void *)0x0,pSVar10,*(System_String **)puVar1,(void *)0x0);
                  if (bVar6) goto LAB_0015bb30;
LAB_0015bb54:
                  func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                  pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                  if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar6 = System.String::op_Equality
                                    ((void *)0x0,pSVar10,*(System_String **)puVar2,(void *)0x0);
                  if (bVar6) {
                    func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                    pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                    iVar8 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
                    if (__this_01 == (void *)0x0) goto LAB_0015bd60;
                    *(int *)((int)__this_01 + 0xc) = iVar8;
                  }
                  else {
                    func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                    pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar6 = System.String::op_Equality
                                      ((void *)0x0,pSVar10,*(System_String **)puVar3,(void *)0x0);
                    if (bVar6) {
                      func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                      pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                      iVar8 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
                      if (__this_01 == (void *)0x0) goto LAB_0015bd60;
                      *(int *)((int)__this_01 + 0x10) = iVar8;
                    }
                    else {
                      func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                      pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                      if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar6 = System.String::op_Equality
                                        ((void *)0x0,pSVar10,*(System_String **)puVar4,(void *)0x0);
                      if (bVar6) {
                        func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                        pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                        System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
                        if (__this_01 == (void *)0x0) goto LAB_0015bd60;
                        *(undefined4 *)((int)__this_01 + 0x14) = extraout_r0_03;
                      }
                      else {
                        func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                        pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar6 = System.String::op_Equality
                                          ((void *)0x0,pSVar10,*(System_String **)puVar5,(void *)0x0
                                          );
                        if (bVar6) {
                          func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                          pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                          System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
                          if (__this_01 == (void *)0x0) goto LAB_0015bd60;
                          *(undefined4 *)((int)__this_01 + 0x18) = extraout_r0_04;
                        }
                      }
                    }
                  }
                }
              }
            }
            if (extraout_r2 != 0) {
              *(void **)(extraout_r2 + 0x3c) = __this_01;
              return;
            }
          }
LAB_0015bd60:
          uVar12 = func_0x00e899f0();
          *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20);
          return;
        }
        pWStack_44->accuracyConf = __this_00;
      }
      else if (iStack_2c == 1) {
        if (pWStack_44 == (WeaponConfig *)0x0) goto LAB_0015b9c0;
        pWStack_44->attackRateConf = __this_00;
      }
      else if (iStack_2c == 0) {
        if (pWStack_44 == (WeaponConfig *)0x0) goto LAB_0015b9c0;
        pWStack_44->damageConf = __this_00;
      }
    }
  }
  return;
}
