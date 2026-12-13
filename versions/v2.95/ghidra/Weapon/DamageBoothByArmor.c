// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__DamageBoothByArmor (Weapon_o* __this, const MethodInfo* method);
// RVA 0xce194

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::DamageBoothByArmor(Weapon *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  UserState *__this_00;
  int iVar5;
  PlayerSkill *pPVar6;
  WeaponUpgrade *extraout_r0;
  TeamSkill *pTVar7;
  GameMode *__this_01;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  void *extraout_r2;
  void *extraout_r2_00;
  WeaponUpgrade *pWVar8;
  int iVar9;
  float extraout_s0;
  float fVar10;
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
  void *pvVar11;
  longlong unaff_d8;
  uint uVar12;
  undefined8 uVar13;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  pWVar8 = (WeaponUpgrade *)0x141cc5c;
  if (cRam0141cc5c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar3;
    cRam0141cc5c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) goto LAB_000d272e;
  __this_00 = GameApp::GetUserState(pGVar4,(void *)0x0);
  if (__this_00 == (UserState *)0x0) goto LAB_000d272e;
  pWVar8 = UserState::GetWeaponUpgrade(__this_00,(void *)0x0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damageInit);
  __this->damage = __this->damageInit;
  __this->splashDamage = __this->splashDamageInit;
  __this->bombRange = __this->bombRangeInit;
  __this->attackFrenquency = __this->attackFrenquencyInit;
  if (__this->level != 0) {
    if (pWVar8 == (WeaponUpgrade *)0x0) goto LAB_000d272e;
    iVar9 = 0;
    pvVar11 = extraout_r2;
    do {
      iVar5 = WeaponUpgrade::GetDamage(pWVar8,iVar9,pvVar11);
      uVar13 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      iVar9 = iVar9 + 1;
      uVar13 = FloatVectorMult(uVar13,CONCAT44(extraout_s1,__this->damageInit),2,0x20);
      unaff_d8 = FloatVectorAdd(unaff_d8,CONCAT44((int)((ulonglong)uVar13 >> 0x20),
                                                  (float)uVar13 / 100.0),2);
      __this->damage = (float)unaff_d8;
      pvVar11 = extraout_r2_00;
    } while (iVar9 < (int)(uint)__this->level);
  }
  if (__this->player == (Player *)0x0) goto LAB_000d272e;
  pPVar6 = Player::GetSkills(__this->player,(void *)0x0);
  if (pPVar6 == (PlayerSkill *)0x0) goto LAB_000d272e;
  PlayerSkill::GetSkill(pPVar6,1,(void *)0x0);
  pWVar8 = extraout_r0;
  if (__this->gameWorld == (GameWorld *)0x0) goto LAB_000d272e;
  pTVar7 = GameWorld::get_TeamSkills(__this->gameWorld,(void *)0x0);
  if (pTVar7 == (TeamSkill *)0x0) goto LAB_000d272e;
  uVar13 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
  uVar13 = FloatVectorAdd(uVar13,CONCAT44(extraout_s1_00,pTVar7->teamAttackBooth),2);
  uVar13 = FloatVectorMult(unaff_d8,uVar13,2,0x20);
  __this->damage = (float)uVar13;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c((float)uVar13);
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) goto LAB_000d272e;
  __this_01 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) goto LAB_000d272e;
  bVar2 = GameMode::IsVSMode(__this_01,(void *)0x0);
  puVar1 = PTR_DAT_0127cd10;
  pWVar8 = extraout_r0;
  if (!bVar2) goto LAB_000d2466;
  uVar12 = (uint)((ulonglong)unaff_d8 >> 0x20);
  pvVar11 = (void *)__this->damage;
  fVar10 = extraout_s0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
    fVar10 = (float)func_0x00e97f1c();
  }
  fVar10 = VSMath::GetDamageInVS((void *)0x0,fVar10,pvVar11);
  __this->damage = extraout_r0_00;
  VSMath::GetDamageInVS((void *)0x0,fVar10,(void *)__this->splashDamage);
  uVar13 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),
                           CONCAT44(extraout_s1_01,0x3e4ccccd),2,0x20);
  __this->splashDamage = (float)uVar13;
  func_0x00e97d5c((float)uVar13,&uStack_30,6,__this);
  iVar9 = (*(code *)*puStack_2c)(uStack_30);
  if (iVar9 == 0xd) {
LAB_000d23d0:
    func_0x00e97d5c(&uStack_30,6,__this);
    iVar9 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar9 != 0x2b) {
      pvVar11 = (void *)__this->bombRangeInit;
      fVar10 = extraout_s0_01;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        fVar10 = (float)func_0x00e97f1c();
      }
      VSMath::GetFlyGrenadeRadiusInVS((void *)0x0,fVar10,pvVar11);
      fVar10 = extraout_r0_02;
      goto LAB_000d240c;
    }
  }
  else {
    func_0x00e97d5c(&uStack_30,6,__this);
    iVar9 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar9 == 9) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_30,6,__this);
    iVar9 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar9 == 0x13) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_30,6,__this);
    iVar9 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar9 == 0x2a) goto LAB_000d23d0;
    pvVar11 = (void *)__this->bombRangeInit;
    fVar10 = extraout_s0_00;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      fVar10 = (float)func_0x00e97f1c();
    }
    VSMath::GetExplodeRadiusInVS((void *)0x0,fVar10,pvVar11);
    fVar10 = extraout_r0_04;
LAB_000d240c:
    __this->bombRange = fVar10;
  }
  unaff_d8 = (ulonglong)uVar12 << 0x20;
  func_0x00e97d5c(&uStack_30,6,__this);
  iVar9 = (*(code *)*puStack_2c)(uStack_30);
  uVar3 = extraout_s1_02;
  pWVar8 = (WeaponUpgrade *)puVar1;
  if (iVar9 == 1) {
LAB_000d243a:
    iVar9 = *(int *)puVar1;
    fVar10 = __this->attackFrenquencyInit;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
      uVar3 = extraout_s1_04;
    }
    uVar13 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x20));
  }
  else {
    func_0x00e97d5c(&uStack_30,6,__this);
    iVar9 = (*(code *)*puStack_2c)(uStack_30);
    uVar3 = extraout_s1_03;
    if (iVar9 == 0x17) goto LAB_000d243a;
    func_0x00e97d5c(&uStack_30,6,__this);
    iVar9 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar9 != 5) {
      func_0x00e97d5c(&uStack_30,6,__this);
      iVar9 = (*(code *)*puStack_2c)(uStack_30);
      uVar3 = extraout_s1_07;
      if (iVar9 != 0xb) {
        func_0x00e97d5c(&uStack_30,6,__this);
        iVar9 = (*(code *)*puStack_2c)(uStack_30);
        uVar3 = extraout_s1_08;
        if (iVar9 != 0x15) {
          func_0x00e97d5c(&uStack_30,6,__this);
          iVar9 = (*(code *)*puStack_2c)(uStack_30);
          uVar3 = extraout_s1_10;
          if (iVar9 != 9) {
            func_0x00e97d5c(&uStack_30,6,__this);
            iVar9 = (*(code *)*puStack_2c)(uStack_30);
            uVar3 = extraout_s1_11;
            if (iVar9 != 0xd) {
              func_0x00e97d5c(&uStack_30,6,__this);
              iVar9 = (*(code *)*puStack_2c)(uStack_30);
              uVar3 = extraout_s1_12;
              if (iVar9 != 0x2a) {
                func_0x00e97d5c(&uStack_30,6,__this);
                iVar9 = (*(code *)*puStack_2c)(uStack_30);
                uVar3 = extraout_s1_14;
                if (iVar9 != 4) {
                  func_0x00e97d5c(&uStack_30,6,__this);
                  iVar9 = (*(code *)*puStack_2c)(uStack_30);
                  uVar3 = extraout_s1_15;
                  if (iVar9 != 0x18) {
                    func_0x00e97d5c(&uStack_30,6,__this);
                    iVar9 = (*(code *)*puStack_2c)(uStack_30);
                    uVar3 = extraout_s1_17;
                    if (iVar9 != 0xc) {
                      func_0x00e97d5c(&uStack_30,6,__this);
                      iVar9 = (*(code *)*puStack_2c)(uStack_30);
                      uVar3 = extraout_s1_18;
                      if (iVar9 != 0x10) {
                        func_0x00e97d5c(&uStack_30,6,__this);
                        iVar9 = (*(code *)*puStack_2c)(uStack_30);
                        uVar3 = extraout_s1_20;
                        if (iVar9 != 3) {
                          func_0x00e97d5c(&uStack_30,6,__this);
                          iVar9 = (*(code *)*puStack_2c)(uStack_30);
                          uVar3 = extraout_s1_21;
                          if (iVar9 != 0xe) {
                            func_0x00e97d5c(&uStack_30,6,__this);
                            iVar9 = (*(code *)*puStack_2c)(uStack_30);
                            uVar3 = extraout_s1_23;
                            if (iVar9 != 0x11) {
                              func_0x00e97d5c(&uStack_30,6,__this);
                              iVar9 = (*(code *)*puStack_2c)(uStack_30);
                              uVar3 = extraout_s1_24;
                              if (iVar9 != 0x12) {
                                func_0x00e97d5c(&uStack_30,6,__this);
                                iVar9 = (*(code *)*puStack_2c)(uStack_30);
                                uVar3 = extraout_s1_25;
                                if (iVar9 != 0x29) goto LAB_000d2732;
                              }
                            }
                            iVar9 = *(int *)puVar1;
                            unaff_d8 = CONCAT44(uVar12,__this->damage);
                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar9 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar9 = *(int *)puVar1;
                              uVar3 = extraout_s1_26;
                            }
                            uVar13 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x3c));
                            goto LAB_000d25c8;
                          }
                        }
                        iVar9 = *(int *)puVar1;
                        unaff_d8 = CONCAT44(uVar12,__this->damage);
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar9 = *(int *)puVar1;
                          uVar3 = extraout_s1_22;
                        }
                        uVar13 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x30));
                        goto LAB_000d25c8;
                      }
                    }
                    iVar9 = *(int *)puVar1;
                    unaff_d8 = CONCAT44(uVar12,__this->damage);
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *(int *)puVar1;
                      uVar3 = extraout_s1_19;
                    }
                    uVar13 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x38));
                    goto LAB_000d25c8;
                  }
                }
                iVar9 = *(int *)puVar1;
                unaff_d8 = CONCAT44(uVar12,__this->damage);
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar1;
                  uVar3 = extraout_s1_16;
                }
                uVar13 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x28));
                goto LAB_000d25c8;
              }
            }
          }
          iVar9 = *(int *)puVar1;
          unaff_d8 = CONCAT44(uVar12,__this->damage);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar1;
            uVar3 = extraout_s1_13;
          }
          uVar13 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x34));
          goto LAB_000d25c8;
        }
      }
      iVar9 = *(int *)puVar1;
      unaff_d8 = CONCAT44(uVar12,__this->damage);
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
        uVar3 = extraout_s1_09;
      }
      uVar13 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x2c));
      goto LAB_000d25c8;
    }
    iVar9 = *(int *)puVar1;
    fVar10 = __this->attackFrenquencyInit;
    uVar3 = extraout_s1_05;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
      uVar3 = extraout_s1_06;
    }
    uVar13 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x24));
  }
  unaff_d8 = CONCAT44(uVar12,fVar10);
  uVar13 = FloatVectorMult(unaff_d8,uVar13,2,0x20);
  __this->attackFrenquency = (float)uVar13;
LAB_000d2466:
  while( true ) {
    if ((__this->player != (Player *)0x0) &&
       (pPVar6 = Player::GetSkills(__this->player,(void *)0x0), pPVar6 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar6,0x35,(void *)0x0);
      if (extraout_r0_03 != 0.0) {
        uVar13 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000,2);
        uVar13 = FloatVectorMult(uVar13,CONCAT44(extraout_r0_03,__this->attackFrenquency),2,0x20);
        __this->attackFrenquency = (float)uVar13;
      }
      return;
    }
LAB_000d272e:
    func_0x00e899f0();
LAB_000d2732:
    func_0x00e97d5c(&uStack_30,6,__this);
    iVar9 = (*(code *)*puStack_2c)(uStack_30);
    uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (iVar9 == 0x13) break;
    func_0x00e97d5c(&uStack_30,6,__this);
    iVar9 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar9 == 0x14) {
      pvVar11 = pWVar8->klass;
      unaff_d8 = CONCAT44(uVar3,__this->damage);
      uVar3 = extraout_s1_29;
      if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) && (*(int *)((int)pvVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar11 = pWVar8->klass;
        uVar3 = extraout_s1_30;
      }
      uVar13 = CONCAT44(uVar3,*(undefined4 *)(*(int *)((int)pvVar11 + 0x50) + 0x44));
      goto LAB_000d25c8;
    }
    func_0x00e97d5c(&uStack_30,6,__this);
    iVar9 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar9 == 0x2b) {
      pvVar11 = pWVar8->klass;
      unaff_d8 = CONCAT44(uVar3,__this->damage);
      uVar3 = extraout_s1_31;
      if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) && (*(int *)((int)pvVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar11 = pWVar8->klass;
        uVar3 = extraout_s1_32;
      }
      uVar13 = CONCAT44(uVar3,*(undefined4 *)(*(int *)((int)pvVar11 + 0x50) + 0x48));
LAB_000d25c8:
      uVar13 = FloatVectorMult(unaff_d8,uVar13,2,0x20);
      __this->damage = (float)uVar13;
    }
  }
  pvVar11 = pWVar8->klass;
  unaff_d8 = CONCAT44(uVar3,__this->damage);
  uVar3 = extraout_s1_27;
  if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) && (*(int *)((int)pvVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    pvVar11 = pWVar8->klass;
    uVar3 = extraout_s1_28;
  }
  uVar13 = CONCAT44(uVar3,*(undefined4 *)(*(int *)((int)pvVar11 + 0x50) + 0x40));
  goto LAB_000d25c8;
}
