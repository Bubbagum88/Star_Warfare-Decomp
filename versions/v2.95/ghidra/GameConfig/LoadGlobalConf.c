// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameConfig__LoadGlobalConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, const MethodInfo* method);
// RVA 0x1565b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadGlobalConf(GameConfig *__this,System_Xml_XmlReader *reader,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  float extraout_r0;
  System_String *pSVar6;
  int iVar7;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar8;
  int extraout_r1;
  int extraout_r2;
  undefined4 uVar9;
  GlobalConfig *pGVar10;
  int iVar11;
  undefined4 *unaff_r6;
  undefined4 *puVar12;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined8 uVar13;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int **ppiStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  GameConfig *pGStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  System_Xml_XmlReader *pSStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  uVar9 = 0x141d7bc;
  if (cRam0141d7bc == '\0') {
    unaff_r6 = (undefined4 *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2be);
    *(undefined4 *)PTR_DAT_0127e0cc = uVar4;
    uVar4 = func_0x00e8f1d0(0x2bf);
    *(undefined4 *)PTR_DAT_0127e0d0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2c0);
    cRam0141d7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127e0d4 = uVar4;
  }
  if (reader != (System_Xml_XmlReader *)0x0) {
    func_0x00e97d5c(&uStack_28,10,reader);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    unaff_r11 = PTR_DAT_0127e0cc;
    unaff_r10 = PTR_DAT_0127c380;
    if (iVar5 == 1) {
      unaff_r6 = &uStack_28;
      puStack_2c = (undefined4 *)PTR_DAT_0127e0d0;
      puStack_30 = (undefined4 *)PTR_DAT_0127e0d4;
      while( true ) {
        func_0x00e97d5c(unaff_r6,0x24,reader);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 != 1) break;
        func_0x00e97d5c(unaff_r6,0x10,reader);
        pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar3 = System.String::op_Equality
                          ((void *)0x0,pSVar6,*(System_String **)unaff_r11,(void *)0x0);
        if (bVar3) {
          pGVar10 = __this->globalConf;
          func_0x00e97d5c(unaff_r6,0x18,reader);
          pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
          if (pGVar10 == (GlobalConfig *)0x0) {
            uVar9 = 0;
            goto LAB_0015a7e4;
          }
          pGVar10->startMoney = iVar5;
        }
        else {
          func_0x00e97d5c(unaff_r6,0x10,reader);
          pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::op_Equality
                            ((void *)0x0,pSVar6,(System_String *)*puStack_2c,(void *)0x0);
          if (bVar3) {
            pGVar10 = __this->globalConf;
            func_0x00e97d5c(unaff_r6,0x18,reader);
            pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
            uVar9 = 0;
            if (pGVar10 == (GlobalConfig *)0x0) goto LAB_0015a7e4;
            pGVar10->enemyLimit = iVar5;
          }
          else {
            func_0x00e97d5c(unaff_r6,0x10,reader);
            pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar3 = System.String::op_Equality
                              ((void *)0x0,pSVar6,(System_String *)*puStack_30,(void *)0x0);
            if (bVar3) {
              pGVar10 = __this->globalConf;
              func_0x00e97d5c(unaff_r6,0x18,reader);
              pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
              System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
              uVar9 = 0;
              if (pGVar10 == (GlobalConfig *)0x0) goto LAB_0015a7e4;
              pGVar10->resolution = extraout_r0;
            }
          }
        }
      }
    }
    return;
  }
LAB_0015a7e4:
  uVar13 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar13 >> 0x20);
  iVar5 = (int)uVar13;
  uStack_34 = 0x15a7e9;
  uVar4 = 0x141d7c0;
  puVar12 = unaff_r6;
  pGStack_50 = __this;
  puStack_4c = unaff_r10;
  puStack_48 = unaff_r11;
  pSStack_44 = reader;
  uStack_40 = uVar9;
  puStack_3c = unaff_r6;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d7c0 == '\0') {
    puVar12 = (undefined4 *)0x1;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2c1);
    *(undefined4 *)PTR_DAT_0127e0d8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2c2);
    *(undefined4 *)PTR_DAT_0127e0dc = uVar9;
    uVar9 = func_0x00e8f1d0(0x2c3);
    *(undefined4 *)PTR_DAT_0127e0e0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2c4);
    *(undefined4 *)PTR_DAT_0127e0e4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2c5);
    cRam0141d7c0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0e8 = uVar9;
  }
  if (iVar8 != 0) {
    func_0x00e97d5c(&uStack_58,10,iVar8);
    iVar7 = (*(code *)*puStack_54)(uStack_58);
    unaff_r11 = PTR_DAT_0127e0d8;
    unaff_r10 = PTR_DAT_0127c380;
    if (iVar7 == 1) {
      puVar12 = &uStack_58;
      puStack_5c = (undefined4 *)PTR_DAT_0127e0dc;
      puStack_60 = (undefined4 *)PTR_DAT_0127e0e0;
      puStack_64 = (undefined4 *)PTR_DAT_0127e0e4;
      puStack_68 = (undefined4 *)PTR_DAT_0127e0e8;
      while( true ) {
        func_0x00e97d5c(puVar12,0x24,iVar8);
        iVar7 = (*(code *)*puStack_54)(uStack_58);
        if (iVar7 != 1) break;
        func_0x00e97d5c(puVar12,0x10,iVar8);
        pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar3 = System.String::op_Equality
                          ((void *)0x0,pSVar6,*(System_String **)unaff_r11,(void *)0x0);
        if (bVar3) {
          iVar7 = *(int *)(iVar5 + 0xc);
          func_0x00e97d5c(puVar12,0x18,iVar8);
          pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
          System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
          if (iVar7 == 0) {
            uVar4 = 0;
            goto LAB_0015ab42;
          }
          *(undefined4 *)(iVar7 + 8) = extraout_r0_00;
        }
        else {
          func_0x00e97d5c(puVar12,0x10,iVar8);
          pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::op_Equality
                            ((void *)0x0,pSVar6,(System_String *)*puStack_5c,(void *)0x0);
          if (bVar3) {
            iVar7 = *(int *)(iVar5 + 0xc);
            func_0x00e97d5c(puVar12,0x18,iVar8);
            pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
            System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
            uVar4 = 0;
            if (iVar7 == 0) goto LAB_0015ab42;
            *(undefined4 *)(iVar7 + 0xc) = extraout_r0_01;
          }
          else {
            func_0x00e97d5c(puVar12,0x10,iVar8);
            pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar3 = System.String::op_Equality
                              ((void *)0x0,pSVar6,(System_String *)*puStack_60,(void *)0x0);
            if (bVar3) {
              iVar11 = *(int *)(iVar5 + 0xc);
              func_0x00e97d5c(puVar12,0x18,iVar8);
              pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
              iVar7 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
              uVar4 = 0;
              if (iVar11 == 0) goto LAB_0015ab42;
              *(int *)(iVar11 + 0x10) = iVar7;
            }
            else {
              func_0x00e97d5c(puVar12,0x10,iVar8);
              pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar3 = System.String::op_Equality
                                ((void *)0x0,pSVar6,(System_String *)*puStack_64,(void *)0x0);
              if (bVar3) {
                iVar7 = *(int *)(iVar5 + 0xc);
                func_0x00e97d5c(puVar12,0x18,iVar8);
                pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
                System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
                uVar4 = 0;
                if (iVar7 == 0) goto LAB_0015ab42;
                *(undefined4 *)(iVar7 + 0x14) = extraout_r0_02;
              }
              else {
                func_0x00e97d5c(puVar12,0x10,iVar8);
                pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar3 = System.String::op_Equality
                                  ((void *)0x0,pSVar6,(System_String *)*puStack_68,(void *)0x0);
                if (bVar3) {
                  iVar11 = *(int *)(iVar5 + 0xc);
                  func_0x00e97d5c(puVar12,0x18,iVar8);
                  pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
                  iVar7 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
                  uVar4 = 0;
                  if (iVar11 == 0) goto LAB_0015ab42;
                  *(int *)(iVar11 + 0x18) = iVar7;
                }
              }
            }
          }
        }
      }
    }
    return;
  }
LAB_0015ab42:
  func_0x00e899f0();
  uStack_6c = 0x15ab47;
  puStack_84 = unaff_r10;
  puStack_80 = unaff_r11;
  uStack_78 = uVar4;
  puStack_74 = puVar12;
  ppiStack_70 = &piStack_38;
  if (cRam0141d7b8 == '\0') {
    iStack_88 = iVar5;
    iStack_7c = iVar8;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2bd);
    uVar13 = CONCAT44(iStack_7c,iStack_88);
    cRam0141d7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0c8 = uVar9;
  }
  iStack_7c = (int)((ulonglong)uVar13 >> 0x20);
  iStack_88 = (int)uVar13;
  if (extraout_r1 == 0) {
LAB_0015ac54:
    iStack_7c = (int)((ulonglong)uVar13 >> 0x20);
    iStack_88 = (int)uVar13;
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_90,10,extraout_r1);
  iVar5 = (*(code *)*puStack_8c)(uStack_90);
  puVar2 = PTR_DAT_0127e0c8;
  puVar1 = PTR_DAT_0127c380;
  if (iVar5 == 1) {
    while( true ) {
      func_0x00e97d5c(&uStack_90,0x24,extraout_r1);
      iVar5 = (*(code *)*puStack_8c)(uStack_90);
      if (iVar5 != 1) break;
      func_0x00e97d5c(&uStack_90,0x10,extraout_r1);
      pSVar6 = (System_String *)(*(code *)*puStack_8c)(uStack_90);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar3 = System.String::op_Equality((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
      if (bVar3) {
        func_0x00e97d5c(&uStack_90,0x18,extraout_r1);
        pSVar6 = (System_String *)(*(code *)*puStack_8c)(uStack_90);
        iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
        uVar13 = CONCAT44(iStack_7c,iStack_88);
        if (extraout_r2 == 0) goto LAB_0015ac54;
        *(int *)(extraout_r2 + 8) = iVar5;
      }
    }
  }
  return;
}
