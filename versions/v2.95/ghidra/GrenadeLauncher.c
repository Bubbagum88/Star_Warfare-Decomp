// GrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GrenadeLauncher___ctor (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2b2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::_ctor(GrenadeLauncher *__this,void *method)

{
  __this->rocketFlySpeed = 20.0;
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  __this-><IsSelectedForBattle>k__BackingField = false;
  return;
}



// int32_t GrenadeLauncher__GetWeaponType (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2b58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GrenadeLauncher::GetWeaponType(GrenadeLauncher *__this,void *method)

{
  return 4;
}



// System_String_o* GrenadeLauncher__GetAnimationSuffix (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2b5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * GrenadeLauncher::GetAnimationSuffix(GrenadeLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c9a8 == '\x01') {
    return *(System_String **)PTR_DAT_0127d05c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x167);
  *(System_String **)PTR_DAT_0127d05c = pSVar1;
  cRam0141c9a8 = 1;
  return pSVar1;
}



// System_String_o* GrenadeLauncher__GetAnimationSuffixAlter (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2b9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * GrenadeLauncher::GetAnimationSuffixAlter(GrenadeLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c9ac == '\x01') {
    return *(System_String **)PTR_DAT_0127d054;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x165);
  *(System_String **)PTR_DAT_0127d054 = pSVar1;
  cRam0141c9ac = 1;
  return pSVar1;
}



// bool GrenadeLauncher__IsTypeOfLoopShootingWeapon (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2bdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GrenadeLauncher::IsTypeOfLoopShootingWeapon(GrenadeLauncher *__this,void *method)

{
  return false;
}



// int32_t GrenadeLauncher__get_BulletCount (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GrenadeLauncher::get_BulletCount(GrenadeLauncher *__this,void *method)

{
  return 0;
}



// void GrenadeLauncher__set_BulletCount (GrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xb2be4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::set_BulletCount(GrenadeLauncher *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141c9b0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d264;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x498);
    *(int *)PTR_DAT_0127d264 = iVar1;
    cRam0141c9b0 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}



// void GrenadeLauncher__GunOn (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2c2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::GunOn(GrenadeLauncher *__this,void *method)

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



// void GrenadeLauncher__Init (GrenadeLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xb2c48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::Init(GrenadeLauncher *__this,Player *player,void *method)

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



// void GrenadeLauncher__DamageBoothByArmor (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::DamageBoothByArmor(GrenadeLauncher *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  PlayerSkill *pPVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  Weapon *__this_02;
  undefined4 uVar6;
  float extraout_r0_02;
  PlayerFireRocketRequest *__this_03;
  UnityEngine_Transform *pUVar7;
  GameApp *pGVar8;
  UserState *pUVar9;
  int iVar10;
  void *method_00;
  UnityEngine_Object *pUVar11;
  UnityEngine_SpriteRenderer *pUVar12;
  PlayerFireRocketRequest *pPVar13;
  GameMode *__this_04;
  NetworkManager *__this_05;
  uint extraout_r3;
  undefined4 *puVar14;
  UnityEngine_Object *original;
  undefined4 *puVar15;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar16;
  undefined8 extraout_d1;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar20 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar21;
  undefined1 auVar22 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar23 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar24;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Collider *pUVar25;
  float fVar26;
  float fVar27;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar28;
  void *in_stack_fffffe4c;
  UnityEngine_Transform UStack_19c;
  UnityEngine_Transform UStack_180;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined8 uStack_168;
  float fStack_160;
  undefined1 auStack_15c [20];
  float fStack_148;
  UnityEngine_Transform UStack_144;
  undefined8 uStack_134;
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  undefined4 uStack_110;
  void *pvStack_10c;
  UnityEngine_Vector3 UStack_108;
  undefined1 auStack_fc [20];
  undefined4 *puStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  void *pvStack_d4;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [20];
  float fStack_b4;
  UnityEngine_Vector3 UStack_b0;
  UnityEngine_RaycastHit UStack_a4;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  UnityEngine_Collider *pUStack_6c;
  float fStack_68;
  float fStack_64;
  undefined8 uStack_60;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8._0_4_ = __this->damage;
    pPVar5 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar5 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar5,0x10,(void *)0x0);
      uVar24 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar24 = FloatVectorMult(unaff_d8,uVar24,2,0x20);
      __this->damage = (float)uVar24;
      return;
    }
  }
  uVar24 = func_0x00e899f0();
  pPVar5 = (PlayerSkill *)((ulonglong)uVar24 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar24,pPVar5,(void *)0x0);
  if (pPVar5 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar5,0x10,(void *)0x0);
    uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar24,2,0x20);
    return;
  }
  __this_02 = (Weapon *)func_0x00e899f0();
  uStack_60 = unaff_d8;
  if (cRam0141c9b4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar6;
    uVar6 = func_0x00e8e864(0x800002ac);
    *(undefined4 *)PTR_DAT_0127d128 = uVar6;
    uVar6 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar6;
    uVar6 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar6;
    cRam0141c9b4 = '\x01';
  }
  UStack_a4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_a4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_a4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_78 = 0.0;
  UStack_a4.m_Normal.y = 0.0;
  fStack_64 = 0.0;
  UStack_b0.x = 0.0;
  UStack_b0.y = 0.0;
  auStack_c8._12_4_ = 0.0;
  auStack_c8._16_4_ = 0.0;
  fStack_68 = 0.0;
  UStack_b0.z = 0.0;
  fStack_b4 = 0.0;
  UStack_a4.m_Point.x = 0.0;
  UStack_a4.m_Normal.z = UStack_a4.m_Point.y;
  UStack_a4.m_FaceID = (int)UStack_a4.m_Point.z;
  UStack_a4.m_Distance = UStack_a4.m_Normal.x;
  UStack_a4.m_UV.x = UStack_a4.m_Point.y;
  UStack_a4.m_UV.y = UStack_a4.m_Point.z;
  UStack_a4.m_Collider = (UnityEngine_Collider *)UStack_a4.m_Normal.x;
  fStack_74 = UStack_a4.m_Point.y;
  fStack_70 = UStack_a4.m_Point.z;
  pUStack_6c = (UnityEngine_Collider *)UStack_a4.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared(__this_02,(void *)0x0);
  __this_03 = (PlayerFireRocketRequest *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar14 = (undefined4 *)0x141c9b4;
  if ((__this_02->player != (Player *)0x0) &&
     (pUVar7 = Player::GetTransform(__this_02->player,(void *)0x0),
     pUVar7 != (UnityEngine_Transform *)0x0)) {
    puVar14 = (undefined4 *)0x0;
    UVar16 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_c8,pUVar7);
    if (__this_03 != (PlayerFireRocketRequest *)0x0) {
      AudioManager::PlaySoundAt
                ((AudioManager *)__this_03,*(System_String **)PTR_DAT_0127d424,UVar16,
                 (void *)auStack_c8._0_4_);
      puVar2 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_03 = (PlayerFireRocketRequest *)puVar2;
      if ((pGVar8 != (GameApp *)0x0) &&
         (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
        UserState::UseEnegy(pUVar9,__this_02->enegyConsume,(void *)0x0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_78 = 0.0;
        }
        else {
          _memset(&fStack_78,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        puVar14 = (undefined4 *)0x0;
        if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          __this_03 = (PlayerFireRocketRequest *)__this_02->cameraComponent;
          puVar14 = (undefined4 *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_d0,__this_02->gameCamera);
          iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            auVar17._0_8_ =
                 ThirdPersonStandardCameraScript::get_ReticlePosition
                           ((ThirdPersonStandardCameraScript *)auStack_d8,__this_02->gameCamera);
            auVar17._8_8_ = extraout_d1;
            auVar18._4_12_ = auVar17._4_12_;
            auVar18._0_4_ = pvStack_d4;
            uVar24 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            uStack_e0 = 0;
            pvStack_e4 = (void *)0x0;
            auVar19._0_8_ = FloatVectorSub(uVar24,auVar18._0_8_,2,0x20);
            auVar19._8_8_ = extraout_d1;
            uStack_dc = 0;
            UnityEngine.Vector3::_ctor
                      (auVar19._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_e4);
            if (__this_03 != (PlayerFireRocketRequest *)0x0) {
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_fc + 0xc),auVar19._0_12_,__this_03);
              if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar16 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_fc,__this_02->cameraTransform);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UVar16 = UnityEngine.Vector3::op_Subtraction(&UStack_108,UVar16,b,(void *)0x0);
                UStack_b0.z = UStack_108.z;
                UStack_b0.x = UStack_108.x;
                UStack_b0.y = UStack_108.y;
                UnityEngine.Vector3::get_normalized
                          (UVar16,&UStack_120.m_UnityRuntimeReferenceData.cachedPtr);
                puVar14 = puStack_e8;
                __this_03 = (PlayerFireRocketRequest *)auStack_fc._12_4_;
                if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar16 = UnityEngine.Transform::get_position
                                     (&UStack_120,__this_02->cameraTransform);
                  UVar16 = UnityEngine.Vector3::op_Multiply(auStack_12c,UVar16,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  auVar20._0_12_ =
                       UnityEngine.Vector3::op_Addition
                                 (&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,UVar16,b_00,
                                  (void *)0x0);
                  __this_00.m_Direction.z = (float)uStack_110;
                  __this_00.m_Direction.y = (float)UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.y = (float)UStack_144.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.x = (float)&fStack_78;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_134;
                  __this_00.m_Direction.x = (float)uStack_134._4_4_;
                  UVar16.y = (float)b_00.y;
                  UVar16.x = (float)extraout_s3_01;
                  UVar16.z = b_00.z;
                  auVar20._12_4_ = extraout_s3_01;
                  UnityEngine.Ray::_ctor(__this_00,auVar20._0_12_,UVar16,pvStack_10c);
                  fVar27 = fStack_64;
                  fVar26 = fStack_68;
                  pUVar25 = pUStack_6c;
                  fVar1 = fStack_70;
                  puVar3 = PTR_DAT_0127cc1c;
                  iVar10 = *(int *)PTR_DAT_0127cc1c;
                  ray.m_Origin.y = fStack_74;
                  ray.m_Origin.x = fStack_78;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    auVar20._0_4_ = func_0x00e97f1c();
                    auVar20._4_12_ = extraout_var;
                    iVar10 = *(int *)puVar3;
                  }
                  iVar10 = *(int *)(iVar10 + 0x50);
                  uVar6 = 0x447a0000;
                  hitInfo = &UStack_a4;
                  __this_03 = (PlayerFireRocketRequest *)0x1;
                  puVar14 = (undefined4 *)
                            (1 << (*(uint *)(iVar10 + 0xc) & 0x1f) |
                            1 << (*(uint *)(iVar10 + 4) & 0x1f));
                  uVar28 = 0;
                  method_00 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                                       (uint)puVar14 | 1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar10 + 0x40) & 0x1f));
                  ray.m_Direction.y = fVar26;
                  ray.m_Direction.x = (float)pUVar25;
                  ray.m_Direction.z = fVar27;
                  ray.m_Origin.z = fVar1;
                  bVar4 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,hitInfo,auVar20._0_4_,0x447a0000,method_00);
                  if (bVar4) {
                    __this_01.m_Normal.z = fVar26;
                    __this_01.m_Normal.y = (float)pUVar25;
                    __this_01.m_FaceID = (int)fVar27;
                    __this_01.m_Distance = (float)hitInfo;
                    __this_01.m_UV.x = (float)uVar6;
                    __this_01.m_UV.y = (float)method_00;
                    __this_01.m_Collider = (UnityEngine_Collider *)uVar28;
                    __this_01.m_Point.y = (float)&UStack_a4;
                    __this_01.m_Point.x = (float)&UStack_144;
                    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe4c);
                  }
                  else {
                    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                    goto LAB_000b739e;
                    UnityEngine.Transform::TransformPoint
                              ((UnityEngine_Transform *)(auStack_15c + 0xc),auVar20._0_4_,
                               auVar20._4_4_,auVar20._8_4_,__this_02->cameraTransform);
                    UStack_144.m_UnityRuntimeReferenceData.instanceID = (int)fStack_148;
                    UStack_144._0_8_ = auStack_15c._12_8_;
                  }
                  (__this_02->aimTarget).z =
                       (float)UStack_144.m_UnityRuntimeReferenceData.instanceID;
                  (__this_02->aimTarget).x = (float)UStack_144.klass;
                  (__this_02->aimTarget).y = (float)UStack_144.monitor;
                  if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                    __this_03 = (PlayerFireRocketRequest *)(__this_02->aimTarget).z;
                    UVar16 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_15c,__this_02->gunfire);
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_02;
                    b_01.z = extraout_s5_01;
                    UVar16 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_168,UVar16,b_01,(void *)0x0);
                    fStack_b4 = fStack_160;
                    auStack_c8._12_4_ = (float)uStack_168;
                    auStack_c8._16_4_ = uStack_168._4_4_;
                    UnityEngine.Vector3::get_normalized
                              (UVar16,&UStack_180.m_UnityRuntimeReferenceData.cachedPtr);
                    pUVar11 = UnityEngine.Resources::Load
                                        ((void *)0x0,*(System_String **)PTR_DAT_0127d3e8,(void *)0x0
                                        );
                    original = (UnityEngine_Object *)0x0;
                    if ((pUVar11 != (UnityEngine_Object *)0x0) &&
                       (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
                      original = pUVar11;
                    }
                    puVar14 = puStack_16c;
                    if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                      uVar24 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_170
                                                      ),CONCAT44(SUB84(unaff_d8,4),0x3e4ccccd),2);
                      puVar15 = (undefined4 *)uVar24;
                      UVar16 = UnityEngine.Transform::get_position(&UStack_180,__this_02->gunfire);
                      UVar21 = UnityEngine.Quaternion::LookRotation
                                         (&UStack_19c.m_UnityRuntimeReferenceData.cachedPtr,UVar16,
                                          (void *)0x0);
                      rotation.x = UVar21.w;
                      rotation.y = (float)extraout_s4_02;
                      rotation.w = (float)extraout_s6;
                      rotation.z = (float)extraout_s5_02;
                      __this_03 = (PlayerFireRocketRequest *)
                                  UnityEngine.Object::Instantiate
                                            ((void *)0x0,original,UVar21._0_12_,rotation,
                                             UStack_180.klass);
                      puVar14 = (undefined4 *)UStack_180.m_UnityRuntimeReferenceData.instanceID;
                      if (((__this_03 != (PlayerFireRocketRequest *)0x0) &&
                          (puVar14 = (undefined4 *)UStack_180.m_UnityRuntimeReferenceData.instanceID
                          , __this_03->klass == *(void **)PTR_DAT_0127c750)) &&
                         (puVar14 = (undefined4 *)UStack_180.m_UnityRuntimeReferenceData.instanceID,
                         __this_03 != (PlayerFireRocketRequest *)0x0)) {
                        pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                            ((UnityEngine_GameObject *)__this_03,
                                             *(void **)PTR_DAT_0127d250);
                        pUVar7 = UnityEngine.GameObject::get_transform
                                           ((UnityEngine_GameObject *)__this_03,(void *)0x0);
                        puVar14 = (undefined4 *)UStack_180.m_UnityRuntimeReferenceData.instanceID;
                        if ((pUVar7 != (UnityEngine_Transform *)0x0) &&
                           (pUVar7 = UnityEngine.Transform::GetChild(pUVar7,0,(void *)0x0),
                           puVar14 = puVar15, pUVar7 != (UnityEngine_Transform *)0x0)) {
                          __this_03 = (PlayerFireRocketRequest *)
                                      UnityEngine.Component::GetComponent<GUILayer>
                                                ((UnityEngine_Component *)pUVar7,
                                                 *(void **)PTR_DAT_0127d128);
                          pPVar13 = __this_03;
                          if (pUVar12 != (UnityEngine_SpriteRenderer *)0x0) {
                            pPVar13 = (PlayerFireRocketRequest *)0x41000000;
                            pUVar12[1].monitor = (void *)0x41000000;
                            pUVar12[1].m_UnityRuntimeReferenceData.instanceID =
                                 (int)UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
                            pUVar12[1].m_UnityRuntimeReferenceData.cachedPtr = puVar15;
                            pUVar12[2].klass = puStack_16c;
                          }
                          if (pUVar12 != (UnityEngine_SpriteRenderer *)0x0 &&
                              __this_03 != (PlayerFireRocketRequest *)0x0) {
                            *(undefined1 *)((int)&__this_03[3].monitor + 2) = 0;
                            __this_03[1].trackingID =
                                 (int)UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_03[1].damage = (int)puVar15;
                            __this_03[2].klass = puStack_16c;
                            *(void **)&__this_03[2].y = __this_02[1].klass;
                            *(float *)&__this_03[2].type = __this_02->bombRange;
                            __this_03[2].monitor = (void *)__this_02->hitForce;
                            __this_03[2].damage = (int)pPVar13;
                            auVar22._4_12_ = UVar21._4_12_;
                            auVar22._0_4_ = __this_02->damage;
                            uVar24 = FPToFixed(auVar22._0_8_,0,0,3,0x20);
                            __this_03[3].klass = (void *)uVar24;
                            *(float *)&__this_03[1].dz = 5.60519e-45;
                            fVar1 = (__this_02->aimTarget).x;
                            fVar26 = (__this_02->aimTarget).y;
                            *(float *)&__this_03[1].y = (__this_02->aimTarget).z;
                            __this_03[1].monitor = (void *)fVar1;
                            *(float *)&__this_03[1].type = fVar26;
                            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar8 != (GameApp *)0x0) &&
                               (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0),
                               pUVar9 != (UserState *)0x0)) {
                              iVar10 = UserState::GetWeaponBagIndex(pUVar9,__this_02,(void *)0x0);
                              *(char *)((int)&__this_03[3].monitor + 1) = (char)iVar10;
                              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar8 != (GameApp *)0x0) &&
                                 (__this_04 = GameApp::GetGameMode(pGVar8,(void *)0x0),
                                 __this_04 != (GameMode *)0x0)) {
                                bVar4 = GameMode::IsMultiPlayer(__this_04,(void *)0x0);
                                if (!bVar4) {
                                  return;
                                }
                                if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position
                                            (&UStack_19c,__this_02->gunfire);
                                  __this_03 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar23._4_12_ = extraout_var_00;
                                  auVar23._0_4_ = extraout_s0;
                                  dir.x = extraout_var_00._8_4_;
                                  dir.y = (float)extraout_s4_03;
                                  dir.z = extraout_s5_03;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_03,4,auVar23._0_12_,dir,UStack_19c.klass);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar8 != (GameApp *)0x0) &&
                                     (__this_05 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                                     __this_05 != (NetworkManager *)0x0)) {
                                    NetworkManager::SendRequest(__this_05,__this_03,(void *)0x0);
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
            }
          }
        }
      }
    }
  }
LAB_000b739e:
  func_0x00e899f0();
  uVar6 = *puVar14;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 =
         (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()",0,puVar14[1],puVar14[2],
                                 puVar14 + 5,__this_03,puVar14[4],0xb73a3);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar6);
  return;
}



// float GrenadeLauncher__GetDamageAfterBoothByArmor (GrenadeLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xb2c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GrenadeLauncher::GetDamageAfterBoothByArmor
                (GrenadeLauncher *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Weapon *__this_02;
  undefined4 uVar4;
  float extraout_r0_01;
  PlayerFireRocketRequest *__this_03;
  UnityEngine_Transform *pUVar5;
  GameApp *pGVar6;
  UserState *pUVar7;
  int iVar8;
  void *method_00;
  UnityEngine_Object *pUVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  PlayerFireRocketRequest *pPVar11;
  GameMode *__this_04;
  NetworkManager *__this_05;
  uint extraout_r3;
  undefined4 *puVar12;
  UnityEngine_Object *original;
  undefined4 *puVar13;
  undefined4 extraout_s0;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  undefined8 extraout_d1;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar19 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_02 [12];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar25;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Collider *pUVar26;
  float fVar27;
  float fVar28;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar29;
  void *in_stack_fffffe5c;
  UnityEngine_Transform UStack_18c;
  UnityEngine_Transform UStack_170;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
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
  undefined4 *puStack_d8;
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
  float fStack_60;
  UnityEngine_Collider *pUStack_5c;
  float fStack_58;
  float fStack_54;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x10,(void *)0x0);
    uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar25 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar25,2,0x20);
    return (float)uVar25;
  }
  __this_02 = (Weapon *)func_0x00e899f0();
  if (cRam0141c9b4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar4;
    uVar4 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar4;
    uVar4 = func_0x00e8e864(0x800002ac);
    *(undefined4 *)PTR_DAT_0127d128 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar4;
    uVar4 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar4;
    cRam0141c9b4 = '\x01';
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
  fStack_58 = 0.0;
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
  fStack_60 = UStack_94.m_Point.z;
  pUStack_5c = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02->lastAttackTime = extraout_r0_01;
  Weapon::SetLastAttackTimeShared(__this_02,(void *)0x0);
  __this_03 = (PlayerFireRocketRequest *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar12 = (undefined4 *)0x141c9b4;
  if ((__this_02->player != (Player *)0x0) &&
     (pUVar5 = Player::GetTransform(__this_02->player,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    puVar12 = (undefined4 *)0x0;
    UVar15 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b8,pUVar5);
    if (__this_03 != (PlayerFireRocketRequest *)0x0) {
      AudioManager::PlaySoundAt
                ((AudioManager *)__this_03,*(System_String **)PTR_DAT_0127d424,UVar15,
                 (void *)auStack_b8._0_4_);
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_03 = (PlayerFireRocketRequest *)puVar1;
      if ((pGVar6 != (GameApp *)0x0) &&
         (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
        UserState::UseEnegy(pUVar7,__this_02->enegyConsume,(void *)0x0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_68 = 0.0;
        }
        else {
          _memset(&fStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        puVar12 = (undefined4 *)0x0;
        if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          __this_03 = (PlayerFireRocketRequest *)__this_02->cameraComponent;
          puVar12 = (undefined4 *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_c0,__this_02->gameCamera);
          iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            auVar16._0_8_ =
                 ThirdPersonStandardCameraScript::get_ReticlePosition
                           ((ThirdPersonStandardCameraScript *)auStack_c8,__this_02->gameCamera);
            auVar16._8_8_ = extraout_d1;
            auVar17._4_12_ = auVar16._4_12_;
            auVar17._0_4_ = pvStack_c4;
            uVar25 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            uStack_d0 = 0;
            pvStack_d4 = (void *)0x0;
            auVar18._0_8_ = FloatVectorSub(uVar25,auVar17._0_8_,2,0x20);
            auVar18._8_8_ = extraout_d1;
            uStack_cc = 0;
            UnityEngine.Vector3::_ctor
                      (auVar18._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_d4);
            if (__this_03 != (PlayerFireRocketRequest *)0x0) {
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_ec + 0xc),auVar18._0_12_,__this_03);
              if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar15 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_ec,__this_02->cameraTransform);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UVar15 = UnityEngine.Vector3::op_Subtraction(&UStack_f8,UVar15,b,(void *)0x0);
                UStack_a0.z = UStack_f8.z;
                UStack_a0.x = UStack_f8.x;
                UStack_a0.y = UStack_f8.y;
                UnityEngine.Vector3::get_normalized
                          (UVar15,&UStack_110.m_UnityRuntimeReferenceData.cachedPtr);
                puVar12 = puStack_d8;
                __this_03 = (PlayerFireRocketRequest *)auStack_ec._12_4_;
                if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar15 = UnityEngine.Transform::get_position
                                     (&UStack_110,__this_02->cameraTransform);
                  UVar15 = UnityEngine.Vector3::op_Multiply(auStack_11c,UVar15,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  auVar19._0_12_ =
                       UnityEngine.Vector3::op_Addition
                                 (&UStack_134.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_00,
                                  (void *)0x0);
                  __this_00.m_Direction.z = (float)uStack_100;
                  __this_00.m_Direction.y = (float)UStack_110.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.y = (float)UStack_134.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.x = (float)&fStack_68;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_124;
                  __this_00.m_Direction.x = (float)uStack_124._4_4_;
                  UVar15.y = (float)b_00.y;
                  UVar15.x = (float)extraout_s3_01;
                  UVar15.z = b_00.z;
                  auVar19._12_4_ = extraout_s3_01;
                  UnityEngine.Ray::_ctor(__this_00,auVar19._0_12_,UVar15,pvStack_fc);
                  fVar28 = fStack_54;
                  fVar27 = fStack_58;
                  pUVar26 = pUStack_5c;
                  fVar14 = fStack_60;
                  puVar2 = PTR_DAT_0127cc1c;
                  iVar8 = *(int *)PTR_DAT_0127cc1c;
                  ray.m_Origin.y = fStack_64;
                  ray.m_Origin.x = fStack_68;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    auVar19._0_4_ = func_0x00e97f1c();
                    auVar19._4_12_ = extraout_var;
                    iVar8 = *(int *)puVar2;
                  }
                  iVar8 = *(int *)(iVar8 + 0x50);
                  uVar4 = 0x447a0000;
                  hitInfo = &UStack_94;
                  __this_03 = (PlayerFireRocketRequest *)0x1;
                  puVar12 = (undefined4 *)
                            (1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                            1 << (*(uint *)(iVar8 + 4) & 0x1f));
                  uVar29 = 0;
                  method_00 = (void *)(1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                                       (uint)puVar12 | 1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar8 + 0x40) & 0x1f));
                  ray.m_Direction.y = fVar27;
                  ray.m_Direction.x = (float)pUVar26;
                  ray.m_Direction.z = fVar28;
                  ray.m_Origin.z = fVar14;
                  bVar3 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,hitInfo,auVar19._0_4_,0x447a0000,method_00);
                  if (bVar3) {
                    __this_01.m_Normal.z = fVar27;
                    __this_01.m_Normal.y = (float)pUVar26;
                    __this_01.m_FaceID = (int)fVar28;
                    __this_01.m_Distance = (float)hitInfo;
                    __this_01.m_UV.x = (float)uVar4;
                    __this_01.m_UV.y = (float)method_00;
                    __this_01.m_Collider = (UnityEngine_Collider *)uVar29;
                    __this_01.m_Point.y = (float)&UStack_94;
                    __this_01.m_Point.x = (float)&UStack_134;
                    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe5c);
                  }
                  else {
                    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                    goto LAB_000b739e;
                    UnityEngine.Transform::TransformPoint
                              ((UnityEngine_Transform *)(auStack_14c + 0xc),auVar19._0_4_,
                               auVar19._4_4_,auVar19._8_4_,__this_02->cameraTransform);
                    UStack_134.m_UnityRuntimeReferenceData.instanceID = (int)fStack_138;
                    UStack_134._0_8_ = auStack_14c._12_8_;
                  }
                  (__this_02->aimTarget).z =
                       (float)UStack_134.m_UnityRuntimeReferenceData.instanceID;
                  (__this_02->aimTarget).x = (float)UStack_134.klass;
                  (__this_02->aimTarget).y = (float)UStack_134.monitor;
                  if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                    __this_03 = (PlayerFireRocketRequest *)(__this_02->aimTarget).z;
                    UVar15 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_14c,__this_02->gunfire);
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_02;
                    b_01.z = extraout_s5_01;
                    UVar15 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_158,UVar15,b_01,(void *)0x0);
                    fStack_a4 = fStack_150;
                    auStack_b8._12_4_ = (float)uStack_158;
                    auStack_b8._16_4_ = uStack_158._4_4_;
                    UnityEngine.Vector3::get_normalized
                              (UVar15,&UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
                    pUVar9 = UnityEngine.Resources::Load
                                       ((void *)0x0,*(System_String **)PTR_DAT_0127d3e8,(void *)0x0)
                    ;
                    original = (UnityEngine_Object *)0x0;
                    if ((pUVar9 != (UnityEngine_Object *)0x0) &&
                       (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
                      original = pUVar9;
                    }
                    puVar12 = puStack_15c;
                    if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                      uVar25 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_160
                                                      ),
                                              CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3e4ccccd
                                                      ),2);
                      puVar13 = (undefined4 *)uVar25;
                      UVar15 = UnityEngine.Transform::get_position(&UStack_170,__this_02->gunfire);
                      UVar20 = UnityEngine.Quaternion::LookRotation
                                         (&UStack_18c.m_UnityRuntimeReferenceData.cachedPtr,UVar15,
                                          (void *)0x0);
                      rotation.x = UVar20.w;
                      rotation.y = (float)extraout_s4_02;
                      rotation.w = (float)extraout_s6;
                      rotation.z = (float)extraout_s5_02;
                      __this_03 = (PlayerFireRocketRequest *)
                                  UnityEngine.Object::Instantiate
                                            ((void *)0x0,original,UVar20._0_12_,rotation,
                                             UStack_170.klass);
                      puVar12 = (undefined4 *)UStack_170.m_UnityRuntimeReferenceData.instanceID;
                      if (((__this_03 != (PlayerFireRocketRequest *)0x0) &&
                          (puVar12 = (undefined4 *)UStack_170.m_UnityRuntimeReferenceData.instanceID
                          , __this_03->klass == *(void **)PTR_DAT_0127c750)) &&
                         (puVar12 = (undefined4 *)UStack_170.m_UnityRuntimeReferenceData.instanceID,
                         __this_03 != (PlayerFireRocketRequest *)0x0)) {
                        pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                            ((UnityEngine_GameObject *)__this_03,
                                             *(void **)PTR_DAT_0127d250);
                        pUVar5 = UnityEngine.GameObject::get_transform
                                           ((UnityEngine_GameObject *)__this_03,(void *)0x0);
                        puVar12 = (undefined4 *)UStack_170.m_UnityRuntimeReferenceData.instanceID;
                        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
                           (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
                           puVar12 = puVar13, pUVar5 != (UnityEngine_Transform *)0x0)) {
                          __this_03 = (PlayerFireRocketRequest *)
                                      UnityEngine.Component::GetComponent<GUILayer>
                                                ((UnityEngine_Component *)pUVar5,
                                                 *(void **)PTR_DAT_0127d128);
                          pPVar11 = __this_03;
                          if (pUVar10 != (UnityEngine_SpriteRenderer *)0x0) {
                            pPVar11 = (PlayerFireRocketRequest *)0x41000000;
                            pUVar10[1].monitor = (void *)0x41000000;
                            pUVar10[1].m_UnityRuntimeReferenceData.instanceID =
                                 (int)UStack_170.m_UnityRuntimeReferenceData.cachedPtr;
                            pUVar10[1].m_UnityRuntimeReferenceData.cachedPtr = puVar13;
                            pUVar10[2].klass = puStack_15c;
                          }
                          if (pUVar10 != (UnityEngine_SpriteRenderer *)0x0 &&
                              __this_03 != (PlayerFireRocketRequest *)0x0) {
                            *(undefined1 *)((int)&__this_03[3].monitor + 2) = 0;
                            __this_03[1].trackingID =
                                 (int)UStack_170.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_03[1].damage = (int)puVar13;
                            __this_03[2].klass = puStack_15c;
                            *(void **)&__this_03[2].y = __this_02[1].klass;
                            *(float *)&__this_03[2].type = __this_02->bombRange;
                            __this_03[2].monitor = (void *)__this_02->hitForce;
                            __this_03[2].damage = (int)pPVar11;
                            auVar21._4_12_ = UVar20._4_12_;
                            auVar21._0_4_ = __this_02->damage;
                            auVar22._8_8_ = UVar20._8_8_;
                            auVar22._0_8_ = FPToFixed(auVar21._0_8_,0,0,3,0x20);
                            __this_03[3].klass = (void *)auVar22._0_8_;
                            *(float *)&__this_03[1].dz = 5.60519e-45;
                            fVar14 = (__this_02->aimTarget).x;
                            fVar27 = (__this_02->aimTarget).y;
                            *(float *)&__this_03[1].y = (__this_02->aimTarget).z;
                            __this_03[1].monitor = (void *)fVar14;
                            *(float *)&__this_03[1].type = fVar27;
                            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                              auVar22._0_4_ = func_0x00e97f1c();
                              auVar22._4_12_ = extraout_var_00;
                            }
                            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar6 != (GameApp *)0x0) &&
                               (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0),
                               pUVar7 != (UserState *)0x0)) {
                              iVar8 = UserState::GetWeaponBagIndex(pUVar7,__this_02,(void *)0x0);
                              *(char *)((int)&__this_03[3].monitor + 1) = (char)iVar8;
                              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar6 != (GameApp *)0x0) &&
                                 (__this_04 = GameApp::GetGameMode(pGVar6,(void *)0x0),
                                 __this_04 != (GameMode *)0x0)) {
                                bVar3 = GameMode::IsMultiPlayer(__this_04,(void *)0x0);
                                if (!bVar3) {
                                  return auVar22._0_4_;
                                }
                                if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position
                                            (&UStack_18c,__this_02->gunfire);
                                  __this_03 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar23._4_12_ = extraout_var_01;
                                  auVar23._0_4_ = extraout_s0;
                                  dir.x = extraout_var_01._8_4_;
                                  dir.y = (float)extraout_s4_03;
                                  dir.z = extraout_s5_03;
                                  auVar24._0_12_ = auVar23._0_12_;
                                  auVar24._12_4_ = dir.x;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_03,4,auVar24._0_12_,dir,UStack_18c.klass);
                                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                    auVar24._0_4_ = func_0x00e97f1c();
                                    auVar24._4_12_ = extraout_var_02;
                                  }
                                  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar6 != (GameApp *)0x0) &&
                                     (__this_05 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                                     __this_05 != (NetworkManager *)0x0)) {
                                    NetworkManager::SendRequest(__this_05,__this_03,(void *)0x0);
                                    return auVar24._0_4_;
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
            }
          }
        }
      }
    }
  }
LAB_000b739e:
  func_0x00e899f0();
  uVar4 = *puVar12;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 =
         (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()",0,puVar12[1],puVar12[2],
                                 puVar12 + 5,__this_03,puVar12[4],0xb73a3);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar14 = (float)(*pcRam014249f4)(uVar4);
  return fVar14;
}



// void GrenadeLauncher__Attack (GrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb2cdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::Attack(GrenadeLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  float extraout_r0;
  PlayerFireRocketRequest *__this_02;
  UnityEngine_Transform *pUVar6;
  GameApp *pGVar7;
  UserState *pUVar8;
  int iVar9;
  void *method_00;
  UnityEngine_Object *pUVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  PlayerFireRocketRequest *pPVar12;
  GameMode *__this_03;
  NetworkManager *__this_04;
  uint extraout_r3;
  undefined4 *puVar13;
  UnityEngine_Object *original;
  undefined4 *puVar14;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar15;
  undefined8 extraout_d1;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar19 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar20;
  undefined1 auVar21 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar22 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar23;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Collider *pUVar24;
  float fVar25;
  float fVar26;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar27;
  void *in_stack_fffffe7c;
  UnityEngine_Transform UStack_16c;
  UnityEngine_Transform UStack_150;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined8 uStack_138;
  float fStack_130;
  undefined1 auStack_12c [20];
  float fStack_118;
  UnityEngine_Transform UStack_114;
  undefined8 uStack_104;
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  undefined4 uStack_e0;
  void *pvStack_dc;
  UnityEngine_Vector3 UStack_d8;
  undefined1 auStack_cc [20];
  undefined4 *puStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  void *pvStack_a4;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [20];
  float fStack_84;
  UnityEngine_Vector3 UStack_80;
  UnityEngine_RaycastHit UStack_74;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Collider *pUStack_3c;
  float fStack_38;
  float fStack_34;
  
  if (cRam0141c9b4 == '\0') {
    uVar5 = func_0x00e8e7f8(deltaTime,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar5;
    uVar5 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar5;
    uVar5 = func_0x00e8e864(0x800002ac);
    *(undefined4 *)PTR_DAT_0127d128 = uVar5;
    uVar5 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar5;
    uVar5 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar5;
    cRam0141c9b4 = '\x01';
  }
  UStack_74.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_74.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_74.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  UStack_74.m_Normal.y = 0.0;
  fStack_34 = 0.0;
  UStack_80.x = 0.0;
  UStack_80.y = 0.0;
  auStack_98._12_4_ = 0.0;
  auStack_98._16_4_ = 0.0;
  fStack_38 = 0.0;
  UStack_80.z = 0.0;
  fStack_84 = 0.0;
  UStack_74.m_Point.x = 0.0;
  UStack_74.m_Normal.z = UStack_74.m_Point.y;
  UStack_74.m_FaceID = (int)UStack_74.m_Point.z;
  UStack_74.m_Distance = UStack_74.m_Normal.x;
  UStack_74.m_UV.x = UStack_74.m_Point.y;
  UStack_74.m_UV.y = UStack_74.m_Point.z;
  UStack_74.m_Collider = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  fStack_44 = UStack_74.m_Point.y;
  fStack_40 = UStack_74.m_Point.z;
  pUStack_3c = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  __this_02 = (PlayerFireRocketRequest *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar13 = (undefined4 *)0x141c9b4;
  if ((__this->player != (Player *)0x0) &&
     (pUVar6 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar6 != (UnityEngine_Transform *)0x0)) {
    puVar13 = (undefined4 *)0x0;
    UVar15 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_98,pUVar6);
    if (__this_02 != (PlayerFireRocketRequest *)0x0) {
      AudioManager::PlaySoundAt
                ((AudioManager *)__this_02,*(System_String **)PTR_DAT_0127d424,UVar15,
                 (void *)auStack_98._0_4_);
      puVar2 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_02 = (PlayerFireRocketRequest *)puVar2;
      if ((pGVar7 != (GameApp *)0x0) &&
         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 != (UserState *)0x0)) {
        UserState::UseEnegy(pUVar8,__this->enegyConsume,(void *)0x0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_48 = 0.0;
        }
        else {
          _memset(&fStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        puVar13 = (undefined4 *)0x0;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          __this_02 = (PlayerFireRocketRequest *)__this->cameraComponent;
          puVar13 = (undefined4 *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_a0,__this->gameCamera);
          iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            auVar16._0_8_ =
                 ThirdPersonStandardCameraScript::get_ReticlePosition
                           ((ThirdPersonStandardCameraScript *)auStack_a8,__this->gameCamera);
            auVar16._8_8_ = extraout_d1;
            auVar17._4_12_ = auVar16._4_12_;
            auVar17._0_4_ = pvStack_a4;
            uVar23 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            uStack_b0 = 0;
            pvStack_b4 = (void *)0x0;
            auVar18._0_8_ = FloatVectorSub(uVar23,auVar17._0_8_,2,0x20);
            auVar18._8_8_ = extraout_d1;
            uStack_ac = 0;
            UnityEngine.Vector3::_ctor
                      (auVar18._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_b4);
            if (__this_02 != (PlayerFireRocketRequest *)0x0) {
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_cc + 0xc),auVar18._0_12_,__this_02);
              if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar15 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_cc,__this->cameraTransform);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UVar15 = UnityEngine.Vector3::op_Subtraction(&UStack_d8,UVar15,b,(void *)0x0);
                UStack_80.z = UStack_d8.z;
                UStack_80.x = UStack_d8.x;
                UStack_80.y = UStack_d8.y;
                UnityEngine.Vector3::get_normalized
                          (UVar15,&UStack_f0.m_UnityRuntimeReferenceData.cachedPtr);
                puVar13 = puStack_b8;
                __this_02 = (PlayerFireRocketRequest *)auStack_cc._12_4_;
                if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar15 = UnityEngine.Transform::get_position(&UStack_f0,__this->cameraTransform);
                  UVar15 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar15,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  auVar19._0_12_ =
                       UnityEngine.Vector3::op_Addition
                                 (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_00,
                                  (void *)0x0);
                  __this_00.m_Direction.z = (float)uStack_e0;
                  __this_00.m_Direction.y = (float)UStack_f0.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.y = (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.x = (float)&fStack_48;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_104;
                  __this_00.m_Direction.x = (float)uStack_104._4_4_;
                  UVar15.y = (float)b_00.y;
                  UVar15.x = (float)extraout_s3_01;
                  UVar15.z = b_00.z;
                  auVar19._12_4_ = extraout_s3_01;
                  UnityEngine.Ray::_ctor(__this_00,auVar19._0_12_,UVar15,pvStack_dc);
                  fVar26 = fStack_34;
                  fVar25 = fStack_38;
                  pUVar24 = pUStack_3c;
                  fVar1 = fStack_40;
                  puVar3 = PTR_DAT_0127cc1c;
                  iVar9 = *(int *)PTR_DAT_0127cc1c;
                  ray.m_Origin.y = fStack_44;
                  ray.m_Origin.x = fStack_48;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    auVar19._0_4_ = func_0x00e97f1c();
                    auVar19._4_12_ = extraout_var;
                    iVar9 = *(int *)puVar3;
                  }
                  iVar9 = *(int *)(iVar9 + 0x50);
                  uVar5 = 0x447a0000;
                  hitInfo = &UStack_74;
                  __this_02 = (PlayerFireRocketRequest *)0x1;
                  puVar13 = (undefined4 *)
                            (1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                            1 << (*(uint *)(iVar9 + 4) & 0x1f));
                  uVar27 = 0;
                  method_00 = (void *)(1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                                       (uint)puVar13 | 1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar9 + 0x40) & 0x1f));
                  ray.m_Direction.y = fVar25;
                  ray.m_Direction.x = (float)pUVar24;
                  ray.m_Direction.z = fVar26;
                  ray.m_Origin.z = fVar1;
                  bVar4 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,hitInfo,auVar19._0_4_,0x447a0000,method_00);
                  if (bVar4) {
                    __this_01.m_Normal.z = fVar25;
                    __this_01.m_Normal.y = (float)pUVar24;
                    __this_01.m_FaceID = (int)fVar26;
                    __this_01.m_Distance = (float)hitInfo;
                    __this_01.m_UV.x = (float)uVar5;
                    __this_01.m_UV.y = (float)method_00;
                    __this_01.m_Collider = (UnityEngine_Collider *)uVar27;
                    __this_01.m_Point.y = (float)&UStack_74;
                    __this_01.m_Point.x = (float)&UStack_114;
                    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe7c);
                  }
                  else {
                    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000b739e;
                    UnityEngine.Transform::TransformPoint
                              ((UnityEngine_Transform *)(auStack_12c + 0xc),auVar19._0_4_,
                               auVar19._4_4_,auVar19._8_4_,__this->cameraTransform);
                    UStack_114.m_UnityRuntimeReferenceData.instanceID = (int)fStack_118;
                    UStack_114._0_8_ = auStack_12c._12_8_;
                  }
                  (__this->aimTarget).z = (float)UStack_114.m_UnityRuntimeReferenceData.instanceID;
                  (__this->aimTarget).x = (float)UStack_114.klass;
                  (__this->aimTarget).y = (float)UStack_114.monitor;
                  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                    __this_02 = (PlayerFireRocketRequest *)(__this->aimTarget).z;
                    UVar15 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_12c,__this->gunfire);
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_02;
                    b_01.z = extraout_s5_01;
                    UVar15 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_138,UVar15,b_01,(void *)0x0);
                    fStack_84 = fStack_130;
                    auStack_98._12_4_ = (float)uStack_138;
                    auStack_98._16_4_ = uStack_138._4_4_;
                    UnityEngine.Vector3::get_normalized
                              (UVar15,&UStack_150.m_UnityRuntimeReferenceData.cachedPtr);
                    pUVar10 = UnityEngine.Resources::Load
                                        ((void *)0x0,*(System_String **)PTR_DAT_0127d3e8,(void *)0x0
                                        );
                    original = (UnityEngine_Object *)0x0;
                    if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                       (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                      original = pUVar10;
                    }
                    puVar13 = puStack_13c;
                    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                      uVar23 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_140
                                                      ),
                                              CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3e4ccccd
                                                      ),2);
                      puVar14 = (undefined4 *)uVar23;
                      UVar15 = UnityEngine.Transform::get_position(&UStack_150,__this->gunfire);
                      UVar20 = UnityEngine.Quaternion::LookRotation
                                         (&UStack_16c.m_UnityRuntimeReferenceData.cachedPtr,UVar15,
                                          (void *)0x0);
                      rotation.x = UVar20.w;
                      rotation.y = (float)extraout_s4_02;
                      rotation.w = (float)extraout_s6;
                      rotation.z = (float)extraout_s5_02;
                      __this_02 = (PlayerFireRocketRequest *)
                                  UnityEngine.Object::Instantiate
                                            ((void *)0x0,original,UVar20._0_12_,rotation,
                                             UStack_150.klass);
                      puVar13 = (undefined4 *)UStack_150.m_UnityRuntimeReferenceData.instanceID;
                      if (((__this_02 != (PlayerFireRocketRequest *)0x0) &&
                          (puVar13 = (undefined4 *)UStack_150.m_UnityRuntimeReferenceData.instanceID
                          , __this_02->klass == *(void **)PTR_DAT_0127c750)) &&
                         (puVar13 = (undefined4 *)UStack_150.m_UnityRuntimeReferenceData.instanceID,
                         __this_02 != (PlayerFireRocketRequest *)0x0)) {
                        pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                            ((UnityEngine_GameObject *)__this_02,
                                             *(void **)PTR_DAT_0127d250);
                        pUVar6 = UnityEngine.GameObject::get_transform
                                           ((UnityEngine_GameObject *)__this_02,(void *)0x0);
                        puVar13 = (undefined4 *)UStack_150.m_UnityRuntimeReferenceData.instanceID;
                        if ((pUVar6 != (UnityEngine_Transform *)0x0) &&
                           (pUVar6 = UnityEngine.Transform::GetChild(pUVar6,0,(void *)0x0),
                           puVar13 = puVar14, pUVar6 != (UnityEngine_Transform *)0x0)) {
                          __this_02 = (PlayerFireRocketRequest *)
                                      UnityEngine.Component::GetComponent<GUILayer>
                                                ((UnityEngine_Component *)pUVar6,
                                                 *(void **)PTR_DAT_0127d128);
                          pPVar12 = __this_02;
                          if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0) {
                            pPVar12 = (PlayerFireRocketRequest *)0x41000000;
                            pUVar11[1].monitor = (void *)0x41000000;
                            pUVar11[1].m_UnityRuntimeReferenceData.instanceID =
                                 (int)UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
                            pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr = puVar14;
                            pUVar11[2].klass = puStack_13c;
                          }
                          if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0 &&
                              __this_02 != (PlayerFireRocketRequest *)0x0) {
                            *(undefined1 *)((int)&__this_02[3].monitor + 2) = 0;
                            __this_02[1].trackingID =
                                 (int)UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_02[1].damage = (int)puVar14;
                            __this_02[2].klass = puStack_13c;
                            *(float *)&__this_02[2].y = __this->rocketFlySpeed;
                            *(float *)&__this_02[2].type = __this->bombRange;
                            __this_02[2].monitor = (void *)__this->hitForce;
                            __this_02[2].damage = (int)pPVar12;
                            auVar21._4_12_ = UVar20._4_12_;
                            auVar21._0_4_ = __this->damage;
                            uVar23 = FPToFixed(auVar21._0_8_,0,0,3,0x20);
                            __this_02[3].klass = (void *)uVar23;
                            *(float *)&__this_02[1].dz = 5.60519e-45;
                            fVar1 = (__this->aimTarget).x;
                            fVar25 = (__this->aimTarget).y;
                            *(float *)&__this_02[1].y = (__this->aimTarget).z;
                            __this_02[1].monitor = (void *)fVar1;
                            *(float *)&__this_02[1].type = fVar25;
                            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar7 != (GameApp *)0x0) &&
                               (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                               pUVar8 != (UserState *)0x0)) {
                              iVar9 = UserState::GetWeaponBagIndex
                                                (pUVar8,(Weapon *)__this,(void *)0x0);
                              *(char *)((int)&__this_02[3].monitor + 1) = (char)iVar9;
                              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar7 != (GameApp *)0x0) &&
                                 (__this_03 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                                 __this_03 != (GameMode *)0x0)) {
                                bVar4 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
                                if (!bVar4) {
                                  return;
                                }
                                if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position(&UStack_16c,__this->gunfire);
                                  __this_02 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar22._4_12_ = extraout_var_00;
                                  auVar22._0_4_ = extraout_s0;
                                  dir.x = extraout_var_00._8_4_;
                                  dir.y = (float)extraout_s4_03;
                                  dir.z = extraout_s5_03;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_02,4,auVar22._0_12_,dir,UStack_16c.klass);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar7 != (GameApp *)0x0) &&
                                     (__this_04 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                                     __this_04 != (NetworkManager *)0x0)) {
                                    NetworkManager::SendRequest(__this_04,__this_02,(void *)0x0);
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
            }
          }
        }
      }
    }
  }
LAB_000b739e:
  func_0x00e899f0();
  uVar5 = *puVar13;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 =
         (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()",0,puVar13[1],puVar13[2],
                                 puVar13 + 5,__this_02,puVar13[4],0xb73a3);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar5);
  return;
}



