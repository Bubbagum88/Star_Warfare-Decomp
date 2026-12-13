// ShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ShotGun__DamageBoothByArmor (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xce14c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::DamageBoothByArmor(ShotGun *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  PlayerSkill *pPVar3;
  undefined4 extraout_r0;
  int iVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  UserState *__this_00;
  int iVar7;
  WeaponUpgrade *extraout_r0_00;
  TeamSkill *pTVar8;
  GameMode *__this_01;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  void *extraout_r2;
  void *extraout_r2_00;
  WeaponUpgrade *pWVar9;
  int iVar10;
  float extraout_s0;
  float fVar11;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  void *pvVar12;
  undefined4 uVar13;
  longlong unaff_d8;
  uint uVar14;
  undefined8 uVar15;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  longlong lStack_3c;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,method);
  if (__this->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damage);
    pPVar3 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar3 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar3,0xe,(void *)0x0);
      uVar15 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar15 = FloatVectorMult(unaff_d8,uVar15,2,0x20);
      __this->damage = (float)uVar15;
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  pWVar9 = (WeaponUpgrade *)0x141cc5c;
  lStack_3c = unaff_d8;
  if (cRam0141cc5c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
    cRam0141cc5c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) goto LAB_000d272e;
  __this_00 = GameApp::GetUserState(pGVar6,(void *)0x0);
  if (__this_00 == (UserState *)0x0) goto LAB_000d272e;
  pWVar9 = UserState::GetWeaponUpgrade(__this_00,(void *)0x0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar4 + 0x84));
  *(undefined4 *)(iVar4 + 0x80) = *(undefined4 *)(iVar4 + 0x84);
  *(undefined4 *)(iVar4 + 0x88) = *(undefined4 *)(iVar4 + 0x8c);
  *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(iVar4 + 0x94);
  *(undefined4 *)(iVar4 + 0x98) = *(undefined4 *)(iVar4 + 0x9c);
  if (*(char *)(iVar4 + 0xc2) != '\0') {
    if (pWVar9 == (WeaponUpgrade *)0x0) goto LAB_000d272e;
    iVar10 = 0;
    pvVar12 = extraout_r2;
    do {
      iVar7 = WeaponUpgrade::GetDamage(pWVar9,iVar10,pvVar12);
      uVar15 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      iVar10 = iVar10 + 1;
      uVar15 = FloatVectorMult(uVar15,CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x84)),2,0x20);
      unaff_d8 = FloatVectorAdd(unaff_d8,CONCAT44((int)((ulonglong)uVar15 >> 0x20),
                                                  (float)uVar15 / 100.0),2);
      *(int *)(iVar4 + 0x80) = (int)unaff_d8;
      pvVar12 = extraout_r2_00;
    } while (iVar10 < (int)(uint)*(byte *)(iVar4 + 0xc2));
  }
  if (*(Player **)(iVar4 + 0x40) == (Player *)0x0) goto LAB_000d272e;
  pPVar3 = Player::GetSkills(*(Player **)(iVar4 + 0x40),(void *)0x0);
  if (pPVar3 == (PlayerSkill *)0x0) goto LAB_000d272e;
  PlayerSkill::GetSkill(pPVar3,1,(void *)0x0);
  pWVar9 = extraout_r0_00;
  if (*(GameWorld **)(iVar4 + 0x3c) == (GameWorld *)0x0) goto LAB_000d272e;
  pTVar8 = GameWorld::get_TeamSkills(*(GameWorld **)(iVar4 + 0x3c),(void *)0x0);
  if (pTVar8 == (TeamSkill *)0x0) goto LAB_000d272e;
  uVar15 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
  uVar15 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_00,pTVar8->teamAttackBooth),2);
  uVar15 = FloatVectorMult(unaff_d8,uVar15,2,0x20);
  *(int *)(iVar4 + 0x80) = (int)uVar15;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c((int)uVar15);
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) goto LAB_000d272e;
  __this_01 = GameApp::GetGameMode(pGVar6,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) goto LAB_000d272e;
  bVar2 = GameMode::IsVSMode(__this_01,(void *)0x0);
  puVar1 = PTR_DAT_0127cd10;
  pWVar9 = extraout_r0_00;
  if (!bVar2) goto LAB_000d2466;
  uVar14 = (uint)((ulonglong)unaff_d8 >> 0x20);
  pvVar12 = *(void **)(iVar4 + 0x80);
  fVar11 = extraout_s0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
    fVar11 = (float)func_0x00e97f1c();
  }
  fVar11 = VSMath::GetDamageInVS((void *)0x0,fVar11,pvVar12);
  *(undefined4 *)(iVar4 + 0x80) = extraout_r0_01;
  VSMath::GetDamageInVS((void *)0x0,fVar11,*(void **)(iVar4 + 0x88));
  uVar15 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                           CONCAT44(extraout_s1_01,0x3e4ccccd),2,0x20);
  *(int *)(iVar4 + 0x88) = (int)uVar15;
  func_0x00e97d5c((int)uVar15,&uStack_44,6,iVar4);
  iVar10 = (*(code *)*puStack_40)(uStack_44);
  if (iVar10 == 0xd) {
LAB_000d23d0:
    func_0x00e97d5c(&uStack_44,6,iVar4);
    iVar10 = (*(code *)*puStack_40)(uStack_44);
    if (iVar10 != 0x2b) {
      pvVar12 = *(void **)(iVar4 + 0x94);
      fVar11 = extraout_s0_01;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        fVar11 = (float)func_0x00e97f1c();
      }
      VSMath::GetFlyGrenadeRadiusInVS((void *)0x0,fVar11,pvVar12);
      uVar5 = extraout_r0_03;
      goto LAB_000d240c;
    }
  }
  else {
    func_0x00e97d5c(&uStack_44,6,iVar4);
    iVar10 = (*(code *)*puStack_40)(uStack_44);
    if (iVar10 == 9) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_44,6,iVar4);
    iVar10 = (*(code *)*puStack_40)(uStack_44);
    if (iVar10 == 0x13) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_44,6,iVar4);
    iVar10 = (*(code *)*puStack_40)(uStack_44);
    if (iVar10 == 0x2a) goto LAB_000d23d0;
    pvVar12 = *(void **)(iVar4 + 0x94);
    fVar11 = extraout_s0_00;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      fVar11 = (float)func_0x00e97f1c();
    }
    VSMath::GetExplodeRadiusInVS((void *)0x0,fVar11,pvVar12);
    uVar5 = extraout_r0_05;
LAB_000d240c:
    *(undefined4 *)(iVar4 + 0x60) = uVar5;
  }
  unaff_d8 = (ulonglong)uVar14 << 0x20;
  func_0x00e97d5c(&uStack_44,6,iVar4);
  iVar10 = (*(code *)*puStack_40)(uStack_44);
  uVar5 = extraout_s1_02;
  pWVar9 = (WeaponUpgrade *)puVar1;
  if (iVar10 == 1) {
LAB_000d243a:
    iVar10 = *(int *)puVar1;
    uVar13 = *(undefined4 *)(iVar4 + 0x9c);
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
      uVar5 = extraout_s1_04;
    }
    uVar15 = CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x20));
  }
  else {
    func_0x00e97d5c(&uStack_44,6,iVar4);
    iVar10 = (*(code *)*puStack_40)(uStack_44);
    uVar5 = extraout_s1_03;
    if (iVar10 == 0x17) goto LAB_000d243a;
    func_0x00e97d5c(&uStack_44,6,iVar4);
    iVar10 = (*(code *)*puStack_40)(uStack_44);
    if (iVar10 != 5) {
      func_0x00e97d5c(&uStack_44,6,iVar4);
      iVar10 = (*(code *)*puStack_40)(uStack_44);
      uVar5 = extraout_s1_07;
      if (iVar10 != 0xb) {
        func_0x00e97d5c(&uStack_44,6,iVar4);
        iVar10 = (*(code *)*puStack_40)(uStack_44);
        uVar5 = extraout_s1_08;
        if (iVar10 != 0x15) {
          func_0x00e97d5c(&uStack_44,6,iVar4);
          iVar10 = (*(code *)*puStack_40)(uStack_44);
          uVar5 = extraout_s1_10;
          if (iVar10 != 9) {
            func_0x00e97d5c(&uStack_44,6,iVar4);
            iVar10 = (*(code *)*puStack_40)(uStack_44);
            uVar5 = extraout_s1_11;
            if (iVar10 != 0xd) {
              func_0x00e97d5c(&uStack_44,6,iVar4);
              iVar10 = (*(code *)*puStack_40)(uStack_44);
              uVar5 = extraout_s1_12;
              if (iVar10 != 0x2a) {
                func_0x00e97d5c(&uStack_44,6,iVar4);
                iVar10 = (*(code *)*puStack_40)(uStack_44);
                uVar5 = extraout_s1_14;
                if (iVar10 != 4) {
                  func_0x00e97d5c(&uStack_44,6,iVar4);
                  iVar10 = (*(code *)*puStack_40)(uStack_44);
                  uVar5 = extraout_s1_15;
                  if (iVar10 != 0x18) {
                    func_0x00e97d5c(&uStack_44,6,iVar4);
                    iVar10 = (*(code *)*puStack_40)(uStack_44);
                    uVar5 = extraout_s1_17;
                    if (iVar10 != 0xc) {
                      func_0x00e97d5c(&uStack_44,6,iVar4);
                      iVar10 = (*(code *)*puStack_40)(uStack_44);
                      uVar5 = extraout_s1_18;
                      if (iVar10 != 0x10) {
                        func_0x00e97d5c(&uStack_44,6,iVar4);
                        iVar10 = (*(code *)*puStack_40)(uStack_44);
                        uVar5 = extraout_s1_20;
                        if (iVar10 != 3) {
                          func_0x00e97d5c(&uStack_44,6,iVar4);
                          iVar10 = (*(code *)*puStack_40)(uStack_44);
                          uVar5 = extraout_s1_21;
                          if (iVar10 != 0xe) {
                            func_0x00e97d5c(&uStack_44,6,iVar4);
                            iVar10 = (*(code *)*puStack_40)(uStack_44);
                            uVar5 = extraout_s1_23;
                            if (iVar10 != 0x11) {
                              func_0x00e97d5c(&uStack_44,6,iVar4);
                              iVar10 = (*(code *)*puStack_40)(uStack_44);
                              uVar5 = extraout_s1_24;
                              if (iVar10 != 0x12) {
                                func_0x00e97d5c(&uStack_44,6,iVar4);
                                iVar10 = (*(code *)*puStack_40)(uStack_44);
                                uVar5 = extraout_s1_25;
                                if (iVar10 != 0x29) goto LAB_000d2732;
                              }
                            }
                            iVar10 = *(int *)puVar1;
                            unaff_d8 = CONCAT44(uVar14,*(undefined4 *)(iVar4 + 0x80));
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar10 = *(int *)puVar1;
                              uVar5 = extraout_s1_26;
                            }
                            uVar15 = CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x3c))
                            ;
                            goto LAB_000d25c8;
                          }
                        }
                        iVar10 = *(int *)puVar1;
                        unaff_d8 = CONCAT44(uVar14,*(undefined4 *)(iVar4 + 0x80));
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar10 = *(int *)puVar1;
                          uVar5 = extraout_s1_22;
                        }
                        uVar15 = CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x30));
                        goto LAB_000d25c8;
                      }
                    }
                    iVar10 = *(int *)puVar1;
                    unaff_d8 = CONCAT44(uVar14,*(undefined4 *)(iVar4 + 0x80));
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)puVar1;
                      uVar5 = extraout_s1_19;
                    }
                    uVar15 = CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x38));
                    goto LAB_000d25c8;
                  }
                }
                iVar10 = *(int *)puVar1;
                unaff_d8 = CONCAT44(uVar14,*(undefined4 *)(iVar4 + 0x80));
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar1;
                  uVar5 = extraout_s1_16;
                }
                uVar15 = CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x28));
                goto LAB_000d25c8;
              }
            }
          }
          iVar10 = *(int *)puVar1;
          unaff_d8 = CONCAT44(uVar14,*(undefined4 *)(iVar4 + 0x80));
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar1;
            uVar5 = extraout_s1_13;
          }
          uVar15 = CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x34));
          goto LAB_000d25c8;
        }
      }
      iVar10 = *(int *)puVar1;
      unaff_d8 = CONCAT44(uVar14,*(undefined4 *)(iVar4 + 0x80));
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
        uVar5 = extraout_s1_09;
      }
      uVar15 = CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x2c));
      goto LAB_000d25c8;
    }
    iVar10 = *(int *)puVar1;
    uVar13 = *(undefined4 *)(iVar4 + 0x9c);
    uVar5 = extraout_s1_05;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
      uVar5 = extraout_s1_06;
    }
    uVar15 = CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x24));
  }
  unaff_d8 = CONCAT44(uVar14,uVar13);
  uVar15 = FloatVectorMult(unaff_d8,uVar15,2,0x20);
  *(int *)(iVar4 + 0x98) = (int)uVar15;
LAB_000d2466:
  while( true ) {
    if ((*(Player **)(iVar4 + 0x40) != (Player *)0x0) &&
       (pPVar3 = Player::GetSkills(*(Player **)(iVar4 + 0x40),(void *)0x0),
       pPVar3 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar3,0x35,(void *)0x0);
      if (extraout_r0_04 != 0.0) {
        uVar15 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f8000003f800000,2);
        uVar15 = FloatVectorMult(uVar15,CONCAT44(extraout_r0_04,*(undefined4 *)(iVar4 + 0x98)),2,
                                 0x20);
        *(int *)(iVar4 + 0x98) = (int)uVar15;
      }
      return;
    }
LAB_000d272e:
    func_0x00e899f0();
LAB_000d2732:
    func_0x00e97d5c(&uStack_44,6,iVar4);
    iVar10 = (*(code *)*puStack_40)(uStack_44);
    uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (iVar10 == 0x13) break;
    func_0x00e97d5c(&uStack_44,6,iVar4);
    iVar10 = (*(code *)*puStack_40)(uStack_44);
    if (iVar10 == 0x14) {
      pvVar12 = pWVar9->klass;
      unaff_d8 = CONCAT44(uVar5,*(undefined4 *)(iVar4 + 0x80));
      uVar5 = extraout_s1_29;
      if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar12 = pWVar9->klass;
        uVar5 = extraout_s1_30;
      }
      uVar15 = CONCAT44(uVar5,*(undefined4 *)(*(int *)((int)pvVar12 + 0x50) + 0x44));
      goto LAB_000d25c8;
    }
    func_0x00e97d5c(&uStack_44,6,iVar4);
    iVar10 = (*(code *)*puStack_40)(uStack_44);
    if (iVar10 == 0x2b) {
      pvVar12 = pWVar9->klass;
      unaff_d8 = CONCAT44(uVar5,*(undefined4 *)(iVar4 + 0x80));
      uVar5 = extraout_s1_31;
      if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar12 = pWVar9->klass;
        uVar5 = extraout_s1_32;
      }
      uVar15 = CONCAT44(uVar5,*(undefined4 *)(*(int *)((int)pvVar12 + 0x50) + 0x48));
LAB_000d25c8:
      uVar15 = FloatVectorMult(unaff_d8,uVar15,2,0x20);
      *(int *)(iVar4 + 0x80) = (int)uVar15;
    }
  }
  pvVar12 = pWVar9->klass;
  unaff_d8 = CONCAT44(uVar5,*(undefined4 *)(iVar4 + 0x80));
  uVar5 = extraout_s1_27;
  if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    pvVar12 = pWVar9->klass;
    uVar5 = extraout_s1_28;
  }
  uVar15 = CONCAT44(uVar5,*(undefined4 *)(*(int *)((int)pvVar12 + 0x50) + 0x40));
  goto LAB_000d25c8;
}
