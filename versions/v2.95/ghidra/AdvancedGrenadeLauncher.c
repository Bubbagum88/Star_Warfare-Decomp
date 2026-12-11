// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AdvancedGrenadeLauncher___ctor (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e68c

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::_ctor(AdvancedGrenadeLauncher *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Timer *__this_00;
  float extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float fVar5;
  TimerInfo *pTVar6;
  TimerInfo *pTVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (cRam0141c854 == '\0') {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141c854 = '\x01';
  }
  __this->rocketFlySpeed = 20.0;
  __this->poisonZoneInterval = 5.0;
  __this->poisonZoneTime = 4.0;
  __this->trackRange = 8.0;
  __this->trackSpeed = 10.0;
  __this->trackChance = 0x1e;
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  Weapon::set_IsSelectedForBattle((Weapon *)__this,false,(void *)0x0);
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->poisonZoneTimer = __this_00;
  if (__this_00 == (Timer *)0x0) {
    func_0x00e899f0();
  }
  fVar5 = __this->poisonZoneInterval;
  pTVar6 = __this_00->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pTVar7 = (TimerInfo *)0x0;
  if (pTVar6 != (TimerInfo *)0x0) {
    pTVar6->lastDoTime = extraout_r0;
    pTVar7 = __this_00->info;
  }
  if (pTVar6 != (TimerInfo *)0x0 && pTVar7 != (TimerInfo *)0x0) {
    pTVar7->interval = fVar5;
    __this_00->start = true;
    return;
  }
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = extraout_r0_00;
    return;
  }
  iVar4 = func_0x00e899f0();
  if (*(char *)(iVar4 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return;
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return;
      }
      fVar5 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
        fVar5 = *(float *)(iVar4 + 8);
      }
      FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar5),2,0x20);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar3 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar3;
        uVar3 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar4);
      return;
    }
    uVar8 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar8) {
      return;
    }
  }
  return;
}



// int32_t AdvancedGrenadeLauncher__get_poisonZoneDamage (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e738

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedGrenadeLauncher::get_poisonZoneDamage(AdvancedGrenadeLauncher *__this,void *method)

{
  bool bVar1;
  int iVar2;
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar3;
  undefined8 in_d0;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined8 uVar5;
  
  uVar4 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141c858 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141c858 = '\x01';
    uVar4 = extraout_s1;
  }
  iVar3 = (uint)__this->level * 0x14;
  uVar5 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar5 = FloatVectorMult(uVar5,CONCAT44(uVar4,0x3f99999a),2,0x20);
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 == (GameApp *)0x0) ||
     (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 == (GameMode *)0x0)) {
    func_0x00e899f0();
    return 0x18;
  }
  uVar5 = FPToFixed(uVar5,0,0,3,0x20);
  iVar2 = (int)uVar5;
  bVar1 = GameMode::IsVSMode(__this_01,(void *)0x0);
  if (bVar1) {
    iVar2 = iVar2 / 0x14;
  }
  return iVar2;
}



// int32_t AdvancedGrenadeLauncher__GetWeaponType (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedGrenadeLauncher::GetWeaponType(AdvancedGrenadeLauncher *__this,void *method)

{
  return 0x18;
}



// System_String_o* AdvancedGrenadeLauncher__GetAnimationSuffix (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e7f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
AdvancedGrenadeLauncher::GetAnimationSuffix(AdvancedGrenadeLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c85c == '\x01') {
    return *(System_String **)PTR_DAT_0127d05c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x167);
  *(System_String **)PTR_DAT_0127d05c = pSVar1;
  cRam0141c85c = 1;
  return pSVar1;
}



// System_String_o* AdvancedGrenadeLauncher__GetAnimationSuffixAlter (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e834

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
AdvancedGrenadeLauncher::GetAnimationSuffixAlter(AdvancedGrenadeLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c860 == '\x01') {
    return *(System_String **)PTR_DAT_0127d054;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x165);
  *(System_String **)PTR_DAT_0127d054 = pSVar1;
  cRam0141c860 = 1;
  return pSVar1;
}



// bool AdvancedGrenadeLauncher__IsTypeOfLoopShootingWeapon (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AdvancedGrenadeLauncher::IsTypeOfLoopShootingWeapon
               (AdvancedGrenadeLauncher *__this,void *method)

{
  return false;
}



// int32_t AdvancedGrenadeLauncher__get_BulletCount (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e878

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedGrenadeLauncher::get_BulletCount(AdvancedGrenadeLauncher *__this,void *method)

{
  return 0;
}



// void AdvancedGrenadeLauncher__set_BulletCount (AdvancedGrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x9e87c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::set_BulletCount
               (AdvancedGrenadeLauncher *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141c864 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d114;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x489);
    *(int *)PTR_DAT_0127d114 = iVar1;
    cRam0141c864 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}



// void AdvancedGrenadeLauncher__GunOn (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e8c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::GunOn(AdvancedGrenadeLauncher *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Animation *pUVar6;
  int iVar7;
  System_String *pSVar8;
  UnityEngine_AnimationState *pUVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  Weapon *__this_00;
  float fVar10;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  System_String *pSVar11;
  undefined4 extraout_s1;
  undefined8 uVar12;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  Weapon::GunOn((Weapon *)__this,(void *)0x0);
  if (cRam0141cc74 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2,0x3f800000,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cc74 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if ((__this->player != (Player *)0x0) &&
     (pUVar5 = Player::GetGameObject(__this->player,(void *)0x0),
     pUVar5 != (UnityEngine_GameObject *)0x0)) {
    pUVar6 = UnityEngine.GameObject::get_animation(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127c980;
    iVar7 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar2;
    }
    pSVar11 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_30,8,__this);
    pSVar8 = (System_String *)(*(code *)*puStack_2c)(uStack_30);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat((void *)0x0,pSVar11,pSVar8,(void *)0x0);
    if (pUVar6 != (UnityEngine_Animation *)0x0) {
      pUVar9 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0);
      bVar3 = UnityEngine.TrackedReference::op_Inequality
                        ((void *)0x0,(UnityEngine_TrackedReference *)pUVar9,
                         (UnityEngine_TrackedReference *)0x0,(void *)0x0);
      if (bVar3) {
        if ((__this->player != (Player *)0x0) &&
           (pUVar5 = Player::GetGameObject(__this->player,(void *)0x0),
           pUVar5 != (UnityEngine_GameObject *)0x0)) {
          pUVar6 = UnityEngine.GameObject::get_animation(pUVar5,(void *)0x0);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          pSVar11 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x38);
          func_0x00e97d5c(&uStack_30,8,__this);
          pSVar8 = (System_String *)(*(code *)*puStack_2c)(uStack_30);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar8 = System.String::Concat((void *)0x0,pSVar11,pSVar8,(void *)0x0);
          if ((pUVar6 != (UnityEngine_Animation *)0x0) &&
             (pUVar9 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0),
             pUVar9 != (UnityEngine_AnimationState *)0x0)) {
            UnityEngine.AnimationState::get_speed(pUVar9,(void *)0x0);
            uVar12 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1,1.0 / __this->attackFrenquency),2,0x20);
            UnityEngine.AnimationState::set_speed(pUVar9,(float)uVar12,(void *)(float)uVar12);
            goto LAB_000d1b10;
          }
        }
      }
      else {
LAB_000d1b10:
        if ((__this->player != (Player *)0x0) &&
           (pUVar5 = Player::GetGameObject(__this->player,(void *)0x0),
           pUVar5 != (UnityEngine_GameObject *)0x0)) {
          pUVar6 = UnityEngine.GameObject::get_animation(pUVar5,(void *)0x0);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          pSVar11 = *(System_String **)(*(int *)(iVar7 + 0x50) + 8);
          func_0x00e97d5c(&uStack_30,8,__this);
          pSVar8 = (System_String *)(*(code *)*puStack_2c)(uStack_30);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar8 = System.String::Concat((void *)0x0,pSVar11,pSVar8,(void *)0x0);
          if (pUVar6 != (UnityEngine_Animation *)0x0) {
            pUVar9 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0);
            bVar3 = UnityEngine.TrackedReference::op_Inequality
                              ((void *)0x0,(UnityEngine_TrackedReference *)pUVar9,
                               (UnityEngine_TrackedReference *)0x0,(void *)0x0);
            if (bVar3) {
              if ((__this->player != (Player *)0x0) &&
                 (pUVar5 = Player::GetGameObject(__this->player,(void *)0x0),
                 pUVar5 != (UnityEngine_GameObject *)0x0)) {
                pUVar6 = UnityEngine.GameObject::get_animation(pUVar5,(void *)0x0);
                iVar7 = *(int *)puVar2;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar2;
                }
                pSVar11 = *(System_String **)(*(int *)(iVar7 + 0x50) + 8);
                func_0x00e97d5c(&uStack_30,8,__this);
                pSVar8 = (System_String *)(*(code *)*puStack_2c)(uStack_30);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar8 = System.String::Concat((void *)0x0,pSVar11,pSVar8,(void *)0x0);
                if ((pUVar6 != (UnityEngine_Animation *)0x0) &&
                   (pUVar9 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0),
                   pUVar9 != (UnityEngine_AnimationState *)0x0)) {
                  UnityEngine.AnimationState::get_speed(pUVar9,(void *)0x0);
                  uVar12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                           CONCAT44(extraout_s1_00,1.0 / __this->attackFrenquency),2
                                           ,0x20);
                  UnityEngine.AnimationState::set_speed(pUVar9,(float)uVar12,(void *)(float)uVar12);
                  goto LAB_000d1c56;
                }
              }
            }
            else {
LAB_000d1c56:
              if ((__this->player != (Player *)0x0) &&
                 (pUVar5 = Player::GetGameObject(__this->player,(void *)0x0),
                 pUVar5 != (UnityEngine_GameObject *)0x0)) {
                pUVar6 = UnityEngine.GameObject::get_animation(pUVar5,(void *)0x0);
                iVar7 = *(int *)puVar2;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar2;
                }
                pSVar11 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0xc);
                func_0x00e97d5c(&uStack_30,8,__this);
                pSVar8 = (System_String *)(*(code *)*puStack_2c)(uStack_30);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar8 = System.String::Concat((void *)0x0,pSVar11,pSVar8,(void *)0x0);
                if (pUVar6 != (UnityEngine_Animation *)0x0) {
                  pUVar9 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0);
                  bVar3 = UnityEngine.TrackedReference::op_Inequality
                                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar9,
                                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                  if (!bVar3) {
                    return;
                  }
                  if ((__this->player != (Player *)0x0) &&
                     (pUVar5 = Player::GetGameObject(__this->player,(void *)0x0),
                     pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    pUVar6 = UnityEngine.GameObject::get_animation(pUVar5,(void *)0x0);
                    iVar7 = *(int *)puVar2;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar7 = *(int *)puVar2;
                    }
                    pSVar11 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0xc);
                    func_0x00e97d5c(&uStack_30,8,__this);
                    pSVar8 = (System_String *)(*(code *)*puStack_2c)(uStack_30);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar8 = System.String::Concat((void *)0x0,pSVar11,pSVar8,(void *)0x0);
                    if ((pUVar6 != (UnityEngine_Animation *)0x0) &&
                       (pUVar9 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0),
                       pUVar9 != (UnityEngine_AnimationState *)0x0)) {
                      UnityEngine.AnimationState::get_speed(pUVar9,(void *)0x0);
                      uVar12 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),
                                               CONCAT44(extraout_s1_01,
                                                        1.0 / __this->attackFrenquency),2,0x20);
                      UnityEngine.AnimationState::set_speed
                                (pUVar9,(float)uVar12,(void *)(float)uVar12);
                      return;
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
  uVar12 = func_0x00e899f0();
  __this_00 = (Weapon *)uVar12;
  method_00 = extraout_r2;
  if (cRam0141cb60 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x605);
    *(undefined4 *)PTR_DAT_0127d468 = uVar4;
    uVar4 = func_0x00e8f1d0(0x606);
    *(undefined4 *)PTR_DAT_0127d46c = uVar4;
    uVar4 = func_0x00e8f1d0(0x607);
    *(undefined4 *)PTR_DAT_0127d470 = uVar4;
    uVar4 = func_0x00e8f1d0(0x608);
    *(undefined4 *)PTR_DAT_0127d474 = uVar4;
    uVar4 = func_0x00e8f1d0(0x609);
    *(undefined4 *)PTR_DAT_0127d478 = uVar4;
    uVar4 = func_0x00e8f1d0(0x60a);
    cRam0141cb60 = '\x01';
    *(undefined4 *)PTR_DAT_0127d47c = uVar4;
    method_00 = extraout_r2_00;
  }
  Weapon::Init(__this_00,(Player *)((ulonglong)uVar12 >> 0x20),method_00);
  __this_00->hitForce = 20.0;
  puVar2 = PTR_DAT_0127c380;
  uVar12 = FloatVectorMult(CONCAT44(extraout_s1_02,50.0 / __this_00->range),
                           CONCAT44(extraout_s3,0x3c23d70a),2,0x20);
  *(int *)&__this_00[1].attacked = (int)uVar12;
  pSVar8 = __this_00-><Name>k__BackingField;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c((int)uVar12);
  }
  bVar3 = System.String::op_Equality
                    ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127d468,(void *)0x0);
  if (!bVar3) {
    pSVar8 = __this_00-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127d46c,(void *)0x0);
    if (bVar3) {
      fVar10 = 1.82169e-43;
      pUVar5 = (UnityEngine_GameObject *)0x64;
      goto LAB_000d1fcc;
    }
    pSVar8 = __this_00-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127d470,(void *)0x0);
    if (bVar3) {
      fVar10 = 8.40779e-44;
      pUVar5 = (UnityEngine_GameObject *)0x28;
      goto LAB_000d1fcc;
    }
    pSVar8 = __this_00-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127d474,(void *)0x0);
    if (bVar3) {
      fVar10 = 2.24208e-43;
      pUVar5 = (UnityEngine_GameObject *)0x78;
      goto LAB_000d1fcc;
    }
    pSVar8 = __this_00-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127d478,(void *)0x0);
    if (!bVar3) {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d47c,(void *)0x0);
    }
  }
  fVar10 = 1.4013e-43;
  pUVar5 = (UnityEngine_GameObject *)0x46;
LAB_000d1fcc:
  __this_00[1].lastAttackTime = fVar10;
  __this_00[1].hitParticles = pUVar5;
  return;
}



// void AdvancedGrenadeLauncher__Init (AdvancedGrenadeLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x9e8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::Init(AdvancedGrenadeLauncher *__this,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  UnityEngine_Camera *pUVar6;
  ThirdPersonStandardCameraScript *__this_00;
  UnityEngine_Transform *pUVar7;
  UnityEngine_AudioSource *x;
  Weapon *__this_01;
  PlayerSkill *pPVar8;
  undefined4 extraout_r0;
  int iVar9;
  UserState *__this_02;
  int iVar10;
  WeaponUpgrade *extraout_r0_00;
  TeamSkill *pTVar11;
  GameMode *__this_03;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  WeaponUpgrade *pWVar12;
  int iVar13;
  float extraout_s0;
  float fVar14;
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
  void *pvVar15;
  undefined4 uVar16;
  longlong unaff_d8;
  uint uVar17;
  undefined8 uVar18;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  longlong lStack_58;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cc58 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd,player,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    cRam0141cc58 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 != (GameApp *)0x0) {
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    __this->gameWorld = pGVar5;
    pUVar6 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar6 != (UnityEngine_Camera *)0x0) {
      __this_00 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar6,*(void **)PTR_DAT_0127ca88);
      __this->gameCamera = __this_00;
      if (__this_00 != (ThirdPersonStandardCameraScript *)0x0) {
        pUVar6 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_00,(void *)0x0);
        __this->cameraComponent = pUVar6;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar7 = ThirdPersonStandardCameraScript::get_CameraTransform
                             (__this->gameCamera,(void *)0x0);
          __this->cameraTransform = pUVar7;
          __this->player = player;
          __this->hitForce = 0.0;
          if (player != (Player *)0x0) {
            pUVar7 = Player::GetTransform(player,(void *)0x0);
            puVar1 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar7 != (UnityEngine_Transform *)0x0) {
              pUVar7 = UnityEngine.Transform::Find
                                 (pUVar7,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                                  (void *)0x0);
              __this->weaponBoneTrans = pUVar7;
              Weapon::CreateGun((Weapon *)__this,method_00);
              if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar7 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
                 pUVar7 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar7,__this->weaponBoneTrans,(void *)0x0);
                if (__this->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this->gun,(void *)0x0);
                  __this->shootAudio = x;
                  bVar2 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                                     (void *)0x0);
                  pUVar7 = WeaponResourceConfig::GetWeaponGunFire
                                     ((void *)(uint)bVar2,__this->gun,__this->gunID,method_01);
                  __this->gunfire = pUVar7;
                  func_0x00e97d5c(&uStack_1c,0x1c,__this);
                  (*(code *)*puStack_18)(uStack_1c);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  __this_01 = (Weapon *)uVar18;
  Weapon::DamageBoothByArmor(__this_01,(void *)((ulonglong)uVar18 >> 0x20));
  if (__this_01->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_01->damage);
    pPVar8 = Player::GetSkills(__this_01->player,(void *)0x0);
    if (pPVar8 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar8,0xe,(void *)0x0);
      uVar18 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar18 = FloatVectorMult(unaff_d8,uVar18,2,0x20);
      __this_01->damage = (float)uVar18;
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  pWVar12 = (WeaponUpgrade *)0x141cc5c;
  lStack_58 = unaff_d8;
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
  __this_02 = GameApp::GetUserState(pGVar4,(void *)0x0);
  if (__this_02 == (UserState *)0x0) goto LAB_000d272e;
  pWVar12 = UserState::GetWeaponUpgrade(__this_02,(void *)0x0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar9 + 0x84));
  *(undefined4 *)(iVar9 + 0x80) = *(undefined4 *)(iVar9 + 0x84);
  *(undefined4 *)(iVar9 + 0x88) = *(undefined4 *)(iVar9 + 0x8c);
  *(undefined4 *)(iVar9 + 0x60) = *(undefined4 *)(iVar9 + 0x94);
  *(undefined4 *)(iVar9 + 0x98) = *(undefined4 *)(iVar9 + 0x9c);
  if (*(char *)(iVar9 + 0xc2) != '\0') {
    if (pWVar12 == (WeaponUpgrade *)0x0) goto LAB_000d272e;
    iVar13 = 0;
    pvVar15 = extraout_r2;
    do {
      iVar10 = WeaponUpgrade::GetDamage(pWVar12,iVar13,pvVar15);
      uVar18 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      iVar13 = iVar13 + 1;
      uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1,*(undefined4 *)(iVar9 + 0x84)),2,0x20);
      unaff_d8 = FloatVectorAdd(unaff_d8,CONCAT44((int)((ulonglong)uVar18 >> 0x20),
                                                  (float)uVar18 / 100.0),2);
      *(int *)(iVar9 + 0x80) = (int)unaff_d8;
      pvVar15 = extraout_r2_00;
    } while (iVar13 < (int)(uint)*(byte *)(iVar9 + 0xc2));
  }
  if (*(Player **)(iVar9 + 0x40) == (Player *)0x0) goto LAB_000d272e;
  pPVar8 = Player::GetSkills(*(Player **)(iVar9 + 0x40),(void *)0x0);
  if (pPVar8 == (PlayerSkill *)0x0) goto LAB_000d272e;
  PlayerSkill::GetSkill(pPVar8,1,(void *)0x0);
  pWVar12 = extraout_r0_00;
  if (*(GameWorld **)(iVar9 + 0x3c) == (GameWorld *)0x0) goto LAB_000d272e;
  pTVar11 = GameWorld::get_TeamSkills(*(GameWorld **)(iVar9 + 0x3c),(void *)0x0);
  if (pTVar11 == (TeamSkill *)0x0) goto LAB_000d272e;
  uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
  uVar18 = FloatVectorAdd(uVar18,CONCAT44(extraout_s1_00,pTVar11->teamAttackBooth),2);
  uVar18 = FloatVectorMult(unaff_d8,uVar18,2,0x20);
  *(int *)(iVar9 + 0x80) = (int)uVar18;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c((int)uVar18);
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) goto LAB_000d272e;
  __this_03 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (__this_03 == (GameMode *)0x0) goto LAB_000d272e;
  bVar2 = GameMode::IsVSMode(__this_03,(void *)0x0);
  puVar1 = PTR_DAT_0127cd10;
  pWVar12 = extraout_r0_00;
  if (!bVar2) goto LAB_000d2466;
  uVar17 = (uint)((ulonglong)unaff_d8 >> 0x20);
  pvVar15 = *(void **)(iVar9 + 0x80);
  fVar14 = extraout_s0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
    fVar14 = (float)func_0x00e97f1c();
  }
  fVar14 = VSMath::GetDamageInVS((void *)0x0,fVar14,pvVar15);
  *(undefined4 *)(iVar9 + 0x80) = extraout_r0_01;
  VSMath::GetDamageInVS((void *)0x0,fVar14,*(void **)(iVar9 + 0x88));
  uVar18 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                           CONCAT44(extraout_s1_01,0x3e4ccccd),2,0x20);
  *(int *)(iVar9 + 0x88) = (int)uVar18;
  func_0x00e97d5c((int)uVar18,&uStack_60,6,iVar9);
  iVar13 = (*(code *)*puStack_5c)(uStack_60);
  if (iVar13 == 0xd) {
LAB_000d23d0:
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 != 0x2b) {
      pvVar15 = *(void **)(iVar9 + 0x94);
      fVar14 = extraout_s0_01;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        fVar14 = (float)func_0x00e97f1c();
      }
      VSMath::GetFlyGrenadeRadiusInVS((void *)0x0,fVar14,pvVar15);
      uVar3 = extraout_r0_03;
      goto LAB_000d240c;
    }
  }
  else {
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 9) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 0x13) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 0x2a) goto LAB_000d23d0;
    pvVar15 = *(void **)(iVar9 + 0x94);
    fVar14 = extraout_s0_00;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      fVar14 = (float)func_0x00e97f1c();
    }
    VSMath::GetExplodeRadiusInVS((void *)0x0,fVar14,pvVar15);
    uVar3 = extraout_r0_05;
LAB_000d240c:
    *(undefined4 *)(iVar9 + 0x60) = uVar3;
  }
  unaff_d8 = (ulonglong)uVar17 << 0x20;
  func_0x00e97d5c(&uStack_60,6,iVar9);
  iVar13 = (*(code *)*puStack_5c)(uStack_60);
  uVar3 = extraout_s1_02;
  pWVar12 = (WeaponUpgrade *)puVar1;
  if (iVar13 == 1) {
LAB_000d243a:
    iVar13 = *(int *)puVar1;
    uVar16 = *(undefined4 *)(iVar9 + 0x9c);
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar1;
      uVar3 = extraout_s1_04;
    }
    uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x20));
  }
  else {
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    uVar3 = extraout_s1_03;
    if (iVar13 == 0x17) goto LAB_000d243a;
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 != 5) {
      func_0x00e97d5c(&uStack_60,6,iVar9);
      iVar13 = (*(code *)*puStack_5c)(uStack_60);
      uVar3 = extraout_s1_07;
      if (iVar13 != 0xb) {
        func_0x00e97d5c(&uStack_60,6,iVar9);
        iVar13 = (*(code *)*puStack_5c)(uStack_60);
        uVar3 = extraout_s1_08;
        if (iVar13 != 0x15) {
          func_0x00e97d5c(&uStack_60,6,iVar9);
          iVar13 = (*(code *)*puStack_5c)(uStack_60);
          uVar3 = extraout_s1_10;
          if (iVar13 != 9) {
            func_0x00e97d5c(&uStack_60,6,iVar9);
            iVar13 = (*(code *)*puStack_5c)(uStack_60);
            uVar3 = extraout_s1_11;
            if (iVar13 != 0xd) {
              func_0x00e97d5c(&uStack_60,6,iVar9);
              iVar13 = (*(code *)*puStack_5c)(uStack_60);
              uVar3 = extraout_s1_12;
              if (iVar13 != 0x2a) {
                func_0x00e97d5c(&uStack_60,6,iVar9);
                iVar13 = (*(code *)*puStack_5c)(uStack_60);
                uVar3 = extraout_s1_14;
                if (iVar13 != 4) {
                  func_0x00e97d5c(&uStack_60,6,iVar9);
                  iVar13 = (*(code *)*puStack_5c)(uStack_60);
                  uVar3 = extraout_s1_15;
                  if (iVar13 != 0x18) {
                    func_0x00e97d5c(&uStack_60,6,iVar9);
                    iVar13 = (*(code *)*puStack_5c)(uStack_60);
                    uVar3 = extraout_s1_17;
                    if (iVar13 != 0xc) {
                      func_0x00e97d5c(&uStack_60,6,iVar9);
                      iVar13 = (*(code *)*puStack_5c)(uStack_60);
                      uVar3 = extraout_s1_18;
                      if (iVar13 != 0x10) {
                        func_0x00e97d5c(&uStack_60,6,iVar9);
                        iVar13 = (*(code *)*puStack_5c)(uStack_60);
                        uVar3 = extraout_s1_20;
                        if (iVar13 != 3) {
                          func_0x00e97d5c(&uStack_60,6,iVar9);
                          iVar13 = (*(code *)*puStack_5c)(uStack_60);
                          uVar3 = extraout_s1_21;
                          if (iVar13 != 0xe) {
                            func_0x00e97d5c(&uStack_60,6,iVar9);
                            iVar13 = (*(code *)*puStack_5c)(uStack_60);
                            uVar3 = extraout_s1_23;
                            if (iVar13 != 0x11) {
                              func_0x00e97d5c(&uStack_60,6,iVar9);
                              iVar13 = (*(code *)*puStack_5c)(uStack_60);
                              uVar3 = extraout_s1_24;
                              if (iVar13 != 0x12) {
                                func_0x00e97d5c(&uStack_60,6,iVar9);
                                iVar13 = (*(code *)*puStack_5c)(uStack_60);
                                uVar3 = extraout_s1_25;
                                if (iVar13 != 0x29) goto LAB_000d2732;
                              }
                            }
                            iVar13 = *(int *)puVar1;
                            unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
                            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar13 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar13 = *(int *)puVar1;
                              uVar3 = extraout_s1_26;
                            }
                            uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x3c))
                            ;
                            goto LAB_000d25c8;
                          }
                        }
                        iVar13 = *(int *)puVar1;
                        unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
                        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar13 = *(int *)puVar1;
                          uVar3 = extraout_s1_22;
                        }
                        uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x30));
                        goto LAB_000d25c8;
                      }
                    }
                    iVar13 = *(int *)puVar1;
                    unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *(int *)puVar1;
                      uVar3 = extraout_s1_19;
                    }
                    uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x38));
                    goto LAB_000d25c8;
                  }
                }
                iVar13 = *(int *)puVar1;
                unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar1;
                  uVar3 = extraout_s1_16;
                }
                uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x28));
                goto LAB_000d25c8;
              }
            }
          }
          iVar13 = *(int *)puVar1;
          unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar1;
            uVar3 = extraout_s1_13;
          }
          uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x34));
          goto LAB_000d25c8;
        }
      }
      iVar13 = *(int *)puVar1;
      unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar1;
        uVar3 = extraout_s1_09;
      }
      uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x2c));
      goto LAB_000d25c8;
    }
    iVar13 = *(int *)puVar1;
    uVar16 = *(undefined4 *)(iVar9 + 0x9c);
    uVar3 = extraout_s1_05;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar1;
      uVar3 = extraout_s1_06;
    }
    uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x24));
  }
  unaff_d8 = CONCAT44(uVar17,uVar16);
  uVar18 = FloatVectorMult(unaff_d8,uVar18,2,0x20);
  *(int *)(iVar9 + 0x98) = (int)uVar18;
LAB_000d2466:
  while( true ) {
    if ((*(Player **)(iVar9 + 0x40) != (Player *)0x0) &&
       (pPVar8 = Player::GetSkills(*(Player **)(iVar9 + 0x40),(void *)0x0),
       pPVar8 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar8,0x35,(void *)0x0);
      if (extraout_r0_04 != 0.0) {
        uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f8000003f800000,2);
        uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_r0_04,*(undefined4 *)(iVar9 + 0x98)),2,
                                 0x20);
        *(int *)(iVar9 + 0x98) = (int)uVar18;
      }
      return;
    }
LAB_000d272e:
    func_0x00e899f0();
LAB_000d2732:
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (iVar13 == 0x13) break;
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 0x14) {
      pvVar15 = pWVar12->klass;
      unaff_d8 = CONCAT44(uVar3,*(undefined4 *)(iVar9 + 0x80));
      uVar3 = extraout_s1_29;
      if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar15 = pWVar12->klass;
        uVar3 = extraout_s1_30;
      }
      uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)((int)pvVar15 + 0x50) + 0x44));
      goto LAB_000d25c8;
    }
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 0x2b) {
      pvVar15 = pWVar12->klass;
      unaff_d8 = CONCAT44(uVar3,*(undefined4 *)(iVar9 + 0x80));
      uVar3 = extraout_s1_31;
      if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar15 = pWVar12->klass;
        uVar3 = extraout_s1_32;
      }
      uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)((int)pvVar15 + 0x50) + 0x48));
LAB_000d25c8:
      uVar18 = FloatVectorMult(unaff_d8,uVar18,2,0x20);
      *(int *)(iVar9 + 0x80) = (int)uVar18;
    }
  }
  pvVar15 = pWVar12->klass;
  unaff_d8 = CONCAT44(uVar3,*(undefined4 *)(iVar9 + 0x80));
  uVar3 = extraout_s1_27;
  if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    pvVar15 = pWVar12->klass;
    uVar3 = extraout_s1_28;
  }
  uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)((int)pvVar15 + 0x50) + 0x40));
  goto LAB_000d25c8;
}



// void AdvancedGrenadeLauncher__DamageBoothByArmor (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e8e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::DamageBoothByArmor(AdvancedGrenadeLauncher *__this,void *method)

{
  byte bVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  bool bVar5;
  PlayerSkill *pPVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  AdvancedGrenadeLauncher *pAVar7;
  undefined4 uVar8;
  float extraout_r0_02;
  AdvancedGrenadeLauncher *pAVar9;
  UnityEngine_Transform *method_00;
  GameApp *pGVar10;
  UserState *pUVar11;
  int iVar12;
  void *method_01;
  UnityEngine_Animation *pUVar13;
  UnityEngine_AnimationState *pUVar14;
  UnityEngine_Object *pUVar15;
  UnityEngine_SpriteRenderer *pUVar16;
  Lobby *pLVar17;
  UIFont *pUVar18;
  GameMode *pGVar19;
  NetworkManager *pNVar20;
  Weapon *w;
  PlayerFireRocketRequest *__this_02;
  System_String *name;
  System_String *pSVar21;
  void *pvVar22;
  int iVar23;
  UnityEngine_GameObject *extraout_r2;
  UnityEngine_GameObject *extraout_r2_00;
  UnityEngine_GameObject *extraout_r2_01;
  void *method_02;
  uint extraout_r3;
  UnityEngine_SpriteRenderer *extraout_r3_00;
  UnityEngine_SpriteRenderer *extraout_r3_01;
  void *extraout_r3_02;
  int *piVar24;
  UILabel *pUVar25;
  UILabel *pUVar26;
  AdvancedGrenadeLauncher *pAVar27;
  UnityEngine_Object *pUVar28;
  float unaff_r10;
  UnityEngine_GameObject *pUVar29;
  UnityEngine_GameObject *unaff_r11;
  float fVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar31;
  undefined8 extraout_d1;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar35 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  UnityEngine_Quaternion UVar40;
  undefined1 extraout_var_00 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar46 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined8 unaff_d8;
  undefined8 uVar47;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 dir_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Transform UStackY_2bc;
  void *pvStackY_2a4;
  UnityEngine_Transform UStackY_2a0;
  AdvancedGrenadeLauncher *pAStackY_290;
  UnityEngine_GameObject *pUStackY_28c;
  UILabel *pUStackY_288;
  UnityEngine_SpriteRenderer *pUStackY_284;
  int ***pppiStackY_27c;
  undefined4 uStackY_278;
  int iStackY_274;
  void *pvStackY_270;
  UnityEngine_GameObject *pUStackY_26c;
  UnityEngine_SpriteRenderer *pUStackY_268;
  undefined4 uStackY_264;
  undefined4 uStackY_260;
  UnityEngine_SpriteRenderer *pUStackY_25c;
  UnityEngine_GameObject *pUStackY_258;
  void *pvStackY_254;
  UnityEngine_Transform UStackY_250;
  UnityEngine_GameObject *pUStackY_240;
  UnityEngine_SpriteRenderer *pUStackY_23c;
  undefined4 uStackY_238;
  UnityEngine_Transform UStackY_234;
  AdvancedGrenadeLauncher *pAStackY_224;
  UnityEngine_GameObject *pUStackY_220;
  UILabel *pUStackY_21c;
  UnityEngine_SpriteRenderer *pUStackY_218;
  int **ppiStackY_210;
  undefined4 uStackY_20c;
  int iStackY_208;
  void *pvStackY_204;
  UnityEngine_GameObject *pUStackY_200;
  UnityEngine_SpriteRenderer *pUStackY_1fc;
  undefined4 uStackY_1f8;
  undefined4 uStackY_1f4;
  UnityEngine_SpriteRenderer *pUStackY_1f0;
  UnityEngine_GameObject *pUStackY_1ec;
  void *pvStackY_1e8;
  UnityEngine_Transform UStackY_1e4;
  UnityEngine_GameObject *pUStackY_1d4;
  UnityEngine_SpriteRenderer *pUStackY_1d0;
  undefined4 uStackY_1cc;
  UnityEngine_Transform UStackY_1c8;
  float fStackY_1b8;
  UnityEngine_GameObject *pUStackY_1b4;
  System_String *pSStackY_1b0;
  int iStackY_1ac;
  int iStackY_1a8;
  int *piStackY_1a4;
  undefined4 uStackY_1a0;
  int *piStackY_19c;
  AdvancedGrenadeLauncher *pAStackY_198;
  int iStackY_194;
  int aiStackY_190 [2];
  AdvancedGrenadeLauncher *pAVar48;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar49;
  int *piStack_164;
  undefined4 uStack_160;
  AdvancedGrenadeLauncher *pAStack_15c;
  undefined8 uStack_158;
  float fStack_150;
  undefined1 auStack_14c [20];
  float fStack_138;
  UnityEngine_Transform UStack_134;
  undefined8 uStack_124;
  undefined1 auStack_11c [12];
  UnityEngine_Transform UStack_110;
  undefined4 uStack_100;
  void *pvStack_fc;
  UnityEngine_Vector3 UStack_f8;
  undefined1 auStack_ec [20];
  int *piStack_d8;
  void *pvStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [4];
  void *pvStack_c4;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [20];
  float fStack_a4;
  UnityEngine_Vector3 UStack_a0;
  UnityEngine_RaycastHit UStack_94;
  float fStack_68;
  float fStack_64;
  void *pvStack_60;
  AdvancedGrenadeLauncher *pAStack_5c;
  UnityEngine_GameObject *pUStack_58;
  float fStack_54;
  undefined8 uStack_50;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8._0_4_ = __this->damage;
    pPVar6 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar6 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar6,0x10,(void *)0x0);
      uVar47 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar47 = FloatVectorMult(unaff_d8,uVar47,2,0x20);
      __this->damage = (float)uVar47;
      return;
    }
  }
  uVar47 = func_0x00e899f0();
  pPVar6 = (PlayerSkill *)((ulonglong)uVar47 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar47,pPVar6,(void *)0x0);
  if (pPVar6 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar6,0x10,(void *)0x0);
    uVar47 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar47,2,0x20);
    return;
  }
  pAVar7 = (AdvancedGrenadeLauncher *)func_0x00e899f0();
  uStack_50 = unaff_d8;
  if (cRam0141c868 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar8;
    uVar8 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar8;
    cRam0141c868 = '\x01';
  }
  UStack_94.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_94.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_94.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_68 = 0.0;
  UStack_94.m_Normal.y = 0.0;
  fStack_54 = 0.0;
  UStack_a0.x = 0.0;
  UStack_a0.y = 0.0;
  auStack_b8._12_4_ = 0.0;
  auStack_b8._16_4_ = 0.0;
  pUStack_58 = (UnityEngine_GameObject *)0x0;
  UStack_a0.z = 0.0;
  fStack_a4 = 0.0;
  UStack_94.m_Point.x = 0.0;
  UStack_94.m_Normal.z = UStack_94.m_Point.y;
  UStack_94.m_FaceID = (int)UStack_94.m_Point.z;
  UStack_94.m_Distance = UStack_94.m_Normal.x;
  UStack_94.m_UV.x = UStack_94.m_Point.y;
  UStack_94.m_UV.y = UStack_94.m_Point.z;
  UStack_94.m_Collider = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  fStack_64 = UStack_94.m_Point.y;
  pvStack_60 = (void *)UStack_94.m_Point.z;
  pAStack_5c = (AdvancedGrenadeLauncher *)UStack_94.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pAVar7->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared((Weapon *)pAVar7,(void *)0x0);
  pAVar9 = (AdvancedGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  piVar24 = (int *)0x0;
  pAVar27 = pAVar7;
  if ((pAVar7->player != (Player *)0x0) &&
     (method_00 = Player::GetTransform(pAVar7->player,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar31 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b8,method_00);
    if (pAVar9 != (AdvancedGrenadeLauncher *)0x0) {
      AudioManager::PlaySoundAt
                ((AudioManager *)pAVar9,*(System_String **)PTR_DAT_0127d424,UVar31,
                 (void *)auStack_b8._0_4_);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      piVar24 = (int *)auStack_b8._8_4_;
      if ((pGVar10 != (GameApp *)0x0) &&
         (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) {
        piVar24 = (int *)0x0;
        UserState::UseEnegy(pUVar11,pAVar7->enegyConsume,(void *)0x0);
        PlayGunAnimation(pAVar7,*(System_String **)PTR_DAT_0127d528,8,method_02);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_68 = 0.0;
        }
        else {
          func_0x00e0c254(&fStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (pAVar7->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pAVar9 = (AdvancedGrenadeLauncher *)pAVar7->cameraComponent;
          piVar24 = (int *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_c0,pAVar7->gameCamera);
          iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          if (pAVar7->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            auVar32._0_8_ =
                 ThirdPersonStandardCameraScript::get_ReticlePosition
                           ((ThirdPersonStandardCameraScript *)auStack_c8,pAVar7->gameCamera);
            auVar32._8_8_ = extraout_d1;
            auVar33._4_12_ = auVar32._4_12_;
            auVar33._0_4_ = pvStack_c4;
            uVar47 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
            uStack_d0 = 0;
            pvStack_d4 = (void *)0x0;
            auVar34._0_8_ = FloatVectorSub(uVar47,auVar33._0_8_,2,0x20);
            auVar34._8_8_ = extraout_d1;
            uStack_cc = 0;
            UnityEngine.Vector3::_ctor
                      (auVar34._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_d4);
            if (pAVar9 != (AdvancedGrenadeLauncher *)0x0) {
              unaff_r11 = (UnityEngine_GameObject *)0x0;
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_ec + 0xc),auVar34._0_12_,pAVar9);
              if (pAVar7->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar31 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_ec,pAVar7->cameraTransform);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UVar31 = UnityEngine.Vector3::op_Subtraction(&UStack_f8,UVar31,b,(void *)0x0);
                UStack_a0.z = UStack_f8.z;
                UStack_a0.x = UStack_f8.x;
                UStack_a0.y = UStack_f8.y;
                UnityEngine.Vector3::get_normalized
                          (UVar31,&UStack_110.m_UnityRuntimeReferenceData.cachedPtr);
                piVar24 = piStack_d8;
                pAVar9 = (AdvancedGrenadeLauncher *)auStack_ec._12_4_;
                if (pAVar7->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar31 = UnityEngine.Transform::get_position(&UStack_110,pAVar7->cameraTransform);
                  UVar31 = UnityEngine.Vector3::op_Multiply(auStack_11c,UVar31,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  auVar35._0_12_ =
                       UnityEngine.Vector3::op_Addition
                                 (&UStack_134.m_UnityRuntimeReferenceData.cachedPtr,UVar31,b_00,
                                  (void *)0x0);
                  __this_00.m_Direction.z = (float)uStack_100;
                  __this_00.m_Direction.y = (float)UStack_110.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.y = (float)UStack_134.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.x = (float)&fStack_68;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_124;
                  __this_00.m_Direction.x = (float)uStack_124._4_4_;
                  UVar31.y = (float)b_00.y;
                  UVar31.x = (float)extraout_s3_01;
                  UVar31.z = b_00.z;
                  auVar35._12_4_ = extraout_s3_01;
                  UnityEngine.Ray::_ctor(__this_00,auVar35._0_12_,UVar31,pvStack_fc);
                  unaff_r10 = fStack_54;
                  unaff_r11 = pUStack_58;
                  pAVar27 = pAStack_5c;
                  puVar4 = PTR_DAT_0127cc1c;
                  iVar12 = *(int *)PTR_DAT_0127cc1c;
                  ray.m_Origin.y = fStack_64;
                  ray.m_Origin.x = fStack_68;
                  pvVar22 = pvStack_60;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    auVar35._0_4_ = func_0x00e97f1c();
                    auVar35._4_12_ = extraout_var;
                    iVar12 = *(int *)puVar4;
                  }
                  iVar12 = *(int *)(iVar12 + 0x50);
                  uVar8 = 0x447a0000;
                  hitInfo = &UStack_94;
                  piVar24 = (int *)(1 << (*(uint *)(iVar12 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar12 + 4) & 0x1f));
                  uVar49 = 0;
                  method_01 = (void *)(1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                                       (uint)piVar24 | 1 << (*(uint *)(iVar12 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar12 + 0x40) & 0x1f));
                  ray.m_Direction.y = (float)unaff_r11;
                  ray.m_Direction.x = (float)pAVar27;
                  ray.m_Direction.z = unaff_r10;
                  ray.m_Origin.z = (float)pvVar22;
                  pAVar48 = pAVar27;
                  pUVar29 = unaff_r11;
                  fVar30 = unaff_r10;
                  bVar5 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,hitInfo,auVar35._0_4_,0x447a0000,method_01);
                  pAVar9 = pAVar7;
                  if (bVar5) {
                    __this_01.m_Normal.z = (float)pUVar29;
                    __this_01.m_Normal.y = (float)pAVar48;
                    __this_01.m_FaceID = (int)fVar30;
                    __this_01.m_Distance = (float)hitInfo;
                    __this_01.m_UV.x = (float)uVar8;
                    __this_01.m_UV.y = (float)method_01;
                    __this_01.m_Collider = (UnityEngine_Collider *)uVar49;
                    __this_01.m_Point.y = (float)&UStack_94;
                    __this_01.m_Point.x = (float)&UStack_134;
                    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                    UnityEngine.RaycastHit::get_point(__this_01,pvVar22);
                  }
                  else {
                    if (pAVar7->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000a2e06;
                    UnityEngine.Transform::TransformPoint
                              ((UnityEngine_Transform *)(auStack_14c + 0xc),auVar35._0_4_,
                               auVar35._4_4_,auVar35._8_4_,pAVar7->cameraTransform);
                    UStack_134.m_UnityRuntimeReferenceData.instanceID = (int)fStack_138;
                    UStack_134._0_8_ = auStack_14c._12_8_;
                  }
                  (pAVar7->aimTarget).z = (float)UStack_134.m_UnityRuntimeReferenceData.instanceID;
                  (pAVar7->aimTarget).x = (float)UStack_134.klass;
                  (pAVar7->aimTarget).y = (float)UStack_134.monitor;
                  if (pAVar7->gunfire != (UnityEngine_Transform *)0x0) {
                    unaff_r10 = (pAVar7->aimTarget).x;
                    piVar24 = (int *)(pAVar7->aimTarget).z;
                    UVar31 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_14c,pAVar7->gunfire);
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_02;
                    b_01.z = extraout_s5_01;
                    UVar31 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_158,UVar31,b_01,(void *)0x0);
                    fStack_a4 = fStack_150;
                    auStack_b8._12_4_ = (float)uStack_158;
                    auStack_b8._16_4_ = uStack_158._4_4_;
                    auVar36._0_12_ = UnityEngine.Vector3::get_normalized(UVar31,&piStack_164);
                    auVar36._12_4_ = extraout_s3_03;
                    auVar37._4_12_ = auVar36._4_12_;
                    auVar37._0_4_ = 0x3e4ccccd;
                    auVar38._0_8_ = auVar37._0_8_;
                    auVar38._8_4_ = uStack_160;
                    auVar38._12_4_ = extraout_s3_03;
                    pAVar27 = (AdvancedGrenadeLauncher *)0x0;
                    if (pAVar7->poisonZoneTimer != (Timer *)0x0) {
                      auVar39._8_8_ = auVar38._8_8_;
                      auVar39._0_8_ = FloatVectorAdd(auVar39._8_8_,auVar38._0_8_,2);
                      bVar5 = Timer::Ready(pAVar7->poisonZoneTimer,(void *)0x0);
                      if (!bVar5) {
                        iVar12 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                        if (iVar12 < 0x1e) {
                          CreateTrackingGrenade(pAVar7,auVar39._0_12_,piStack_164);
                        }
                        else {
                          CreateNormalGrenade(pAVar7,auVar39._0_12_,piStack_164);
                        }
                        return;
                      }
                      piVar24 = piStack_164;
                      pAVar27 = pAStack_15c;
                      if (pAVar7->poisonZoneTimer != (Timer *)0x0) {
                        Timer::Do(pAVar7->poisonZoneTimer,(void *)0x0);
                        CreateTrackingPoisonGrenade(pAVar7,auVar39._0_12_,piStack_164);
                        return;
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
LAB_000a2e06:
  fVar30 = (float)func_0x00e899f0();
  iVar12 = *piVar24;
  iVar23 = piVar24[1];
  aiStackY_190[0] = piVar24[4];
  piStackY_19c = piVar24 + 5;
  iStackY_194 = piVar24[3] + -0x4c;
  aiStackY_190[1] = 0xa2e0b;
  pAStackY_198 = pAVar9;
  if ((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
     (pUVar13 = UnityEngine.GameObject::get_animation
                          (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
     pUVar13 != (UnityEngine_Animation *)0x0)) {
    bVar5 = UnityEngine.Animation::IsPlaying(pUVar13,name,(void *)0x0);
    if (bVar5) {
      return;
    }
    if (((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar13 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
        pUVar13 != (UnityEngine_Animation *)0x0)) &&
       (pUVar14 = UnityEngine.Animation::get_Item(pUVar13,name,(void *)0x0),
       pUVar14 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar14,iVar23,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar13 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
          pUVar13 != (UnityEngine_Animation *)0x0)) &&
         (pUVar14 = UnityEngine.Animation::get_Item(pUVar13,name,(void *)0x0),
         pUVar14 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar14,fVar30,(void *)0x3f800000);
        if ((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
           (pUVar13 = UnityEngine.GameObject::get_animation
                                (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
           pUVar13 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar13,name,0);
          return;
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  pvStackY_1e8 = (void *)((ulonglong)uVar47 >> 0x20);
  pAVar7 = (AdvancedGrenadeLauncher *)uVar47;
  uStackY_1a0 = 0xa2e95;
  pUVar25 = (UILabel *)0x141c874;
  UStackY_1c8.m_UnityRuntimeReferenceData.cachedPtr = pAVar27;
  fStackY_1b8 = unaff_r10;
  pUStackY_1b4 = unaff_r11;
  pSStackY_1b0 = name;
  iStackY_1ac = iVar12;
  iStackY_1a8 = iVar23;
  piStackY_1a4 = aiStackY_190;
  if (cRam0141c874 == '\x01') {
    pSVar21 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar8;
    uVar8 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar8;
    uVar8 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar8;
    pSVar21 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar21;
    cRam0141c874 = '\x01';
  }
  pUStackY_1ec = extraout_r2;
  pUVar15 = UnityEngine.Resources::Load((void *)0x0,pSVar21,(void *)0x0);
  pUVar28 = (UnityEngine_Object *)0x0;
  if ((pUVar15 != (UnityEngine_Object *)0x0) && (pUVar15->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar28 = pUVar15;
  }
  pUVar16 = extraout_r3_00;
  if (pAVar7->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar31 = UnityEngine.Transform::get_position(&UStackY_1c8,pAVar7->gunfire);
    pvStackY_204 = (void *)0x0;
    pUStackY_1f0 = extraout_r3_00;
    UVar40 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_1e4.m_UnityRuntimeReferenceData.cachedPtr,UVar31,(void *)0x0);
    iStackY_208 = UStackY_1c8.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_204 = UStackY_1e4.m_UnityRuntimeReferenceData.cachedPtr;
    pUStackY_200 = pUStackY_1d4;
    pUStackY_1fc = pUStackY_1d0;
    uStackY_1f8 = uStackY_1cc;
    uStackY_1f4 = 0;
    rotation.x = UVar40.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    pUVar25 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar28,UVar40._0_12_,rotation,UStackY_1c8.klass);
    pUVar16 = pUStackY_1d0;
    if (((pUVar25 != (UILabel *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar25 != (UILabel *)0x0)) {
      pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d250);
      pUVar25 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d244);
      if (pUVar16 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar16[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStackY_1e8;
        puVar4 = PTR_DAT_0127cbe4;
        pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr = pUStackY_1ec;
        pUVar16[2].klass = pUStackY_1f0;
        pUVar16[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var_00;
          UVar40 = (UnityEngine_Quaternion)(auVar2 << 0x20);
        }
        pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStackY_1ec;
        if ((pLVar17 != (Lobby *)0x0) &&
           (pUVar18 = (UIFont *)Lobby::GetChannelID(pLVar17,(void *)0x0), pUVar25 != (UILabel *)0x0)
           ) {
          pUVar25->mFont = pUVar18;
          bVar1 = pAVar7->trackID;
          *(byte *)((int)&pUVar25->mGeom + 2) = bVar1;
          pvVar22 = (void *)((bVar1 + 1) % 100);
          pAVar7->trackID = (byte)pvVar22;
          *(undefined1 *)&pUVar25->mText = 1;
          iVar12 = get_poisonZoneDamage(pAVar7,pvVar22);
          pUVar25->mMaxLineWidth = iVar12;
          *(float *)&pUVar25->mEncoding = pAVar7->poisonZoneTime;
          (pUVar25->mDiffScale).y = pAVar7->trackSpeed;
          (pUVar25->mDiffRot).x = pAVar7->trackRange;
          *(void **)&pUVar25->mChanged = pvStackY_1e8;
          pUVar25->mGo = pUStackY_1ec;
          (pUVar25->mDiffPos).x = (float)pUStackY_1f0;
          (pUVar25->mDiffRot).y = pAVar7->rocketFlySpeed;
          (pUVar25->mDiffPos).z = pAVar7->bombRange;
          (pUVar25->mDiffPos).y = pAVar7->hitForce;
          (pUVar25->mDiffScale).z = 8.0;
          auVar41._4_12_ = UVar40._4_12_;
          auVar41._0_4_ = pAVar7->damage;
          uVar47 = FPToFixed(auVar41._0_8_,0,0,3,0x20);
          pUVar25->mVisibleFlag = (int)uVar47;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar25,0x18,(void *)0x0);
          pUVar16 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar47 = *(undefined8 *)&pAVar7->aimTarget;
          pUVar25->mDepth = (int)(pAVar7->aimTarget).z;
          *(undefined8 *)&(pUVar25->mColor).a = uVar47;
          if (((*(byte *)(*(int *)pUVar16 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) {
            iVar12 = UserState::GetWeaponBagIndex(pUVar11,(Weapon *)pAVar7,(void *)0x0);
            *(char *)((int)&pUVar25->mGeom + 1) = (char)iVar12;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar10 != (GameApp *)0x0) &&
               (pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar19,(void *)0x0);
              if (!bVar5) {
                return;
              }
              if (pAVar7->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar28 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStackY_1e4,pAVar7->gunfire);
                pUVar25 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar42._4_12_ = extraout_var_01;
                auVar42._0_4_ = extraout_s0;
                iStackY_208 = UStackY_1e4.m_UnityRuntimeReferenceData.instanceID;
                pvStackY_204 = pvStackY_1e8;
                pUStackY_200 = pUStackY_1ec;
                pUStackY_1fc = pUStackY_1f0;
                uStackY_1f8 = 0;
                dir.x = extraout_var_01._8_4_;
                dir.y = (float)extraout_s4_03;
                dir.z = extraout_s5_03;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar25,0x19,auVar42._0_12_,dir,
                           UStackY_1e4.klass);
                if (((*(byte *)(*(int *)pUVar16 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar10 != (GameApp *)0x0) &&
                   (pNVar20 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                   pNVar20 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar20,pUVar25,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  pvStackY_254 = (void *)((ulonglong)uVar47 >> 0x20);
  pAVar27 = (AdvancedGrenadeLauncher *)uVar47;
  uStackY_20c = 0xa31f5;
  pUVar26 = (UILabel *)0x141c870;
  UStackY_234.m_UnityRuntimeReferenceData.cachedPtr = pUVar28;
  pAStackY_224 = pAVar7;
  pUStackY_220 = unaff_r11;
  pUStackY_21c = pUVar25;
  pUStackY_218 = pUVar16;
  ppiStackY_210 = &piStackY_1a4;
  if (cRam0141c870 == '\x01') {
    pSVar21 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar8;
    uVar8 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar8;
    uVar8 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar8;
    pSVar21 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar21;
    cRam0141c870 = '\x01';
  }
  pUStackY_258 = extraout_r2_00;
  pUVar15 = UnityEngine.Resources::Load((void *)0x0,pSVar21,(void *)0x0);
  pUVar28 = (UnityEngine_Object *)0x0;
  if ((pUVar15 != (UnityEngine_Object *)0x0) && (pUVar15->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar28 = pUVar15;
  }
  pUVar16 = extraout_r3_01;
  if (pAVar27->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar31 = UnityEngine.Transform::get_position(&UStackY_234,pAVar27->gunfire);
    pvStackY_270 = (void *)0x0;
    pUStackY_25c = extraout_r3_01;
    UVar40 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_250.m_UnityRuntimeReferenceData.cachedPtr,UVar31,(void *)0x0);
    iStackY_274 = UStackY_234.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_270 = UStackY_250.m_UnityRuntimeReferenceData.cachedPtr;
    pUStackY_26c = pUStackY_240;
    pUStackY_268 = pUStackY_23c;
    uStackY_264 = uStackY_238;
    uStackY_260 = 0;
    rotation_00.x = UVar40.w;
    rotation_00.y = (float)extraout_s4_04;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_04;
    pUVar26 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar28,UVar40._0_12_,rotation_00,UStackY_234.klass);
    pUVar16 = pUStackY_23c;
    if (((pUVar26 != (UILabel *)0x0) && (pUVar26->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar26 != (UILabel *)0x0)) {
      pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar26,*(void **)PTR_DAT_0127d250);
      pUVar26 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar26,*(void **)PTR_DAT_0127d244);
      if (pUVar16 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar16[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStackY_254;
        puVar4 = PTR_DAT_0127cbe4;
        pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr = pUStackY_258;
        pUVar16[2].klass = pUStackY_25c;
        pUVar16[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar3._12_4_ = 0;
          auVar3._0_12_ = extraout_var_02;
          UVar40 = (UnityEngine_Quaternion)(auVar3 << 0x20);
        }
        pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStackY_258;
        if ((pLVar17 != (Lobby *)0x0) &&
           (pUVar18 = (UIFont *)Lobby::GetChannelID(pLVar17,(void *)0x0), pUVar26 != (UILabel *)0x0)
           ) {
          pUVar26->mFont = pUVar18;
          bVar1 = pAVar27->trackID;
          *(byte *)((int)&pUVar26->mGeom + 2) = bVar1;
          pvVar22 = (void *)((bVar1 + 1) % 100);
          pAVar27->trackID = (byte)pvVar22;
          iVar12 = get_poisonZoneDamage(pAVar27,pvVar22);
          pUVar26->mMaxLineWidth = iVar12;
          *(float *)&pUVar26->mEncoding = pAVar27->poisonZoneTime;
          (pUVar26->mDiffScale).y = pAVar27->trackSpeed;
          (pUVar26->mDiffRot).x = pAVar27->trackRange;
          *(void **)&pUVar26->mChanged = pvStackY_254;
          pUVar26->mGo = pUStackY_258;
          (pUVar26->mDiffPos).x = (float)pUStackY_25c;
          (pUVar26->mDiffRot).y = pAVar27->rocketFlySpeed;
          (pUVar26->mDiffPos).z = pAVar27->bombRange;
          (pUVar26->mDiffPos).y = pAVar27->hitForce;
          (pUVar26->mDiffScale).z = 8.0;
          auVar43._4_12_ = UVar40._4_12_;
          auVar43._0_4_ = pAVar27->damage;
          uVar47 = FPToFixed(auVar43._0_8_,0,0,3,0x20);
          pUVar26->mVisibleFlag = (int)uVar47;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar26,0x18,(void *)0x0);
          pUVar16 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar47 = *(undefined8 *)&pAVar27->aimTarget;
          pUVar26->mDepth = (int)(pAVar27->aimTarget).z;
          *(undefined8 *)&(pUVar26->mColor).a = uVar47;
          if (((*(byte *)(*(int *)pUVar16 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) {
            iVar12 = UserState::GetWeaponBagIndex(pUVar11,(Weapon *)pAVar27,(void *)0x0);
            *(char *)((int)&pUVar26->mGeom + 1) = (char)iVar12;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar10 != (GameApp *)0x0) &&
               (pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar19,(void *)0x0);
              if (!bVar5) {
                return;
              }
              if (pAVar27->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar28 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStackY_250,pAVar27->gunfire);
                pUVar26 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar44._4_12_ = extraout_var_03;
                auVar44._0_4_ = extraout_s0_00;
                iStackY_274 = UStackY_250.m_UnityRuntimeReferenceData.instanceID;
                pvStackY_270 = pvStackY_254;
                pUStackY_26c = pUStackY_258;
                pUStackY_268 = pUStackY_25c;
                uStackY_264 = 0;
                dir_00.x = extraout_var_03._8_4_;
                dir_00.y = (float)extraout_s4_05;
                dir_00.z = extraout_s5_05;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar26,0x19,auVar44._0_12_,dir_00,
                           UStackY_250.klass);
                if (((*(byte *)(*(int *)pUVar16 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar10 != (GameApp *)0x0) &&
                   (pNVar20 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                   pNVar20 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar20,pUVar26,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar47 >> 0x20);
  w = (Weapon *)uVar47;
  uStackY_278 = 0xa354f;
  UStackY_2a0.m_UnityRuntimeReferenceData.cachedPtr = pUVar28;
  pAStackY_290 = pAVar27;
  pUStackY_28c = unaff_r11;
  pUStackY_288 = pUVar26;
  pUStackY_284 = pUVar16;
  pppiStackY_27c = &ppiStackY_210;
  if (cRam0141c86c == '\x01') {
    pSVar21 = *(System_String **)PTR_DAT_0127d3e8;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar8;
    uVar8 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar8;
    pSVar21 = (System_String *)func_0x00e8f1d0(0x467);
    *(System_String **)PTR_DAT_0127d3e8 = pSVar21;
    cRam0141c86c = '\x01';
  }
  pUVar28 = UnityEngine.Resources::Load((void *)0x0,pSVar21,(void *)0x0);
  pUVar29 = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
  if ((pUVar28 != (UnityEngine_Object *)0x0) && (pUVar28->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar29 = (UnityEngine_GameObject *)pUVar28;
  }
  if (w->gunfire != (UnityEngine_Transform *)0x0) {
    UVar31 = UnityEngine.Transform::get_position(&UStackY_2a0,w->gunfire);
    UVar40 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_2bc.m_UnityRuntimeReferenceData.cachedPtr,UVar31,(void *)0x0);
    rotation_01.x = UVar40.w;
    rotation_01.y = (float)extraout_s4_06;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_06;
    pUVar28 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)pUVar29,UVar40._0_12_,rotation_01,
                         UStackY_2a0.klass);
    if (((pUVar28 != (UnityEngine_Object *)0x0) && (pUVar28->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar28 != (UnityEngine_Object *)0x0)) {
      pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar28,*(void **)PTR_DAT_0127d250);
      pUVar26 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar28,*(void **)PTR_DAT_0127d23c);
      iVar23 = 0;
      pUVar25 = pUVar26;
      if (pUVar16 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar25 = (UILabel *)0x41000000;
        pUVar16[1].monitor = (void *)0x41000000;
        pUVar16[1].m_UnityRuntimeReferenceData.instanceID = iVar12;
        pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2_01;
        pUVar16[2].klass = extraout_r3_02;
        pvStackY_2a4 = extraout_r3_02;
        pUVar29 = extraout_r2_01;
        iVar23 = iVar12;
      }
      if (pUVar16 != (UnityEngine_SpriteRenderer *)0x0 && pUVar26 != (UILabel *)0x0) {
        pUVar26->mChanged = (bool)(char)iVar23;
        pUVar26->mPlayMode = (bool)(char)((uint)iVar23 >> 8);
        *(short *)&pUVar26->field_0x3a = (short)((uint)iVar23 >> 0x10);
        pUVar26->mGo = pUVar29;
        (pUVar26->mDiffPos).x = (float)pvStackY_2a4;
        (pUVar26->mDiffRot).x = (float)w[1].klass;
        (pUVar26->mDiffPos).z = w->bombRange;
        (pUVar26->mDiffPos).y = w->hitForce;
        (pUVar26->mDiffScale).x = (float)pUVar25;
        puVar4 = PTR_DAT_0127cb14;
        auVar45._4_12_ = UVar40._4_12_;
        auVar45._0_4_ = w->damage;
        uVar47 = FPToFixed(auVar45._0_8_,0,0,3,0x20);
        (pUVar26->mDiffScale).y = (float)uVar47;
        pUVar26->mPanel = (UIPanel *)0x18;
        uVar47 = *(undefined8 *)&w->aimTarget;
        pUVar26->mDepth = (int)(w->aimTarget).z;
        *(undefined8 *)&(pUVar26->mColor).a = uVar47;
        iVar12 = *(int *)puVar4;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) {
          iVar12 = UserState::GetWeaponBagIndex(pUVar11,w,(void *)0x0);
          *(char *)((int)&(pUVar26->mDiffScale).z + 1) = (char)iVar12;
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
            bVar5 = GameMode::IsMultiPlayer(pGVar19,(void *)0x0);
            if (!bVar5) {
              return;
            }
            if (w->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStackY_2bc,w->gunfire);
              __this_02 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar46._4_12_ = extraout_var_04;
              auVar46._0_4_ = extraout_s0_01;
              dir_01.x = extraout_var_04._8_4_;
              dir_01.y = (float)extraout_s4_07;
              dir_01.z = extraout_s5_07;
              PlayerFireRocketRequest::_ctor(__this_02,0x18,auVar46._0_12_,dir_01,UStackY_2bc.klass)
              ;
              iVar12 = *(int *)puVar4;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar10 != (GameApp *)0x0) &&
                 (pNVar20 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                 pNVar20 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar20,__this_02,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  *(int *)((int)uVar47 + 0x34) = (int)((ulonglong)uVar47 >> 0x20);
  return;
}



// float AdvancedGrenadeLauncher__GetDamageAfterBoothByArmor (AdvancedGrenadeLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x9e934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedGrenadeLauncher::GetDamageAfterBoothByArmor
                (AdvancedGrenadeLauncher *__this,PlayerSkill *skill,void *method)

{
  byte bVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  bool bVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  AdvancedGrenadeLauncher *pAVar6;
  undefined4 uVar7;
  float extraout_r0_01;
  AdvancedGrenadeLauncher *pAVar8;
  UnityEngine_Transform *method_00;
  GameApp *pGVar9;
  UserState *pUVar10;
  int iVar11;
  void *method_01;
  UnityEngine_Animation *pUVar12;
  UnityEngine_AnimationState *pUVar13;
  UnityEngine_Object *pUVar14;
  UnityEngine_SpriteRenderer *pUVar15;
  Lobby *pLVar16;
  UIFont *pUVar17;
  GameMode *pGVar18;
  NetworkManager *pNVar19;
  Weapon *w;
  PlayerFireRocketRequest *__this_02;
  System_String *name;
  System_String *pSVar20;
  void *pvVar21;
  undefined4 extraout_r1;
  int iVar22;
  UnityEngine_GameObject *extraout_r2;
  UnityEngine_GameObject *extraout_r2_00;
  UnityEngine_GameObject *extraout_r2_01;
  void *method_02;
  uint extraout_r3;
  UnityEngine_SpriteRenderer *extraout_r3_00;
  UnityEngine_SpriteRenderer *extraout_r3_01;
  void *extraout_r3_02;
  int *piVar23;
  UILabel *pUVar24;
  UILabel *pUVar25;
  AdvancedGrenadeLauncher *pAVar26;
  UnityEngine_Object *pUVar27;
  float unaff_r10;
  UnityEngine_GameObject *pUVar28;
  UnityEngine_GameObject *unaff_r11;
  float fVar29;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 UVar30;
  undefined8 extraout_d1;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar34 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  UnityEngine_Quaternion UVar39;
  undefined1 extraout_var_00 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 extraout_var_10 [12];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined8 uVar52;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 dir_01;
  UnityEngine_Transform UStackY_2a8;
  void *pvStackY_290;
  UnityEngine_Transform UStackY_28c;
  AdvancedGrenadeLauncher *pAStackY_27c;
  UnityEngine_GameObject *pUStackY_278;
  UILabel *pUStackY_274;
  UnityEngine_SpriteRenderer *pUStackY_270;
  int ***pppiStackY_268;
  undefined4 uStackY_264;
  int iStackY_260;
  void *pvStackY_25c;
  UnityEngine_GameObject *pUStackY_258;
  UnityEngine_SpriteRenderer *pUStackY_254;
  undefined4 uStackY_250;
  undefined4 uStackY_24c;
  UnityEngine_SpriteRenderer *pUStackY_248;
  UnityEngine_GameObject *pUStackY_244;
  void *pvStackY_240;
  UnityEngine_Transform UStackY_23c;
  UnityEngine_GameObject *pUStackY_22c;
  UnityEngine_SpriteRenderer *pUStackY_228;
  undefined4 uStackY_224;
  UnityEngine_Transform UStackY_220;
  AdvancedGrenadeLauncher *pAStackY_210;
  UnityEngine_GameObject *pUStackY_20c;
  UILabel *pUStackY_208;
  UnityEngine_SpriteRenderer *pUStackY_204;
  int **ppiStackY_1fc;
  undefined4 uStackY_1f8;
  int iStackY_1f4;
  void *pvStackY_1f0;
  UnityEngine_GameObject *pUStackY_1ec;
  UnityEngine_SpriteRenderer *pUStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  UnityEngine_SpriteRenderer *pUStackY_1dc;
  UnityEngine_GameObject *pUStackY_1d8;
  void *pvStackY_1d4;
  UnityEngine_Transform UStackY_1d0;
  UnityEngine_GameObject *pUStackY_1c0;
  UnityEngine_SpriteRenderer *pUStackY_1bc;
  undefined4 uStackY_1b8;
  UnityEngine_Transform UStackY_1b4;
  float fStackY_1a4;
  UnityEngine_GameObject *pUStackY_1a0;
  System_String *pSStackY_19c;
  int iStackY_198;
  int iStackY_194;
  int *piStackY_190;
  undefined4 uStackY_18c;
  int *piStackY_188;
  AdvancedGrenadeLauncher *pAStackY_184;
  int iStackY_180;
  int aiStackY_17c [2];
  AdvancedGrenadeLauncher *pAVar53;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar54;
  int *piStack_150;
  undefined4 uStack_14c;
  AdvancedGrenadeLauncher *pAStack_148;
  undefined8 uStack_144;
  float fStack_13c;
  undefined1 auStack_138 [20];
  float fStack_124;
  UnityEngine_Transform UStack_120;
  undefined8 uStack_110;
  undefined1 auStack_108 [12];
  UnityEngine_Transform UStack_fc;
  undefined4 uStack_ec;
  void *pvStack_e8;
  UnityEngine_Vector3 UStack_e4;
  undefined1 auStack_d8 [20];
  int *piStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  void *pvStack_b0;
  undefined1 auStack_ac [8];
  undefined1 auStack_a4 [20];
  float fStack_90;
  UnityEngine_Vector3 UStack_8c;
  UnityEngine_RaycastHit UStack_80;
  float fStack_54;
  float fStack_50;
  void *pvStack_4c;
  AdvancedGrenadeLauncher *pAStack_48;
  UnityEngine_GameObject *pUStack_44;
  float fStack_40;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x10,(void *)0x0);
    uVar52 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar52 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar52,2,0x20);
    return (float)uVar52;
  }
  pAVar6 = (AdvancedGrenadeLauncher *)func_0x00e899f0();
  if (cRam0141c868 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar7;
    uVar7 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar7;
    cRam0141c868 = '\x01';
  }
  UStack_80.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_80.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_80.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_54 = 0.0;
  UStack_80.m_Normal.y = 0.0;
  fStack_40 = 0.0;
  UStack_8c.x = 0.0;
  UStack_8c.y = 0.0;
  auStack_a4._12_4_ = 0.0;
  auStack_a4._16_4_ = 0.0;
  pUStack_44 = (UnityEngine_GameObject *)0x0;
  UStack_8c.z = 0.0;
  fStack_90 = 0.0;
  UStack_80.m_Point.x = 0.0;
  UStack_80.m_Normal.z = UStack_80.m_Point.y;
  UStack_80.m_FaceID = (int)UStack_80.m_Point.z;
  UStack_80.m_Distance = UStack_80.m_Normal.x;
  UStack_80.m_UV.x = UStack_80.m_Point.y;
  UStack_80.m_UV.y = UStack_80.m_Point.z;
  UStack_80.m_Collider = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  fStack_50 = UStack_80.m_Point.y;
  pvStack_4c = (void *)UStack_80.m_Point.z;
  pAStack_48 = (AdvancedGrenadeLauncher *)UStack_80.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pAVar6->lastAttackTime = extraout_r0_01;
  Weapon::SetLastAttackTimeShared((Weapon *)pAVar6,(void *)0x0);
  pAVar8 = (AdvancedGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  piVar23 = (int *)0x0;
  pAVar26 = pAVar6;
  if ((pAVar6->player != (Player *)0x0) &&
     (method_00 = Player::GetTransform(pAVar6->player,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,method_00);
    if (pAVar8 != (AdvancedGrenadeLauncher *)0x0) {
      AudioManager::PlaySoundAt
                ((AudioManager *)pAVar8,*(System_String **)PTR_DAT_0127d424,UVar30,
                 (void *)auStack_a4._0_4_);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      piVar23 = (int *)auStack_a4._8_4_;
      if ((pGVar9 != (GameApp *)0x0) &&
         (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
        piVar23 = (int *)0x0;
        UserState::UseEnegy(pUVar10,pAVar6->enegyConsume,(void *)0x0);
        PlayGunAnimation(pAVar6,*(System_String **)PTR_DAT_0127d528,8,method_02);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_54 = 0.0;
        }
        else {
          func_0x00e0c254(&fStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (pAVar6->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pAVar8 = (AdvancedGrenadeLauncher *)pAVar6->cameraComponent;
          piVar23 = (int *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_ac,pAVar6->gameCamera);
          iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          if (pAVar6->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            auVar31._0_8_ =
                 ThirdPersonStandardCameraScript::get_ReticlePosition
                           ((ThirdPersonStandardCameraScript *)auStack_b4,pAVar6->gameCamera);
            auVar31._8_8_ = extraout_d1;
            auVar32._4_12_ = auVar31._4_12_;
            auVar32._0_4_ = pvStack_b0;
            uVar52 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
            uStack_bc = 0;
            pvStack_c0 = (void *)0x0;
            auVar33._0_8_ = FloatVectorSub(uVar52,auVar32._0_8_,2,0x20);
            auVar33._8_8_ = extraout_d1;
            uStack_b8 = 0;
            UnityEngine.Vector3::_ctor
                      (auVar33._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_c0);
            if (pAVar8 != (AdvancedGrenadeLauncher *)0x0) {
              unaff_r11 = (UnityEngine_GameObject *)0x0;
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_d8 + 0xc),auVar33._0_12_,pAVar8);
              if (pAVar6->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar30 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_d8,pAVar6->cameraTransform);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_e4,UVar30,b,(void *)0x0);
                UStack_8c.z = UStack_e4.z;
                UStack_8c.x = UStack_e4.x;
                UStack_8c.y = UStack_e4.y;
                UnityEngine.Vector3::get_normalized
                          (UVar30,&UStack_fc.m_UnityRuntimeReferenceData.cachedPtr);
                piVar23 = piStack_c4;
                pAVar8 = (AdvancedGrenadeLauncher *)auStack_d8._12_4_;
                if (pAVar6->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar30 = UnityEngine.Transform::get_position(&UStack_fc,pAVar6->cameraTransform);
                  UVar30 = UnityEngine.Vector3::op_Multiply(auStack_108,UVar30,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  auVar34._0_12_ =
                       UnityEngine.Vector3::op_Addition
                                 (&UStack_120.m_UnityRuntimeReferenceData.cachedPtr,UVar30,b_00,
                                  (void *)0x0);
                  __this_00.m_Direction.z = (float)uStack_ec;
                  __this_00.m_Direction.y = (float)UStack_fc.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.y = (float)UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.x = (float)&fStack_54;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_110;
                  __this_00.m_Direction.x = (float)uStack_110._4_4_;
                  UVar30.y = (float)b_00.y;
                  UVar30.x = (float)extraout_s3_01;
                  UVar30.z = b_00.z;
                  auVar34._12_4_ = extraout_s3_01;
                  UnityEngine.Ray::_ctor(__this_00,auVar34._0_12_,UVar30,pvStack_e8);
                  unaff_r10 = fStack_40;
                  unaff_r11 = pUStack_44;
                  pAVar26 = pAStack_48;
                  puVar4 = PTR_DAT_0127cc1c;
                  iVar11 = *(int *)PTR_DAT_0127cc1c;
                  ray.m_Origin.y = fStack_50;
                  ray.m_Origin.x = fStack_54;
                  pvVar21 = pvStack_4c;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    auVar34._0_4_ = func_0x00e97f1c();
                    auVar34._4_12_ = extraout_var;
                    iVar11 = *(int *)puVar4;
                  }
                  iVar11 = *(int *)(iVar11 + 0x50);
                  uVar7 = 0x447a0000;
                  hitInfo = &UStack_80;
                  piVar23 = (int *)(1 << (*(uint *)(iVar11 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar11 + 4) & 0x1f));
                  uVar54 = 0;
                  method_01 = (void *)(1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar11 + 8) & 0x1f) |
                                       (uint)piVar23 | 1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar11 + 0x40) & 0x1f));
                  ray.m_Direction.y = (float)unaff_r11;
                  ray.m_Direction.x = (float)pAVar26;
                  ray.m_Direction.z = unaff_r10;
                  ray.m_Origin.z = (float)pvVar21;
                  pAVar53 = pAVar26;
                  pUVar28 = unaff_r11;
                  fVar29 = unaff_r10;
                  bVar5 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,hitInfo,auVar34._0_4_,0x447a0000,method_01);
                  pAVar8 = pAVar6;
                  if (bVar5) {
                    __this_01.m_Normal.z = (float)pUVar28;
                    __this_01.m_Normal.y = (float)pAVar53;
                    __this_01.m_FaceID = (int)fVar29;
                    __this_01.m_Distance = (float)hitInfo;
                    __this_01.m_UV.x = (float)uVar7;
                    __this_01.m_UV.y = (float)method_01;
                    __this_01.m_Collider = (UnityEngine_Collider *)uVar54;
                    __this_01.m_Point.y = (float)&UStack_80;
                    __this_01.m_Point.x = (float)&UStack_120;
                    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                    UnityEngine.RaycastHit::get_point(__this_01,pvVar21);
                  }
                  else {
                    if (pAVar6->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000a2e06;
                    UnityEngine.Transform::TransformPoint
                              ((UnityEngine_Transform *)(auStack_138 + 0xc),auVar34._0_4_,
                               auVar34._4_4_,auVar34._8_4_,pAVar6->cameraTransform);
                    UStack_120.m_UnityRuntimeReferenceData.instanceID = (int)fStack_124;
                    UStack_120._0_8_ = auStack_138._12_8_;
                  }
                  (pAVar6->aimTarget).z = (float)UStack_120.m_UnityRuntimeReferenceData.instanceID;
                  (pAVar6->aimTarget).x = (float)UStack_120.klass;
                  (pAVar6->aimTarget).y = (float)UStack_120.monitor;
                  if (pAVar6->gunfire != (UnityEngine_Transform *)0x0) {
                    unaff_r10 = (pAVar6->aimTarget).x;
                    piVar23 = (int *)(pAVar6->aimTarget).z;
                    UVar30 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_138,pAVar6->gunfire);
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_02;
                    b_01.z = extraout_s5_01;
                    UVar30 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_144,UVar30,b_01,(void *)0x0);
                    fStack_90 = fStack_13c;
                    auStack_a4._12_4_ = (float)uStack_144;
                    auStack_a4._16_4_ = uStack_144._4_4_;
                    auVar35._0_12_ = UnityEngine.Vector3::get_normalized(UVar30,&piStack_150);
                    auVar35._12_4_ = extraout_s3_03;
                    auVar36._4_12_ = auVar35._4_12_;
                    auVar36._0_4_ = 0x3e4ccccd;
                    auVar37._0_8_ = auVar36._0_8_;
                    auVar37._8_4_ = uStack_14c;
                    auVar37._12_4_ = extraout_s3_03;
                    pAVar26 = (AdvancedGrenadeLauncher *)0x0;
                    if (pAVar6->poisonZoneTimer != (Timer *)0x0) {
                      auVar38._8_8_ = auVar37._8_8_;
                      auVar38._0_8_ = FloatVectorAdd(auVar38._8_8_,auVar37._0_8_,2);
                      bVar5 = Timer::Ready(pAVar6->poisonZoneTimer,(void *)0x0);
                      if (!bVar5) {
                        iVar11 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                        if (iVar11 < 0x1e) {
                          CreateTrackingGrenade(pAVar6,auVar38._0_12_,piStack_150);
                          fVar29 = auVar38._0_4_;
                        }
                        else {
                          CreateNormalGrenade(pAVar6,auVar38._0_12_,piStack_150);
                          fVar29 = auVar38._0_4_;
                        }
                        return fVar29;
                      }
                      piVar23 = piStack_150;
                      pAVar26 = pAStack_148;
                      if (pAVar6->poisonZoneTimer != (Timer *)0x0) {
                        Timer::Do(pAVar6->poisonZoneTimer,(void *)0x0);
                        CreateTrackingPoisonGrenade(pAVar6,auVar38._0_12_,piStack_150);
                        return auVar38._0_4_;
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
LAB_000a2e06:
  fVar29 = (float)func_0x00e899f0();
  iVar11 = *piVar23;
  iVar22 = piVar23[1];
  aiStackY_17c[0] = piVar23[4];
  piStackY_188 = piVar23 + 5;
  iStackY_180 = piVar23[3] + -0x4c;
  aiStackY_17c[1] = 0xa2e0b;
  pAStackY_184 = pAVar8;
  if ((*(UnityEngine_GameObject **)(iVar11 + 0x28) != (UnityEngine_GameObject *)0x0) &&
     (pUVar12 = UnityEngine.GameObject::get_animation
                          (*(UnityEngine_GameObject **)(iVar11 + 0x28),(void *)0x0),
     pUVar12 != (UnityEngine_Animation *)0x0)) {
    bVar5 = UnityEngine.Animation::IsPlaying(pUVar12,name,(void *)0x0);
    if (bVar5) {
      return fVar29;
    }
    if (((*(UnityEngine_GameObject **)(iVar11 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar12 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar11 + 0x28),(void *)0x0),
        pUVar12 != (UnityEngine_Animation *)0x0)) &&
       (pUVar13 = UnityEngine.Animation::get_Item(pUVar12,name,(void *)0x0),
       pUVar13 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar13,iVar22,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar11 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar12 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar11 + 0x28),(void *)0x0),
          pUVar12 != (UnityEngine_Animation *)0x0)) &&
         (pUVar13 = UnityEngine.Animation::get_Item(pUVar12,name,(void *)0x0),
         pUVar13 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar13,fVar29,(void *)0x3f800000);
        if ((*(UnityEngine_GameObject **)(iVar11 + 0x28) != (UnityEngine_GameObject *)0x0) &&
           (pUVar12 = UnityEngine.GameObject::get_animation
                                (*(UnityEngine_GameObject **)(iVar11 + 0x28),(void *)0x0),
           pUVar12 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          fVar29 = (float)(*pcRam01423df4)(pUVar12,name,0);
          return fVar29;
        }
      }
    }
  }
  uVar52 = func_0x00e899f0();
  pvStackY_1d4 = (void *)((ulonglong)uVar52 >> 0x20);
  pAVar6 = (AdvancedGrenadeLauncher *)uVar52;
  uStackY_18c = 0xa2e95;
  pUVar24 = (UILabel *)0x141c874;
  UStackY_1b4.m_UnityRuntimeReferenceData.cachedPtr = pAVar26;
  fStackY_1a4 = unaff_r10;
  pUStackY_1a0 = unaff_r11;
  pSStackY_19c = name;
  iStackY_198 = iVar11;
  iStackY_194 = iVar22;
  piStackY_190 = aiStackY_17c;
  if (cRam0141c874 == '\x01') {
    pSVar20 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar7;
    uVar7 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar7;
    pSVar20 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar20;
    cRam0141c874 = '\x01';
  }
  pUStackY_1d8 = extraout_r2;
  pUVar14 = UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
  pUVar27 = (UnityEngine_Object *)0x0;
  if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar27 = pUVar14;
  }
  pUVar15 = extraout_r3_00;
  if (pAVar6->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar30 = UnityEngine.Transform::get_position(&UStackY_1b4,pAVar6->gunfire);
    pvStackY_1f0 = (void *)0x0;
    pUStackY_1dc = extraout_r3_00;
    UVar39 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_1d0.m_UnityRuntimeReferenceData.cachedPtr,UVar30,(void *)0x0);
    iStackY_1f4 = UStackY_1b4.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_1f0 = UStackY_1d0.m_UnityRuntimeReferenceData.cachedPtr;
    pUStackY_1ec = pUStackY_1c0;
    pUStackY_1e8 = pUStackY_1bc;
    uStackY_1e4 = uStackY_1b8;
    uStackY_1e0 = 0;
    rotation.x = UVar39.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    pUVar24 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar27,UVar39._0_12_,rotation,UStackY_1b4.klass);
    pUVar15 = pUStackY_1bc;
    if (((pUVar24 != (UILabel *)0x0) && (pUVar24->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar24 != (UILabel *)0x0)) {
      pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar24,*(void **)PTR_DAT_0127d250);
      pUVar24 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar24,*(void **)PTR_DAT_0127d244);
      if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar15[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStackY_1d4;
        puVar4 = PTR_DAT_0127cbe4;
        pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr = pUStackY_1d8;
        pUVar15[2].klass = pUStackY_1dc;
        pUVar15[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var_00;
          UVar39 = (UnityEngine_Quaternion)(auVar2 << 0x20);
        }
        pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStackY_1d8;
        if ((pLVar16 != (Lobby *)0x0) &&
           (pUVar17 = (UIFont *)Lobby::GetChannelID(pLVar16,(void *)0x0), pUVar24 != (UILabel *)0x0)
           ) {
          pUVar24->mFont = pUVar17;
          bVar1 = pAVar6->trackID;
          *(byte *)((int)&pUVar24->mGeom + 2) = bVar1;
          pvVar21 = (void *)((bVar1 + 1) % 100);
          pAVar6->trackID = (byte)pvVar21;
          *(undefined1 *)&pUVar24->mText = 1;
          iVar11 = get_poisonZoneDamage(pAVar6,pvVar21);
          pUVar24->mMaxLineWidth = iVar11;
          *(float *)&pUVar24->mEncoding = pAVar6->poisonZoneTime;
          (pUVar24->mDiffScale).y = pAVar6->trackSpeed;
          (pUVar24->mDiffRot).x = pAVar6->trackRange;
          *(void **)&pUVar24->mChanged = pvStackY_1d4;
          pUVar24->mGo = pUStackY_1d8;
          (pUVar24->mDiffPos).x = (float)pUStackY_1dc;
          (pUVar24->mDiffRot).y = pAVar6->rocketFlySpeed;
          (pUVar24->mDiffPos).z = pAVar6->bombRange;
          (pUVar24->mDiffPos).y = pAVar6->hitForce;
          (pUVar24->mDiffScale).z = 8.0;
          auVar40._4_12_ = UVar39._4_12_;
          auVar40._0_4_ = pAVar6->damage;
          auVar41._8_8_ = UVar39._8_8_;
          auVar41._0_8_ = FPToFixed(auVar40._0_8_,0,0,3,0x20);
          pUVar24->mVisibleFlag = (int)auVar41._0_8_;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar24,0x18,(void *)0x0);
          pUVar15 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar52 = *(undefined8 *)&pAVar6->aimTarget;
          pUVar24->mDepth = (int)(pAVar6->aimTarget).z;
          *(undefined8 *)&(pUVar24->mColor).a = uVar52;
          if (((*(byte *)(*(int *)pUVar15 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar15 + 0x60) == 0)) {
            auVar41._0_4_ = func_0x00e97f1c();
            auVar41._4_12_ = extraout_var_01;
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
            iVar11 = UserState::GetWeaponBagIndex(pUVar10,(Weapon *)pAVar6,(void *)0x0);
            *(char *)((int)&pUVar24->mGeom + 1) = (char)iVar11;
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pGVar18 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
              if (!bVar5) {
                return auVar41._0_4_;
              }
              if (pAVar6->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar27 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStackY_1d0,pAVar6->gunfire);
                pUVar24 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar42._4_12_ = extraout_var_02;
                auVar42._0_4_ = extraout_s0;
                iStackY_1f4 = UStackY_1d0.m_UnityRuntimeReferenceData.instanceID;
                pvStackY_1f0 = pvStackY_1d4;
                pUStackY_1ec = pUStackY_1d8;
                pUStackY_1e8 = pUStackY_1dc;
                uStackY_1e4 = 0;
                dir.x = extraout_var_02._8_4_;
                dir.y = (float)extraout_s4_03;
                dir.z = extraout_s5_03;
                auVar43._0_12_ = auVar42._0_12_;
                auVar43._12_4_ = dir.x;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar24,0x19,auVar43._0_12_,dir,
                           UStackY_1d0.klass);
                if (((*(byte *)(*(int *)pUVar15 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar15 + 0x60) == 0)) {
                  auVar43._0_4_ = func_0x00e97f1c();
                  auVar43._4_12_ = extraout_var_03;
                }
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar9 != (GameApp *)0x0) &&
                   (pNVar19 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                   pNVar19 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar19,pUVar24,(void *)0x0);
                  return auVar43._0_4_;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar52 = func_0x00e899f0();
  pvStackY_240 = (void *)((ulonglong)uVar52 >> 0x20);
  pAVar26 = (AdvancedGrenadeLauncher *)uVar52;
  uStackY_1f8 = 0xa31f5;
  pUVar25 = (UILabel *)0x141c870;
  UStackY_220.m_UnityRuntimeReferenceData.cachedPtr = pUVar27;
  pAStackY_210 = pAVar6;
  pUStackY_20c = unaff_r11;
  pUStackY_208 = pUVar24;
  pUStackY_204 = pUVar15;
  ppiStackY_1fc = &piStackY_190;
  if (cRam0141c870 == '\x01') {
    pSVar20 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar7;
    uVar7 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar7;
    pSVar20 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar20;
    cRam0141c870 = '\x01';
  }
  pUStackY_244 = extraout_r2_00;
  pUVar14 = UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
  pUVar27 = (UnityEngine_Object *)0x0;
  if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar27 = pUVar14;
  }
  pUVar15 = extraout_r3_01;
  if (pAVar26->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar30 = UnityEngine.Transform::get_position(&UStackY_220,pAVar26->gunfire);
    pvStackY_25c = (void *)0x0;
    pUStackY_248 = extraout_r3_01;
    UVar39 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_23c.m_UnityRuntimeReferenceData.cachedPtr,UVar30,(void *)0x0);
    iStackY_260 = UStackY_220.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_25c = UStackY_23c.m_UnityRuntimeReferenceData.cachedPtr;
    pUStackY_258 = pUStackY_22c;
    pUStackY_254 = pUStackY_228;
    uStackY_250 = uStackY_224;
    uStackY_24c = 0;
    rotation_00.x = UVar39.w;
    rotation_00.y = (float)extraout_s4_04;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_04;
    pUVar25 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar27,UVar39._0_12_,rotation_00,UStackY_220.klass);
    pUVar15 = pUStackY_228;
    if (((pUVar25 != (UILabel *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar25 != (UILabel *)0x0)) {
      pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d250);
      pUVar25 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d244);
      if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar15[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStackY_240;
        puVar4 = PTR_DAT_0127cbe4;
        pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr = pUStackY_244;
        pUVar15[2].klass = pUStackY_248;
        pUVar15[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar3._12_4_ = 0;
          auVar3._0_12_ = extraout_var_04;
          UVar39 = (UnityEngine_Quaternion)(auVar3 << 0x20);
        }
        pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStackY_244;
        if ((pLVar16 != (Lobby *)0x0) &&
           (pUVar17 = (UIFont *)Lobby::GetChannelID(pLVar16,(void *)0x0), pUVar25 != (UILabel *)0x0)
           ) {
          pUVar25->mFont = pUVar17;
          bVar1 = pAVar26->trackID;
          *(byte *)((int)&pUVar25->mGeom + 2) = bVar1;
          pvVar21 = (void *)((bVar1 + 1) % 100);
          pAVar26->trackID = (byte)pvVar21;
          iVar11 = get_poisonZoneDamage(pAVar26,pvVar21);
          pUVar25->mMaxLineWidth = iVar11;
          *(float *)&pUVar25->mEncoding = pAVar26->poisonZoneTime;
          (pUVar25->mDiffScale).y = pAVar26->trackSpeed;
          (pUVar25->mDiffRot).x = pAVar26->trackRange;
          *(void **)&pUVar25->mChanged = pvStackY_240;
          pUVar25->mGo = pUStackY_244;
          (pUVar25->mDiffPos).x = (float)pUStackY_248;
          (pUVar25->mDiffRot).y = pAVar26->rocketFlySpeed;
          (pUVar25->mDiffPos).z = pAVar26->bombRange;
          (pUVar25->mDiffPos).y = pAVar26->hitForce;
          (pUVar25->mDiffScale).z = 8.0;
          auVar44._4_12_ = UVar39._4_12_;
          auVar44._0_4_ = pAVar26->damage;
          auVar45._8_8_ = UVar39._8_8_;
          auVar45._0_8_ = FPToFixed(auVar44._0_8_,0,0,3,0x20);
          pUVar25->mVisibleFlag = (int)auVar45._0_8_;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar25,0x18,(void *)0x0);
          pUVar15 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar52 = *(undefined8 *)&pAVar26->aimTarget;
          pUVar25->mDepth = (int)(pAVar26->aimTarget).z;
          *(undefined8 *)&(pUVar25->mColor).a = uVar52;
          if (((*(byte *)(*(int *)pUVar15 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar15 + 0x60) == 0)) {
            auVar45._0_4_ = func_0x00e97f1c();
            auVar45._4_12_ = extraout_var_05;
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
            iVar11 = UserState::GetWeaponBagIndex(pUVar10,(Weapon *)pAVar26,(void *)0x0);
            *(char *)((int)&pUVar25->mGeom + 1) = (char)iVar11;
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pGVar18 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
              if (!bVar5) {
                return auVar45._0_4_;
              }
              if (pAVar26->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar27 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStackY_23c,pAVar26->gunfire);
                pUVar25 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar46._4_12_ = extraout_var_06;
                auVar46._0_4_ = extraout_s0_00;
                iStackY_260 = UStackY_23c.m_UnityRuntimeReferenceData.instanceID;
                pvStackY_25c = pvStackY_240;
                pUStackY_258 = pUStackY_244;
                pUStackY_254 = pUStackY_248;
                uStackY_250 = 0;
                dir_00.x = extraout_var_06._8_4_;
                dir_00.y = (float)extraout_s4_05;
                dir_00.z = extraout_s5_05;
                auVar47._0_12_ = auVar46._0_12_;
                auVar47._12_4_ = dir_00.x;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar25,0x19,auVar47._0_12_,dir_00,
                           UStackY_23c.klass);
                if (((*(byte *)(*(int *)pUVar15 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar15 + 0x60) == 0)) {
                  auVar47._0_4_ = func_0x00e97f1c();
                  auVar47._4_12_ = extraout_var_07;
                }
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar9 != (GameApp *)0x0) &&
                   (pNVar19 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                   pNVar19 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar19,pUVar25,(void *)0x0);
                  return auVar47._0_4_;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar52 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar52 >> 0x20);
  w = (Weapon *)uVar52;
  uStackY_264 = 0xa354f;
  UStackY_28c.m_UnityRuntimeReferenceData.cachedPtr = pUVar27;
  pAStackY_27c = pAVar26;
  pUStackY_278 = unaff_r11;
  pUStackY_274 = pUVar25;
  pUStackY_270 = pUVar15;
  pppiStackY_268 = &ppiStackY_1fc;
  if (cRam0141c86c == '\x01') {
    pSVar20 = *(System_String **)PTR_DAT_0127d3e8;
  }
  else {
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar7;
    pSVar20 = (System_String *)func_0x00e8f1d0(0x467);
    *(System_String **)PTR_DAT_0127d3e8 = pSVar20;
    cRam0141c86c = '\x01';
  }
  pUVar27 = UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
  pUVar28 = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
  if ((pUVar27 != (UnityEngine_Object *)0x0) && (pUVar27->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar28 = (UnityEngine_GameObject *)pUVar27;
  }
  if (w->gunfire != (UnityEngine_Transform *)0x0) {
    UVar30 = UnityEngine.Transform::get_position(&UStackY_28c,w->gunfire);
    UVar39 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_2a8.m_UnityRuntimeReferenceData.cachedPtr,UVar30,(void *)0x0);
    rotation_01.x = UVar39.w;
    rotation_01.y = (float)extraout_s4_06;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_06;
    pUVar27 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)pUVar28,UVar39._0_12_,rotation_01,
                         UStackY_28c.klass);
    if (((pUVar27 != (UnityEngine_Object *)0x0) && (pUVar27->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar27 != (UnityEngine_Object *)0x0)) {
      pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar27,*(void **)PTR_DAT_0127d250);
      pUVar25 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar27,*(void **)PTR_DAT_0127d23c);
      iVar22 = 0;
      pUVar24 = pUVar25;
      if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar24 = (UILabel *)0x41000000;
        pUVar15[1].monitor = (void *)0x41000000;
        pUVar15[1].m_UnityRuntimeReferenceData.instanceID = iVar11;
        pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2_01;
        pUVar15[2].klass = extraout_r3_02;
        pvStackY_290 = extraout_r3_02;
        pUVar28 = extraout_r2_01;
        iVar22 = iVar11;
      }
      if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0 && pUVar25 != (UILabel *)0x0) {
        pUVar25->mChanged = (bool)(char)iVar22;
        pUVar25->mPlayMode = (bool)(char)((uint)iVar22 >> 8);
        *(short *)&pUVar25->field_0x3a = (short)((uint)iVar22 >> 0x10);
        pUVar25->mGo = pUVar28;
        (pUVar25->mDiffPos).x = (float)pvStackY_290;
        (pUVar25->mDiffRot).x = (float)w[1].klass;
        (pUVar25->mDiffPos).z = w->bombRange;
        (pUVar25->mDiffPos).y = w->hitForce;
        (pUVar25->mDiffScale).x = (float)pUVar24;
        puVar4 = PTR_DAT_0127cb14;
        auVar48._4_12_ = UVar39._4_12_;
        auVar48._0_4_ = w->damage;
        auVar49._8_8_ = UVar39._8_8_;
        auVar49._0_8_ = FPToFixed(auVar48._0_8_,0,0,3,0x20);
        (pUVar25->mDiffScale).y = (float)auVar49._0_8_;
        pUVar25->mPanel = (UIPanel *)0x18;
        uVar52 = *(undefined8 *)&w->aimTarget;
        pUVar25->mDepth = (int)(w->aimTarget).z;
        *(undefined8 *)&(pUVar25->mColor).a = uVar52;
        iVar11 = *(int *)puVar4;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          auVar49._0_4_ = func_0x00e97f1c();
          auVar49._4_12_ = extraout_var_08;
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
          iVar11 = UserState::GetWeaponBagIndex(pUVar10,w,(void *)0x0);
          *(char *)((int)&(pUVar25->mDiffScale).z + 1) = (char)iVar11;
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pGVar18 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
            bVar5 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
            if (!bVar5) {
              return auVar49._0_4_;
            }
            if (w->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStackY_2a8,w->gunfire);
              __this_02 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar50._4_12_ = extraout_var_09;
              auVar50._0_4_ = extraout_s0_01;
              dir_01.x = extraout_var_09._8_4_;
              dir_01.y = (float)extraout_s4_07;
              dir_01.z = extraout_s5_07;
              auVar51._0_12_ = auVar50._0_12_;
              auVar51._12_4_ = dir_01.x;
              PlayerFireRocketRequest::_ctor(__this_02,0x18,auVar51._0_12_,dir_01,UStackY_2a8.klass)
              ;
              iVar11 = *(int *)puVar4;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                auVar51._0_4_ = func_0x00e97f1c();
                auVar51._4_12_ = extraout_var_10;
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pNVar19 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                 pNVar19 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar19,__this_02,(void *)0x0);
                return auVar51._0_4_;
              }
            }
          }
        }
      }
    }
  }
  iVar11 = func_0x00e899f0();
  *(undefined4 *)(iVar11 + 0x34) = extraout_r1;
  return extraout_s0_02;
}



// void AdvancedGrenadeLauncher__Attack (AdvancedGrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x9e974

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::Attack(AdvancedGrenadeLauncher *__this,float deltaTime,void *method)

{
  byte bVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  float extraout_r0;
  AdvancedGrenadeLauncher *pAVar7;
  UnityEngine_Transform *method_00;
  GameApp *pGVar8;
  UserState *pUVar9;
  int iVar10;
  void *method_01;
  UnityEngine_Animation *pUVar11;
  UnityEngine_AnimationState *pUVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  Lobby *pLVar15;
  UIFont *pUVar16;
  GameMode *pGVar17;
  NetworkManager *pNVar18;
  Weapon *w;
  PlayerFireRocketRequest *__this_02;
  System_String *name;
  System_String *pSVar19;
  void *pvVar20;
  int iVar21;
  UnityEngine_GameObject *extraout_r2;
  UnityEngine_GameObject *extraout_r2_00;
  UnityEngine_GameObject *extraout_r2_01;
  void *method_02;
  uint extraout_r3;
  UnityEngine_SpriteRenderer *extraout_r3_00;
  UnityEngine_SpriteRenderer *extraout_r3_01;
  void *extraout_r3_02;
  int *unaff_r4;
  UILabel *pUVar22;
  UILabel *pUVar23;
  AdvancedGrenadeLauncher *pAVar24;
  UnityEngine_Object *pUVar25;
  float unaff_r10;
  UnityEngine_GameObject *pUVar26;
  UnityEngine_GameObject *unaff_r11;
  float fVar27;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar28;
  undefined8 extraout_d1;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar32 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  UnityEngine_Quaternion UVar37;
  undefined1 extraout_var_00 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar43 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined8 uVar44;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 dir_01;
  UnityEngine_Transform UStackY_294;
  void *pvStackY_27c;
  UnityEngine_Transform UStackY_278;
  AdvancedGrenadeLauncher *pAStackY_268;
  UnityEngine_GameObject *pUStackY_264;
  UILabel *pUStackY_260;
  UnityEngine_SpriteRenderer *pUStackY_25c;
  int ***pppiStackY_254;
  undefined4 uStackY_250;
  int iStackY_24c;
  void *pvStackY_248;
  UnityEngine_GameObject *pUStackY_244;
  UnityEngine_SpriteRenderer *pUStackY_240;
  undefined4 uStackY_23c;
  undefined4 uStackY_238;
  UnityEngine_SpriteRenderer *pUStackY_234;
  UnityEngine_GameObject *pUStackY_230;
  void *pvStackY_22c;
  UnityEngine_Transform UStackY_228;
  UnityEngine_GameObject *pUStackY_218;
  UnityEngine_SpriteRenderer *pUStackY_214;
  undefined4 uStackY_210;
  UnityEngine_Transform UStackY_20c;
  AdvancedGrenadeLauncher *pAStackY_1fc;
  UnityEngine_GameObject *pUStackY_1f8;
  UILabel *pUStackY_1f4;
  UnityEngine_SpriteRenderer *pUStackY_1f0;
  int **ppiStackY_1e8;
  undefined4 uStackY_1e4;
  int iStackY_1e0;
  void *pvStackY_1dc;
  UnityEngine_GameObject *pUStackY_1d8;
  UnityEngine_SpriteRenderer *pUStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  UnityEngine_SpriteRenderer *pUStackY_1c8;
  UnityEngine_GameObject *pUStackY_1c4;
  void *pvStackY_1c0;
  UnityEngine_Transform UStackY_1bc;
  UnityEngine_GameObject *pUStackY_1ac;
  UnityEngine_SpriteRenderer *pUStackY_1a8;
  undefined4 uStackY_1a4;
  UnityEngine_Transform UStackY_1a0;
  float fStackY_190;
  UnityEngine_GameObject *pUStackY_18c;
  System_String *pSStackY_188;
  int iStackY_184;
  int iStackY_180;
  int *piStackY_17c;
  undefined4 uStackY_178;
  int *piStackY_174;
  AdvancedGrenadeLauncher *pAStackY_170;
  int iStackY_16c;
  int aiStackY_168 [2];
  AdvancedGrenadeLauncher *pAVar45;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar46;
  int *piStack_13c;
  undefined4 uStack_138;
  AdvancedGrenadeLauncher *pAStack_134;
  undefined8 uStack_130;
  float fStack_128;
  undefined1 auStack_124 [20];
  float fStack_110;
  UnityEngine_Transform UStack_10c;
  undefined8 uStack_fc;
  undefined1 auStack_f4 [12];
  UnityEngine_Transform UStack_e8;
  undefined4 uStack_d8;
  void *pvStack_d4;
  UnityEngine_Vector3 UStack_d0;
  undefined1 auStack_c4 [20];
  int *piStack_b0;
  void *pvStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [4];
  void *pvStack_9c;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [20];
  float fStack_7c;
  UnityEngine_Vector3 UStack_78;
  UnityEngine_RaycastHit UStack_6c;
  float fStack_40;
  float fStack_3c;
  void *pvStack_38;
  AdvancedGrenadeLauncher *pAStack_34;
  UnityEngine_GameObject *pUStack_30;
  float fStack_2c;
  
  if (cRam0141c868 == '\0') {
    uVar6 = func_0x00e8e7f8(deltaTime,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar6;
    uVar6 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar6;
    cRam0141c868 = '\x01';
  }
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_40 = 0.0;
  UStack_6c.m_Normal.y = 0.0;
  fStack_2c = 0.0;
  UStack_78.x = 0.0;
  UStack_78.y = 0.0;
  auStack_90._12_4_ = 0.0;
  auStack_90._16_4_ = 0.0;
  pUStack_30 = (UnityEngine_GameObject *)0x0;
  UStack_78.z = 0.0;
  fStack_7c = 0.0;
  UStack_6c.m_Point.x = 0.0;
  UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
  UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
  UStack_6c.m_Distance = UStack_6c.m_Normal.x;
  UStack_6c.m_UV.x = UStack_6c.m_Point.y;
  UStack_6c.m_UV.y = UStack_6c.m_Point.z;
  UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  fStack_3c = UStack_6c.m_Point.y;
  pvStack_38 = (void *)UStack_6c.m_Point.z;
  pAStack_34 = (AdvancedGrenadeLauncher *)UStack_6c.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  pAVar7 = (AdvancedGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pAVar24 = __this;
  if ((__this->player != (Player *)0x0) &&
     (method_00 = Player::GetTransform(__this->player,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar28 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_90,method_00);
    if (pAVar7 != (AdvancedGrenadeLauncher *)0x0) {
      AudioManager::PlaySoundAt
                ((AudioManager *)pAVar7,*(System_String **)PTR_DAT_0127d424,UVar28,
                 (void *)auStack_90._0_4_);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      unaff_r4 = (int *)auStack_90._8_4_;
      if ((pGVar8 != (GameApp *)0x0) &&
         (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
        unaff_r4 = (int *)0x0;
        UserState::UseEnegy(pUVar9,__this->enegyConsume,(void *)0x0);
        PlayGunAnimation(__this,*(System_String **)PTR_DAT_0127d528,8,method_02);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_40 = 0.0;
        }
        else {
          func_0x00e0c254(&fStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pAVar7 = (AdvancedGrenadeLauncher *)__this->cameraComponent;
          unaff_r4 = (int *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_98,__this->gameCamera);
          iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            auVar29._0_8_ =
                 ThirdPersonStandardCameraScript::get_ReticlePosition
                           ((ThirdPersonStandardCameraScript *)auStack_a0,__this->gameCamera);
            auVar29._8_8_ = extraout_d1;
            auVar30._4_12_ = auVar29._4_12_;
            auVar30._0_4_ = pvStack_9c;
            uVar44 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            uStack_a8 = 0;
            pvStack_ac = (void *)0x0;
            auVar31._0_8_ = FloatVectorSub(uVar44,auVar30._0_8_,2,0x20);
            auVar31._8_8_ = extraout_d1;
            uStack_a4 = 0;
            UnityEngine.Vector3::_ctor
                      (auVar31._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_ac);
            if (pAVar7 != (AdvancedGrenadeLauncher *)0x0) {
              unaff_r11 = (UnityEngine_GameObject *)0x0;
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_c4 + 0xc),auVar31._0_12_,pAVar7);
              if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar28 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_c4,__this->cameraTransform);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UVar28 = UnityEngine.Vector3::op_Subtraction(&UStack_d0,UVar28,b,(void *)0x0);
                UStack_78.z = UStack_d0.z;
                UStack_78.x = UStack_d0.x;
                UStack_78.y = UStack_d0.y;
                UnityEngine.Vector3::get_normalized
                          (UVar28,&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr);
                unaff_r4 = piStack_b0;
                pAVar7 = (AdvancedGrenadeLauncher *)auStack_c4._12_4_;
                if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar28 = UnityEngine.Transform::get_position(&UStack_e8,__this->cameraTransform);
                  UVar28 = UnityEngine.Vector3::op_Multiply(auStack_f4,UVar28,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  auVar32._0_12_ =
                       UnityEngine.Vector3::op_Addition
                                 (&UStack_10c.m_UnityRuntimeReferenceData.cachedPtr,UVar28,b_00,
                                  (void *)0x0);
                  __this_00.m_Direction.z = (float)uStack_d8;
                  __this_00.m_Direction.y = (float)UStack_e8.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.y = (float)UStack_10c.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.x = (float)&fStack_40;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_fc;
                  __this_00.m_Direction.x = (float)uStack_fc._4_4_;
                  UVar28.y = (float)b_00.y;
                  UVar28.x = (float)extraout_s3_01;
                  UVar28.z = b_00.z;
                  auVar32._12_4_ = extraout_s3_01;
                  UnityEngine.Ray::_ctor(__this_00,auVar32._0_12_,UVar28,pvStack_d4);
                  unaff_r10 = fStack_2c;
                  unaff_r11 = pUStack_30;
                  pAVar24 = pAStack_34;
                  puVar4 = PTR_DAT_0127cc1c;
                  iVar10 = *(int *)PTR_DAT_0127cc1c;
                  ray.m_Origin.y = fStack_3c;
                  ray.m_Origin.x = fStack_40;
                  pvVar20 = pvStack_38;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    auVar32._0_4_ = func_0x00e97f1c();
                    auVar32._4_12_ = extraout_var;
                    iVar10 = *(int *)puVar4;
                  }
                  iVar10 = *(int *)(iVar10 + 0x50);
                  uVar6 = 0x447a0000;
                  hitInfo = &UStack_6c;
                  unaff_r4 = (int *)(1 << (*(uint *)(iVar10 + 0xc) & 0x1f) |
                                    1 << (*(uint *)(iVar10 + 4) & 0x1f));
                  uVar46 = 0;
                  method_01 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                                       (uint)unaff_r4 | 1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar10 + 0x40) & 0x1f));
                  ray.m_Direction.y = (float)unaff_r11;
                  ray.m_Direction.x = (float)pAVar24;
                  ray.m_Direction.z = unaff_r10;
                  ray.m_Origin.z = (float)pvVar20;
                  pAVar45 = pAVar24;
                  pUVar26 = unaff_r11;
                  fVar27 = unaff_r10;
                  bVar5 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,hitInfo,auVar32._0_4_,0x447a0000,method_01);
                  pAVar7 = __this;
                  if (bVar5) {
                    __this_01.m_Normal.z = (float)pUVar26;
                    __this_01.m_Normal.y = (float)pAVar45;
                    __this_01.m_FaceID = (int)fVar27;
                    __this_01.m_Distance = (float)hitInfo;
                    __this_01.m_UV.x = (float)uVar6;
                    __this_01.m_UV.y = (float)method_01;
                    __this_01.m_Collider = (UnityEngine_Collider *)uVar46;
                    __this_01.m_Point.y = (float)&UStack_6c;
                    __this_01.m_Point.x = (float)&UStack_10c;
                    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                    UnityEngine.RaycastHit::get_point(__this_01,pvVar20);
                  }
                  else {
                    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000a2e06;
                    UnityEngine.Transform::TransformPoint
                              ((UnityEngine_Transform *)(auStack_124 + 0xc),auVar32._0_4_,
                               auVar32._4_4_,auVar32._8_4_,__this->cameraTransform);
                    UStack_10c.m_UnityRuntimeReferenceData.instanceID = (int)fStack_110;
                    UStack_10c._0_8_ = auStack_124._12_8_;
                  }
                  (__this->aimTarget).z = (float)UStack_10c.m_UnityRuntimeReferenceData.instanceID;
                  (__this->aimTarget).x = (float)UStack_10c.klass;
                  (__this->aimTarget).y = (float)UStack_10c.monitor;
                  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                    unaff_r10 = (__this->aimTarget).x;
                    pAVar24 = (AdvancedGrenadeLauncher *)0x0;
                    unaff_r4 = (int *)(__this->aimTarget).z;
                    UVar28 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_124,__this->gunfire);
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_02;
                    b_01.z = extraout_s5_01;
                    UVar28 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_130,UVar28,b_01,(void *)0x0);
                    fStack_7c = fStack_128;
                    auStack_90._12_4_ = (float)uStack_130;
                    auStack_90._16_4_ = uStack_130._4_4_;
                    auVar33._0_12_ = UnityEngine.Vector3::get_normalized(UVar28,&piStack_13c);
                    auVar33._12_4_ = extraout_s3_03;
                    auVar34._4_12_ = auVar33._4_12_;
                    auVar34._0_4_ = 0x3e4ccccd;
                    auVar35._0_8_ = auVar34._0_8_;
                    auVar35._8_4_ = uStack_138;
                    auVar35._12_4_ = extraout_s3_03;
                    if (__this->poisonZoneTimer != (Timer *)0x0) {
                      auVar36._8_8_ = auVar35._8_8_;
                      auVar36._0_8_ = FloatVectorAdd(auVar36._8_8_,auVar35._0_8_,2);
                      bVar5 = Timer::Ready(__this->poisonZoneTimer,(void *)0x0);
                      if (!bVar5) {
                        iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                        if (iVar10 < 0x1e) {
                          CreateTrackingGrenade(__this,auVar36._0_12_,piStack_13c);
                        }
                        else {
                          CreateNormalGrenade(__this,auVar36._0_12_,piStack_13c);
                        }
                        return;
                      }
                      unaff_r4 = piStack_13c;
                      pAVar24 = pAStack_134;
                      if (__this->poisonZoneTimer != (Timer *)0x0) {
                        Timer::Do(__this->poisonZoneTimer,(void *)0x0);
                        CreateTrackingPoisonGrenade(__this,auVar36._0_12_,piStack_13c);
                        return;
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
LAB_000a2e06:
  fVar27 = (float)func_0x00e899f0();
  iVar10 = *unaff_r4;
  iVar21 = unaff_r4[1];
  aiStackY_168[0] = unaff_r4[4];
  piStackY_174 = unaff_r4 + 5;
  iStackY_16c = unaff_r4[3] + -0x4c;
  aiStackY_168[1] = 0xa2e0b;
  pAStackY_170 = pAVar7;
  if ((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
     (pUVar11 = UnityEngine.GameObject::get_animation
                          (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
     pUVar11 != (UnityEngine_Animation *)0x0)) {
    bVar5 = UnityEngine.Animation::IsPlaying(pUVar11,name,(void *)0x0);
    if (bVar5) {
      return;
    }
    if (((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar11 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
        pUVar11 != (UnityEngine_Animation *)0x0)) &&
       (pUVar12 = UnityEngine.Animation::get_Item(pUVar11,name,(void *)0x0),
       pUVar12 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar12,iVar21,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar11 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
          pUVar11 != (UnityEngine_Animation *)0x0)) &&
         (pUVar12 = UnityEngine.Animation::get_Item(pUVar11,name,(void *)0x0),
         pUVar12 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar12,fVar27,(void *)0x3f800000);
        if ((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
           (pUVar11 = UnityEngine.GameObject::get_animation
                                (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
           pUVar11 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar11,name,0);
          return;
        }
      }
    }
  }
  uVar44 = func_0x00e899f0();
  pvStackY_1c0 = (void *)((ulonglong)uVar44 >> 0x20);
  pAVar7 = (AdvancedGrenadeLauncher *)uVar44;
  uStackY_178 = 0xa2e95;
  pUVar22 = (UILabel *)0x141c874;
  UStackY_1a0.m_UnityRuntimeReferenceData.cachedPtr = pAVar24;
  fStackY_190 = unaff_r10;
  pUStackY_18c = unaff_r11;
  pSStackY_188 = name;
  iStackY_184 = iVar10;
  iStackY_180 = iVar21;
  piStackY_17c = aiStackY_168;
  if (cRam0141c874 == '\x01') {
    pSVar19 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar6;
    uVar6 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar6;
    pSVar19 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar19;
    cRam0141c874 = '\x01';
  }
  pUStackY_1c4 = extraout_r2;
  pUVar13 = UnityEngine.Resources::Load((void *)0x0,pSVar19,(void *)0x0);
  pUVar25 = (UnityEngine_Object *)0x0;
  if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar25 = pUVar13;
  }
  pUVar14 = extraout_r3_00;
  if (pAVar7->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar28 = UnityEngine.Transform::get_position(&UStackY_1a0,pAVar7->gunfire);
    pvStackY_1dc = (void *)0x0;
    pUStackY_1c8 = extraout_r3_00;
    UVar37 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_1bc.m_UnityRuntimeReferenceData.cachedPtr,UVar28,(void *)0x0);
    iStackY_1e0 = UStackY_1a0.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_1dc = UStackY_1bc.m_UnityRuntimeReferenceData.cachedPtr;
    pUStackY_1d8 = pUStackY_1ac;
    pUStackY_1d4 = pUStackY_1a8;
    uStackY_1d0 = uStackY_1a4;
    uStackY_1cc = 0;
    rotation.x = UVar37.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    pUVar22 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar25,UVar37._0_12_,rotation,UStackY_1a0.klass);
    pUVar14 = pUStackY_1a8;
    if (((pUVar22 != (UILabel *)0x0) && (pUVar22->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar22 != (UILabel *)0x0)) {
      pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar22,*(void **)PTR_DAT_0127d250);
      pUVar22 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar22,*(void **)PTR_DAT_0127d244);
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStackY_1c0;
        puVar4 = PTR_DAT_0127cbe4;
        pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr = pUStackY_1c4;
        pUVar14[2].klass = pUStackY_1c8;
        pUVar14[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var_00;
          UVar37 = (UnityEngine_Quaternion)(auVar2 << 0x20);
        }
        pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStackY_1c4;
        if ((pLVar15 != (Lobby *)0x0) &&
           (pUVar16 = (UIFont *)Lobby::GetChannelID(pLVar15,(void *)0x0), pUVar22 != (UILabel *)0x0)
           ) {
          pUVar22->mFont = pUVar16;
          bVar1 = pAVar7->trackID;
          *(byte *)((int)&pUVar22->mGeom + 2) = bVar1;
          pvVar20 = (void *)((bVar1 + 1) % 100);
          pAVar7->trackID = (byte)pvVar20;
          *(undefined1 *)&pUVar22->mText = 1;
          iVar10 = get_poisonZoneDamage(pAVar7,pvVar20);
          pUVar22->mMaxLineWidth = iVar10;
          *(float *)&pUVar22->mEncoding = pAVar7->poisonZoneTime;
          (pUVar22->mDiffScale).y = pAVar7->trackSpeed;
          (pUVar22->mDiffRot).x = pAVar7->trackRange;
          *(void **)&pUVar22->mChanged = pvStackY_1c0;
          pUVar22->mGo = pUStackY_1c4;
          (pUVar22->mDiffPos).x = (float)pUStackY_1c8;
          (pUVar22->mDiffRot).y = pAVar7->rocketFlySpeed;
          (pUVar22->mDiffPos).z = pAVar7->bombRange;
          (pUVar22->mDiffPos).y = pAVar7->hitForce;
          (pUVar22->mDiffScale).z = 8.0;
          auVar38._4_12_ = UVar37._4_12_;
          auVar38._0_4_ = pAVar7->damage;
          uVar44 = FPToFixed(auVar38._0_8_,0,0,3,0x20);
          pUVar22->mVisibleFlag = (int)uVar44;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar22,0x18,(void *)0x0);
          pUVar14 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar44 = *(undefined8 *)&pAVar7->aimTarget;
          pUVar22->mDepth = (int)(pAVar7->aimTarget).z;
          *(undefined8 *)&(pUVar22->mColor).a = uVar44;
          if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
            iVar10 = UserState::GetWeaponBagIndex(pUVar9,(Weapon *)pAVar7,(void *)0x0);
            *(char *)((int)&pUVar22->mGeom + 1) = (char)iVar10;
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 != (GameApp *)0x0) &&
               (pGVar17 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
              if (!bVar5) {
                return;
              }
              if (pAVar7->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar25 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStackY_1bc,pAVar7->gunfire);
                pUVar22 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar39._4_12_ = extraout_var_01;
                auVar39._0_4_ = extraout_s0;
                iStackY_1e0 = UStackY_1bc.m_UnityRuntimeReferenceData.instanceID;
                pvStackY_1dc = pvStackY_1c0;
                pUStackY_1d8 = pUStackY_1c4;
                pUStackY_1d4 = pUStackY_1c8;
                uStackY_1d0 = 0;
                dir.x = extraout_var_01._8_4_;
                dir.y = (float)extraout_s4_03;
                dir.z = extraout_s5_03;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar22,0x19,auVar39._0_12_,dir,
                           UStackY_1bc.klass);
                if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar8 != (GameApp *)0x0) &&
                   (pNVar18 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                   pNVar18 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar18,pUVar22,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar44 = func_0x00e899f0();
  pvStackY_22c = (void *)((ulonglong)uVar44 >> 0x20);
  pAVar24 = (AdvancedGrenadeLauncher *)uVar44;
  uStackY_1e4 = 0xa31f5;
  pUVar23 = (UILabel *)0x141c870;
  UStackY_20c.m_UnityRuntimeReferenceData.cachedPtr = pUVar25;
  pAStackY_1fc = pAVar7;
  pUStackY_1f8 = unaff_r11;
  pUStackY_1f4 = pUVar22;
  pUStackY_1f0 = pUVar14;
  ppiStackY_1e8 = &piStackY_17c;
  if (cRam0141c870 == '\x01') {
    pSVar19 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar6;
    uVar6 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar6;
    pSVar19 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar19;
    cRam0141c870 = '\x01';
  }
  pUStackY_230 = extraout_r2_00;
  pUVar13 = UnityEngine.Resources::Load((void *)0x0,pSVar19,(void *)0x0);
  pUVar25 = (UnityEngine_Object *)0x0;
  if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar25 = pUVar13;
  }
  pUVar14 = extraout_r3_01;
  if (pAVar24->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar28 = UnityEngine.Transform::get_position(&UStackY_20c,pAVar24->gunfire);
    pvStackY_248 = (void *)0x0;
    pUStackY_234 = extraout_r3_01;
    UVar37 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_228.m_UnityRuntimeReferenceData.cachedPtr,UVar28,(void *)0x0);
    iStackY_24c = UStackY_20c.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_248 = UStackY_228.m_UnityRuntimeReferenceData.cachedPtr;
    pUStackY_244 = pUStackY_218;
    pUStackY_240 = pUStackY_214;
    uStackY_23c = uStackY_210;
    uStackY_238 = 0;
    rotation_00.x = UVar37.w;
    rotation_00.y = (float)extraout_s4_04;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_04;
    pUVar23 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar25,UVar37._0_12_,rotation_00,UStackY_20c.klass);
    pUVar14 = pUStackY_214;
    if (((pUVar23 != (UILabel *)0x0) && (pUVar23->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar23 != (UILabel *)0x0)) {
      pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar23,*(void **)PTR_DAT_0127d250);
      pUVar23 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar23,*(void **)PTR_DAT_0127d244);
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStackY_22c;
        puVar4 = PTR_DAT_0127cbe4;
        pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr = pUStackY_230;
        pUVar14[2].klass = pUStackY_234;
        pUVar14[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar3._12_4_ = 0;
          auVar3._0_12_ = extraout_var_02;
          UVar37 = (UnityEngine_Quaternion)(auVar3 << 0x20);
        }
        pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStackY_230;
        if ((pLVar15 != (Lobby *)0x0) &&
           (pUVar16 = (UIFont *)Lobby::GetChannelID(pLVar15,(void *)0x0), pUVar23 != (UILabel *)0x0)
           ) {
          pUVar23->mFont = pUVar16;
          bVar1 = pAVar24->trackID;
          *(byte *)((int)&pUVar23->mGeom + 2) = bVar1;
          pvVar20 = (void *)((bVar1 + 1) % 100);
          pAVar24->trackID = (byte)pvVar20;
          iVar10 = get_poisonZoneDamage(pAVar24,pvVar20);
          pUVar23->mMaxLineWidth = iVar10;
          *(float *)&pUVar23->mEncoding = pAVar24->poisonZoneTime;
          (pUVar23->mDiffScale).y = pAVar24->trackSpeed;
          (pUVar23->mDiffRot).x = pAVar24->trackRange;
          *(void **)&pUVar23->mChanged = pvStackY_22c;
          pUVar23->mGo = pUStackY_230;
          (pUVar23->mDiffPos).x = (float)pUStackY_234;
          (pUVar23->mDiffRot).y = pAVar24->rocketFlySpeed;
          (pUVar23->mDiffPos).z = pAVar24->bombRange;
          (pUVar23->mDiffPos).y = pAVar24->hitForce;
          (pUVar23->mDiffScale).z = 8.0;
          auVar40._4_12_ = UVar37._4_12_;
          auVar40._0_4_ = pAVar24->damage;
          uVar44 = FPToFixed(auVar40._0_8_,0,0,3,0x20);
          pUVar23->mVisibleFlag = (int)uVar44;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar23,0x18,(void *)0x0);
          pUVar14 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar44 = *(undefined8 *)&pAVar24->aimTarget;
          pUVar23->mDepth = (int)(pAVar24->aimTarget).z;
          *(undefined8 *)&(pUVar23->mColor).a = uVar44;
          if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
            iVar10 = UserState::GetWeaponBagIndex(pUVar9,(Weapon *)pAVar24,(void *)0x0);
            *(char *)((int)&pUVar23->mGeom + 1) = (char)iVar10;
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 != (GameApp *)0x0) &&
               (pGVar17 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
              if (!bVar5) {
                return;
              }
              if (pAVar24->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar25 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStackY_228,pAVar24->gunfire);
                pUVar23 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar41._4_12_ = extraout_var_03;
                auVar41._0_4_ = extraout_s0_00;
                iStackY_24c = UStackY_228.m_UnityRuntimeReferenceData.instanceID;
                pvStackY_248 = pvStackY_22c;
                pUStackY_244 = pUStackY_230;
                pUStackY_240 = pUStackY_234;
                uStackY_23c = 0;
                dir_00.x = extraout_var_03._8_4_;
                dir_00.y = (float)extraout_s4_05;
                dir_00.z = extraout_s5_05;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar23,0x19,auVar41._0_12_,dir_00,
                           UStackY_228.klass);
                if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar8 != (GameApp *)0x0) &&
                   (pNVar18 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                   pNVar18 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar18,pUVar23,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar44 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar44 >> 0x20);
  w = (Weapon *)uVar44;
  uStackY_250 = 0xa354f;
  UStackY_278.m_UnityRuntimeReferenceData.cachedPtr = pUVar25;
  pAStackY_268 = pAVar24;
  pUStackY_264 = unaff_r11;
  pUStackY_260 = pUVar23;
  pUStackY_25c = pUVar14;
  pppiStackY_254 = &ppiStackY_1e8;
  if (cRam0141c86c == '\x01') {
    pSVar19 = *(System_String **)PTR_DAT_0127d3e8;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar6;
    pSVar19 = (System_String *)func_0x00e8f1d0(0x467);
    *(System_String **)PTR_DAT_0127d3e8 = pSVar19;
    cRam0141c86c = '\x01';
  }
  pUVar25 = UnityEngine.Resources::Load((void *)0x0,pSVar19,(void *)0x0);
  pUVar26 = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
  if ((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar26 = (UnityEngine_GameObject *)pUVar25;
  }
  if (w->gunfire != (UnityEngine_Transform *)0x0) {
    UVar28 = UnityEngine.Transform::get_position(&UStackY_278,w->gunfire);
    UVar37 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_294.m_UnityRuntimeReferenceData.cachedPtr,UVar28,(void *)0x0);
    rotation_01.x = UVar37.w;
    rotation_01.y = (float)extraout_s4_06;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_06;
    pUVar25 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)pUVar26,UVar37._0_12_,rotation_01,
                         UStackY_278.klass);
    if (((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar25 != (UnityEngine_Object *)0x0)) {
      pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d250);
      pUVar23 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d23c);
      iVar21 = 0;
      pUVar22 = pUVar23;
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar22 = (UILabel *)0x41000000;
        pUVar14[1].monitor = (void *)0x41000000;
        pUVar14[1].m_UnityRuntimeReferenceData.instanceID = iVar10;
        pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2_01;
        pUVar14[2].klass = extraout_r3_02;
        pvStackY_27c = extraout_r3_02;
        pUVar26 = extraout_r2_01;
        iVar21 = iVar10;
      }
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0 && pUVar23 != (UILabel *)0x0) {
        pUVar23->mChanged = (bool)(char)iVar21;
        pUVar23->mPlayMode = (bool)(char)((uint)iVar21 >> 8);
        *(short *)&pUVar23->field_0x3a = (short)((uint)iVar21 >> 0x10);
        pUVar23->mGo = pUVar26;
        (pUVar23->mDiffPos).x = (float)pvStackY_27c;
        (pUVar23->mDiffRot).x = (float)w[1].klass;
        (pUVar23->mDiffPos).z = w->bombRange;
        (pUVar23->mDiffPos).y = w->hitForce;
        (pUVar23->mDiffScale).x = (float)pUVar22;
        puVar4 = PTR_DAT_0127cb14;
        auVar42._4_12_ = UVar37._4_12_;
        auVar42._0_4_ = w->damage;
        uVar44 = FPToFixed(auVar42._0_8_,0,0,3,0x20);
        (pUVar23->mDiffScale).y = (float)uVar44;
        pUVar23->mPanel = (UIPanel *)0x18;
        uVar44 = *(undefined8 *)&w->aimTarget;
        pUVar23->mDepth = (int)(w->aimTarget).z;
        *(undefined8 *)&(pUVar23->mColor).a = uVar44;
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
          iVar10 = UserState::GetWeaponBagIndex(pUVar9,w,(void *)0x0);
          *(char *)((int)&(pUVar23->mDiffScale).z + 1) = (char)iVar10;
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (pGVar17 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
            bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
            if (!bVar5) {
              return;
            }
            if (w->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStackY_294,w->gunfire);
              __this_02 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar43._4_12_ = extraout_var_04;
              auVar43._0_4_ = extraout_s0_01;
              dir_01.x = extraout_var_04._8_4_;
              dir_01.y = (float)extraout_s4_07;
              dir_01.z = extraout_s5_07;
              PlayerFireRocketRequest::_ctor(__this_02,0x18,auVar43._0_12_,dir_01,UStackY_294.klass)
              ;
              iVar10 = *(int *)puVar4;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar8 != (GameApp *)0x0) &&
                 (pNVar18 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                 pNVar18 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar18,__this_02,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar44 = func_0x00e899f0();
  *(int *)((int)uVar44 + 0x34) = (int)((ulonglong)uVar44 >> 0x20);
  return;
}



// void AdvancedGrenadeLauncher__PlayGunAnimation (AdvancedGrenadeLauncher_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x9ee10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::PlayGunAnimation
               (AdvancedGrenadeLauncher *__this,System_String *name,int mode,void *method)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  ulonglong uVar5;
  undefined *puVar6;
  bool bVar7;
  UnityEngine_Animation *pUVar8;
  UnityEngine_AnimationState *pUVar9;
  AdvancedGrenadeLauncher *__this_00;
  UnityEngine_Object *pUVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  UILabel *pUVar12;
  Lobby *pLVar13;
  UIFont *pUVar14;
  int iVar15;
  GameApp *pGVar16;
  UserState *pUVar17;
  GameMode *pGVar18;
  PlayerFireRocketRequest *pPVar19;
  NetworkManager *pNVar20;
  AdvancedGrenadeLauncher *__this_01;
  Weapon *w;
  undefined4 uVar21;
  UILabel *pUVar22;
  System_String *pSVar23;
  void *pvVar24;
  UnityEngine_GameObject *extraout_r2;
  UnityEngine_GameObject *extraout_r2_00;
  UnityEngine_GameObject *extraout_r2_01;
  void *extraout_r3;
  UnityEngine_SpriteRenderer *extraout_r3_00;
  void *extraout_r3_01;
  UnityEngine_Object *pUVar25;
  UnityEngine_GameObject *original;
  UnityEngine_GameObject *unaff_r11;
  float in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar26;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar33 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined8 uVar34;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Transform UStack_134;
  void *pvStack_11c;
  UnityEngine_Transform UStack_118;
  AdvancedGrenadeLauncher *pAStack_108;
  UnityEngine_GameObject *pUStack_104;
  UILabel *pUStack_100;
  UnityEngine_SpriteRenderer *pUStack_fc;
  undefined1 *puStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  void *pvStack_e8;
  UnityEngine_GameObject *pUStack_e4;
  UnityEngine_SpriteRenderer *pUStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  UnityEngine_SpriteRenderer *pUStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  void *pvStack_cc;
  UnityEngine_Transform UStack_c8;
  UnityEngine_GameObject *pUStack_b8;
  UnityEngine_SpriteRenderer *pUStack_b4;
  undefined4 uStack_b0;
  UnityEngine_Transform UStack_ac;
  AdvancedGrenadeLauncher *pAStack_9c;
  UnityEngine_GameObject *pUStack_98;
  undefined1 auStack_88 [44];
  UnityEngine_Transform UStack_5c;
  void *apvStack_40 [3];
  
  if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
     (pUVar8 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
     pUVar8 != (UnityEngine_Animation *)0x0)) {
    bVar7 = UnityEngine.Animation::IsPlaying(pUVar8,name,(void *)0x0);
    if (bVar7) {
      return;
    }
    if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
        (pUVar8 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
        pUVar8 != (UnityEngine_Animation *)0x0)) &&
       (pUVar9 = UnityEngine.Animation::get_Item(pUVar8,name,(void *)0x0),
       pUVar9 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar9,mode,(void *)0x0);
      if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
          (pUVar8 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
          pUVar8 != (UnityEngine_Animation *)0x0)) &&
         (pUVar9 = UnityEngine.Animation::get_Item(pUVar8,name,(void *)0x0),
         pUVar9 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar9,in_s0,(void *)0x3f800000);
        if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
           pUVar8 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar8,name,0);
          return;
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  uVar5 = (ulonglong)uVar34 >> 0x20;
  __this_00 = (AdvancedGrenadeLauncher *)uVar34;
  if (cRam0141c874 == '\x01') {
    pSVar23 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar21;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    uVar21 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar21;
    uVar21 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar21;
    uVar21 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar21;
    pSVar23 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar23;
    cRam0141c874 = '\x01';
  }
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
  pUVar25 = (UnityEngine_Object *)0x0;
  if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar25 = pUVar10;
  }
  if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar26 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)apvStack_40,__this_00->gunfire);
    UVar27 = UnityEngine.Quaternion::LookRotation
                       (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,UVar26,(void *)0x0);
    rotation.x = UVar27.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar10 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar25,UVar27._0_12_,rotation,apvStack_40[0]);
    if (((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar10 != (UnityEngine_Object *)0x0)) {
      pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar10,*(void **)PTR_DAT_0127d250);
      pUVar12 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar10,*(void **)PTR_DAT_0127d244);
      if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar11[1].m_UnityRuntimeReferenceData.instanceID = (int)uVar5;
        puVar6 = PTR_DAT_0127cbe4;
        pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2;
        pUVar11[2].klass = extraout_r3;
        pUVar11[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var;
          UVar27 = (UnityEngine_Quaternion)(auVar2 << 0x20);
        }
        pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = extraout_r2;
        if ((pLVar13 != (Lobby *)0x0) &&
           (pUVar14 = (UIFont *)Lobby::GetChannelID(pLVar13,(void *)0x0), pUVar12 != (UILabel *)0x0)
           ) {
          pUVar12->mFont = pUVar14;
          bVar1 = __this_00->trackID;
          *(byte *)((int)&pUVar12->mGeom + 2) = bVar1;
          pvVar24 = (void *)((bVar1 + 1) % 100);
          __this_00->trackID = (byte)pvVar24;
          *(undefined1 *)&pUVar12->mText = 1;
          iVar15 = get_poisonZoneDamage(__this_00,pvVar24);
          pUVar12->mMaxLineWidth = iVar15;
          *(float *)&pUVar12->mEncoding = __this_00->poisonZoneTime;
          (pUVar12->mDiffScale).y = __this_00->trackSpeed;
          (pUVar12->mDiffRot).x = __this_00->trackRange;
          pUVar12->mChanged = (bool)(char)uVar5;
          pUVar12->mPlayMode = (bool)(char)(uVar5 >> 8);
          *(short *)&pUVar12->field_0x3a = (short)(uVar5 >> 0x10);
          pUVar12->mGo = extraout_r2;
          (pUVar12->mDiffPos).x = (float)extraout_r3;
          (pUVar12->mDiffRot).y = __this_00->rocketFlySpeed;
          (pUVar12->mDiffPos).z = __this_00->bombRange;
          (pUVar12->mDiffPos).y = __this_00->hitForce;
          (pUVar12->mDiffScale).z = 8.0;
          auVar28._4_12_ = UVar27._4_12_;
          auVar28._0_4_ = __this_00->damage;
          uVar34 = FPToFixed(auVar28._0_8_,0,0,3,0x20);
          pUVar12->mVisibleFlag = (int)uVar34;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar12,0x18,(void *)0x0);
          puVar6 = PTR_DAT_0127cb14;
          uVar34 = *(undefined8 *)&__this_00->aimTarget;
          pUVar12->mDepth = (int)(__this_00->aimTarget).z;
          *(undefined8 *)&(pUVar12->mColor).a = uVar34;
          iVar15 = *(int *)puVar6;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 != (UserState *)0x0)) {
            iVar15 = UserState::GetWeaponBagIndex(pUVar17,(Weapon *)__this_00,(void *)0x0);
            *(char *)((int)&pUVar12->mGeom + 1) = (char)iVar15;
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar16 != (GameApp *)0x0) &&
               (pGVar18 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
              bVar7 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
              if (!bVar7) {
                return;
              }
              if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar25 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStack_5c,__this_00->gunfire);
                pPVar19 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar29._4_12_ = extraout_var_00;
                auVar29._0_4_ = extraout_s0;
                UVar26.x = extraout_var_00._8_4_;
                UVar26.y = (float)extraout_s4_00;
                UVar26.z = extraout_s5_00;
                PlayerFireRocketRequest::_ctor(pPVar19,0x19,auVar29._0_12_,UVar26,UStack_5c.klass);
                iVar15 = *(int *)puVar6;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar16 != (GameApp *)0x0) &&
                   (pNVar20 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                   pNVar20 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar20,pPVar19,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  pvStack_cc = (void *)((ulonglong)uVar34 >> 0x20);
  __this_01 = (AdvancedGrenadeLauncher *)uVar34;
  pUVar12 = (UILabel *)0x141c870;
  UStack_ac.m_UnityRuntimeReferenceData.cachedPtr = pUVar25;
  pAStack_9c = __this_00;
  pUStack_98 = unaff_r11;
  if (cRam0141c870 == '\x01') {
    pSVar23 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar21;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    uVar21 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar21;
    uVar21 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar21;
    uVar21 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar21;
    pSVar23 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar23;
    cRam0141c870 = '\x01';
  }
  pUStack_d0 = extraout_r2_00;
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
  pUVar25 = (UnityEngine_Object *)0x0;
  if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar25 = pUVar10;
  }
  pUVar11 = extraout_r3_00;
  if (__this_01->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar26 = UnityEngine.Transform::get_position(&UStack_ac,__this_01->gunfire);
    pvStack_e8 = (void *)0x0;
    pUStack_d4 = extraout_r3_00;
    UVar27 = UnityEngine.Quaternion::LookRotation
                       (&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr,UVar26,(void *)0x0);
    iStack_ec = UStack_ac.m_UnityRuntimeReferenceData.instanceID;
    pvStack_e8 = UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
    pUStack_e4 = pUStack_b8;
    pUStack_e0 = pUStack_b4;
    uStack_dc = uStack_b0;
    uStack_d8 = 0;
    rotation_00.x = UVar27.w;
    rotation_00.y = (float)extraout_s4_01;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_01;
    pUVar12 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar25,UVar27._0_12_,rotation_00,UStack_ac.klass);
    pUVar11 = pUStack_b4;
    if (((pUVar12 != (UILabel *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar12 != (UILabel *)0x0)) {
      pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar12,*(void **)PTR_DAT_0127d250);
      pUVar12 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar12,*(void **)PTR_DAT_0127d244);
      if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar11[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStack_cc;
        puVar6 = PTR_DAT_0127cbe4;
        pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr = pUStack_d0;
        pUVar11[2].klass = pUStack_d4;
        pUVar11[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar3._12_4_ = 0;
          auVar3._0_12_ = extraout_var_01;
          UVar27 = (UnityEngine_Quaternion)(auVar3 << 0x20);
        }
        pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStack_d0;
        if ((pLVar13 != (Lobby *)0x0) &&
           (pUVar14 = (UIFont *)Lobby::GetChannelID(pLVar13,(void *)0x0), pUVar12 != (UILabel *)0x0)
           ) {
          pUVar12->mFont = pUVar14;
          bVar1 = __this_01->trackID;
          *(byte *)((int)&pUVar12->mGeom + 2) = bVar1;
          pvVar24 = (void *)((bVar1 + 1) % 100);
          __this_01->trackID = (byte)pvVar24;
          iVar15 = get_poisonZoneDamage(__this_01,pvVar24);
          pUVar12->mMaxLineWidth = iVar15;
          *(float *)&pUVar12->mEncoding = __this_01->poisonZoneTime;
          (pUVar12->mDiffScale).y = __this_01->trackSpeed;
          (pUVar12->mDiffRot).x = __this_01->trackRange;
          *(void **)&pUVar12->mChanged = pvStack_cc;
          pUVar12->mGo = pUStack_d0;
          (pUVar12->mDiffPos).x = (float)pUStack_d4;
          (pUVar12->mDiffRot).y = __this_01->rocketFlySpeed;
          (pUVar12->mDiffPos).z = __this_01->bombRange;
          (pUVar12->mDiffPos).y = __this_01->hitForce;
          (pUVar12->mDiffScale).z = 8.0;
          auVar30._4_12_ = UVar27._4_12_;
          auVar30._0_4_ = __this_01->damage;
          uVar34 = FPToFixed(auVar30._0_8_,0,0,3,0x20);
          pUVar12->mVisibleFlag = (int)uVar34;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar12,0x18,(void *)0x0);
          pUVar11 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar34 = *(undefined8 *)&__this_01->aimTarget;
          pUVar12->mDepth = (int)(__this_01->aimTarget).z;
          *(undefined8 *)&(pUVar12->mColor).a = uVar34;
          if (((*(byte *)(*(int *)pUVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 != (UserState *)0x0)) {
            iVar15 = UserState::GetWeaponBagIndex(pUVar17,(Weapon *)__this_01,(void *)0x0);
            *(char *)((int)&pUVar12->mGeom + 1) = (char)iVar15;
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar16 != (GameApp *)0x0) &&
               (pGVar18 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
              bVar7 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
              if (!bVar7) {
                return;
              }
              if (__this_01->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar25 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStack_c8,__this_01->gunfire);
                pUVar12 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar31._4_12_ = extraout_var_02;
                auVar31._0_4_ = extraout_s0_00;
                iStack_ec = UStack_c8.m_UnityRuntimeReferenceData.instanceID;
                pvStack_e8 = pvStack_cc;
                pUStack_e4 = pUStack_d0;
                pUStack_e0 = pUStack_d4;
                uStack_dc = 0;
                dir.x = extraout_var_02._8_4_;
                dir.y = (float)extraout_s4_02;
                dir.z = extraout_s5_02;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar12,0x19,auVar31._0_12_,dir,
                           UStack_c8.klass);
                if (((*(byte *)(*(int *)pUVar11 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar16 != (GameApp *)0x0) &&
                   (pNVar20 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                   pNVar20 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar20,pUVar12,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  iVar15 = (int)((ulonglong)uVar34 >> 0x20);
  w = (Weapon *)uVar34;
  uStack_f0 = 0xa354f;
  UStack_118.m_UnityRuntimeReferenceData.cachedPtr = pUVar25;
  pAStack_108 = __this_01;
  pUStack_104 = unaff_r11;
  pUStack_100 = pUVar12;
  pUStack_fc = pUVar11;
  puStack_f4 = auStack_88;
  if (cRam0141c86c == '\x01') {
    pSVar23 = *(System_String **)PTR_DAT_0127d3e8;
  }
  else {
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    uVar21 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar21;
    uVar21 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar21;
    uVar21 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar21;
    pSVar23 = (System_String *)func_0x00e8f1d0(0x467);
    *(System_String **)PTR_DAT_0127d3e8 = pSVar23;
    cRam0141c86c = '\x01';
  }
  pUVar25 = UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
  original = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
  if ((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) {
    original = (UnityEngine_GameObject *)pUVar25;
  }
  if (w->gunfire != (UnityEngine_Transform *)0x0) {
    UVar26 = UnityEngine.Transform::get_position(&UStack_118,w->gunfire);
    UVar27 = UnityEngine.Quaternion::LookRotation
                       (&UStack_134.m_UnityRuntimeReferenceData.cachedPtr,UVar26,(void *)0x0);
    rotation_01.x = UVar27.w;
    rotation_01.y = (float)extraout_s4_03;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_03;
    pUVar25 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)original,UVar27._0_12_,rotation_01,
                         UStack_118.klass);
    if (((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar25 != (UnityEngine_Object *)0x0)) {
      pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d250);
      pUVar22 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d23c);
      iVar4 = 0;
      pUVar12 = pUVar22;
      if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar12 = (UILabel *)0x41000000;
        pUVar11[1].monitor = (void *)0x41000000;
        pUVar11[1].m_UnityRuntimeReferenceData.instanceID = iVar15;
        pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2_01;
        pUVar11[2].klass = extraout_r3_01;
        pvStack_11c = extraout_r3_01;
        original = extraout_r2_01;
        iVar4 = iVar15;
      }
      if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0 && pUVar22 != (UILabel *)0x0) {
        pUVar22->mChanged = (bool)(char)iVar4;
        pUVar22->mPlayMode = (bool)(char)((uint)iVar4 >> 8);
        *(short *)&pUVar22->field_0x3a = (short)((uint)iVar4 >> 0x10);
        pUVar22->mGo = original;
        (pUVar22->mDiffPos).x = (float)pvStack_11c;
        (pUVar22->mDiffRot).x = (float)w[1].klass;
        (pUVar22->mDiffPos).z = w->bombRange;
        (pUVar22->mDiffPos).y = w->hitForce;
        (pUVar22->mDiffScale).x = (float)pUVar12;
        puVar6 = PTR_DAT_0127cb14;
        auVar32._4_12_ = UVar27._4_12_;
        auVar32._0_4_ = w->damage;
        uVar34 = FPToFixed(auVar32._0_8_,0,0,3,0x20);
        (pUVar22->mDiffScale).y = (float)uVar34;
        pUVar22->mPanel = (UIPanel *)0x18;
        uVar34 = *(undefined8 *)&w->aimTarget;
        pUVar22->mDepth = (int)(w->aimTarget).z;
        *(undefined8 *)&(pUVar22->mColor).a = uVar34;
        iVar15 = *(int *)puVar6;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar16 != (GameApp *)0x0) &&
           (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 != (UserState *)0x0)) {
          iVar15 = UserState::GetWeaponBagIndex(pUVar17,w,(void *)0x0);
          *(char *)((int)&(pUVar22->mDiffScale).z + 1) = (char)iVar15;
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pGVar18 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
            bVar7 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
            if (!bVar7) {
              return;
            }
            if (w->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_134,w->gunfire);
              pPVar19 = (PlayerFireRocketRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar33._4_12_ = extraout_var_03;
              auVar33._0_4_ = extraout_s0_01;
              dir_00.x = extraout_var_03._8_4_;
              dir_00.y = (float)extraout_s4_04;
              dir_00.z = extraout_s5_04;
              PlayerFireRocketRequest::_ctor(pPVar19,0x18,auVar33._0_12_,dir_00,UStack_134.klass);
              iVar15 = *(int *)puVar6;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar16 != (GameApp *)0x0) &&
                 (pNVar20 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                 pNVar20 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar20,pPVar19,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  *(int *)((int)uVar34 + 0x34) = (int)((ulonglong)uVar34 >> 0x20);
  return;
}



// void AdvancedGrenadeLauncher__CreateTrackingPoisonGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x9ee94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::CreateTrackingPoisonGrenade
               (AdvancedGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined *puVar5;
  bool bVar6;
  UnityEngine_Object *pUVar7;
  Lobby *pLVar8;
  UIFont *pUVar9;
  int iVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  GameMode *pGVar13;
  NetworkManager *pNVar14;
  AdvancedGrenadeLauncher *__this_00;
  UnityEngine_SpriteRenderer *pUVar15;
  Weapon *w;
  undefined4 uVar16;
  PlayerFireRocketRequest *__this_01;
  System_String *pSVar17;
  void *pvVar18;
  UnityEngine_GameObject *in_r2;
  UnityEngine_GameObject *extraout_r2;
  UnityEngine_GameObject *extraout_r2_00;
  UnityEngine_SpriteRenderer *in_r3;
  UnityEngine_SpriteRenderer *extraout_r3;
  void *extraout_r3_00;
  UILabel *pUVar19;
  UILabel *pUVar20;
  UnityEngine_Object *pUVar21;
  UnityEngine_GameObject *original;
  UnityEngine_GameObject *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar22;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar30 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 dir_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Transform UStack_120;
  void *pvStack_108;
  UnityEngine_Transform UStack_104;
  AdvancedGrenadeLauncher *pAStack_f4;
  UnityEngine_GameObject *pUStack_f0;
  UILabel *pUStack_ec;
  UnityEngine_SpriteRenderer *pUStack_e8;
  void ***pppvStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  void *pvStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  UnityEngine_SpriteRenderer *pUStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  UnityEngine_SpriteRenderer *pUStack_c0;
  UnityEngine_GameObject *pUStack_bc;
  void *pvStack_b8;
  UnityEngine_Transform UStack_b4;
  UnityEngine_GameObject *pUStack_a4;
  UnityEngine_SpriteRenderer *pUStack_a0;
  undefined4 uStack_9c;
  UnityEngine_Transform UStack_98;
  AdvancedGrenadeLauncher *pAStack_88;
  UnityEngine_GameObject *pUStack_84;
  UILabel *pUStack_80;
  UnityEngine_SpriteRenderer *pUStack_7c;
  void **ppvStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  void *pvStack_68;
  UnityEngine_GameObject *pUStack_64;
  UnityEngine_SpriteRenderer *pUStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UnityEngine_SpriteRenderer *pUStack_54;
  UnityEngine_GameObject *pUStack_50;
  void *pvStack_4c;
  UnityEngine_Transform UStack_48;
  UnityEngine_GameObject *pUStack_38;
  UnityEngine_SpriteRenderer *pUStack_34;
  undefined4 uStack_30;
  void *apvStack_2c [2];
  void *pvStack_24;
  
  pUVar19 = (UILabel *)0x141c874;
  pvStack_4c = method;
  if (cRam0141c874 == '\x01') {
    pSVar17 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    uVar16 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar16;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar16;
    uVar16 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar16;
    uVar16 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar16;
    pSVar17 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar17;
    cRam0141c874 = '\x01';
  }
  pUStack_50 = in_r2;
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,pSVar17,(void *)0x0);
  pUVar21 = (UnityEngine_Object *)0x0;
  if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar21 = pUVar7;
  }
  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar23 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)apvStack_2c,__this->gunfire);
    pvStack_68 = (void *)0x0;
    pUStack_54 = in_r3;
    UVar24 = UnityEngine.Quaternion::LookRotation
                       (&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,UVar23,(void *)0x0);
    iStack_6c = (int)pvStack_24;
    pvStack_68 = UStack_48.m_UnityRuntimeReferenceData.cachedPtr;
    pUStack_64 = pUStack_38;
    pUStack_60 = pUStack_34;
    uStack_5c = uStack_30;
    uStack_58 = 0;
    rotation.x = UVar24.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar19 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar21,UVar24._0_12_,rotation,apvStack_2c[0]);
    in_r3 = pUStack_34;
    if (((pUVar19 != (UILabel *)0x0) && (pUVar19->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar19 != (UILabel *)0x0)) {
      in_r3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        ((UnityEngine_GameObject *)pUVar19,*(void **)PTR_DAT_0127d250);
      pUVar19 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar19,*(void **)PTR_DAT_0127d244);
      if (in_r3 != (UnityEngine_SpriteRenderer *)0x0) {
        in_r3[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStack_4c;
        puVar5 = PTR_DAT_0127cbe4;
        in_r3[1].m_UnityRuntimeReferenceData.cachedPtr = pUStack_50;
        in_r3[2].klass = pUStack_54;
        in_r3[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var;
          UVar24 = (UnityEngine_Quaternion)(auVar2 << 0x20);
        }
        pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStack_50;
        if ((pLVar8 != (Lobby *)0x0) &&
           (pUVar9 = (UIFont *)Lobby::GetChannelID(pLVar8,(void *)0x0), pUVar19 != (UILabel *)0x0))
        {
          pUVar19->mFont = pUVar9;
          bVar1 = __this->trackID;
          *(byte *)((int)&pUVar19->mGeom + 2) = bVar1;
          pvVar18 = (void *)((bVar1 + 1) % 100);
          __this->trackID = (byte)pvVar18;
          *(undefined1 *)&pUVar19->mText = 1;
          iVar10 = get_poisonZoneDamage(__this,pvVar18);
          pUVar19->mMaxLineWidth = iVar10;
          *(float *)&pUVar19->mEncoding = __this->poisonZoneTime;
          (pUVar19->mDiffScale).y = __this->trackSpeed;
          (pUVar19->mDiffRot).x = __this->trackRange;
          *(void **)&pUVar19->mChanged = pvStack_4c;
          pUVar19->mGo = pUStack_50;
          (pUVar19->mDiffPos).x = (float)pUStack_54;
          (pUVar19->mDiffRot).y = __this->rocketFlySpeed;
          (pUVar19->mDiffPos).z = __this->bombRange;
          (pUVar19->mDiffPos).y = __this->hitForce;
          (pUVar19->mDiffScale).z = 8.0;
          auVar25._4_12_ = UVar24._4_12_;
          auVar25._0_4_ = __this->damage;
          uVar22 = FPToFixed(auVar25._0_8_,0,0,3,0x20);
          pUVar19->mVisibleFlag = (int)uVar22;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar19,0x18,(void *)0x0);
          in_r3 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar22 = *(undefined8 *)&__this->aimTarget;
          pUVar19->mDepth = (int)(__this->aimTarget).z;
          *(undefined8 *)&(pUVar19->mColor).a = uVar22;
          if (((*(byte *)(*(int *)in_r3 + 0xad) & 1) != 0) && (*(int *)(*(int *)in_r3 + 0x60) == 0))
          {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            iVar10 = UserState::GetWeaponBagIndex(pUVar12,(Weapon *)__this,(void *)0x0);
            *(char *)((int)&pUVar19->mGeom + 1) = (char)iVar10;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
              bVar6 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
              if (!bVar6) {
                return;
              }
              if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar21 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStack_48,__this->gunfire);
                pUVar19 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar26._4_12_ = extraout_var_00;
                auVar26._0_4_ = extraout_s0;
                iStack_6c = UStack_48.m_UnityRuntimeReferenceData.instanceID;
                pvStack_68 = pvStack_4c;
                pUStack_64 = pUStack_50;
                pUStack_60 = pUStack_54;
                uStack_5c = 0;
                UVar23.x = extraout_var_00._8_4_;
                UVar23.y = (float)extraout_s4_00;
                UVar23.z = extraout_s5_00;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar19,0x19,auVar26._0_12_,UVar23,
                           UStack_48.klass);
                if (((*(byte *)(*(int *)in_r3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)in_r3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar11 != (GameApp *)0x0) &&
                   (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                   pNVar14 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar14,pUVar19,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  pvStack_b8 = (void *)((ulonglong)uVar22 >> 0x20);
  __this_00 = (AdvancedGrenadeLauncher *)uVar22;
  uStack_70 = 0xa31f5;
  pUVar20 = (UILabel *)0x141c870;
  UStack_98.m_UnityRuntimeReferenceData.cachedPtr = pUVar21;
  pAStack_88 = __this;
  pUStack_84 = unaff_r11;
  pUStack_80 = pUVar19;
  pUStack_7c = in_r3;
  ppvStack_74 = apvStack_2c + 9;
  if (cRam0141c870 == '\x01') {
    pSVar17 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    uVar16 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar16;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar16;
    uVar16 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar16;
    uVar16 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar16;
    pSVar17 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar17;
    cRam0141c870 = '\x01';
  }
  pUStack_bc = extraout_r2;
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,pSVar17,(void *)0x0);
  pUVar21 = (UnityEngine_Object *)0x0;
  if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar21 = pUVar7;
  }
  pUVar15 = extraout_r3;
  if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar23 = UnityEngine.Transform::get_position(&UStack_98,__this_00->gunfire);
    pvStack_d4 = (void *)0x0;
    pUStack_c0 = extraout_r3;
    UVar24 = UnityEngine.Quaternion::LookRotation
                       (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,UVar23,(void *)0x0);
    iStack_d8 = UStack_98.m_UnityRuntimeReferenceData.instanceID;
    pvStack_d4 = UStack_b4.m_UnityRuntimeReferenceData.cachedPtr;
    pUStack_d0 = pUStack_a4;
    pUStack_cc = pUStack_a0;
    uStack_c8 = uStack_9c;
    uStack_c4 = 0;
    rotation_00.x = UVar24.w;
    rotation_00.y = (float)extraout_s4_01;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_01;
    pUVar20 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar21,UVar24._0_12_,rotation_00,UStack_98.klass);
    pUVar15 = pUStack_a0;
    if (((pUVar20 != (UILabel *)0x0) && (pUVar20->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar20 != (UILabel *)0x0)) {
      pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar20,*(void **)PTR_DAT_0127d250);
      pUVar20 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar20,*(void **)PTR_DAT_0127d244);
      if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar15[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStack_b8;
        puVar5 = PTR_DAT_0127cbe4;
        pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr = pUStack_bc;
        pUVar15[2].klass = pUStack_c0;
        pUVar15[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar3._12_4_ = 0;
          auVar3._0_12_ = extraout_var_01;
          UVar24 = (UnityEngine_Quaternion)(auVar3 << 0x20);
        }
        pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStack_bc;
        if ((pLVar8 != (Lobby *)0x0) &&
           (pUVar9 = (UIFont *)Lobby::GetChannelID(pLVar8,(void *)0x0), pUVar20 != (UILabel *)0x0))
        {
          pUVar20->mFont = pUVar9;
          bVar1 = __this_00->trackID;
          *(byte *)((int)&pUVar20->mGeom + 2) = bVar1;
          pvVar18 = (void *)((bVar1 + 1) % 100);
          __this_00->trackID = (byte)pvVar18;
          iVar10 = get_poisonZoneDamage(__this_00,pvVar18);
          pUVar20->mMaxLineWidth = iVar10;
          *(float *)&pUVar20->mEncoding = __this_00->poisonZoneTime;
          (pUVar20->mDiffScale).y = __this_00->trackSpeed;
          (pUVar20->mDiffRot).x = __this_00->trackRange;
          *(void **)&pUVar20->mChanged = pvStack_b8;
          pUVar20->mGo = pUStack_bc;
          (pUVar20->mDiffPos).x = (float)pUStack_c0;
          (pUVar20->mDiffRot).y = __this_00->rocketFlySpeed;
          (pUVar20->mDiffPos).z = __this_00->bombRange;
          (pUVar20->mDiffPos).y = __this_00->hitForce;
          (pUVar20->mDiffScale).z = 8.0;
          auVar27._4_12_ = UVar24._4_12_;
          auVar27._0_4_ = __this_00->damage;
          uVar22 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
          pUVar20->mVisibleFlag = (int)uVar22;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar20,0x18,(void *)0x0);
          pUVar15 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar22 = *(undefined8 *)&__this_00->aimTarget;
          pUVar20->mDepth = (int)(__this_00->aimTarget).z;
          *(undefined8 *)&(pUVar20->mColor).a = uVar22;
          if (((*(byte *)(*(int *)pUVar15 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            iVar10 = UserState::GetWeaponBagIndex(pUVar12,(Weapon *)__this_00,(void *)0x0);
            *(char *)((int)&pUVar20->mGeom + 1) = (char)iVar10;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
              bVar6 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
              if (!bVar6) {
                return;
              }
              if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar21 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStack_b4,__this_00->gunfire);
                pUVar20 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar28._4_12_ = extraout_var_02;
                auVar28._0_4_ = extraout_s0_00;
                iStack_d8 = UStack_b4.m_UnityRuntimeReferenceData.instanceID;
                pvStack_d4 = pvStack_b8;
                pUStack_d0 = pUStack_bc;
                pUStack_cc = pUStack_c0;
                uStack_c8 = 0;
                dir_00.x = extraout_var_02._8_4_;
                dir_00.y = (float)extraout_s4_02;
                dir_00.z = extraout_s5_02;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar20,0x19,auVar28._0_12_,dir_00,
                           UStack_b4.klass);
                if (((*(byte *)(*(int *)pUVar15 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar11 != (GameApp *)0x0) &&
                   (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                   pNVar14 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar14,pUVar20,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar22 >> 0x20);
  w = (Weapon *)uVar22;
  uStack_dc = 0xa354f;
  UStack_104.m_UnityRuntimeReferenceData.cachedPtr = pUVar21;
  pAStack_f4 = __this_00;
  pUStack_f0 = unaff_r11;
  pUStack_ec = pUVar20;
  pUStack_e8 = pUVar15;
  pppvStack_e0 = &ppvStack_74;
  if (cRam0141c86c == '\x01') {
    pSVar17 = *(System_String **)PTR_DAT_0127d3e8;
  }
  else {
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar16;
    uVar16 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar16;
    uVar16 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar16;
    pSVar17 = (System_String *)func_0x00e8f1d0(0x467);
    *(System_String **)PTR_DAT_0127d3e8 = pSVar17;
    cRam0141c86c = '\x01';
  }
  pUVar21 = UnityEngine.Resources::Load((void *)0x0,pSVar17,(void *)0x0);
  original = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
  if ((pUVar21 != (UnityEngine_Object *)0x0) && (pUVar21->klass == *(void **)PTR_DAT_0127c750)) {
    original = (UnityEngine_GameObject *)pUVar21;
  }
  if (w->gunfire != (UnityEngine_Transform *)0x0) {
    UVar23 = UnityEngine.Transform::get_position(&UStack_104,w->gunfire);
    UVar24 = UnityEngine.Quaternion::LookRotation
                       (&UStack_120.m_UnityRuntimeReferenceData.cachedPtr,UVar23,(void *)0x0);
    rotation_01.x = UVar24.w;
    rotation_01.y = (float)extraout_s4_03;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_03;
    pUVar21 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)original,UVar24._0_12_,rotation_01,
                         UStack_104.klass);
    if (((pUVar21 != (UnityEngine_Object *)0x0) && (pUVar21->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar21 != (UnityEngine_Object *)0x0)) {
      pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar21,*(void **)PTR_DAT_0127d250);
      pUVar20 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar21,*(void **)PTR_DAT_0127d23c);
      iVar4 = 0;
      pUVar19 = pUVar20;
      if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar19 = (UILabel *)0x41000000;
        pUVar15[1].monitor = (void *)0x41000000;
        pUVar15[1].m_UnityRuntimeReferenceData.instanceID = iVar10;
        pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2_00;
        pUVar15[2].klass = extraout_r3_00;
        pvStack_108 = extraout_r3_00;
        original = extraout_r2_00;
        iVar4 = iVar10;
      }
      if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0 && pUVar20 != (UILabel *)0x0) {
        pUVar20->mChanged = (bool)(char)iVar4;
        pUVar20->mPlayMode = (bool)(char)((uint)iVar4 >> 8);
        *(short *)&pUVar20->field_0x3a = (short)((uint)iVar4 >> 0x10);
        pUVar20->mGo = original;
        (pUVar20->mDiffPos).x = (float)pvStack_108;
        (pUVar20->mDiffRot).x = (float)w[1].klass;
        (pUVar20->mDiffPos).z = w->bombRange;
        (pUVar20->mDiffPos).y = w->hitForce;
        (pUVar20->mDiffScale).x = (float)pUVar19;
        puVar5 = PTR_DAT_0127cb14;
        auVar29._4_12_ = UVar24._4_12_;
        auVar29._0_4_ = w->damage;
        uVar22 = FPToFixed(auVar29._0_8_,0,0,3,0x20);
        (pUVar20->mDiffScale).y = (float)uVar22;
        pUVar20->mPanel = (UIPanel *)0x18;
        uVar22 = *(undefined8 *)&w->aimTarget;
        pUVar20->mDepth = (int)(w->aimTarget).z;
        *(undefined8 *)&(pUVar20->mColor).a = uVar22;
        iVar10 = *(int *)puVar5;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
          iVar10 = UserState::GetWeaponBagIndex(pUVar12,w,(void *)0x0);
          *(char *)((int)&(pUVar20->mDiffScale).z + 1) = (char)iVar10;
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
            bVar6 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
            if (!bVar6) {
              return;
            }
            if (w->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_120,w->gunfire);
              __this_01 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar30._4_12_ = extraout_var_03;
              auVar30._0_4_ = extraout_s0_01;
              dir_01.x = extraout_var_03._8_4_;
              dir_01.y = (float)extraout_s4_04;
              dir_01.z = extraout_s5_04;
              PlayerFireRocketRequest::_ctor(__this_01,0x18,auVar30._0_12_,dir_01,UStack_120.klass);
              iVar10 = *(int *)puVar5;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                 pNVar14 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar14,__this_01,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  *(int *)((int)uVar22 + 0x34) = (int)((ulonglong)uVar22 >> 0x20);
  return;
}



// void AdvancedGrenadeLauncher__CreateTrackingGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x9f1f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::CreateTrackingGrenade
               (AdvancedGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  byte bVar1;
  undefined1 auVar2 [16];
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  UnityEngine_Object *pUVar6;
  Lobby *__this_00;
  UIFont *pUVar7;
  int iVar8;
  GameApp *pGVar9;
  UserState *pUVar10;
  GameMode *pGVar11;
  NetworkManager *pNVar12;
  Weapon *w;
  undefined4 uVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  UILabel *pUVar15;
  PlayerFireRocketRequest *__this_01;
  System_String *pSVar16;
  void *method_00;
  UnityEngine_GameObject *in_r2;
  UnityEngine_GameObject *extraout_r2;
  UnityEngine_SpriteRenderer *in_r3;
  void *extraout_r3;
  UILabel *pUVar17;
  UnityEngine_Object *pUVar18;
  UnityEngine_GameObject *original;
  UnityEngine_GameObject *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar19;
  UnityEngine_Vector3 UVar20;
  UnityEngine_Quaternion UVar21;
  undefined1 extraout_var [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar25 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Transform UStack_b4;
  void *pvStack_9c;
  UnityEngine_Transform UStack_98;
  AdvancedGrenadeLauncher *pAStack_88;
  UnityEngine_GameObject *pUStack_84;
  UILabel *pUStack_80;
  UnityEngine_SpriteRenderer *pUStack_7c;
  void **ppvStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  void *pvStack_68;
  UnityEngine_GameObject *pUStack_64;
  UnityEngine_SpriteRenderer *pUStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UnityEngine_SpriteRenderer *pUStack_54;
  UnityEngine_GameObject *pUStack_50;
  void *pvStack_4c;
  UnityEngine_Transform UStack_48;
  UnityEngine_GameObject *pUStack_38;
  UnityEngine_SpriteRenderer *pUStack_34;
  undefined4 uStack_30;
  void *apvStack_2c [2];
  void *pvStack_24;
  
  pUVar17 = (UILabel *)0x141c870;
  pvStack_4c = method;
  if (cRam0141c870 == '\x01') {
    pSVar16 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar13;
    uVar13 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar13;
    uVar13 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar13;
    pSVar16 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar16;
    cRam0141c870 = '\x01';
  }
  pUStack_50 = in_r2;
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,pSVar16,(void *)0x0);
  pUVar18 = (UnityEngine_Object *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar18 = pUVar6;
  }
  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar20 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)apvStack_2c,__this->gunfire);
    pvStack_68 = (void *)0x0;
    pUStack_54 = in_r3;
    UVar21 = UnityEngine.Quaternion::LookRotation
                       (&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,UVar20,(void *)0x0);
    iStack_6c = (int)pvStack_24;
    pvStack_68 = UStack_48.m_UnityRuntimeReferenceData.cachedPtr;
    pUStack_64 = pUStack_38;
    pUStack_60 = pUStack_34;
    uStack_5c = uStack_30;
    uStack_58 = 0;
    rotation.x = UVar21.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar17 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar18,UVar21._0_12_,rotation,apvStack_2c[0]);
    in_r3 = pUStack_34;
    if (((pUVar17 != (UILabel *)0x0) && (pUVar17->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar17 != (UILabel *)0x0)) {
      in_r3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        ((UnityEngine_GameObject *)pUVar17,*(void **)PTR_DAT_0127d250);
      pUVar17 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar17,*(void **)PTR_DAT_0127d244);
      if (in_r3 != (UnityEngine_SpriteRenderer *)0x0) {
        in_r3[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStack_4c;
        puVar4 = PTR_DAT_0127cbe4;
        in_r3[1].m_UnityRuntimeReferenceData.cachedPtr = pUStack_50;
        in_r3[2].klass = pUStack_54;
        in_r3[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var;
          UVar21 = (UnityEngine_Quaternion)(auVar2 << 0x20);
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStack_50;
        if ((__this_00 != (Lobby *)0x0) &&
           (pUVar7 = (UIFont *)Lobby::GetChannelID(__this_00,(void *)0x0), pUVar17 != (UILabel *)0x0
           )) {
          pUVar17->mFont = pUVar7;
          bVar1 = __this->trackID;
          *(byte *)((int)&pUVar17->mGeom + 2) = bVar1;
          method_00 = (void *)((bVar1 + 1) % 100);
          __this->trackID = (byte)method_00;
          iVar8 = get_poisonZoneDamage(__this,method_00);
          pUVar17->mMaxLineWidth = iVar8;
          *(float *)&pUVar17->mEncoding = __this->poisonZoneTime;
          (pUVar17->mDiffScale).y = __this->trackSpeed;
          (pUVar17->mDiffRot).x = __this->trackRange;
          *(void **)&pUVar17->mChanged = pvStack_4c;
          pUVar17->mGo = pUStack_50;
          (pUVar17->mDiffPos).x = (float)pUStack_54;
          (pUVar17->mDiffRot).y = __this->rocketFlySpeed;
          (pUVar17->mDiffPos).z = __this->bombRange;
          (pUVar17->mDiffPos).y = __this->hitForce;
          (pUVar17->mDiffScale).z = 8.0;
          auVar22._4_12_ = UVar21._4_12_;
          auVar22._0_4_ = __this->damage;
          uVar19 = FPToFixed(auVar22._0_8_,0,0,3,0x20);
          pUVar17->mVisibleFlag = (int)uVar19;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar17,0x18,(void *)0x0);
          in_r3 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar19 = *(undefined8 *)&__this->aimTarget;
          pUVar17->mDepth = (int)(__this->aimTarget).z;
          *(undefined8 *)&(pUVar17->mColor).a = uVar19;
          if (((*(byte *)(*(int *)in_r3 + 0xad) & 1) != 0) && (*(int *)(*(int *)in_r3 + 0x60) == 0))
          {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
            iVar8 = UserState::GetWeaponBagIndex(pUVar10,(Weapon *)__this,(void *)0x0);
            *(char *)((int)&pUVar17->mGeom + 1) = (char)iVar8;
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
              if (!bVar5) {
                return;
              }
              if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar18 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStack_48,__this->gunfire);
                pUVar17 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar23._4_12_ = extraout_var_00;
                auVar23._0_4_ = extraout_s0;
                iStack_6c = UStack_48.m_UnityRuntimeReferenceData.instanceID;
                pvStack_68 = pvStack_4c;
                pUStack_64 = pUStack_50;
                pUStack_60 = pUStack_54;
                uStack_5c = 0;
                UVar20.x = extraout_var_00._8_4_;
                UVar20.y = (float)extraout_s4_00;
                UVar20.z = extraout_s5_00;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar17,0x19,auVar23._0_12_,UVar20,
                           UStack_48.klass);
                if (((*(byte *)(*(int *)in_r3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)in_r3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar9 != (GameApp *)0x0) &&
                   (pNVar12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                   pNVar12 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar12,pUVar17,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar19 >> 0x20);
  w = (Weapon *)uVar19;
  uStack_70 = 0xa354f;
  UStack_98.m_UnityRuntimeReferenceData.cachedPtr = pUVar18;
  pAStack_88 = __this;
  pUStack_84 = unaff_r11;
  pUStack_80 = pUVar17;
  pUStack_7c = in_r3;
  ppvStack_74 = apvStack_2c + 9;
  if (cRam0141c86c == '\x01') {
    pSVar16 = *(System_String **)PTR_DAT_0127d3e8;
  }
  else {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar13;
    uVar13 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar13;
    uVar13 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar13;
    pSVar16 = (System_String *)func_0x00e8f1d0(0x467);
    *(System_String **)PTR_DAT_0127d3e8 = pSVar16;
    cRam0141c86c = '\x01';
  }
  pUVar18 = UnityEngine.Resources::Load((void *)0x0,pSVar16,(void *)0x0);
  original = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
  if ((pUVar18 != (UnityEngine_Object *)0x0) && (pUVar18->klass == *(void **)PTR_DAT_0127c750)) {
    original = (UnityEngine_GameObject *)pUVar18;
  }
  if (w->gunfire != (UnityEngine_Transform *)0x0) {
    UVar20 = UnityEngine.Transform::get_position(&UStack_98,w->gunfire);
    UVar21 = UnityEngine.Quaternion::LookRotation
                       (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,UVar20,(void *)0x0);
    rotation_00.x = UVar21.w;
    rotation_00.y = (float)extraout_s4_01;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_01;
    pUVar18 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)original,UVar21._0_12_,rotation_00,
                         UStack_98.klass);
    if (((pUVar18 != (UnityEngine_Object *)0x0) && (pUVar18->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar18 != (UnityEngine_Object *)0x0)) {
      pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar18,*(void **)PTR_DAT_0127d250);
      pUVar15 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar18,*(void **)PTR_DAT_0127d23c);
      iVar3 = 0;
      pUVar17 = pUVar15;
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar17 = (UILabel *)0x41000000;
        pUVar14[1].monitor = (void *)0x41000000;
        pUVar14[1].m_UnityRuntimeReferenceData.instanceID = iVar8;
        pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2;
        pUVar14[2].klass = extraout_r3;
        pvStack_9c = extraout_r3;
        original = extraout_r2;
        iVar3 = iVar8;
      }
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0 && pUVar15 != (UILabel *)0x0) {
        pUVar15->mChanged = (bool)(char)iVar3;
        pUVar15->mPlayMode = (bool)(char)((uint)iVar3 >> 8);
        *(short *)&pUVar15->field_0x3a = (short)((uint)iVar3 >> 0x10);
        pUVar15->mGo = original;
        (pUVar15->mDiffPos).x = (float)pvStack_9c;
        (pUVar15->mDiffRot).x = (float)w[1].klass;
        (pUVar15->mDiffPos).z = w->bombRange;
        (pUVar15->mDiffPos).y = w->hitForce;
        (pUVar15->mDiffScale).x = (float)pUVar17;
        puVar4 = PTR_DAT_0127cb14;
        auVar24._4_12_ = UVar21._4_12_;
        auVar24._0_4_ = w->damage;
        uVar19 = FPToFixed(auVar24._0_8_,0,0,3,0x20);
        (pUVar15->mDiffScale).y = (float)uVar19;
        pUVar15->mPanel = (UIPanel *)0x18;
        uVar19 = *(undefined8 *)&w->aimTarget;
        pUVar15->mDepth = (int)(w->aimTarget).z;
        *(undefined8 *)&(pUVar15->mColor).a = uVar19;
        iVar8 = *(int *)puVar4;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
          iVar8 = UserState::GetWeaponBagIndex(pUVar10,w,(void *)0x0);
          *(char *)((int)&(pUVar15->mDiffScale).z + 1) = (char)iVar8;
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
            bVar5 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
            if (!bVar5) {
              return;
            }
            if (w->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_b4,w->gunfire);
              __this_01 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar25._4_12_ = extraout_var_01;
              auVar25._0_4_ = extraout_s0_00;
              dir_00.x = extraout_var_01._8_4_;
              dir_00.y = (float)extraout_s4_02;
              dir_00.z = extraout_s5_02;
              PlayerFireRocketRequest::_ctor(__this_01,0x18,auVar25._0_12_,dir_00,UStack_b4.klass);
              iVar8 = *(int *)puVar4;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pNVar12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                 pNVar12 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar12,__this_01,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  *(int *)((int)uVar19 + 0x34) = (int)((ulonglong)uVar19 >> 0x20);
  return;
}



// void AdvancedGrenadeLauncher__CreateNormalGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x9f550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::CreateNormalGrenade
               (AdvancedGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  void *pvVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  UILabel *pUVar7;
  UILabel *pUVar8;
  int iVar9;
  GameApp *pGVar10;
  UserState *__this_00;
  GameMode *__this_01;
  PlayerFireRocketRequest *__this_02;
  NetworkManager *__this_03;
  System_String *path;
  UnityEngine_GameObject *in_r2;
  void *in_r3;
  UnityEngine_GameObject *original;
  undefined4 extraout_s0;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Quaternion UVar13;
  undefined1 auVar14 [16];
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_48;
  void *pvStack_30;
  void *apvStack_2c [3];
  
  if (cRam0141c86c == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3e8;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar4;
    uVar4 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar4;
    path = (System_String *)func_0x00e8f1d0(0x467);
    *(System_String **)PTR_DAT_0127d3e8 = path;
    cRam0141c86c = '\x01';
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  original = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    original = (UnityEngine_GameObject *)pUVar5;
  }
  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
    UVar12 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)apvStack_2c,__this->gunfire);
    UVar13 = UnityEngine.Quaternion::LookRotation
                       (&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,UVar12,(void *)0x0);
    rotation.x = UVar13.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar5 = UnityEngine.Object::Instantiate
                       ((void *)0x0,(UnityEngine_Object *)original,UVar13._0_12_,rotation,
                        apvStack_2c[0]);
    if (((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar5 != (UnityEngine_Object *)0x0)) {
      pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar5,*(void **)PTR_DAT_0127d250);
      pUVar7 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                         ((UnityEngine_GameObject *)pUVar5,*(void **)PTR_DAT_0127d23c);
      pvVar1 = (void *)0x0;
      pUVar8 = pUVar7;
      if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar8 = (UILabel *)0x41000000;
        pUVar6[1].monitor = (void *)0x41000000;
        pUVar6[1].m_UnityRuntimeReferenceData.instanceID = (int)method;
        pUVar6[1].m_UnityRuntimeReferenceData.cachedPtr = in_r2;
        pUVar6[2].klass = in_r3;
        pvStack_30 = in_r3;
        original = in_r2;
        pvVar1 = method;
      }
      if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0 && pUVar7 != (UILabel *)0x0) {
        *(void **)&pUVar7->mChanged = pvVar1;
        pUVar7->mGo = original;
        (pUVar7->mDiffPos).x = (float)pvStack_30;
        (pUVar7->mDiffRot).x = __this->rocketFlySpeed;
        (pUVar7->mDiffPos).z = __this->bombRange;
        (pUVar7->mDiffPos).y = __this->hitForce;
        (pUVar7->mDiffScale).x = (float)pUVar8;
        puVar2 = PTR_DAT_0127cb14;
        auVar14._4_12_ = UVar13._4_12_;
        auVar14._0_4_ = __this->damage;
        uVar11 = FPToFixed(auVar14._0_8_,0,0,3,0x20);
        (pUVar7->mDiffScale).y = (float)uVar11;
        pUVar7->mPanel = (UIPanel *)0x18;
        uVar11 = *(undefined8 *)&__this->aimTarget;
        pUVar7->mDepth = (int)(__this->aimTarget).z;
        *(undefined8 *)&(pUVar7->mColor).a = uVar11;
        iVar9 = *(int *)puVar2;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (__this_00 = GameApp::GetUserState(pGVar10,(void *)0x0), __this_00 != (UserState *)0x0))
        {
          iVar9 = UserState::GetWeaponBagIndex(__this_00,(Weapon *)__this,(void *)0x0);
          *(char *)((int)&(pUVar7->mDiffScale).z + 1) = (char)iVar9;
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar10,(void *)0x0), __this_01 != (GameMode *)0x0))
          {
            bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
            if (!bVar3) {
              return;
            }
            if (__this->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_48,__this->gunfire);
              __this_02 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar15._4_12_ = extraout_var;
              auVar15._0_4_ = extraout_s0;
              UVar12.x = extraout_var._8_4_;
              UVar12.y = (float)extraout_s4_00;
              UVar12.z = extraout_s5_00;
              PlayerFireRocketRequest::_ctor(__this_02,0x18,auVar15._0_12_,UVar12,UStack_48.klass);
              iVar9 = *(int *)puVar2;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar10 != (GameApp *)0x0) &&
                 (__this_03 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                 __this_03 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  *(int *)((int)uVar11 + 0x34) = (int)((ulonglong)uVar11 >> 0x20);
  return;
}



// void AdvancedGrenadeLauncher__Loop (AdvancedGrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x9f814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::Loop(AdvancedGrenadeLauncher *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  PlayerState *pPVar4;
  int iVar5;
  Timer *__this_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *pvVar6;
  
  if (cRam0141c878 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar3;
    cRam0141c878 = '\x01';
  }
  if (__this->player != (Player *)0x0) {
    pPVar4 = Player::get_State(__this->player,(void *)0x0);
    puVar1 = PTR_DAT_0127cc68;
    iVar5 = *(int *)PTR_DAT_0127cc68;
    pvVar6 = extraout_r3;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
      pvVar6 = extraout_r3_00;
    }
    if (pPVar4 != *(PlayerState **)(*(int *)(iVar5 + 0x50) + 0xc)) {
      PlayGunAnimation(__this,*(System_String **)PTR_DAT_0127d538,2,pvVar6);
    }
    if (__this->gunRenderers != (void *)0x0) {
      if (*(int *)((int)__this->gunRenderers + 0xc) < 1) {
        return;
      }
      if (__this->poisonZoneTimer != (Timer *)0x0) {
        bVar2 = Timer::Ready(__this->poisonZoneTimer,(void *)0x0);
        pvVar6 = __this->gunRenderers;
        if (pvVar6 != (void *)0x0) {
          iVar5 = *(int *)((int)pvVar6 + 0xc);
          if (bVar2) {
            if (iVar5 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar5 = *(int *)((int)pvVar6 + 0xc);
            }
            iVar5 = *(int *)((int)pvVar6 + iVar5 * 4 + 0xc);
            if (iVar5 == 0) goto LAB_000a3904;
            uVar3 = 1;
          }
          else {
            if (iVar5 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar5 = *(int *)((int)pvVar6 + 0xc);
            }
            iVar5 = *(int *)((int)pvVar6 + iVar5 * 4 + 0xc);
            if (iVar5 == 0) goto LAB_000a3904;
            uVar3 = 0;
          }
          if (pcRam0142435c == (code *)0x0) {
            pcRam0142435c =
                 (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0142435c)(iVar5,uVar3);
          return;
        }
      }
LAB_000a3904:
      iVar5 = func_0x00e899f0();
      if (cRam0141cc3c == '\x01') {
        uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar3 = func_0x00e8e7f8(0xda,0);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
        cRam0141cc3c = '\x01';
      }
      *(undefined4 *)(iVar5 + 0x50) = 1;
      *(undefined4 *)(iVar5 + 0xa4) = 5;
      __this_00 = (Timer *)func_0x00e919f4(uVar3);
      Timer::_ctor(__this_00,(void *)0x0);
      *(Timer **)(iVar5 + 0xd0) = __this_00;
      *(undefined1 *)(iVar5 + 0xd4) = 1;
      return;
    }
  }
  return;
}



