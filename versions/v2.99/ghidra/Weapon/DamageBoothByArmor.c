// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__DamageBoothByArmor (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d2f0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::DamageBoothByArmor(Weapon *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  float fVar4;
  int iVar5;
  PlayerSkill *pPVar6;
  float extraout_r0;
  TeamSkill *pTVar7;
  GameMode *__this_00;
  void *pvVar8;
  void *__this_01;
  float extraout_r0_00;
  float extraout_r0_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  WeaponUpgrade *__this_02;
  Player *pPVar9;
  GameWorld *__this_03;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float extraout_s0;
  float extraout_s0_00;
  void *method_00;
  
  if (cRam00e72907 == '\0') {
    func_0x00b9583c(0x315e);
    cRam00e72907 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  pvVar8 = extraout_r2;
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r2_00;
  }
  fVar4 = __this->damageInit;
  __this_02 = pUVar3->weaponUpgrade;
  __this->damage = fVar4;
  __this->splashDamage = __this->splashDamageInit;
  __this->bombRange = __this->bombRangeInit;
  __this->attackFrenquency = __this->attackFrenquencyInit;
  if (__this->level != 0) {
    iVar10 = 0;
    do {
      if (__this_02 == (WeaponUpgrade *)0x0) {
        func_0x00bbf674();
        pvVar8 = extraout_r2_01;
      }
      iVar5 = WeaponUpgrade::GetDamage(__this_02,iVar10,pvVar8);
      iVar10 = iVar10 + 1;
      fVar11 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = fVar4 + (fVar11 * __this->damageInit) / 100.0;
      __this->damage = fVar4;
      pvVar8 = extraout_r2_02;
    } while (iVar10 < (int)(uint)__this->level);
  }
  pPVar9 = __this->player;
  if (pPVar9 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar6 = Player::GetSkills(pPVar9,(void *)0x0);
  if (pPVar6 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar6,1,(void *)0x0);
  __this_03 = __this->gameWorld;
  if (__this_03 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pTVar7 = GameWorld::get_TeamSkills(__this_03,(void *)0x0);
  if (pTVar7 == (TeamSkill *)0x0) {
    func_0x00bbf674();
  }
  __this->damage = fVar4 * (extraout_r0 + 1.0 + pTVar7->teamAttackBooth);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(__this_00,(void *)0x0);
  if (!bVar1) goto LAB_002e32f4;
  method_00 = (void *)__this->damage;
  pvVar8 = _DAT_00e65020;
  fVar4 = extraout_s0;
  if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
    pvVar8 = (void *)func_0x00ba83b8();
    fVar4 = extraout_s0_00;
  }
  fVar4 = VSMath::GetDamageInVS(pvVar8,fVar4,method_00);
  __this->damage = (float)__this_01;
  VSMath::GetDamageInVS(__this_01,fVar4,(void *)__this->splashDamage);
  __this->splashDamage = extraout_r0_00 * 0.2;
  iVar10 = (**(code **)((int)__this->klass + 0xe4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xe8));
  if ((((iVar10 == 0xd) ||
       (iVar10 = (**(code **)((int)__this->klass + 0xe4))
                           (__this,*(undefined4 *)((int)__this->klass + 0xe8)), iVar10 == 9)) ||
      (iVar10 = (**(code **)((int)__this->klass + 0xe4))
                          (__this,*(undefined4 *)((int)__this->klass + 0xe8)), iVar10 == 0x13)) ||
     (iVar10 = (**(code **)((int)__this->klass + 0xe4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xe8)), iVar10 == 0x2a)) {
    iVar10 = (**(code **)((int)__this->klass + 0xe4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xe8));
    if (iVar10 != 0x2b) {
      fVar4 = __this->bombRangeInit;
      if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar11 = 0.5;
      goto LAB_002e3234;
    }
  }
  else {
    fVar4 = __this->bombRangeInit;
    if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar11 = 0.67;
LAB_002e3234:
    __this->bombRange = fVar4 * fVar11;
  }
  iVar10 = (**(code **)((int)__this->klass + 0xe4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xe8));
  if (iVar10 == 1) {
    fVar4 = __this->attackFrenquencyInit;
    if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
LAB_002e32e4:
    fVar11 = *(float *)(*(int *)((int)_DAT_00e65020 + 0x50) + 0x20);
  }
  else {
    iVar10 = (**(code **)((int)__this->klass + 0xe4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xe8));
    if (iVar10 == 0x17) {
      fVar4 = __this->attackFrenquencyInit;
      if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      goto LAB_002e32e4;
    }
    iVar10 = (**(code **)((int)__this->klass + 0xe4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xe8));
    if (iVar10 != 5) {
      iVar10 = (**(code **)((int)__this->klass + 0xe4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xe8));
      if ((iVar10 == 0xb) ||
         (iVar10 = (**(code **)((int)__this->klass + 0xe4))
                             (__this,*(undefined4 *)((int)__this->klass + 0xe8)), iVar10 == 0x15)) {
        fVar4 = __this->damage;
        if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar11 = *(float *)(*(int *)((int)_DAT_00e65020 + 0x50) + 0x2c);
      }
      else {
        iVar10 = (**(code **)((int)__this->klass + 0xe4))
                           (__this,*(undefined4 *)((int)__this->klass + 0xe8));
        if (((iVar10 == 9) ||
            (iVar10 = (**(code **)((int)__this->klass + 0xe4))
                                (__this,*(undefined4 *)((int)__this->klass + 0xe8)), iVar10 == 0xd))
           || (iVar10 = (**(code **)((int)__this->klass + 0xe4))
                                  (__this,*(undefined4 *)((int)__this->klass + 0xe8)),
              iVar10 == 0x2a)) {
          fVar4 = __this->damage;
          if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          fVar11 = *(float *)(*(int *)((int)_DAT_00e65020 + 0x50) + 0x34);
        }
        else {
          iVar10 = (**(code **)((int)__this->klass + 0xe4))
                             (__this,*(undefined4 *)((int)__this->klass + 0xe8));
          if ((iVar10 == 4) ||
             (iVar10 = (**(code **)((int)__this->klass + 0xe4))
                                 (__this,*(undefined4 *)((int)__this->klass + 0xe8)), iVar10 == 0x18
             )) {
            fVar4 = __this->damage;
            if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
               (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            fVar11 = *(float *)(*(int *)((int)_DAT_00e65020 + 0x50) + 0x28);
          }
          else {
            iVar10 = (**(code **)((int)__this->klass + 0xe4))
                               (__this,*(undefined4 *)((int)__this->klass + 0xe8));
            if ((iVar10 == 0xc) ||
               (iVar10 = (**(code **)((int)__this->klass + 0xe4))
                                   (__this,*(undefined4 *)((int)__this->klass + 0xe8)),
               iVar10 == 0x10)) {
              fVar4 = __this->damage;
              if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
                 (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              fVar11 = *(float *)(*(int *)((int)_DAT_00e65020 + 0x50) + 0x38);
            }
            else {
              iVar10 = (**(code **)((int)__this->klass + 0xe4))
                                 (__this,*(undefined4 *)((int)__this->klass + 0xe8));
              if ((iVar10 == 3) ||
                 (iVar10 = (**(code **)((int)__this->klass + 0xe4))
                                     (__this,*(undefined4 *)((int)__this->klass + 0xe8)),
                 iVar10 == 0xe)) {
                fVar4 = __this->damage;
                if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
                   (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                fVar11 = *(float *)(*(int *)((int)_DAT_00e65020 + 0x50) + 0x30);
              }
              else {
                iVar10 = (**(code **)((int)__this->klass + 0xe4))
                                   (__this,*(undefined4 *)((int)__this->klass + 0xe8));
                if (((iVar10 == 0x11) ||
                    (iVar10 = (**(code **)((int)__this->klass + 0xe4))
                                        (__this,*(undefined4 *)((int)__this->klass + 0xe8)),
                    iVar10 == 0x12)) ||
                   (iVar10 = (**(code **)((int)__this->klass + 0xe4))
                                       (__this,*(undefined4 *)((int)__this->klass + 0xe8)),
                   iVar10 == 0x29)) {
                  fVar4 = __this->damage;
                  if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
                     (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  fVar11 = *(float *)(*(int *)((int)_DAT_00e65020 + 0x50) + 0x3c);
                }
                else {
                  iVar10 = (**(code **)((int)__this->klass + 0xe4))
                                     (__this,*(undefined4 *)((int)__this->klass + 0xe8));
                  if (iVar10 == 0x13) {
                    fVar4 = __this->damage;
                    if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
                       (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    fVar11 = *(float *)(*(int *)((int)_DAT_00e65020 + 0x50) + 0x40);
                  }
                  else {
                    iVar10 = (**(code **)((int)__this->klass + 0xe4))
                                       (__this,*(undefined4 *)((int)__this->klass + 0xe8));
                    if (iVar10 == 0x14) {
                      fVar4 = __this->damage;
                      if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
                         (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
                        func_0x00ba83b8();
                      }
                      fVar11 = *(float *)(*(int *)((int)_DAT_00e65020 + 0x50) + 0x44);
                    }
                    else {
                      iVar10 = (**(code **)((int)__this->klass + 0xe4))
                                         (__this,*(undefined4 *)((int)__this->klass + 0xe8));
                      if (iVar10 != 0x2b) goto LAB_002e32f4;
                      fVar4 = __this->damage;
                      if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
                         (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
                        func_0x00ba83b8();
                      }
                      fVar11 = *(float *)(*(int *)((int)_DAT_00e65020 + 0x50) + 0x48);
                    }
                  }
                }
              }
            }
          }
        }
      }
      __this->damage = fVar4 * fVar11;
      goto LAB_002e32f4;
    }
    fVar4 = __this->attackFrenquencyInit;
    if (((*(byte *)((int)_DAT_00e65020 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65020 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar11 = *(float *)(*(int *)((int)_DAT_00e65020 + 0x50) + 0x24);
  }
  __this->attackFrenquency = fVar4 * fVar11;
LAB_002e32f4:
  pPVar9 = __this->player;
  if (pPVar9 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar6 = Player::GetSkills(pPVar9,(void *)0x0);
  if (pPVar6 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar6,0x35,(void *)0x0);
  if (extraout_r0_01 != 0.0) {
    __this->attackFrenquency = (extraout_r0_01 + 1.0) * __this->attackFrenquency;
  }
  return;
}
