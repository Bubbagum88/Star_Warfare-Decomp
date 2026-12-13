// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameConfig__LoadWeaponConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, const MethodInfo* method);
// RVA 0x156c5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadWeaponConf
               (GameConfig *__this,System_Xml_XmlReader *reader,WeaponConfig *weaponConf,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  void *__this_00;
  undefined4 extraout_r0_02;
  System_String *pSVar10;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  System_String *pSVar11;
  void *pvVar12;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  void *extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  System_String *extraout_r3;
  System_String *pSVar13;
  undefined4 *unaff_r6;
  WeaponConfig *pWVar14;
  undefined *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar15;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  WeaponConfig *pWStack_d8;
  undefined *puStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  System_String *pSStack_c8;
  System_String *pSStack_c4;
  int **ppiStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 *puStack_b4;
  System_String *pSStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  undefined1 auStack_9c [16];
  undefined4 *puStack_8c;
  System_String *pSStack_88;
  System_Xml_XmlReader *pSStack_84;
  undefined4 *puStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  WeaponConfig *pWStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pSVar13 = (System_String *)0x141d7c4;
  if (cRam0141d7c4 == '\0') {
    unaff_r6 = (undefined4 *)0x1;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x25c);
    *(undefined4 *)PTR_DAT_0127dea0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar8;
    uVar8 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x29c);
    *(undefined4 *)PTR_DAT_0127e044 = uVar8;
    uVar8 = func_0x00e8f1d0(0x1a7);
    *(undefined4 *)PTR_DAT_0127d938 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2c6);
    *(undefined4 *)PTR_DAT_0127e0ec = uVar8;
    uVar8 = func_0x00e8f1d0(0x2c7);
    *(undefined4 *)PTR_DAT_0127e0f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2c8);
    *(undefined4 *)PTR_DAT_0127e0f4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2c9);
    *(undefined4 *)PTR_DAT_0127e0f8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2ca);
    *(undefined4 *)PTR_DAT_0127e0fc = uVar8;
    uVar8 = func_0x00e8f1d0(0x2cb);
    *(undefined4 *)PTR_DAT_0127e100 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2cc);
    *(undefined4 *)PTR_DAT_0127e104 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2bd);
    *(undefined4 *)PTR_DAT_0127e0c8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2cd);
    *(undefined4 *)PTR_DAT_0127e108 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2ce);
    *(undefined4 *)PTR_DAT_0127e10c = uVar8;
    uVar8 = func_0x00e8f1d0(0x2cf);
    *(undefined4 *)PTR_DAT_0127e110 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2d0);
    cRam0141d7c4 = '\x01';
    *(undefined4 *)PTR_DAT_0127e114 = uVar8;
  }
  uStack_2c = 0;
  if (reader != (System_Xml_XmlReader *)0x0) {
    func_0x00e97d5c(&uStack_28,10,reader);
    iVar9 = (*(code *)*puStack_24)(uStack_28);
    unaff_r10 = PTR_DAT_0127c380;
    if (iVar9 == 1) {
      unaff_r11 = &uStack_28;
      puStack_30 = (undefined4 *)PTR_DAT_0127e044;
      puStack_40 = (undefined4 *)PTR_DAT_0127d938;
      piStack_38 = (int *)PTR_DAT_0127dea0;
      puStack_4c = (undefined4 *)PTR_DAT_0127d6e0;
      puStack_50 = (undefined4 *)PTR_DAT_0127d6d8;
      puStack_54 = (undefined4 *)PTR_DAT_0127e0ec;
      puStack_58 = (undefined4 *)PTR_DAT_0127e0f0;
      puStack_5c = (undefined4 *)PTR_DAT_0127e0f4;
      puStack_60 = (undefined4 *)PTR_DAT_0127e0f8;
      puStack_64 = (undefined4 *)PTR_DAT_0127e0fc;
      puStack_34 = (undefined4 *)PTR_DAT_0127e100;
      puStack_3c = (undefined4 *)PTR_DAT_0127e104;
      puStack_44 = (undefined4 *)PTR_DAT_0127e0c8;
      puStack_68 = (undefined4 *)PTR_DAT_0127e108;
      puStack_6c = (undefined4 *)PTR_DAT_0127e10c;
      puStack_70 = (undefined4 *)PTR_DAT_0127e110;
      puStack_74 = (undefined4 *)PTR_DAT_0127e114;
      unaff_r6 = (undefined4 *)PTR_DAT_0127d938;
      while( true ) {
        func_0x00e97d5c(unaff_r11,0x24,reader);
        iVar9 = (*(code *)*puStack_24)(uStack_28);
        if (iVar9 != 1) break;
        func_0x00e97d5c(unaff_r11,0x10,reader);
        pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
        if ((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) == 0) {
          bVar7 = System.String::op_Equality
                            ((void *)0x0,pSVar13,(System_String *)*puStack_30,(void *)0x0);
          if (!bVar7) goto LAB_0015af6e;
LAB_0015af54:
          func_0x00e97d5c(unaff_r11,0x18,reader);
          pvVar12 = (void *)(*(code *)*puStack_24)(uStack_28);
          if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
          weaponConf->name = pvVar12;
        }
        else {
          if (*(int *)(*(int *)unaff_r10 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          bVar7 = System.String::op_Equality
                            ((void *)0x0,pSVar13,(System_String *)*puStack_30,(void *)0x0);
          if (bVar7) goto LAB_0015af54;
LAB_0015af6e:
          func_0x00e97d5c(unaff_r11,0x10,reader);
          pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar7 = System.String::op_Equality
                            ((void *)0x0,pSVar13,(System_String *)*unaff_r6,(void *)0x0);
          if (bVar7) {
            func_0x00e97d5c(unaff_r11,0x18,reader);
            pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            if (pSVar13 != (System_String *)0x0) {
              if (**(int **)(*piStack_38 + 0x50) == 0) {
                pWStack_48 = weaponConf;
                unaff_r6 = (undefined4 *)func_0x00e919f4(*puStack_4c);
                System.Collections.Generic.Dictionary<object,_int>::_ctor
                          (unaff_r6,5,(void *)*puStack_50);
                if (unaff_r6 == (undefined4 *)0x0) goto LAB_0015b45e;
                uVar8 = *puStack_54;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar8,0);
                uVar8 = *puStack_58;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar8,1);
                uVar8 = *puStack_5c;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar8,2);
                uVar8 = *puStack_60;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar8,3);
                uVar8 = *puStack_64;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar8,4);
                **(undefined4 **)(*piStack_38 + 0x50) = unaff_r6;
                weaponConf = pWStack_48;
                if (**(int **)(*piStack_38 + 0x50) == 0) goto LAB_0015b45e;
              }
              func_0x00e97d5c(unaff_r11,0x27);
              iVar9 = (*(code *)*puStack_24)(uStack_28,pSVar13,&uStack_2c);
              unaff_r6 = puStack_40;
              if (iVar9 == 1) {
                switch(uStack_2c) {
                case 0:
                  if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                  weaponConf->wType = 1;
                  break;
                case 1:
                  if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                  weaponConf->wType = 2;
                  break;
                case 2:
                  if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                  weaponConf->wType = 3;
                  break;
                case 3:
                  if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                  weaponConf->wType = 0xb;
                  break;
                case 4:
                  if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                  weaponConf->wType = 8;
                }
              }
            }
          }
          else {
            func_0x00e97d5c(unaff_r11,0x10,reader);
            pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar7 = System.String::op_Equality
                              ((void *)0x0,pSVar13,(System_String *)*puStack_34,(void *)0x0);
            if (bVar7) {
              func_0x00e97d5c(unaff_r11,0x18,reader);
              pSVar11 = (System_String *)(*(code *)*puStack_24)(uStack_28);
              System.Single::Parse((void *)0x0,pSVar11,(void *)0x0);
              if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
              weaponConf->moveSpeedDrag = extraout_r0;
            }
            else {
              func_0x00e97d5c(unaff_r11,0x10,reader);
              pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar7 = System.String::op_Equality
                                ((void *)0x0,pSVar13,(System_String *)*puStack_3c,(void *)0x0);
              if (bVar7) {
                func_0x00e97d5c(unaff_r11,0x18,reader);
                pSVar11 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                System.Single::Parse((void *)0x0,pSVar11,(void *)0x0);
                if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                weaponConf->range = extraout_r0_00;
              }
              else {
                func_0x00e97d5c(unaff_r11,0x10,reader);
                pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar7 = System.String::op_Equality
                                  ((void *)0x0,pSVar13,(System_String *)*puStack_44,(void *)0x0);
                if (bVar7) {
                  func_0x00e97d5c(unaff_r11,0x18,reader);
                  pSVar11 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                  iVar9 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
                  if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                  weaponConf->price = iVar9;
                }
                else {
                  func_0x00e97d5c(unaff_r11,0x10,reader);
                  pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar7 = System.String::op_Equality
                                    ((void *)0x0,pSVar13,(System_String *)*puStack_68,(void *)0x0);
                  if (bVar7) {
                    func_0x00e97d5c(unaff_r11,0x18,reader);
                    pSVar11 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                    iVar9 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
                    if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                    weaponConf->bulletPrice = iVar9;
                  }
                  else {
                    func_0x00e97d5c(unaff_r11,0x10,reader);
                    pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                    if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar7 = System.String::op_Equality
                                      ((void *)0x0,pSVar13,(System_String *)*puStack_6c,(void *)0x0)
                    ;
                    if (bVar7) {
                      func_0x00e97d5c(unaff_r11,0x18,reader);
                      pSVar11 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                      iVar9 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
                      if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                      weaponConf->initBullet = iVar9;
                    }
                    else {
                      func_0x00e97d5c(unaff_r11,0x10,reader);
                      pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                      if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar7 = System.String::op_Equality
                                        ((void *)0x0,pSVar13,(System_String *)*puStack_70,
                                         (void *)0x0);
                      if (bVar7) {
                        func_0x00e97d5c(unaff_r11,0x18,reader);
                        pSVar11 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                        iVar9 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
                        if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                        weaponConf->bullet = iVar9;
                      }
                      else {
                        func_0x00e97d5c(unaff_r11,0x10,reader);
                        pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar7 = System.String::op_Equality
                                          ((void *)0x0,pSVar13,(System_String *)*puStack_74,
                                           (void *)0x0);
                        if (bVar7) {
                          func_0x00e97d5c(unaff_r11,0x18,reader);
                          pSVar11 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                          System.Single::Parse((void *)0x0,pSVar11,(void *)0x0);
                          if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                          weaponConf->flySpeed = extraout_r0_01;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    return;
  }
LAB_0015b45e:
  func_0x00e899f0();
  uStack_78 = 0x15b463;
  iStack_b8 = extraout_r2;
  auStack_9c._8_4_ = weaponConf;
  auStack_9c._12_4_ = unaff_r10;
  puStack_8c = unaff_r11;
  pSStack_88 = pSVar13;
  pSStack_84 = reader;
  puStack_80 = unaff_r6;
  piStack_7c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d7c8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x26c);
    weaponConf = (WeaponConfig *)0x1;
    *(undefined4 *)PTR_DAT_0127df90 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x25c);
    *(undefined4 *)PTR_DAT_0127dea0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar8;
    uVar8 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2d1);
    *(undefined4 *)PTR_DAT_0127e118 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2d2);
    *(undefined4 *)PTR_DAT_0127e11c = uVar8;
    uVar8 = func_0x00e8f1d0(0x2d3);
    *(undefined4 *)PTR_DAT_0127e120 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2c4);
    *(undefined4 *)PTR_DAT_0127e0e4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2d4);
    *(undefined4 *)PTR_DAT_0127e124 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2b4);
    *(undefined4 *)PTR_DAT_0127e0a4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2b5);
    *(undefined4 *)PTR_DAT_0127e0a8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2b6);
    cRam0141d7c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0ac = uVar8;
  }
  iStack_a0 = 0;
  pSStack_b0 = extraout_r3;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df90);
  System.Object::_ctor(__this_00,(void *)0x0);
  pvVar12 = extraout_r1;
  pSVar13 = (System_String *)0x141d7c8;
  pSVar11 = extraout_r3;
  pWVar14 = weaponConf;
  if (extraout_r1 == (void *)0x0) goto LAB_0015b9c0;
  func_0x00e97d5c(auStack_9c,10,extraout_r1);
  iVar9 = (**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
  unaff_r10 = PTR_DAT_0127e118;
  pWVar14 = (WeaponConfig *)PTR_DAT_0127c380;
  if (iVar9 == 1) {
    pSVar13 = (System_String *)auStack_9c;
    puStack_a4 = (undefined4 *)PTR_DAT_0127e11c;
    puStack_a8 = (undefined4 *)PTR_DAT_0127e120;
    puStack_ac = (undefined4 *)PTR_DAT_0127e0e4;
    puStack_b4 = (undefined4 *)PTR_DAT_0127e124;
    while( true ) {
      func_0x00e97d5c(pSVar13,0x24,extraout_r1);
      iVar9 = (**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
      weaponConf = pWVar14;
      if (iVar9 != 1) break;
      func_0x00e97d5c(pSVar13,0x10,extraout_r1);
      pSVar11 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
      if ((*(byte *)(*(int *)pWVar14 + 0xad) & 1) == 0) {
        bVar7 = System.String::op_Equality
                          ((void *)0x0,pSVar11,*(System_String **)unaff_r10,(void *)0x0);
        if (!bVar7) goto LAB_0015b692;
LAB_0015b66e:
        func_0x00e97d5c(pSVar13,0x18,extraout_r1);
        pSVar10 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
        System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
        if (__this_00 == (void *)0x0) goto LAB_0015b9c0;
        *(undefined4 *)((int)__this_00 + 8) = extraout_r0_02;
      }
      else {
        if (*(int *)(*(int *)pWVar14 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        bVar7 = System.String::op_Equality
                          ((void *)0x0,pSVar11,*(System_String **)unaff_r10,(void *)0x0);
        if (bVar7) goto LAB_0015b66e;
LAB_0015b692:
        func_0x00e97d5c(pSVar13,0x10,extraout_r1);
        pSVar11 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
        if (((*(byte *)(*(int *)pWVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pWVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar7 = System.String::op_Equality
                          ((void *)0x0,pSVar11,(System_String *)*puStack_a4,(void *)0x0);
        if (bVar7) {
          func_0x00e97d5c(pSVar13,0x18,extraout_r1);
          pSVar10 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
          System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
          if (__this_00 == (void *)0x0) goto LAB_0015b9c0;
          *(undefined4 *)((int)__this_00 + 0xc) = extraout_r0_03;
        }
        else {
          func_0x00e97d5c(pSVar13,0x10,extraout_r1);
          pSVar11 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
          if (((*(byte *)(*(int *)pWVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pWVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar7 = System.String::op_Equality
                            ((void *)0x0,pSVar11,(System_String *)*puStack_a8,(void *)0x0);
          if (bVar7) {
            func_0x00e97d5c(pSVar13,0x18,extraout_r1);
            pSVar10 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
            System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
            if (__this_00 == (void *)0x0) goto LAB_0015b9c0;
            *(undefined4 *)((int)__this_00 + 0x10) = extraout_r0_04;
          }
          else {
            func_0x00e97d5c(pSVar13,0x10,extraout_r1);
            pSVar11 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
            if (((*(byte *)(*(int *)pWVar14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pWVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar7 = System.String::op_Equality
                              ((void *)0x0,pSVar11,(System_String *)*puStack_ac,(void *)0x0);
            if (bVar7) {
              func_0x00e97d5c(pSVar13,0x18,extraout_r1);
              pSVar10 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
              System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
              if (__this_00 == (void *)0x0) goto LAB_0015b9c0;
              *(undefined4 *)((int)__this_00 + 0x14) = extraout_r0_05;
            }
            else {
              func_0x00e97d5c(pSVar13,0x10,extraout_r1);
              pSVar11 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
              if (((*(byte *)(*(int *)pWVar14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pWVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar7 = System.String::op_Equality
                                ((void *)0x0,pSVar11,(System_String *)*puStack_b4,(void *)0x0);
              if (bVar7) {
                func_0x00e97d5c(pSVar13,0x18,extraout_r1);
                pSVar10 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
                iVar9 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
                if (__this_00 == (void *)0x0) goto LAB_0015b9c0;
                uVar15 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                *(int *)((int)__this_00 + 0x18) = (int)uVar15;
              }
            }
          }
        }
      }
    }
  }
  pWVar14 = weaponConf;
  unaff_r10 = PTR_DAT_0127dea0;
  if (pSStack_b0 != (System_String *)0x0) {
    pSVar13 = pSStack_b0;
    if (*(int *)(*(int *)(*(int *)PTR_DAT_0127dea0 + 0x50) + 4) == 0) {
      pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e0);
      System.Collections.Generic.Dictionary<object,_int>::_ctor
                (pvVar12,3,*(void **)PTR_DAT_0127d6d8);
      if (pvVar12 == (void *)0x0) goto LAB_0015b9c0;
      uVar8 = *(undefined4 *)PTR_DAT_0127e0a4;
      func_0x00e97d5c(auStack_9c,0x12,pvVar12);
      (**(code **)auStack_9c._4_4_)(auStack_9c._0_4_,uVar8,0);
      uVar8 = *(undefined4 *)PTR_DAT_0127e0a8;
      func_0x00e97d5c(auStack_9c,0x12,pvVar12);
      (**(code **)auStack_9c._4_4_)(auStack_9c._0_4_,uVar8,1);
      pWVar14 = *(WeaponConfig **)PTR_DAT_0127e0ac;
      func_0x00e97d5c(auStack_9c,0x12,pvVar12);
      pSVar11 = *(System_String **)auStack_9c._4_4_;
      (*(code *)pSVar11)(auStack_9c._0_4_,pWVar14,2);
      *(void **)(*(int *)(*(int *)unaff_r10 + 0x50) + 4) = pvVar12;
      if (*(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 4) == 0) goto LAB_0015b9c0;
    }
    func_0x00e97d5c(auStack_9c,0x27);
    pSVar11 = *(System_String **)auStack_9c._4_4_;
    iVar9 = (*(code *)pSVar11)(auStack_9c._0_4_,pSStack_b0,&iStack_a0);
    if (iVar9 == 1) {
      if (iStack_a0 == 2) {
        if (iStack_b8 == 0) {
LAB_0015b9c0:
          func_0x00e899f0();
          uStack_bc = 0x15b9c5;
          pWStack_d8 = pWVar14;
          puStack_d4 = unaff_r10;
          pvStack_d0 = __this_00;
          pvStack_cc = pvVar12;
          pSStack_c8 = pSVar13;
          pSStack_c4 = pSVar11;
          ppiStack_c0 = &piStack_7c;
          if (cRam0141d7b4 == '\0') {
            uVar8 = func_0x00e8e7f8(0x26b);
            *(undefined4 *)PTR_DAT_0127df24 = uVar8;
            uVar8 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar8;
            uVar8 = func_0x00e8f1d0(0x2b8);
            *(undefined4 *)PTR_DAT_0127e0b4 = uVar8;
            uVar8 = func_0x00e8f1d0(0x2b9);
            *(undefined4 *)PTR_DAT_0127e0b8 = uVar8;
            uVar8 = func_0x00e8f1d0(0x2ba);
            *(undefined4 *)PTR_DAT_0127e0bc = uVar8;
            uVar8 = func_0x00e8f1d0(699);
            *(undefined4 *)PTR_DAT_0127e0c0 = uVar8;
            uVar8 = func_0x00e8f1d0(700);
            cRam0141d7b4 = '\x01';
            *(undefined4 *)PTR_DAT_0127e0c4 = uVar8;
          }
          pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df24);
          System.Object::_ctor(pvVar12,(void *)0x0);
          if (extraout_r1_00 != 0) {
            func_0x00e97d5c(&uStack_e0,10,extraout_r1_00);
            iVar9 = (*(code *)*puStack_dc)(uStack_e0);
            puVar6 = PTR_DAT_0127e0c4;
            puVar5 = PTR_DAT_0127e0c0;
            puVar4 = PTR_DAT_0127e0bc;
            puVar3 = PTR_DAT_0127e0b8;
            puVar2 = PTR_DAT_0127e0b4;
            puVar1 = PTR_DAT_0127c380;
            if (iVar9 == 1) {
              while( true ) {
                func_0x00e97d5c(&uStack_e0,0x24,extraout_r1_00);
                iVar9 = (*(code *)*puStack_dc)(uStack_e0);
                if (iVar9 != 1) break;
                func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                if ((*(byte *)(*(int *)puVar1 + 0xad) & 1) == 0) {
                  bVar7 = System.String::op_Equality
                                    ((void *)0x0,pSVar13,*(System_String **)puVar2,(void *)0x0);
                  if (!bVar7) goto LAB_0015bb54;
LAB_0015bb30:
                  func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                  pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                  iVar9 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
                  if (pvVar12 == (void *)0x0) goto LAB_0015bd60;
                  *(int *)((int)pvVar12 + 8) = iVar9;
                }
                else {
                  if (*(int *)(*(int *)puVar1 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  bVar7 = System.String::op_Equality
                                    ((void *)0x0,pSVar13,*(System_String **)puVar2,(void *)0x0);
                  if (bVar7) goto LAB_0015bb30;
LAB_0015bb54:
                  func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                  pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar7 = System.String::op_Equality
                                    ((void *)0x0,pSVar13,*(System_String **)puVar3,(void *)0x0);
                  if (bVar7) {
                    func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                    pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                    iVar9 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
                    if (pvVar12 == (void *)0x0) goto LAB_0015bd60;
                    *(int *)((int)pvVar12 + 0xc) = iVar9;
                  }
                  else {
                    func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                    pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar7 = System.String::op_Equality
                                      ((void *)0x0,pSVar13,*(System_String **)puVar4,(void *)0x0);
                    if (bVar7) {
                      func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                      pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                      iVar9 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
                      if (pvVar12 == (void *)0x0) goto LAB_0015bd60;
                      *(int *)((int)pvVar12 + 0x10) = iVar9;
                    }
                    else {
                      func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                      pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar7 = System.String::op_Equality
                                        ((void *)0x0,pSVar13,*(System_String **)puVar5,(void *)0x0);
                      if (bVar7) {
                        func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                        pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                        System.Single::Parse((void *)0x0,pSVar13,(void *)0x0);
                        if (pvVar12 == (void *)0x0) goto LAB_0015bd60;
                        *(undefined4 *)((int)pvVar12 + 0x14) = extraout_r0_06;
                      }
                      else {
                        func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                        pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar7 = System.String::op_Equality
                                          ((void *)0x0,pSVar13,*(System_String **)puVar6,(void *)0x0
                                          );
                        if (bVar7) {
                          func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                          pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                          System.Single::Parse((void *)0x0,pSVar13,(void *)0x0);
                          if (pvVar12 == (void *)0x0) goto LAB_0015bd60;
                          *(undefined4 *)((int)pvVar12 + 0x18) = extraout_r0_07;
                        }
                      }
                    }
                  }
                }
              }
            }
            if (extraout_r2_00 != 0) {
              *(void **)(extraout_r2_00 + 0x3c) = pvVar12;
              return;
            }
          }
LAB_0015bd60:
          uVar15 = func_0x00e899f0();
          *(int *)((int)uVar15 + 8) = (int)((ulonglong)uVar15 >> 0x20);
          return;
        }
        *(void **)(iStack_b8 + 0x38) = __this_00;
      }
      else if (iStack_a0 == 1) {
        if (iStack_b8 == 0) goto LAB_0015b9c0;
        *(void **)(iStack_b8 + 0x34) = __this_00;
      }
      else if (iStack_a0 == 0) {
        if (iStack_b8 == 0) goto LAB_0015b9c0;
        *(void **)(iStack_b8 + 0x30) = __this_00;
      }
    }
  }
  return;
}
