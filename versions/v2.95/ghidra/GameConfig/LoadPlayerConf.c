// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameConfig__LoadPlayerConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, const MethodInfo* method);
// RVA 0x1567e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadPlayerConf(GameConfig *__this,System_Xml_XmlReader *reader,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  System_String *pSVar6;
  int extraout_r1;
  int extraout_r2;
  undefined4 uVar7;
  PlayerConfig *pPVar8;
  undefined4 *unaff_r6;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  GameConfig *pGStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  System_Xml_XmlReader *pSStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar7 = 0x141d7c0;
  if (cRam0141d7c0 == '\0') {
    unaff_r6 = (undefined4 *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2c1);
    *(undefined4 *)PTR_DAT_0127e0d8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2c2);
    *(undefined4 *)PTR_DAT_0127e0dc = uVar4;
    uVar4 = func_0x00e8f1d0(0x2c3);
    *(undefined4 *)PTR_DAT_0127e0e0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2c4);
    *(undefined4 *)PTR_DAT_0127e0e4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2c5);
    cRam0141d7c0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0e8 = uVar4;
  }
  if (reader != (System_Xml_XmlReader *)0x0) {
    func_0x00e97d5c(&uStack_28,10,reader);
    iVar5 = (*(code *)*uStack_24)(uStack_28);
    unaff_r11 = PTR_DAT_0127e0d8;
    unaff_r10 = PTR_DAT_0127c380;
    if (iVar5 == 1) {
      unaff_r6 = &uStack_28;
      puStack_2c = (undefined4 *)PTR_DAT_0127e0dc;
      puStack_30 = (undefined4 *)PTR_DAT_0127e0e0;
      puStack_34 = (undefined4 *)PTR_DAT_0127e0e4;
      puStack_38 = (undefined4 *)PTR_DAT_0127e0e8;
      while( true ) {
        func_0x00e97d5c(unaff_r6,0x24,reader);
        iVar5 = (*(code *)*uStack_24)(uStack_28);
        if (iVar5 != 1) break;
        func_0x00e97d5c(unaff_r6,0x10,reader);
        pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar3 = System.String::op_Equality
                          ((void *)0x0,pSVar6,*(System_String **)unaff_r11,(void *)0x0);
        if (bVar3) {
          pPVar8 = __this->playerConf;
          func_0x00e97d5c(unaff_r6,0x18,reader);
          pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
          System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
          if (pPVar8 == (PlayerConfig *)0x0) {
            uVar7 = 0;
            goto LAB_0015ab42;
          }
          pPVar8->hp = extraout_r0;
        }
        else {
          func_0x00e97d5c(unaff_r6,0x10,reader);
          pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::op_Equality
                            ((void *)0x0,pSVar6,(System_String *)*puStack_2c,(void *)0x0);
          if (bVar3) {
            pPVar8 = __this->playerConf;
            func_0x00e97d5c(unaff_r6,0x18,reader);
            pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
            System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
            uVar7 = 0;
            if (pPVar8 == (PlayerConfig *)0x0) goto LAB_0015ab42;
            pPVar8->walkSpeed = extraout_r0_00;
          }
          else {
            func_0x00e97d5c(unaff_r6,0x10,reader);
            pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar3 = System.String::op_Equality
                              ((void *)0x0,pSVar6,(System_String *)*puStack_30,(void *)0x0);
            if (bVar3) {
              pPVar8 = __this->playerConf;
              func_0x00e97d5c(unaff_r6,0x18,reader);
              pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
              iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
              uVar7 = 0;
              if (pPVar8 == (PlayerConfig *)0x0) goto LAB_0015ab42;
              pPVar8->upgradeArmorPrice = iVar5;
            }
            else {
              func_0x00e97d5c(unaff_r6,0x10,reader);
              pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar3 = System.String::op_Equality
                                ((void *)0x0,pSVar6,(System_String *)*puStack_34,(void *)0x0);
              if (bVar3) {
                pPVar8 = __this->playerConf;
                func_0x00e97d5c(unaff_r6,0x18,reader);
                pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
                System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
                uVar7 = 0;
                if (pPVar8 == (PlayerConfig *)0x0) goto LAB_0015ab42;
                pPVar8->upPriceFactor = extraout_r0_01;
              }
              else {
                func_0x00e97d5c(unaff_r6,0x10,reader);
                pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar3 = System.String::op_Equality
                                  ((void *)0x0,pSVar6,(System_String *)*puStack_38,(void *)0x0);
                if (bVar3) {
                  pPVar8 = __this->playerConf;
                  func_0x00e97d5c(unaff_r6,0x18,reader);
                  pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
                  iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
                  uVar7 = 0;
                  if (pPVar8 == (PlayerConfig *)0x0) goto LAB_0015ab42;
                  pPVar8->maxArmorLevel = iVar5;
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
  uStack_3c = 0x15ab47;
  pGStack_58 = __this;
  puStack_54 = unaff_r10;
  puStack_50 = unaff_r11;
  pSStack_4c = reader;
  uStack_48 = uVar7;
  puStack_44 = unaff_r6;
  iStack_40 = (int)register0x00000054 + -8;
  if (cRam0141d7b8 == '\0') {
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2bd);
    cRam0141d7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0c8 = uVar7;
  }
  if (extraout_r1 == 0) {
LAB_0015ac54:
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_60,10,extraout_r1);
  iVar5 = (*(code *)*puStack_5c)(uStack_60);
  puVar2 = PTR_DAT_0127e0c8;
  puVar1 = PTR_DAT_0127c380;
  if (iVar5 == 1) {
    while( true ) {
      func_0x00e97d5c(&uStack_60,0x24,extraout_r1);
      iVar5 = (*(code *)*puStack_5c)(uStack_60);
      if (iVar5 != 1) break;
      func_0x00e97d5c(&uStack_60,0x10,extraout_r1);
      pSVar6 = (System_String *)(*(code *)*puStack_5c)(uStack_60);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar3 = System.String::op_Equality((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
      if (bVar3) {
        func_0x00e97d5c(&uStack_60,0x18,extraout_r1);
        pSVar6 = (System_String *)(*(code *)*puStack_5c)(uStack_60);
        iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
        if (extraout_r2 == 0) goto LAB_0015ac54;
        *(int *)(extraout_r2 + 8) = iVar5;
      }
    }
  }
  return;
}
