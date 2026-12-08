// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Weapon___ctor (Weapon_o* __this, const MethodInfo* method);
// RVA 0xcd564

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::_ctor(Weapon *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  __this->gunID = 1;
  __this->enegyConsume = 5;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->playSoundTimer = __this_00;
  __this->waitForAttackAnimationStop = true;
  return;
}



// void Weapon__set_IsSelectedForBattle (Weapon_o* __this, bool value, const MethodInfo* method);
// RVA 0xcd5cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_IsSelectedForBattle(Weapon *__this,bool value,void *method)

{
  __this-><IsSelectedForBattle>k__BackingField = value;
  return;
}



// void Weapon__CreateTrajectory (Weapon_o* __this, const MethodInfo* method);
// RVA 0xcd8c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::CreateTrajectory(Weapon *__this,void *method)

{
  float extraout_r0;
  
  SetLastAttackTimeShared(__this,method);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  return;
}



// System_String_o* Weapon__get_Name (Weapon_o* __this, const MethodInfo* method);
// RVA 0xcd8dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Weapon::get_Name(Weapon *__this,void *method)

{
  return __this-><Name>k__BackingField;
}



// void Weapon__GunOn (Weapon_o* __this, const MethodInfo* method);
// RVA 0xcd8fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::GunOn(Weapon *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *__this_00;
  void *pvVar2;
  uint uVar3;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gun,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  pvVar2 = __this->gunRenderers;
  if (pvVar2 == (void *)0x0) {
LAB_000d1944:
    func_0x00e899f0();
  }
  else {
    uVar3 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar3) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UnityEngine_Renderer **)((int)pvVar2 + uVar3 * 4 + 0x10);
      if (__this_00 == (UnityEngine_Renderer *)0x0) goto LAB_000d1944;
      UnityEngine.Renderer::set_enabled(__this_00,true,(void *)0x0);
      uVar3 = uVar3 + 1;
    }
  }
  return;
}



// void Weapon__SetWeaponShootSpeed (Weapon_o* __this, float speed, const MethodInfo* method);
// RVA 0xcd94c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::SetWeaponShootSpeed(Weapon *__this,float speed,void *method)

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
  
  if (cRam0141cc74 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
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
                                     CONCAT44(extraout_s1,(float)method / __this->attackFrenquency),
                                     2,0x20);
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
                                           CONCAT44(extraout_s1_00,
                                                    (float)method / __this->attackFrenquency),2,0x20
                                          );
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
                                                        (float)method / __this->attackFrenquency),2,
                                               0x20);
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
  Init(__this_00,(Player *)((ulonglong)uVar12 >> 0x20),method_00);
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



// void Weapon__Init (Weapon_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xcdfe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::Init(Weapon *__this,Player *player,void *method)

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
    uVar3 = func_0x00e8e7f8(0xcd);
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
              CreateGun(__this,method_00);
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
  DamageBoothByArmor(__this_01,(void *)((ulonglong)uVar18 >> 0x20));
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



// float Weapon__GetDamageAfterBoothByArmor (Weapon_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xce818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetDamageAfterBoothByArmor(Weapon *__this,PlayerSkill *skill,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r0;
  float fVar2;
  undefined8 uVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  func_0x00e97d5c(&uStack_1c,0xe,__this);
  uVar1 = (*(code *)*puStack_18)(uStack_1c);
  if (skill == (PlayerSkill *)0x0) {
    fVar2 = (float)func_0x00e899f0();
    return fVar2;
  }
  PlayerSkill::GetSkill(skill,1,(void *)0x0);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
  uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar3,2,0x20);
  return (float)uVar3;
}



// void Weapon__Loop (Weapon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xce8c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::Loop(Weapon *__this,float deltaTime,void *method)

{
  return;
}



// void Weapon__SetLastAttackTimeShared (Weapon_o* __this, const MethodInfo* method);
// RVA 0xd0310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::SetLastAttackTimeShared(Weapon *__this,void *method)

{
  float extraout_r0;
  Player *pPVar1;
  
  pPVar1 = __this->player;
  if (pPVar1 == (Player *)0x0) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pPVar1-><LastAttackTimeShared>k__BackingField = extraout_r0;
  return;
}



// void Weapon__GunOff (Weapon_o* __this, const MethodInfo* method);
// RVA 0xd0350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::GunOff(Weapon *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *__this_00;
  uint uVar2;
  void *pvVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gun,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pvVar3 = __this->gunRenderers;
    if (pvVar3 == (void *)0x0) {
LAB_000d439e:
      func_0x00e899f0();
    }
    else {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) break;
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_00 = *(UnityEngine_Renderer **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (__this_00 == (UnityEngine_Renderer *)0x0) goto LAB_000d439e;
        UnityEngine.Renderer::set_enabled(__this_00,false,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
  func_0x00e97d5c(&uStack_20,5,__this);
  (*(code *)*puStack_1c)(uStack_20);
  return;
}



// bool Weapon__CanAttackForAttackTimeShared (Weapon_o* __this, const MethodInfo* method);
// RVA 0xd25d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::CanAttackForAttackTimeShared(Weapon *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  undefined *puVar1;
  bool bVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar3;
  undefined4 uVar4;
  AudioManager *__this_05;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  float fVar7;
  PlayerSkill *__this_06;
  float extraout_r0_01;
  void *method_00;
  float extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  GameApp *__this_07;
  UserState *__this_08;
  void *method_01;
  UnityEngine_Transform *pUVar8;
  float extraout_r0_05;
  UnityEngine_Collider *pUVar9;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  undefined4 extraout_r2;
  undefined8 *extraout_r2_00;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  void *pvVar10;
  UnityEngine_Texture *pUVar11;
  UnityEngine_Vector3 UVar12;
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float angle;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  UnityEngine_Quaternion UVar18;
  float extraout_s3_00;
  UnityEngine_Quaternion lhs;
  undefined4 extraout_s3_01;
  undefined1 auVar19 [16];
  float d;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar20 [16];
  float x;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float angle_00;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 extraout_d1;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 extraout_s3_05;
  float d_00;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar29 [16];
  float x_00;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float x_01;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 extraout_s3_11;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  float y_00;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float y_01;
  float y_02;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float z;
  float z_00;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float z_01;
  float z_02;
  float extraout_s5_08;
  float extraout_s5_09;
  undefined8 extraout_d3;
  undefined8 uVar37;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 axis;
  UnityEngine_Shader *pUVar38;
  UnityEngine_RaycastHit *pUVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  UnityEngine_Texture *in_stack_fffffc3c;
  void *apvStack_3b0 [3];
  void *pvStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined1 auStack_398 [24];
  UnityEngine_Transform UStack_380;
  float fStack_370;
  float fStack_36c;
  undefined1 auStack_368 [12];
  undefined8 uStack_35c;
  undefined4 uStack_354;
  undefined1 auStack_350 [12];
  undefined1 auStack_344 [12];
  undefined8 uStack_338;
  undefined4 uStack_330;
  UnityEngine_Transform UStack_32c;
  undefined4 uStack_31c;
  void *pvStack_318;
  UnityEngine_Transform UStack_314;
  UnityEngine_Transform UStack_2f8;
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [12];
  undefined1 auStack_2cc [28];
  undefined1 auStack_2b0 [12];
  UnityEngine_Transform UStack_2a4;
  undefined1 auStack_28c [12];
  UnityEngine_Vector3 UStack_280;
  UnityEngine_Transform UStack_274;
  void *pvStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [24];
  void *pvStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined1 auStack_22c [24];
  undefined1 auStack_214 [20];
  float fStack_200;
  UnityEngine_Transform UStack_1fc;
  undefined8 uStack_1e4;
  float fStack_1dc;
  undefined1 auStack_1d8 [20];
  int iStack_1c4;
  UnityEngine_Transform UStack_1c0;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [12];
  UnityEngine_Transform UStack_19c;
  undefined4 uStack_18c;
  void *pvStack_188;
  undefined8 uStack_184;
  float fStack_17c;
  undefined1 auStack_178 [24];
  void *pvStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_154 [16];
  undefined1 auStack_144 [12];
  undefined8 uStack_138;
  float fStack_130;
  undefined1 auStack_12c [12];
  undefined1 auStack_120 [12];
  UnityEngine_Vector3 UStack_114;
  UnityEngine_Vector3 UStack_108;
  undefined8 uStack_fc;
  float fStack_f4;
  undefined8 uStack_f0;
  float fStack_e8;
  float fStack_e4;
  UnityEngine_RaycastHit UStack_e0;
  UnityEngine_Texture *pUStack_b4;
  UnityEngine_Transform *pUStack_b0;
  UnityEngine_Texture *pUStack_ac;
  UnityEngine_Collider *pUStack_a8;
  UnityEngine_Texture *pUStack_a4;
  UnityEngine_Shader *pUStack_a0;
  UnityEngine_RaycastHit UStack_9c;
  UnityEngine_AudioSource *pUStack_70;
  UnityEngine_Transform *pUStack_6c;
  UnityEngine_Texture *pUStack_68;
  UnityEngine_Collider *pUStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int *piStack_20;
  int iStack_1c;
  
  if (__this->player == (Player *)0x0) {
    bVar2 = true;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (__this->player == (Player *)0x0) {
      auVar14._0_8_ = func_0x00e899f0();
      uVar40 = (undefined4)((ulonglong)auVar14._0_8_ >> 0x20);
      iVar3 = (int)auVar14._0_8_;
      iStack_1c = 0xd662b;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141cb94 == '\0') {
        uVar4 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
        uVar4 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
        uVar4 = func_0x00e8f1d0(0x637);
        *(undefined4 *)PTR_DAT_0127d5c0 = uVar4;
        cRam0141cb94 = '\x01';
      }
      pUVar39 = &UStack_9c;
      UStack_e0.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      UStack_e0.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      UStack_e0.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      UStack_9c.m_Normal.y = 0.0;
      pUStack_b4 = (UnityEngine_Texture *)0x0;
      pUStack_70 = (UnityEngine_AudioSource *)0x0;
      fStack_5c = 0.0;
      pUStack_a0 = (UnityEngine_Shader *)0x0;
      UStack_e0.m_Normal.y = 0.0;
      UStack_e0.m_Point.x = 0.0;
      uStack_f0._0_4_ = 0.0;
      uStack_f0._4_4_ = 0.0;
      uStack_fc._0_4_ = 0.0;
      uStack_fc._4_4_ = 0.0;
      UStack_108.x = 0.0;
      UStack_108.y = 0.0;
      UStack_114.x = 0.0;
      UStack_114.y = 0.0;
      auStack_120._0_4_ = (void *)0x0;
      auStack_120._4_4_ = (void *)0x0;
      auStack_12c._0_4_ = (void *)0x0;
      auStack_12c._4_4_ = (void *)0x0;
      uStack_138._0_4_ = 0.0;
      uStack_138._4_4_ = 0.0;
      uStack_60 = 0;
      UStack_9c.m_Point.x = 0.0;
      pUStack_a4 = (UnityEngine_Texture *)0x0;
      fStack_e4 = 0.0;
      fStack_e8 = 0.0;
      fStack_f4 = 0.0;
      UStack_108.z = 0.0;
      UStack_114.z = 0.0;
      auStack_120._8_4_ = 0.0;
      auStack_12c._8_4_ = 0.0;
      fStack_130 = 0.0;
      UStack_e0.m_Normal.z = UStack_e0.m_Point.y;
      UStack_e0.m_FaceID = (int)UStack_e0.m_Point.z;
      UStack_e0.m_Distance = UStack_e0.m_Normal.x;
      UStack_e0.m_UV.x = UStack_e0.m_Point.y;
      UStack_e0.m_UV.y = UStack_e0.m_Point.z;
      UStack_e0.m_Collider = (UnityEngine_Collider *)UStack_e0.m_Normal.x;
      pUStack_b0 = (UnityEngine_Transform *)UStack_e0.m_Point.y;
      pUStack_ac = (UnityEngine_Texture *)UStack_e0.m_Point.z;
      pUStack_a8 = (UnityEngine_Collider *)UStack_e0.m_Normal.x;
      UStack_9c.m_Point.y = UStack_e0.m_Point.y;
      UStack_9c.m_Point.z = UStack_e0.m_Point.z;
      UStack_9c.m_Normal.x = UStack_e0.m_Normal.x;
      UStack_9c.m_Normal.z = UStack_e0.m_Point.y;
      UStack_9c.m_FaceID = (int)UStack_e0.m_Point.z;
      UStack_9c.m_Distance = UStack_e0.m_Normal.x;
      UStack_9c.m_UV.x = UStack_e0.m_Point.y;
      UStack_9c.m_UV.y = UStack_e0.m_Point.z;
      UStack_9c.m_Collider = (UnityEngine_Collider *)UStack_e0.m_Normal.x;
      pUStack_6c = (UnityEngine_Transform *)UStack_e0.m_Point.y;
      pUStack_68 = (UnityEngine_Texture *)UStack_e0.m_Point.z;
      pUStack_64 = (UnityEngine_Collider *)UStack_e0.m_Normal.x;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x108),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      fVar7 = (float)(uint)bVar2;
      if (fVar7 != 1.4013e-45) goto LAB_000d6d04;
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(iVar3 + 0x40) != (Player *)0x0) &&
         (pUVar5 = Player::GetTransform(*(Player **)(iVar3 + 0x40),(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        auVar13._0_12_ =
             UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_144,pUVar5);
        auVar13._12_4_ = extraout_s3;
        if (*(Player **)(iVar3 + 0x40) != (Player *)0x0) {
          fStack_e4 = (float)Player::GetUserID(*(Player **)(iVar3 + 0x40),(void *)0x0);
          System.Int32::ToString((int)&fStack_e4,(void *)0x0);
          if ((__this_05 != (AudioManager *)0x0) &&
             (AudioManager::PlaySoundSingleAt
                        (__this_05,*(System_String **)PTR_DAT_0127d5c0,auVar13._0_12_,
                         (System_String *)auStack_144._0_4_,(void *)auStack_144._4_4_),
             *(int *)(iVar3 + 0x40) != 0)) {
            func_0x00e97d5c(&uStack_58,4);
            iVar6 = (*(code *)*puStack_54)(uStack_58);
            if (iVar6 == 1) {
              if (*(char *)(iVar3 + 0x124) != '\0') {
                func_0x00e97d5c(&uStack_58,5,iVar3);
                fVar7 = (float)(*(code *)*puStack_54)(uStack_58);
                goto LAB_000d6d04;
              }
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              *(undefined4 *)(iVar3 + 300) = extraout_r0_04;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_07 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((__this_07 != (GameApp *)0x0) &&
                 (__this_08 = GameApp::GetUserState(__this_07,(void *)0x0),
                 __this_08 != (UserState *)0x0)) {
                iVar6 = *(int *)(iVar3 + 0xa4) * 5;
                auVar14._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                auVar14._0_8_ = FloatVectorMult(auVar14._0_8_,CONCAT44(uVar40,uVar40),2,0x20);
                auVar14._0_8_ = FPToFixed(auVar14._0_8_,0,0,3,0x20);
                UserState::UseEnegy(__this_08,(int)auVar14._0_8_,(void *)0x0);
                if (*(void **)(iVar3 + 0x20) != (void *)0x0) {
                  pvVar10 = *(void **)(iVar3 + 0x18);
                  ThirdPersonStandardCameraScript::get_ReticlePosition
                            ((ThirdPersonStandardCameraScript *)(auStack_154 + 8),
                             *(void **)(iVar3 + 0x20));
                  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                  if (*(void **)(iVar3 + 0x20) != (void *)0x0) {
                    auVar25._0_8_ =
                         ThirdPersonStandardCameraScript::get_ReticlePosition
                                   ((ThirdPersonStandardCameraScript *)auStack_154,
                                    *(void **)(iVar3 + 0x20));
                    auVar25._8_8_ = extraout_d1;
                    auVar26._4_12_ = auVar25._4_12_;
                    auVar26._0_4_ = auStack_154._4_4_;
                    auVar14._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                    uStack_15c = 0;
                    pvStack_160 = (void *)0x0;
                    auVar27._0_8_ = FloatVectorSub(auVar14._0_8_,auVar26._0_8_,2,0x20);
                    auVar27._8_8_ = extraout_d1;
                    uStack_158 = 0;
                    UnityEngine.Vector3::_ctor
                              (auVar27._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y_00,z_00,
                               &pvStack_160);
                    if (pvVar10 != (void *)0x0) {
                      UnityEngine.Camera::ScreenToWorldPoint
                                ((UnityEngine_Camera *)(auStack_178 + 0xc),auVar27._0_12_,pvVar10);
                      if (*(void **)(iVar3 + 0x1c) != (void *)0x0) {
                        UVar12 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_178,
                                            *(void **)(iVar3 + 0x1c));
                        b_01.y = (float)extraout_s4_03;
                        b_01.x = (float)extraout_s3_05;
                        b_01.z = extraout_s5_04;
                        UVar12 = UnityEngine.Vector3::op_Subtraction
                                           (&uStack_184,UVar12,b_01,(void *)0x0);
                        fStack_e8 = fStack_17c;
                        uStack_f0._0_4_ = (float)uStack_184;
                        uStack_f0._4_4_ = uStack_184._4_4_;
                        UnityEngine.Vector3::get_normalized
                                  (UVar12,&UStack_19c.m_UnityRuntimeReferenceData.cachedPtr);
                        if (*(void **)(iVar3 + 0x1c) != (void *)0x0) {
                          UVar12 = UnityEngine.Transform::get_position
                                             (&UStack_19c,*(void **)(iVar3 + 0x1c));
                          UVar12 = UnityEngine.Vector3::op_Multiply
                                             (auStack_1a8,UVar12,d_00,(void *)0x0);
                          b_02.y = (float)extraout_s4_04;
                          b_02.x = (float)extraout_s3_06;
                          b_02.z = extraout_s5_05;
                          auVar28._0_12_ =
                               UnityEngine.Vector3::op_Addition
                                         (&UStack_1c0.m_UnityRuntimeReferenceData.cachedPtr,UVar12,
                                          b_02,(void *)0x0);
                          __this_02.m_Direction.z = (float)uStack_18c;
                          __this_02.m_Direction.y =
                               (float)UStack_19c.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_02.m_Origin.y =
                               (float)UStack_1c0.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_02.m_Origin.x = (float)&pUStack_70;
                          __this_02.m_Origin.z = (float)(undefined4)uStack_1b0;
                          __this_02.m_Direction.x = (float)uStack_1b0._4_4_;
                          direction.y = (float)b_02.y;
                          direction.x = (float)extraout_s3_07;
                          direction.z = b_02.z;
                          auVar28._12_4_ = extraout_s3_07;
                          UnityEngine.Ray::_ctor(__this_02,auVar28._0_12_,direction,pvStack_188);
                          fVar7 = fStack_5c;
                          uVar40 = uStack_60;
                          pUVar9 = pUStack_64;
                          pUVar11 = pUStack_68;
                          puVar1 = PTR_DAT_0127cc1c;
                          iVar6 = *(int *)PTR_DAT_0127cc1c;
                          ray_00.m_Origin.y = (float)pUStack_6c;
                          ray_00.m_Origin.x = (float)pUStack_70;
                          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0))
                          {
                            auVar28._0_4_ = func_0x00e97f1c();
                            auVar28._4_12_ = extraout_var_00;
                            iVar6 = *(int *)puVar1;
                          }
                          iVar6 = *(int *)(iVar6 + 0x50);
                          pvVar10 = (void *)(1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                            1 << (*(uint *)(iVar6 + 8) & 0x1f));
                          uVar4 = 0x41200000;
                          uVar41 = 0;
                          ray_00.m_Direction.y = (float)uVar40;
                          ray_00.m_Direction.x = (float)pUVar9;
                          ray_00.m_Direction.z = fVar7;
                          ray_00.m_Origin.z = (float)pUVar11;
                          bVar2 = UnityEngine.Physics::Raycast
                                            ((void *)0x0,ray_00,pUVar39,auVar28._0_4_,0x41200000,
                                             pvVar10);
                          if (bVar2) {
                            __this_03.m_Normal.z = (float)uVar40;
                            __this_03.m_Normal.y = (float)pUVar9;
                            __this_03.m_FaceID = (int)fVar7;
                            __this_03.m_Distance = (float)pUVar39;
                            __this_03.m_UV.x = (float)uVar4;
                            __this_03.m_UV.y = (float)pvVar10;
                            __this_03.m_Collider = (UnityEngine_Collider *)uVar41;
                            __this_03.m_Point.y = (float)&UStack_9c;
                            __this_03.m_Point.x = (float)&UStack_1c0;
                            __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                            __this_03.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffc3c);
                          }
                          else {
                            if (*(void **)(iVar3 + 0x1c) == (void *)0x0) goto LAB_000d72c6;
                            UnityEngine.Transform::TransformPoint
                                      ((UnityEngine_Transform *)(auStack_1d8 + 0xc),auVar28._0_4_,
                                       auVar28._4_4_,auVar28._8_4_,*(void **)(iVar3 + 0x1c));
                            UStack_1c0.m_UnityRuntimeReferenceData.instanceID = iStack_1c4;
                            UStack_1c0._0_8_ = auStack_1d8._12_8_;
                          }
                          *(int *)(iVar3 + 0x4c) = UStack_1c0.m_UnityRuntimeReferenceData.instanceID
                          ;
                          *(undefined8 *)(iVar3 + 0x44) = UStack_1c0._0_8_;
                          if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar5 = UnityEngine.Component::get_transform
                                                 (*(UnityEngine_Component **)(iVar3 + 0x24),
                                                  (void *)0x0),
                             pUVar5 != (UnityEngine_Transform *)0x0)) {
                            UVar12 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_1d8,pUVar5);
                            b_03.y = (float)extraout_s4_05;
                            b_03.x = (float)extraout_s3_08;
                            b_03.z = extraout_s5_06;
                            UVar12 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_1e4,UVar12,b_03,(void *)0x0);
                            fStack_f4 = fStack_1dc;
                            uStack_fc._0_4_ = (float)uStack_1e4;
                            uStack_fc._4_4_ = uStack_1e4._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar12,&UStack_1fc.m_UnityRuntimeReferenceData.cachedPtr);
                            if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar5 = UnityEngine.Component::get_transform
                                                   (*(UnityEngine_Component **)(iVar3 + 0x24),
                                                    (void *)0x0),
                               pUVar5 != (UnityEngine_Transform *)0x0)) {
                              UVar12 = UnityEngine.Transform::get_position(&UStack_1fc,pUVar5);
                              uVar40 = 0;
                              b_04.y = (float)extraout_s4_06;
                              b_04.x = (float)extraout_s3_09;
                              b_04.z = extraout_s5_07;
                              UVar12 = UnityEngine.Vector3::op_Subtraction
                                                 (auStack_214 + 0xc,UVar12,b_04,(void *)0x0);
                              UStack_108.z = fStack_200;
                              UStack_108.x = (float)auStack_214._12_4_;
                              UStack_108.y = (float)auStack_214._16_4_;
                              UnityEngine.Vector3::get_magnitude(UVar12,&UStack_108);
                              if (*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                  (UnityEngine_GameObject *)0x0) {
                                pUVar5 = UnityEngine.GameObject::get_transform
                                                   (*(UnityEngine_GameObject **)(iVar3 + 0x108),
                                                    (void *)0x0);
                                if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                     (UnityEngine_Component *)0x0) &&
                                   (pUVar8 = UnityEngine.Component::get_transform
                                                       (*(UnityEngine_Component **)(iVar3 + 0x24),
                                                        (void *)0x0),
                                   pUVar8 != (UnityEngine_Transform *)0x0)) {
                                  auVar29._0_12_ =
                                       UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_214,pUVar8);
                                  auVar29._12_4_ = extraout_s3_10;
                                  if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                    UnityEngine.Transform::set_position
                                              (pUVar5,auVar29._0_12_,(void *)auStack_214._0_4_);
                                    if ((*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                         (UnityEngine_GameObject *)0x0) &&
                                       (pUVar5 = UnityEngine.GameObject::get_transform
                                                           (*(UnityEngine_GameObject **)
                                                             (iVar3 + 0x108),(void *)0x0),
                                       pUVar5 != (UnityEngine_Transform *)0x0)) {
                                      UnityEngine.Transform::LookAt
                                                (pUVar5,auVar29._0_12_,*(void **)(iVar3 + 0x44));
                                      UnityEngine.Mathf::Clamp
                                                ((void *)0x0,auVar29._0_4_,auVar29._4_4_,
                                                 auVar29._8_4_,method_01);
                                      if (*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                          (UnityEngine_GameObject *)0x0) {
                                        pUVar5 = UnityEngine.GameObject::get_transform
                                                           (*(UnityEngine_GameObject **)
                                                             (iVar3 + 0x108),(void *)0x0);
                                        if ((*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                             (UnityEngine_GameObject *)0x0) &&
                                           (pUVar8 = UnityEngine.GameObject::get_transform
                                                               (*(UnityEngine_GameObject **)
                                                                 (iVar3 + 0x108),(void *)0x0),
                                           pUVar8 != (UnityEngine_Transform *)0x0)) {
                                          UnityEngine.Transform::get_localScale
                                                    ((UnityEngine_Transform *)(auStack_22c + 0xc),
                                                     pUVar8);
                                          if ((*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                               (UnityEngine_GameObject *)0x0) &&
                                             (pUVar8 = UnityEngine.GameObject::get_transform
                                                                 (*(UnityEngine_GameObject **)
                                                                   (iVar3 + 0x108),(void *)0x0),
                                             pUVar8 != (UnityEngine_Transform *)0x0)) {
                                            auVar30._0_12_ =
                                                 UnityEngine.Transform::get_localScale
                                                           ((UnityEngine_Transform *)auStack_22c,
                                                            pUVar8);
                                            auVar30._12_4_ = x_00;
                                            auVar31._4_12_ = auVar30._4_12_;
                                            auVar31._0_4_ = extraout_r0_05 / 40.0;
                                            uStack_234 = 0;
                                            pvStack_238 = (void *)0x0;
                                            uStack_230 = 0;
                                            UnityEngine.Vector3::_ctor
                                                      (auVar31._0_12_,x_00,y_01,z_01,&pvStack_238);
                                            if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                              uVar4 = 0;
                                              UnityEngine.Transform::set_localScale
                                                        (pUVar5,auVar31._0_12_,pvStack_238);
                                              __this_04.m_Normal.z = (float)UStack_1fc.klass;
                                              __this_04.m_Normal.y = (float)uVar4;
                                              __this_04.m_FaceID = (int)UStack_1fc.monitor;
                                              __this_04.m_Distance =
                                                   (float)UStack_1fc.m_UnityRuntimeReferenceData.
                                                          instanceID;
                                              __this_04.m_UV.x = (float)uVar40;
                                              __this_04.m_UV.y = (float)pvVar10;
                                              __this_04.m_Collider = (UnityEngine_Collider *)uVar41;
                                              __this_04.m_Point.y = 0.0;
                                              __this_04.m_Point.x = (float)&UStack_9c;
                                              __this_04.m_Normal.x = (float)extraout_r3_01;
                                              __this_04.m_Point.z = (float)extraout_r2;
                                              pUVar9 = UnityEngine.RaycastHit::get_collider
                                                                 (__this_04,in_stack_fffffc3c);
                                              bVar2 = UnityEngine.Object::op_Inequality
                                                                ((void *)0x0,
                                                                 (UnityEngine_Object *)pUVar9,
                                                                 (UnityEngine_Object *)0x0,
                                                                 (void *)0x0);
                                              if (bVar2) {
                                                if (*(UnityEngine_GameObject **)(iVar3 + 0x108) ==
                                                    (UnityEngine_GameObject *)0x0)
                                                goto LAB_000d72c6;
                                                pUVar5 = UnityEngine.GameObject::get_transform
                                                                   (*(UnityEngine_GameObject **)
                                                                     (iVar3 + 0x108),(void *)0x0);
                                                if ((*(UnityEngine_GameObject **)(iVar3 + 0x108) ==
                                                     (UnityEngine_GameObject *)0x0) ||
                                                   (pUVar8 = UnityEngine.GameObject::get_transform
                                                                       (*(UnityEngine_GameObject **)
                                                                         (iVar3 + 0x108),(void *)0x0
                                                                       ),
                                                   pUVar8 == (UnityEngine_Transform *)0x0))
                                                goto LAB_000d72c6;
                                                UnityEngine.Transform::get_localScale
                                                          ((UnityEngine_Transform *)
                                                           (auStack_250 + 0xc),pUVar8);
                                                if ((*(UnityEngine_GameObject **)(iVar3 + 0x108) ==
                                                     (UnityEngine_GameObject *)0x0) ||
                                                   (pUVar8 = UnityEngine.GameObject::get_transform
                                                                       (*(UnityEngine_GameObject **)
                                                                         (iVar3 + 0x108),(void *)0x0
                                                                       ),
                                                   pUVar8 == (UnityEngine_Transform *)0x0))
                                                goto LAB_000d72c6;
                                                auVar32._0_12_ =
                                                     UnityEngine.Transform::get_localScale
                                                               ((UnityEngine_Transform *)auStack_250
                                                                ,pUVar8);
                                                auVar32._12_4_ = x_01;
                                                auVar33._4_12_ = auVar32._4_12_;
                                                auVar33._0_4_ = extraout_r0_05 / 49.0;
                                                uStack_258 = 0;
                                                pvStack_25c = (void *)0x0;
                                                uStack_254 = 0;
                                                UnityEngine.Vector3::_ctor
                                                          (auVar33._0_12_,x_01,y_02,z_02,
                                                           &pvStack_25c);
                                                if (pUVar5 == (UnityEngine_Transform *)0x0)
                                                goto LAB_000d72c6;
                                                UnityEngine.Transform::set_localScale
                                                          (pUVar5,auVar33._0_12_,pvStack_25c);
                                              }
                                              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                              auVar34._0_8_ = extraout_var_01._0_8_ << 0x20;
                                              auVar34._12_4_ = extraout_var_01._8_4_;
                                              auVar34._8_4_ = *(undefined4 *)(iVar3 + 0x118);
                                              auVar35._4_12_ = auVar34._4_12_;
                                              auVar35._0_4_ = 0x3cf5c28f;
                                              auVar36._0_8_ = auVar35._0_8_;
                                              auVar36._8_8_ =
                                                   FloatVectorSub(CONCAT44(extraout_r0_06,
                                                                           extraout_r0_06),
                                                                  auVar34._8_8_,2,0x20);
                                              fVar7 = extraout_r0_06;
                                              if (0.03 < (float)auVar36._8_8_) {
                                                b_05.x = (undefined4)
                                                         ((ulonglong)auVar36._8_8_ >> 0x20);
                                                b_05.y = (float)extraout_s4_07;
                                                b_05.z = extraout_s5_08;
                                                UnityEngine.Vector3::op_Subtraction
                                                          (&UStack_274.m_UnityRuntimeReferenceData.
                                                            cachedPtr,auVar36._0_12_,b_05,
                                                           (void *)0x0);
                                                if (*(void **)(iVar3 + 0x1c) == (void *)0x0)
                                                goto LAB_000d72c6;
                                                UVar12 = UnityEngine.Transform::get_position
                                                                   (&UStack_274,
                                                                    *(void **)(iVar3 + 0x1c));
                                                b_06.y = (float)extraout_s4_08;
                                                b_06.x = (float)extraout_s3_11;
                                                b_06.z = extraout_s5_09;
                                                UVar12 = UnityEngine.Vector3::op_Subtraction
                                                                   (&UStack_280,UVar12,b_06,
                                                                    (void *)0x0);
                                                UStack_114.z = UStack_280.z;
                                                UStack_114.x = UStack_280.x;
                                                UStack_114.y = UStack_280.y;
                                                UnityEngine.Vector3::get_sqrMagnitude
                                                          (UVar12,&UStack_114);
                                                fVar7 = extraout_r0_07;
                                                if (9.0 < extraout_r0_07) {
                                                  UnityEngine.Time::get_time
                                                            ((void *)0x0,(void *)0x0);
                                                  *(float *)(iVar3 + 0x118) = extraout_r0_08;
                                                  fVar7 = extraout_r0_08;
                                                }
                                              }
LAB_000d6d04:
                                              return SUB41(fVar7,0);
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
            else if ((*(Player **)(iVar3 + 0x40) != (Player *)0x0) &&
                    (__this_06 = Player::GetSkills(*(Player **)(iVar3 + 0x40),(void *)0x0),
                    __this_06 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(__this_06,0x1b,(void *)0x0);
              if (*(int *)(iVar3 + 0xf0) != 0) {
                auVar14._0_8_ = CONCAT44(extraout_r0_01,extraout_r0_01);
                auVar14._12_4_ = extraout_var._8_4_;
                auVar14._8_4_ = 0x3c8efa35;
                uVar37 = FloatVectorMult(CONCAT44(extraout_s5,
                                                  *(undefined4 *)(*(int *)(iVar3 + 0xf0) + 8)),
                                         auVar14._8_8_,2,0x20);
                if (0.0 < extraout_r0_01) {
                  auVar15._4_12_ = auVar14._4_12_;
                  auVar15._0_4_ = 0xbc8efa35;
                  auVar14._0_8_ = auVar15._0_8_;
                }
                FloatVectorAdd(uVar37,auVar14._0_8_,2);
                if (*(Player **)(iVar3 + 0x40) != (Player *)0x0) {
                  pUVar5 = Player::GetTransform(*(Player **)(iVar3 + 0x40),(void *)0x0);
                  UVar12 = UnityEngine.Vector3::get_up(auStack_28c,(void *)0x0);
                  auVar16._0_12_ =
                       UnityEngine.Vector3::op_UnaryNegation
                                 (&UStack_2a4.m_UnityRuntimeReferenceData.cachedPtr,UVar12,
                                  (void *)0x0);
                  auVar16._12_4_ = angle;
                  if (pUVar5 != (UnityEngine_Transform *)0x0) {
                    auVar17._0_8_ = auVar16._0_8_;
                    auVar17._8_8_ = auVar16._8_8_;
                    UnityEngine.Transform::RotateAround
                              (pUVar5,auVar17._0_12_,angle,
                               UStack_2a4.m_UnityRuntimeReferenceData.cachedPtr);
                    if ((*(Player **)(iVar3 + 0x40) != (Player *)0x0) &&
                       (pUVar5 = Player::GetTransform(*(Player **)(iVar3 + 0x40),(void *)0x0),
                       pUVar5 != (UnityEngine_Transform *)0x0)) {
                      UVar12 = UnityEngine.Transform::get_forward(&UStack_2a4,pUVar5);
                      auStack_120._8_4_ = UStack_2a4.m_UnityRuntimeReferenceData.instanceID;
                      auStack_120._0_4_ = UStack_2a4.klass;
                      auStack_120._4_4_ = UStack_2a4.monitor;
                      UnityEngine.Vector3::get_normalized(UVar12,auStack_2b0);
                      if (*(UnityEngine_Component **)(iVar3 + 0x24) != (UnityEngine_Component *)0x0)
                      {
                        pUVar5 = UnityEngine.Component::get_transform
                                           (*(UnityEngine_Component **)(iVar3 + 0x24),(void *)0x0);
                        if (((*(Player **)(iVar3 + 0x40) != (Player *)0x0) &&
                            (pUVar8 = Player::GetTransform(*(Player **)(iVar3 + 0x40),(void *)0x0),
                            pUVar8 != (UnityEngine_Transform *)0x0)) &&
                           (UVar18 = UnityEngine.Transform::get_rotation
                                               ((UnityEngine_Transform *)(auStack_2cc + 0xc),pUVar8)
                           , pUVar5 != (UnityEngine_Transform *)0x0)) {
                          UnityEngine.Transform::set_rotation
                                    (pUVar5,UVar18,(void *)auStack_2cc._12_4_);
                          if (*(UnityEngine_Component **)(iVar3 + 0x24) !=
                              (UnityEngine_Component *)0x0) {
                            pUVar5 = UnityEngine.Component::get_transform
                                               (*(UnityEngine_Component **)(iVar3 + 0x24),
                                                (void *)0x0);
                            if (*(Player **)(iVar3 + 0x40) != (Player *)0x0) {
                              Player::get_AngleV(*(Player **)(iVar3 + 0x40),(void *)0x0);
                              if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                   (UnityEngine_Component *)0x0) &&
                                 (pUVar8 = UnityEngine.Component::get_transform
                                                     (*(UnityEngine_Component **)(iVar3 + 0x24),
                                                      (void *)0x0),
                                 pUVar8 != (UnityEngine_Transform *)0x0)) {
                                UVar12 = UnityEngine.Transform::get_right
                                                   ((UnityEngine_Transform *)auStack_2cc,pUVar8);
                                UVar12 = UnityEngine.Vector3::op_UnaryNegation
                                                   (auStack_2d8,UVar12,(void *)0x0);
                                axis.z = extraout_s3_00;
                                axis.x = UVar12.y;
                                axis.y = UVar12.z;
                                UnityEngine.Quaternion::AngleAxis
                                          (auStack_2e8,UVar12.x,axis,(void *)0x0);
                                if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                     (UnityEngine_Component *)0x0) &&
                                   (pUVar8 = UnityEngine.Component::get_transform
                                                       (*(UnityEngine_Component **)(iVar3 + 0x24),
                                                        (void *)0x0),
                                   pUVar8 != (UnityEngine_Transform *)0x0)) {
                                  lhs = UnityEngine.Transform::get_rotation(&UStack_2f8,pUVar8);
                                  UVar18.y = (float)extraout_s5_00;
                                  UVar18.x = (float)extraout_s4;
                                  UVar18.z = (float)(int)extraout_d3;
                                  UVar18.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
                                  UVar18 = UnityEngine.Quaternion::op_Multiply
                                                     (&UStack_314.m_UnityRuntimeReferenceData.
                                                       cachedPtr,lhs,UVar18,(void *)0x0);
                                  if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                    UnityEngine.Transform::set_rotation
                                              (pUVar5,UVar18,
                                               UStack_314.m_UnityRuntimeReferenceData.cachedPtr);
                                    if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                         (UnityEngine_Component *)0x0) &&
                                       (pUVar5 = UnityEngine.Component::get_transform
                                                           (*(UnityEngine_Component **)
                                                             (iVar3 + 0x24),(void *)0x0),
                                       pUVar5 != (UnityEngine_Transform *)0x0)) {
                                      UVar12 = UnityEngine.Transform::get_forward
                                                         (&UStack_314,pUVar5);
                                      auStack_12c._8_4_ =
                                           UStack_314.m_UnityRuntimeReferenceData.instanceID;
                                      auStack_12c._0_4_ = UStack_314.klass;
                                      auStack_12c._4_4_ = UStack_314.monitor;
                                      UnityEngine.Vector3::get_normalized
                                                (UVar12,&UStack_32c.m_UnityRuntimeReferenceData.
                                                         cachedPtr);
                                      if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                           (UnityEngine_Component *)0x0) &&
                                         (pUVar5 = UnityEngine.Component::get_transform
                                                             (*(UnityEngine_Component **)
                                                               (iVar3 + 0x24),(void *)0x0),
                                         pUVar5 != (UnityEngine_Transform *)0x0)) {
                                        auVar19._0_12_ =
                                             UnityEngine.Transform::get_position(&UStack_32c,pUVar5)
                                        ;
                                        __this_00.m_Direction.z = (float)uStack_31c;
                                        __this_00.m_Direction.y =
                                             (float)UStack_32c.m_UnityRuntimeReferenceData.cachedPtr
                                        ;
                                        __this_00.m_Origin.y = (float)UStack_32c.klass;
                                        __this_00.m_Origin.x = (float)&pUStack_b4;
                                        __this_00.m_Origin.z = (float)UStack_32c.monitor;
                                        __this_00.m_Direction.x =
                                             (float)UStack_32c.m_UnityRuntimeReferenceData.
                                                    instanceID;
                                        UVar12.y = (float)extraout_s4_00;
                                        UVar12.x = (float)extraout_s3_01;
                                        UVar12.z = extraout_s5_01;
                                        auVar19._12_4_ = extraout_s3_01;
                                        UnityEngine.Ray::_ctor
                                                  (__this_00,auVar19._0_12_,UVar12,pvStack_318);
                                        pUVar38 = pUStack_a0;
                                        pUVar9 = pUStack_a8;
                                        puVar1 = PTR_DAT_0127cc1c;
                                        fVar7 = auVar19._0_4_;
                                        iVar6 = *(int *)PTR_DAT_0127cc1c;
                                        ray.m_Origin.y = (float)pUStack_b0;
                                        ray.m_Origin.x = (float)pUStack_b4;
                                        ray.m_Origin.z = (float)pUStack_ac;
                                        pUVar11 = pUStack_a4;
                                        if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
                                          if (*(int *)(iVar6 + 0x60) == 0) {
                                            fVar7 = (float)func_0x00e97f1c();
                                            iVar6 = *(int *)puVar1;
                                          }
                                          in_stack_fffffc3c = pUVar11;
                                        }
                                        iVar6 = *(int *)(iVar6 + 0x50);
                                        pvVar10 = (void *)(1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                                           1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                                          1 << (*(uint *)(iVar6 + 8) & 0x1f));
                                        pUVar39 = &UStack_e0;
                                        uVar40 = 0x41200000;
                                        uVar4 = 0;
                                        ray.m_Direction.y = (float)pUVar11;
                                        ray.m_Direction.x = (float)pUVar9;
                                        ray.m_Direction.z = (float)pUVar38;
                                        bVar2 = UnityEngine.Physics::Raycast
                                                          ((void *)0x0,ray,pUVar39,fVar7,0x41200000,
                                                           pvVar10);
                                        if (bVar2) {
                                          __this_01.m_Normal.z = (float)pUVar11;
                                          __this_01.m_Normal.y = (float)pUVar9;
                                          __this_01.m_FaceID = (int)pUVar38;
                                          __this_01.m_Distance = (float)pUVar39;
                                          __this_01.m_UV.x = (float)uVar40;
                                          __this_01.m_UV.y = (float)pvVar10;
                                          __this_01.m_Collider = (UnityEngine_Collider *)uVar4;
                                          __this_01.m_Point.y = (float)&UStack_e0;
                                          __this_01.m_Point.x = (float)&uStack_338;
                                          __this_01.m_Point.z =
                                               (float)(int)((ulonglong)extraout_r3 << 0x20);
                                          __this_01.m_Normal.x =
                                               (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20
                                                           );
                                          UnityEngine.RaycastHit::get_point
                                                    (__this_01,in_stack_fffffc3c);
                                        }
                                        else {
                                          if ((*(UnityEngine_Component **)(iVar3 + 0x24) ==
                                               (UnityEngine_Component *)0x0) ||
                                             (pUVar5 = UnityEngine.Component::get_transform
                                                                 (*(UnityEngine_Component **)
                                                                   (iVar3 + 0x24),(void *)0x0),
                                             pUVar5 == (UnityEngine_Transform *)0x0))
                                          goto LAB_000d72c6;
                                          UVar12 = UnityEngine.Transform::get_position
                                                             ((UnityEngine_Transform *)auStack_344,
                                                              pUVar5);
                                          UVar12 = UnityEngine.Vector3::op_Multiply
                                                             (auStack_350,UVar12,d,(void *)0x0);
                                          b.y = (float)extraout_s4_01;
                                          b.x = (float)extraout_s3_02;
                                          b.z = extraout_s5_02;
                                          UnityEngine.Vector3::op_Addition
                                                    (&uStack_35c,UVar12,b,(void *)0x0);
                                          uStack_330 = uStack_354;
                                          uStack_338 = uStack_35c;
                                        }
                                        *(undefined4 *)(iVar3 + 0x4c) = uStack_330;
                                        *(undefined8 *)(iVar3 + 0x44) = uStack_338;
                                        if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                             (UnityEngine_Component *)0x0) &&
                                           (pUVar5 = UnityEngine.Component::get_transform
                                                               (*(UnityEngine_Component **)
                                                                 (iVar3 + 0x24),(void *)0x0),
                                           pUVar5 != (UnityEngine_Transform *)0x0)) {
                                          UVar12 = UnityEngine.Transform::get_position
                                                             ((UnityEngine_Transform *)auStack_368,
                                                              pUVar5);
                                          b_00.y = (float)extraout_s4_02;
                                          b_00.x = (float)extraout_s3_03;
                                          b_00.z = extraout_s5_03;
                                          UVar12 = UnityEngine.Vector3::op_Subtraction
                                                             (&UStack_380.
                                                               m_UnityRuntimeReferenceData.cachedPtr
                                                              ,UVar12,b_00,(void *)0x0);
                                          fStack_130 = fStack_36c;
                                          uStack_138._0_4_ =
                                               (float)UStack_380.m_UnityRuntimeReferenceData.
                                                      cachedPtr;
                                          uStack_138._4_4_ = fStack_370;
                                          UnityEngine.Vector3::get_magnitude(UVar12,&uStack_138);
                                          if (*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                              (UnityEngine_GameObject *)0x0) {
                                            pUVar5 = UnityEngine.GameObject::get_transform
                                                               (*(UnityEngine_GameObject **)
                                                                 (iVar3 + 0x108),(void *)0x0);
                                            if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                                 (UnityEngine_Component *)0x0) &&
                                               (pUVar8 = UnityEngine.Component::get_transform
                                                                   (*(UnityEngine_Component **)
                                                                     (iVar3 + 0x24),(void *)0x0),
                                               pUVar8 != (UnityEngine_Transform *)0x0)) {
                                              auVar20._0_12_ =
                                                   UnityEngine.Transform::get_position
                                                             (&UStack_380,pUVar8);
                                              auVar20._12_4_ = extraout_s3_04;
                                              if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                                UnityEngine.Transform::set_position
                                                          (pUVar5,auVar20._0_12_,UStack_380.klass);
                                                if ((*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                                     (UnityEngine_GameObject *)0x0) &&
                                                   (pUVar5 = UnityEngine.GameObject::get_transform
                                                                       (*(UnityEngine_GameObject **)
                                                                         (iVar3 + 0x108),(void *)0x0
                                                                       ),
                                                   pUVar5 != (UnityEngine_Transform *)0x0)) {
                                                  UnityEngine.Transform::LookAt
                                                            (pUVar5,auVar20._0_12_,
                                                             *(void **)(iVar3 + 0x44));
                                                  UnityEngine.Mathf::Clamp
                                                            ((void *)0x0,auVar20._0_4_,auVar20._4_4_
                                                             ,auVar20._8_4_,method_00);
                                                  if (*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                                      (UnityEngine_GameObject *)0x0) {
                                                    pUVar5 = UnityEngine.GameObject::get_transform
                                                                       (*(UnityEngine_GameObject **)
                                                                         (iVar3 + 0x108),(void *)0x0
                                                                       );
                                                    if ((*(UnityEngine_GameObject **)(iVar3 + 0x108)
                                                         != (UnityEngine_GameObject *)0x0) &&
                                                       (pUVar8 = UnityEngine.GameObject::
                                                                 get_transform(*(
                                                  UnityEngine_GameObject **)(iVar3 + 0x108),
                                                  (void *)0x0),
                                                  pUVar8 != (UnityEngine_Transform *)0x0)) {
                                                    UnityEngine.Transform::get_localScale
                                                              ((UnityEngine_Transform *)
                                                               (auStack_398 + 0xc),pUVar8);
                                                    if ((*(UnityEngine_GameObject **)(iVar3 + 0x108)
                                                         != (UnityEngine_GameObject *)0x0) &&
                                                       (pUVar8 = UnityEngine.GameObject::
                                                                 get_transform(*(
                                                  UnityEngine_GameObject **)(iVar3 + 0x108),
                                                  (void *)0x0),
                                                  pUVar8 != (UnityEngine_Transform *)0x0)) {
                                                    auVar21._0_12_ =
                                                         UnityEngine.Transform::get_localScale
                                                                   ((UnityEngine_Transform *)
                                                                    auStack_398,pUVar8);
                                                    auVar21._12_4_ = x;
                                                    auVar22._4_12_ = auVar21._4_12_;
                                                    auVar22._0_4_ = extraout_r0_02 / 40.0;
                                                    uStack_3a0 = 0;
                                                    pvStack_3a4 = (void *)0x0;
                                                    uStack_39c = 0;
                                                    UnityEngine.Vector3::_ctor
                                                              (auVar22._0_12_,x,y,z,&pvStack_3a4);
                                                    if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                                      UnityEngine.Transform::set_localScale
                                                                (pUVar5,auVar22._0_12_,pvStack_3a4);
                                                      if (*(Player **)(iVar3 + 0x40) !=
                                                          (Player *)0x0) {
                                                        pUVar5 = Player::GetTransform
                                                                           (*(Player **)
                                                                             (iVar3 + 0x40),
                                                                            (void *)0x0);
                                                        auVar23._0_12_ =
                                                             UnityEngine.Vector3::get_up
                                                                       (apvStack_3b0,(void *)0x0);
                                                        auVar23._12_4_ = angle_00;
                                                        if (pUVar5 != (UnityEngine_Transform *)0x0)
                                                        {
                                                          auVar24._0_8_ = auVar23._0_8_;
                                                          auVar24._8_8_ = auVar23._8_8_;
                                                          UnityEngine.Transform::RotateAround
                                                                    (pUVar5,auVar24._0_12_,angle_00,
                                                                     apvStack_3b0[0]);
                                                          fVar7 = extraout_r0_03;
                                                          goto LAB_000d6d04;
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
LAB_000d72c6:
      auVar14._0_8_ = func_0x00e899f0();
      *extraout_r2_00 = auVar14._0_8_;
      *(undefined8 **)(extraout_r2_00 + 1) = extraout_r2_00;
      *(undefined4 *)((int)extraout_r2_00 + 0xc) = extraout_r3_02;
      *(int ***)(extraout_r2_00 + 2) = &piStack_20;
      return SUB41(*(undefined4 *)((int)auVar14._0_8_ + 0xf0),0);
    }
    Player::get_LastAttackTimeShared(__this->player,(void *)0x0);
    auVar14._0_8_ =
         FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2,
                        0x20);
    bVar2 = __this->attackFrenquency < (float)auVar14._0_8_;
  }
  return bVar2;
}



// WeaponAdjuster_o* Weapon__get_Adjuster (Weapon_o* __this, const MethodInfo* method);
// RVA 0xd32d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponAdjuster * Weapon::get_Adjuster(Weapon *__this,void *method)

{
  return __this-><Adjuster>k__BackingField;
}



// void Weapon__CreateGun (Weapon_o* __this, const MethodInfo* method);
// RVA 0xd46e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::CreateGun(Weapon *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  System_String *path;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *weaponObj;
  void *__this_00;
  Weapon *__this_01;
  PlayerSkill *pPVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_GameObject *__this_02;
  int index;
  int extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  UnityEngine_Quaternion UVar7;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  UnityEngine_Quaternion rotation;
  undefined8 uVar8;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  PlayerSkill *pPStack_a0;
  int ****ppppiStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  Weapon *pWStack_8c;
  int ***pppiStack_88;
  undefined4 uStack_84;
  int **ppiStack_74;
  undefined4 uStack_70;
  int *piStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  void *pvStack_54;
  void *pvStack_50;
  int iStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_30;
  
  if (cRam0141cc44 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x642);
    cRam0141cc44 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5ec = uVar2;
  }
  UStack_30.m_UnityRuntimeReferenceData.cachedPtr = (void *)__this->gunID;
  pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                   &UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127d5ec,pvVar3,(void *)0x0);
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  if ((__this->player != (Player *)0x0) &&
     (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_30,pUVar5);
    if ((__this->player != (Player *)0x0) &&
       (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      UVar7 = UnityEngine.Transform::get_rotation(&UStack_40,pUVar5);
      iStack_58 = UStack_30.m_UnityRuntimeReferenceData.instanceID;
      pvStack_54 = UStack_40.klass;
      pvStack_50 = UStack_40.monitor;
      iStack_4c = UStack_40.m_UnityRuntimeReferenceData.instanceID;
      pvStack_48 = UStack_40.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_44 = 0;
      rotation.x = UVar7.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pUVar4 = UnityEngine.Object::Instantiate
                         ((void *)0x0,pUVar4,UVar7._0_12_,rotation,UStack_30.klass);
      weaponObj = (UnityEngine_GameObject *)func_0x000d4d90(pUVar4,*(undefined4 *)PTR_DAT_0127c750);
      __this->gun = weaponObj;
      WeaponResourceConfig::RotateGun(weaponObj,weaponObj,__this->gunID,method_01);
      pvVar3 = WeaponResourceConfig::GetWeaponRenderers
                         (__this_00,__this->gun,__this->gunID,method_02);
      __this->gunRenderers = pvVar3;
      return;
    }
  }
  func_0x00e899f0();
  uStack_5c = 0xd884d;
  piStack_60 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc88 == '\0') {
    uVar2 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar2;
    cRam0141cc88 = '\x01';
  }
  if ((__this_02 == (UnityEngine_GameObject *)0x0) ||
     (pUVar5 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0),
     puVar1 = PTR_DAT_0127d490, pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000d8904;
  UnityEngine.Transform::Find(pUVar5,*(System_String **)PTR_DAT_0127d490,(void *)0x0);
  if (extraout_r2 < 0x27) {
    if (extraout_r2 - 0x18U < 2) goto LAB_000d88c4;
    if (extraout_r2 != 0x16) {
      if (extraout_r2 != 0x17) {
        return;
      }
      pUVar5 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
      pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00e899f0();
        return;
      }
      goto LAB_000d88d8;
    }
    pUVar5 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    index = 2;
  }
  else {
    if (extraout_r2 != 0x27) {
      return;
    }
LAB_000d88c4:
    pUVar5 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    index = 1;
  }
  pUVar5 = UnityEngine.Transform::GetChild(pUVar5,index,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
LAB_000d88d8:
    uVar2 = *(undefined4 *)puVar1;
    if (pcRam01424b30 == (code *)0x0) {
      pcRam01424b30 = (code *)func_0x00e8c184("UnityEngine.Transform::Find(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051dfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424b30)(pUVar5,uVar2);
    return;
  }
LAB_000d8904:
  uVar8 = func_0x00e899f0();
  __this_01 = (Weapon *)uVar8;
  uStack_70 = 0xd8909;
  ppiStack_74 = &piStack_60;
  DamageBoothByArmor(__this_01,(void *)((ulonglong)uVar8 >> 0x20));
  if (__this_01->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_01->damage);
    pPVar6 = Player::GetSkills(__this_01->player,(void *)0x0);
    if (pPVar6 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar6,0x31,(void *)0x0);
      uVar8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar8 = FloatVectorMult(unaff_d8,uVar8,2,0x20);
      __this_01->damage = (float)uVar8;
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  pPVar6 = (PlayerSkill *)((ulonglong)uVar8 >> 0x20);
  uStack_84 = 0xd8951;
  uStack_94 = unaff_d8;
  pWStack_8c = __this_01;
  pppiStack_88 = &ppiStack_74;
  GetDamageAfterBoothByArmor((Weapon *)uVar8,pPVar6,method_00);
  if (pPVar6 == (PlayerSkill *)0x0) {
    uVar8 = func_0x00e899f0();
    uStack_98 = 0xd898d;
    pPStack_a0 = pPVar6;
    ppppiStack_9c = &pppiStack_88;
    GunOff((Weapon *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
    func_0x00e97d5c(&uStack_a8,5,(Weapon *)uVar8);
    (*(code *)*puStack_a4)(uStack_a8);
    return;
  }
  PlayerSkill::GetSkill(pPVar6,0x31,(void *)0x0);
  uVar8 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar8,2,0x20);
  return;
}



// int32_t Weapon__get_DamageLevel (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddbf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_DamageLevel(Weapon *__this,void *method)

{
  return __this-><DamageLevel>k__BackingField;
}



// void Weapon__set_DamageLevel (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xddbf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_DamageLevel(Weapon *__this,int value,void *method)

{
  __this-><DamageLevel>k__BackingField = value;
  return;
}



// int32_t Weapon__get_FrequencyLevel (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_FrequencyLevel(Weapon *__this,void *method)

{
  return __this-><FrequencyLevel>k__BackingField;
}



// void Weapon__set_FrequencyLevel (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xddc08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_FrequencyLevel(Weapon *__this,int value,void *method)

{
  __this-><FrequencyLevel>k__BackingField = value;
  return;
}



// int32_t Weapon__get_AccuracyLevel (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_AccuracyLevel(Weapon *__this,void *method)

{
  return __this-><AccuracyLevel>k__BackingField;
}



// void Weapon__set_AccuracyLevel (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xddc18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_AccuracyLevel(Weapon *__this,int value,void *method)

{
  __this-><AccuracyLevel>k__BackingField = value;
  return;
}



// WeaponConfig_o* Weapon__get_WConf (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponConfig * Weapon::get_WConf(Weapon *__this,void *method)

{
  return __this-><WConf>k__BackingField;
}



// void Weapon__set_WConf (Weapon_o* __this, WeaponConfig_o* value, const MethodInfo* method);
// RVA 0xddc28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_WConf(Weapon *__this,WeaponConfig *value,void *method)

{
  __this-><WConf>k__BackingField = value;
  return;
}



// bool Weapon__get_IsSelectedForBattle (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::get_IsSelectedForBattle(Weapon *__this,void *method)

{
  return __this-><IsSelectedForBattle>k__BackingField;
}



// void Weapon__StopFire (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::StopFire(Weapon *__this,void *method)

{
  return;
}



// void Weapon__set_Adjuster (Weapon_o* __this, WeaponAdjuster_o* value, const MethodInfo* method);
// RVA 0xddc3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Adjuster(Weapon *__this,WeaponAdjuster *value,void *method)

{
  __this-><Adjuster>k__BackingField = value;
  return;
}



// System_String_o* Weapon__get_FireSoundName (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Weapon::get_FireSoundName(Weapon *__this,void *method)

{
  return __this-><FireSoundName>k__BackingField;
}



// void Weapon__set_FireSoundName (Weapon_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0xddc4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_FireSoundName(Weapon *__this,System_String *value,void *method)

{
  __this-><FireSoundName>k__BackingField = value;
  return;
}



// System_String_o* Weapon__get_ExplodeSoundName (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Weapon::get_ExplodeSoundName(Weapon *__this,void *method)

{
  return __this-><ExplodeSoundName>k__BackingField;
}



// void Weapon__set_ExplodeSoundName (Weapon_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0xddc5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_ExplodeSoundName(Weapon *__this,System_String *value,void *method)

{
  __this-><ExplodeSoundName>k__BackingField = value;
  return;
}



// bool Weapon__GetWaitForAttackAnimationStop (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::GetWaitForAttackAnimationStop(Weapon *__this,void *method)

{
  return __this->waitForAttackAnimationStop;
}



// int32_t Weapon__get_AimID (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_AimID(Weapon *__this,void *method)

{
  return __this-><AimID>k__BackingField;
}



// void Weapon__set_AimID (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xddc74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_AimID(Weapon *__this,int value,void *method)

{
  __this-><AimID>k__BackingField = value;
  return;
}



// int32_t Weapon__get_GunID (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_GunID(Weapon *__this,void *method)

{
  return __this->gunID;
}



// void Weapon__set_GunID (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xddc80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_GunID(Weapon *__this,int value,void *method)

{
  __this->gunID = value;
  return;
}



// uint8_t Weapon__get_DisplayOrder (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Weapon::get_DisplayOrder(Weapon *__this,void *method)

{
  return __this->displayOrder;
}



// void Weapon__set_DisplayOrder (Weapon_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0xddc8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_DisplayOrder(Weapon *__this,byte value,void *method)

{
  __this->displayOrder = value;
  return;
}



// bool Weapon__IsTypeOfLoopShootingWeapon (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::IsTypeOfLoopShootingWeapon(Weapon *__this,void *method)

{
  return true;
}



// void Weapon__EnableGunObject (Weapon_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0xddc98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::EnableGunObject(Weapon *__this,bool bEnable,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  pUVar1 = __this->gun;
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    return;
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(pUVar1,bEnable);
  return;
}



// System_String_o* Weapon__get_Info (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddcb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Weapon::get_Info(Weapon *__this,void *method)

{
  return __this-><Name>k__BackingField;
}



// void Weapon__set_Name (Weapon_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0xddcc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Name(Weapon *__this,System_String *value,void *method)

{
  __this-><Name>k__BackingField = value;
  return;
}



// int32_t Weapon__get_Price (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddcc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_Price(Weapon *__this,void *method)

{
  return __this->price;
}



// int32_t Weapon__get_Mithril (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddcd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_Mithril(Weapon *__this,void *method)

{
  return __this->mithril;
}



// uint8_t Weapon__get_Level (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddcd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Weapon::get_Level(Weapon *__this,void *method)

{
  return __this->level;
}



// void Weapon__set_Level (Weapon_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0xddce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Level(Weapon *__this,byte value,void *method)

{
  __this->level = value;
  return;
}



// float Weapon__get_Accuracy (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddce8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::get_Accuracy(Weapon *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void Weapon__set_Accuracy (Weapon_o* __this, float value, const MethodInfo* method);
// RVA 0xddcf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Accuracy(Weapon *__this,float value,void *method)

{
  __this->accuracy = (float)method;
  return;
}



// UnityEngine_GameObject_o* Weapon__get_Gun (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddcf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * Weapon::get_Gun(Weapon *__this,void *method)

{
  return __this->gun;
}



// void Weapon__set_Gun (Weapon_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0xddcfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Gun(Weapon *__this,UnityEngine_GameObject *value,void *method)

{
  __this->gun = value;
  return;
}



// UnityEngine_Vector3_o Weapon__get_Center (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Weapon::get_Center(Weapon *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0xc4);
  *(undefined4 *)&__this->attacked = *(undefined4 *)((int)method + 0xcc);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}



// void Weapon__set_Center (Weapon_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0xddd10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Center(Weapon *__this,UnityEngine_Vector3 value,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this->center).x = (float)method;
  (__this->center).y = in_r2;
  (__this->center).z = in_r3;
  return;
}



// void Weapon__DoLogic (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddd1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::DoLogic(Weapon *__this,void *method)

{
  return;
}



// void Weapon__LoadConfig (Weapon_o* __this, uint8_t ownedState, const MethodInfo* method);
// RVA 0xddd20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::LoadConfig(Weapon *__this,byte ownedState,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 eulerAngles;
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  int iVar4;
  System_String *pSVar5;
  uint uVar6;
  GameApp *__this_03;
  UserState *pUVar7;
  WeaponUpgrade *__this_04;
  uint uVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Renderer *pUVar11;
  UnityEngine_Component *__this_05;
  UnityEngine_Object *pUVar12;
  void *__this_06;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UnityEngine_GameObject *__this_07;
  UnityEngine_GameObject *__this_08;
  void *method_01;
  int extraout_r2;
  UnityEngine_Renderer *extraout_r2_00;
  undefined4 *puVar13;
  void *method_02;
  void *method_03;
  void *pvVar14;
  UnitDataTable *unaff_r6;
  int iVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 uVar16;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float fVar17;
  undefined4 extraout_s3;
  float x;
  float x_00;
  float x_01;
  float y;
  float y_00;
  float y_01;
  float z;
  float z_00;
  float z_01;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined4 uStackY_b0;
  void *pvStackY_ac;
  UnityEngine_Renderer *pUStackY_a8;
  UnityEngine_Renderer *pUStackY_a4;
  int ****ppppiStackY_a0;
  undefined4 uStackY_9c;
  undefined4 uStackY_98;
  undefined4 *puStackY_94;
  int iStackY_90;
  undefined4 uStackY_8c;
  UnitDataTable *pUStackY_88;
  int ***pppiStackY_84;
  undefined4 uStackY_80;
  undefined4 uStackY_7c;
  undefined4 uStackY_78;
  undefined4 uStackY_74;
  undefined4 uStackY_70;
  undefined4 uStackY_6c;
  undefined4 uStackY_68;
  undefined4 uStackY_64;
  undefined4 uStackY_60;
  undefined4 uStackY_5c;
  undefined4 uStackY_58;
  int iStackY_54;
  undefined4 uStackY_50;
  int **ppiStackY_4c;
  undefined4 uStackY_48;
  undefined8 uStackY_44;
  void *pvStackY_3c;
  Weapon *pWStackY_38;
  int *piStackY_34;
  undefined4 uStackY_30;
  
  uVar8 = (uint)ownedState;
  pvVar14 = (void *)0x141cc40;
  if (cRam0141cc40 == '\0') {
    unaff_r6 = (UnitDataTable *)0x1;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x283);
    cRam0141cc40 = '\x01';
    *(undefined4 *)PTR_DAT_0127d590 = uVar2;
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar14 = pRVar3->vDataTable;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pvVar14 != (void *)0x0) {
    if (*(uint *)((int)pvVar14 + 0xc) < 0xe) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127c380;
    unaff_r6 = *(UnitDataTable **)((int)pvVar14 + 0x44);
    if (unaff_r6 == (UnitDataTable *)0x0) {
      return;
    }
    iVar15 = __this->gunID;
    iVar4 = *(int *)PTR_DAT_0127c380;
    if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar4 = *(int *)puVar1;
    }
    pSVar5 = UnitDataTable::GetData
                       (unaff_r6,iVar15,0,(System_String *)**(undefined4 **)(iVar4 + 0x50),false,
                        (void *)0x0);
    __this-><Name>k__BackingField = pSVar5;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,1,0,false,(void *)0x0);
    uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    __this->damage = (float)uVar18;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,2,0,false,(void *)0x0);
    uVar18 = FixedToFP(CONCAT44((int)(short)iVar4,(int)(short)iVar4),0,0,0,0x20);
    __this->attackFrenquency = (float)uVar18 / 100.0;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,3,0,false,(void *)0x0);
    uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    __this->range = (float)uVar18;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,4,0,false,(void *)0x0);
    unaff_d8 = 0x4120000041200000;
    uVar18 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
    __this->bombRange = (float)uVar18 / 10.0;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,5,0,false,(void *)0x0);
    uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    __this->splashDamage = (float)uVar18;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,6,0,false,(void *)0x0);
    uVar18 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
    __this->splashDuration = (float)uVar18 / 10.0;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,7,0,false,(void *)0x0);
    uVar18 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
    __this->speedDrag = (float)uVar18 / 10.0;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,8,0,false,(void *)0x0);
    __this->enegyConsume = (int)(short)iVar4;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,9,0,false,(void *)0x0);
    __this->price = iVar4;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,10,0,false,(void *)0x0);
    __this->mithril = iVar4;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,0xd,0,false,(void *)0x0);
    __this->unlockLevel = (byte)iVar4;
    uVar6 = UnitDataTable::GetData(unaff_r6,__this->gunID,0xe,0,false,(void *)0x0);
    __this-><AimID>k__BackingField = uVar6 & 0xff;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,0xf,0,false,(void *)0x0);
    __this->displayOrder = (byte)iVar4;
    __this->damageInit = __this->damage;
    __this->attackFrenquencyInit = __this->attackFrenquency;
    __this->bombRangeInit = __this->bombRange;
    puVar1 = PTR_DAT_0127d590;
    __this->splashDamageInit = __this->splashDamage;
    iVar4 = *(int *)puVar1;
    method_00 = (void *)(uint)*(byte *)(iVar4 + 0xad);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
       (method_00 = *(void **)(iVar4 + 0x60), method_00 == (void *)0x0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      method_00 = extraout_r1;
    }
    iVar4 = **(int **)(iVar4 + 0x50);
    pvVar14 = (void *)0x0;
    if (iVar4 != 0) {
      uVar6 = __this->gunID;
      if (*(uint *)(iVar4 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        method_00 = extraout_r1_00;
      }
      __this-><Adjuster>k__BackingField = *(WeaponAdjuster **)(iVar4 + uVar6 * 4 + 0x10);
      if (uVar8 == 0 || uVar8 == 0xf) {
        return;
      }
      iVar4 = 0;
      do {
        Upgrade(__this,method_00);
        iVar4 = iVar4 + 1;
        method_00 = extraout_r1_01;
      } while (iVar4 < (int)uVar8);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStackY_30 = 0xe1fcf;
  uVar2 = 0x141cc4c;
  uStackY_44 = unaff_d8;
  pvStackY_3c = pvVar14;
  pWStackY_38 = __this;
  piStackY_34 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc4c == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141cc4c = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 != (GameApp *)0x0) {
    pUVar7 = GameApp::GetUserState(__this_03,(void *)0x0);
    __this_04 = (WeaponUpgrade *)0x0;
    if (pUVar7 != (UserState *)0x0) {
      __this_04 = pUVar7->weaponUpgrade;
    }
    if (pUVar7 != (UserState *)0x0 && __this_04 != (WeaponUpgrade *)0x0) {
      uVar2 = *(undefined4 *)(iVar4 + 0x80);
      iVar15 = WeaponUpgrade::GetDamage(__this_04,(uint)*(byte *)(iVar4 + 0xc2),method_01);
      uVar18 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
      uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x84)),2,0x20);
      uVar18 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2),
                              CONCAT44(extraout_s1,(float)uVar18 / 100.0),2);
      *(int *)(iVar4 + 0x80) = (int)uVar18;
      *(char *)(iVar4 + 0xc2) = *(char *)(iVar4 + 0xc2) + '\x01';
      *(int *)(iVar4 + 0xdc) = *(int *)(iVar4 + 0xdc) + 1;
      return;
    }
  }
  func_0x00e899f0();
  uStackY_48 = 0xe2093;
  uStackY_50 = 0x141cc4c;
  uVar8 = extraout_r2 - 0x16;
  iStackY_54 = iVar4;
  ppiStackY_4c = &piStackY_34;
  if (uVar8 < 0x19) {
    if ((1 << (uVar8 & 0xff) & 0x18a064fU) != 0) {
      return;
    }
    if (uVar8 == 0xe) {
      if (__this_07 != (UnityEngine_GameObject *)0x0) {
        uVar2 = 0;
        pUVar9 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
        uStackY_5c = 0;
        uStackY_60 = 0;
        uStackY_58 = 0;
        uStackY_7c = 0;
        __this_02.y = (float)extraout_s1_00;
        __this_02.x = (float)extraout_s0;
        __this_02.z = extraout_s2;
        UnityEngine.Vector3::_ctor(__this_02,x,y,z,&uStackY_60);
        iVar4 = 0;
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          puVar13 = &uStackY_60;
          uVar2 = extraout_s0_00;
          uVar16 = extraout_s1_01;
          fVar17 = extraout_s2_00;
          goto LAB_000e2148;
        }
      }
    }
    else {
      if (uVar8 != 0x16) goto LAB_000e211e;
      if (__this_07 != (UnityEngine_GameObject *)0x0) {
        uVar2 = 0;
        pUVar9 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
        uStackY_68 = 0;
        uStackY_6c = 0;
        uStackY_64 = 0;
        uStackY_7c = 0;
        __this_01.y = (float)extraout_s1_02;
        __this_01.x = (float)extraout_s0_01;
        __this_01.z = extraout_s2_01;
        UnityEngine.Vector3::_ctor(__this_01,x_00,y_00,z_00,&uStackY_6c);
        iVar4 = 0;
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          puVar13 = &uStackY_6c;
          uVar2 = extraout_s0_02;
          uVar16 = extraout_s1_03;
          fVar17 = extraout_s2_02;
          goto LAB_000e2148;
        }
      }
    }
  }
  else {
LAB_000e211e:
    if (__this_07 != (UnityEngine_GameObject *)0x0) {
      uVar2 = 0;
      pUVar9 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
      uStackY_74 = 0;
      uStackY_78 = 0;
      uStackY_70 = 0;
      uStackY_7c = 0;
      __this_00.y = (float)extraout_s1_04;
      __this_00.x = (float)extraout_s0_03;
      __this_00.z = extraout_s2_03;
      UnityEngine.Vector3::_ctor(__this_00,x_01,y_01,z_01,&uStackY_78);
      iVar4 = 0;
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        puVar13 = &uStackY_78;
        uVar2 = extraout_s0_04;
        uVar16 = extraout_s1_05;
        fVar17 = extraout_s2_04;
LAB_000e2148:
        uStackY_7c = 0;
        eulerAngles.y = (float)uVar16;
        eulerAngles.x = (float)uVar2;
        eulerAngles.z = fVar17;
        UnityEngine.Transform::Rotate(pUVar9,eulerAngles,(void *)*puVar13);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStackY_80 = 0xe215b;
  iStackY_90 = iVar4;
  uStackY_8c = uVar2;
  pUStackY_88 = unaff_r6;
  pppiStackY_84 = &ppiStackY_4c;
  if (cRam0141cc84 == '\0') {
    uVar2 = func_0x00e8e7f8(0x4b6);
    *(undefined4 *)PTR_DAT_0127d564 = uVar2;
    uVar2 = func_0x00e8e864(0x800002b6);
    *(undefined4 *)PTR_DAT_0127d560 = uVar2;
    uVar2 = func_0x00e8e864(0x800002b7);
    *(undefined4 *)PTR_DAT_0127d55c = uVar2;
    uVar2 = func_0x00e8f1d0(0x645);
    *(undefined4 *)PTR_DAT_0127d5f8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x646);
    *(undefined4 *)PTR_DAT_0127d5fc = uVar2;
    uVar2 = func_0x00e8f1d0(0x581);
    *(undefined4 *)PTR_DAT_0127d5b0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x647);
    *(undefined4 *)PTR_DAT_0127d600 = uVar2;
    uVar2 = func_0x00e8f1d0(0x648);
    *(undefined4 *)PTR_DAT_0127d604 = uVar2;
    uVar2 = func_0x00e8f1d0(0x610);
    *(undefined4 *)PTR_DAT_0127d494 = uVar2;
    uVar2 = func_0x00e8f1d0(0x611);
    *(undefined4 *)PTR_DAT_0127d498 = uVar2;
    uVar2 = func_0x00e8f1d0(0x649);
    *(undefined4 *)PTR_DAT_0127d608 = uVar2;
    uVar2 = func_0x00e8f1d0(0x64a);
    *(undefined4 *)PTR_DAT_0127d60c = uVar2;
    uVar2 = func_0x00e8f1d0(0x64b);
    *(undefined4 *)PTR_DAT_0127d610 = uVar2;
    uVar2 = func_0x00e8f1d0(0x64c);
    *(undefined4 *)PTR_DAT_0127d614 = uVar2;
    uVar2 = func_0x00e8f1d0(0x64d);
    *(undefined4 *)PTR_DAT_0127d618 = uVar2;
    uVar2 = func_0x00e8f1d0(0x64e);
    *(undefined4 *)PTR_DAT_0127d61c = uVar2;
    uVar2 = func_0x00e8f1d0(0x64f);
    *(undefined4 *)PTR_DAT_0127d620 = uVar2;
    uVar2 = func_0x00e8f1d0(0x650);
    *(undefined4 *)PTR_DAT_0127d624 = uVar2;
    uVar2 = func_0x00e8f1d0(0x651);
    *(undefined4 *)PTR_DAT_0127d628 = uVar2;
    uVar2 = func_0x00e8f1d0(0x652);
    *(undefined4 *)PTR_DAT_0127d62c = uVar2;
    uVar2 = func_0x00e8f1d0(0x653);
    *(undefined4 *)PTR_DAT_0127d630 = uVar2;
    uVar2 = func_0x00e8f1d0(0x654);
    *(undefined4 *)PTR_DAT_0127d634 = uVar2;
    uVar2 = func_0x00e8f1d0(0x655);
    *(undefined4 *)PTR_DAT_0127d638 = uVar2;
    cRam0141cc84 = '\x01';
  }
  pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d564);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)PTR_DAT_0127d560);
  pUVar10 = __this_08;
  pUVar11 = extraout_r2_00;
  switch(extraout_r2_00) {
  case (UnityEngine_Renderer *)0x18:
  case (UnityEngine_Renderer *)0x19:
    if (((__this_08 != (UnityEngine_GameObject *)0x0) &&
        (pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,1,(void *)0x0),
       pUVar9 != (UnityEngine_Transform *)0x0)) {
      pUVar10 = (UnityEngine_GameObject *)
                UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
code_r0x000e2418:
      if (pvVar14 != (void *)0x0) goto code_r0x000e2420;
    }
    break;
  default:
    if (__this_08 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = (UnityEngine_GameObject *)
                UnityEngine.GameObject::get_renderer(__this_08,(void *)0x0);
      goto code_r0x000e2418;
    }
    break;
  case (UnityEngine_Renderer *)0x1c:
    if ((((__this_08 == (UnityEngine_GameObject *)0x0) ||
         (pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar9 == (UnityEngine_Transform *)0x0)) ||
        (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
        pUVar9 == (UnityEngine_Transform *)0x0)) ||
       (pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0),
       pvVar14 == (void *)0x0)) break;
    func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
    (*(code *)*puStackY_94)(uStackY_98,pUVar11);
    pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) break;
    __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar9,1,(void *)0x0);
    if (__this_05 == (UnityEngine_Component *)0x0) {
      func_0x00e899f0();
      goto code_r0x000e249a;
    }
code_r0x000e2b3a:
    pUVar10 = (UnityEngine_GameObject *)UnityEngine.Component::get_renderer(__this_05,(void *)0x0);
    func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
    (*(code *)*puStackY_94)(uStackY_98,pUVar10);
    if (pvVar14 != (void *)0x0) {
LAB_000e2b5a:
      System.Collections.Generic.List<string>::ToArray(pvVar14,*(void **)PTR_DAT_0127d55c);
      return;
    }
    goto code_r0x000e2b76;
  case (UnityEngine_Renderer *)0x1f:
code_r0x000e249a:
    if (((__this_08 != (UnityEngine_GameObject *)0x0) &&
        (pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar9 = UnityEngine.Transform::Find(pUVar9,*(System_String **)PTR_DAT_0127d5f8,(void *)0x0)
       , pUVar9 != (UnityEngine_Transform *)0x0)) {
      pUVar10 = (UnityEngine_GameObject *)
                UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
      if (pvVar14 == (void *)0x0) {
        func_0x00e899f0();
        goto code_r0x000e24d8;
      }
code_r0x000e2420:
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar10);
      goto LAB_000e2b5a;
    }
    break;
  case (UnityEngine_Renderer *)0x20:
code_r0x000e24d8:
    if (((pUVar10 != (UnityEngine_GameObject *)0x0) &&
        (pUVar9 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar9 = UnityEngine.Transform::Find(pUVar9,*(System_String **)PTR_DAT_0127d5fc,(void *)0x0)
       , pUVar9 != (UnityEngine_Transform *)0x0)) {
      pUVar10 = (UnityEngine_GameObject *)
                UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
      if (pvVar14 != (void *)0x0) goto code_r0x000e2420;
      func_0x00e899f0();
      goto code_r0x000e2516;
    }
    break;
  case (UnityEngine_Renderer *)0x24:
code_r0x000e2516:
    if ((pUVar10 != (UnityEngine_GameObject *)0x0) &&
       (pUVar11 = UnityEngine.GameObject::get_renderer(pUVar10,(void *)0x0), pvVar14 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar11);
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
         (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) {
        __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0);
        if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
        func_0x00e899f0();
        goto code_r0x000e256e;
      }
    }
    break;
  case (UnityEngine_Renderer *)0x25:
code_r0x000e256e:
    if ((pUVar10 != (UnityEngine_GameObject *)0x0) &&
       (pUVar11 = UnityEngine.GameObject::get_renderer(pUVar10,(void *)0x0), pvVar14 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar11);
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
         ((pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0 &&
          (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0)))) {
        pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
        func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
        (*(code *)*puStackY_94)(uStackY_98,pUVar11);
        pUVar9 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
           (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar9,1,(void *)0x0)
          ;
          if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e260c;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x27:
code_r0x000e260c:
    if ((((pUVar10 != (UnityEngine_GameObject *)0x0) &&
         (pUVar9 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) &&
        (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,1,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0),
       pvVar14 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar11);
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      if (((pUVar9 != (UnityEngine_Transform *)0x0) &&
          (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,1,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0)) &&
         (__this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0)
         , __this_05 != (UnityEngine_Component *)0x0)) goto code_r0x000e2b3a;
    }
    break;
  case (UnityEngine_Renderer *)0x29:
    if ((((__this_08 != (UnityEngine_GameObject *)0x0) &&
         (pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) &&
        (pUVar9 = UnityEngine.Transform::Find
                            (pUVar9,*(System_String **)PTR_DAT_0127d5b0,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0),
       pvVar14 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar11);
      pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
         (pUVar9 = UnityEngine.Transform::Find
                             (pUVar9,*(System_String **)PTR_DAT_0127d600,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) {
        pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
        func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
        (*(code *)*puStackY_94)(uStackY_98,pUVar11);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          __this_05 = (UnityEngine_Component *)
                      UnityEngine.Transform::Find
                                (pUVar9,*(System_String **)PTR_DAT_0127d604,(void *)0x0);
          if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e273c;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x2b:
code_r0x000e273c:
    if ((__this_08 != (UnityEngine_GameObject *)0x0) &&
       (pUVar11 = UnityEngine.GameObject::get_renderer(__this_08,(void *)0x0),
       pvVar14 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar11);
      pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
         ((pUVar9 = UnityEngine.Transform::Find
                              (pUVar9,*(System_String **)PTR_DAT_0127d494,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0 &&
          (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0)))) {
        pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
        func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
        (*(code *)*puStackY_94)(uStackY_98,pUVar11);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
           (pUVar9 = UnityEngine.Transform::Find
                               (pUVar9,*(System_String **)PTR_DAT_0127d498,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0)
          ;
          if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e27f2;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x2d:
code_r0x000e27f2:
    if ((((__this_08 != (UnityEngine_GameObject *)0x0) &&
         (pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) &&
        (pUVar9 = UnityEngine.Transform::Find
                            (pUVar9,*(System_String **)PTR_DAT_0127d608,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0),
       pvVar14 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar11);
      pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
         (pUVar9 = UnityEngine.Transform::Find
                             (pUVar9,*(System_String **)PTR_DAT_0127d60c,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) {
        pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
        func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
        (*(code *)*puStackY_94)(uStackY_98,pUVar11);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
           (pUVar9 = UnityEngine.Transform::Find
                               (pUVar9,*(System_String **)PTR_DAT_0127d610,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0)
          ;
          func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
          (*(code *)*puStackY_94)(uStackY_98,pUVar11);
          pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
          if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
             (pUVar9 = UnityEngine.Transform::Find
                                 (pUVar9,*(System_String **)PTR_DAT_0127d614,(void *)0x0),
             pUVar9 != (UnityEngine_Transform *)0x0)) {
            pUVar11 = UnityEngine.Component::get_renderer
                                ((UnityEngine_Component *)pUVar9,(void *)0x0);
            func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
            (*(code *)*puStackY_94)(uStackY_98,pUVar11);
            pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
            if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
               (pUVar9 = UnityEngine.Transform::Find
                                   (pUVar9,*(System_String **)PTR_DAT_0127d618,(void *)0x0),
               pUVar9 != (UnityEngine_Transform *)0x0)) {
              pUVar11 = UnityEngine.Component::get_renderer
                                  ((UnityEngine_Component *)pUVar9,(void *)0x0);
              func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
              (*(code *)*puStackY_94)(uStackY_98,pUVar11);
              pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
              if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
                 (pUVar9 = UnityEngine.Transform::Find
                                     (pUVar9,*(System_String **)PTR_DAT_0127d61c,(void *)0x0),
                 pUVar9 != (UnityEngine_Transform *)0x0)) {
                pUVar11 = UnityEngine.Component::get_renderer
                                    ((UnityEngine_Component *)pUVar9,(void *)0x0);
                func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
                (*(code *)*puStackY_94)(uStackY_98,pUVar11);
                pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
                if (pUVar9 != (UnityEngine_Transform *)0x0) {
                  __this_05 = (UnityEngine_Component *)
                              UnityEngine.Transform::Find
                                        (pUVar9,*(System_String **)PTR_DAT_0127d620,(void *)0x0);
                  if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
                  func_0x00e899f0();
                  goto code_r0x000e29c2;
                }
              }
            }
          }
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x2e:
code_r0x000e29c2:
    if ((((__this_08 != (UnityEngine_GameObject *)0x0) &&
         (pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) &&
        (pUVar9 = UnityEngine.Transform::Find
                            (pUVar9,*(System_String **)PTR_DAT_0127d624,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0),
       pvVar14 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar11);
      pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
         (pUVar9 = UnityEngine.Transform::Find
                             (pUVar9,*(System_String **)PTR_DAT_0127d628,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) {
        pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
        func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
        (*(code *)*puStackY_94)(uStackY_98,pUVar11);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
           (pUVar9 = UnityEngine.Transform::Find
                               (pUVar9,*(System_String **)PTR_DAT_0127d62c,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0)
          ;
          func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
          (*(code *)*puStackY_94)(uStackY_98,pUVar11);
          pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
          if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
             (pUVar9 = UnityEngine.Transform::Find
                                 (pUVar9,*(System_String **)PTR_DAT_0127d630,(void *)0x0),
             pUVar9 != (UnityEngine_Transform *)0x0)) {
            pUVar11 = UnityEngine.Component::get_renderer
                                ((UnityEngine_Component *)pUVar9,(void *)0x0);
            func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
            (*(code *)*puStackY_94)(uStackY_98,pUVar11);
            pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
            if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
               (pUVar9 = UnityEngine.Transform::Find
                                   (pUVar9,*(System_String **)PTR_DAT_0127d634,(void *)0x0),
               pUVar9 != (UnityEngine_Transform *)0x0)) {
              pUVar11 = UnityEngine.Component::get_renderer
                                  ((UnityEngine_Component *)pUVar9,(void *)0x0);
              func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
              (*(code *)*puStackY_94)(uStackY_98,pUVar11);
              pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
              if (pUVar9 != (UnityEngine_Transform *)0x0) {
                __this_05 = (UnityEngine_Component *)
                            UnityEngine.Transform::Find
                                      (pUVar9,*(System_String **)PTR_DAT_0127d638,(void *)0x0);
                if (__this_05 == (UnityEngine_Component *)0x0) goto code_r0x000e2b7a;
                goto code_r0x000e2b3a;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
code_r0x000e2b76:
  func_0x00e899f0();
code_r0x000e2b7a:
  iVar4 = func_0x00e899f0();
  uStackY_9c = 0xe2b7f;
  pvStackY_ac = pvVar14;
  pUStackY_a8 = (UnityEngine_Renderer *)pUVar10;
  pUStackY_a4 = pUVar11;
  ppppiStackY_a0 = &pppiStackY_84;
  if (cRam0141cc48 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x5ef);
    cRam0141cc48 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar2;
  }
  uStackY_b0 = *(undefined4 *)(iVar4 + 0x50);
  pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStackY_b0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = System.String::Format
                     ((void *)0x0,*(System_String **)PTR_DAT_0127d5b4,pvVar14,(void *)0x0);
  pUVar12 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  pUVar12 = UnityEngine.Object::Instantiate((void *)0x0,pUVar12,(void *)0x0);
  pUVar10 = (UnityEngine_GameObject *)0x0;
  if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar10 = (UnityEngine_GameObject *)pUVar12;
  }
  *(UnityEngine_GameObject **)(iVar4 + 0x28) = pUVar10;
  WeaponResourceConfig::RotateGunInUI(pUVar12,pUVar10,*(int *)(iVar4 + 0x50),method_02);
  pvVar14 = WeaponResourceConfig::GetWeaponRenderers
                      (__this_06,*(UnityEngine_GameObject **)(iVar4 + 0x28),*(int *)(iVar4 + 0x50),
                       method_03);
  *(void **)(iVar4 + 0xd8) = pvVar14;
  return;
}



// void Weapon__Upgrade (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddfd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::Upgrade(Weapon *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 eulerAngles;
  int *piVar1;
  int iVar2;
  GameApp *__this_03;
  UserState *pUVar3;
  WeaponUpgrade *__this_04;
  uint uVar4;
  UnityEngine_Transform *pUVar5;
  void *pvVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Renderer *pUVar8;
  UnityEngine_Component *__this_05;
  System_String *path;
  UnityEngine_Object *pUVar9;
  void *__this_06;
  UnityEngine_GameObject *__this_07;
  UnityEngine_GameObject *__this_08;
  void *method_00;
  int extraout_r2;
  UnityEngine_Renderer *extraout_r2_00;
  undefined4 *puVar10;
  void *method_01;
  void *method_02;
  undefined4 uVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 uVar12;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  float x;
  float x_00;
  float x_01;
  float y;
  float y_00;
  float y_01;
  float z;
  float z_00;
  float z_01;
  float fVar13;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined4 uStack_84;
  void *pvStack_80;
  UnityEngine_Renderer *pUStack_7c;
  UnityEngine_Renderer *pUStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  Weapon *pWStack_64;
  undefined4 uStack_60;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  Weapon *pWStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int iStack_1c;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  uVar11 = 0x141cc4c;
  if (cRam0141cc4c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141cc4c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 != (GameApp *)0x0) {
    pUVar3 = GameApp::GetUserState(__this_03,(void *)0x0);
    __this_04 = (WeaponUpgrade *)0x0;
    if (pUVar3 != (UserState *)0x0) {
      __this_04 = pUVar3->weaponUpgrade;
    }
    if (pUVar3 != (UserState *)0x0 && __this_04 != (WeaponUpgrade *)0x0) {
      fVar13 = __this->damage;
      iVar2 = WeaponUpgrade::GetDamage(__this_04,(uint)__this->level,method_00);
      uVar14 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_s3,__this->damageInit),2,0x20);
      uVar14 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar13),
                              CONCAT44(extraout_s1,(float)uVar14 / 100.0),2);
      __this->damage = (float)uVar14;
      __this->level = __this->level + 1;
      __this-><DamageLevel>k__BackingField = __this-><DamageLevel>k__BackingField + 1;
      return;
    }
  }
  func_0x00e899f0();
  iStack_1c = 0xe2093;
  uStack_24 = 0x141cc4c;
  uVar4 = extraout_r2 - 0x16;
  pWStack_28 = __this;
  piStack_20 = piVar1;
  if (uVar4 < 0x19) {
    if ((1 << (uVar4 & 0xff) & 0x18a064fU) != 0) {
      return;
    }
    if (uVar4 == 0xe) {
      if (__this_07 != (UnityEngine_GameObject *)0x0) {
        uVar11 = 0;
        pUVar5 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
        uStack_30 = 0;
        uStack_34 = 0;
        uStack_2c = 0;
        uStack_50 = 0;
        __this_02.y = (float)extraout_s1_00;
        __this_02.x = (float)extraout_s0;
        __this_02.z = extraout_s2;
        UnityEngine.Vector3::_ctor(__this_02,x,y,z,&uStack_34);
        __this = (Weapon *)0x0;
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          puVar10 = &uStack_34;
          uVar11 = extraout_s0_00;
          uVar12 = extraout_s1_01;
          fVar13 = extraout_s2_00;
          goto LAB_000e2148;
        }
      }
    }
    else {
      if (uVar4 != 0x16) goto LAB_000e211e;
      if (__this_07 != (UnityEngine_GameObject *)0x0) {
        uVar11 = 0;
        pUVar5 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
        uStack_3c = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_50 = 0;
        __this_01.y = (float)extraout_s1_02;
        __this_01.x = (float)extraout_s0_01;
        __this_01.z = extraout_s2_01;
        UnityEngine.Vector3::_ctor(__this_01,x_00,y_00,z_00,&uStack_40);
        __this = (Weapon *)0x0;
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          puVar10 = &uStack_40;
          uVar11 = extraout_s0_02;
          uVar12 = extraout_s1_03;
          fVar13 = extraout_s2_02;
          goto LAB_000e2148;
        }
      }
    }
  }
  else {
LAB_000e211e:
    if (__this_07 != (UnityEngine_GameObject *)0x0) {
      uVar11 = 0;
      pUVar5 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
      uStack_48 = 0;
      uStack_4c = 0;
      uStack_44 = 0;
      uStack_50 = 0;
      __this_00.y = (float)extraout_s1_04;
      __this_00.x = (float)extraout_s0_03;
      __this_00.z = extraout_s2_03;
      UnityEngine.Vector3::_ctor(__this_00,x_01,y_01,z_01,&uStack_4c);
      __this = (Weapon *)0x0;
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        puVar10 = &uStack_4c;
        uVar11 = extraout_s0_04;
        uVar12 = extraout_s1_05;
        fVar13 = extraout_s2_04;
LAB_000e2148:
        uStack_50 = 0;
        eulerAngles.y = (float)uVar12;
        eulerAngles.x = (float)uVar11;
        eulerAngles.z = fVar13;
        UnityEngine.Transform::Rotate(pUVar5,eulerAngles,(void *)*puVar10);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_54 = 0xe215b;
  pWStack_64 = __this;
  uStack_60 = uVar11;
  ppiStack_58 = &piStack_20;
  if (cRam0141cc84 == '\0') {
    uVar11 = func_0x00e8e7f8(0x4b6);
    *(undefined4 *)PTR_DAT_0127d564 = uVar11;
    uVar11 = func_0x00e8e864(0x800002b6);
    *(undefined4 *)PTR_DAT_0127d560 = uVar11;
    uVar11 = func_0x00e8e864(0x800002b7);
    *(undefined4 *)PTR_DAT_0127d55c = uVar11;
    uVar11 = func_0x00e8f1d0(0x645);
    *(undefined4 *)PTR_DAT_0127d5f8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x646);
    *(undefined4 *)PTR_DAT_0127d5fc = uVar11;
    uVar11 = func_0x00e8f1d0(0x581);
    *(undefined4 *)PTR_DAT_0127d5b0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x647);
    *(undefined4 *)PTR_DAT_0127d600 = uVar11;
    uVar11 = func_0x00e8f1d0(0x648);
    *(undefined4 *)PTR_DAT_0127d604 = uVar11;
    uVar11 = func_0x00e8f1d0(0x610);
    *(undefined4 *)PTR_DAT_0127d494 = uVar11;
    uVar11 = func_0x00e8f1d0(0x611);
    *(undefined4 *)PTR_DAT_0127d498 = uVar11;
    uVar11 = func_0x00e8f1d0(0x649);
    *(undefined4 *)PTR_DAT_0127d608 = uVar11;
    uVar11 = func_0x00e8f1d0(0x64a);
    *(undefined4 *)PTR_DAT_0127d60c = uVar11;
    uVar11 = func_0x00e8f1d0(0x64b);
    *(undefined4 *)PTR_DAT_0127d610 = uVar11;
    uVar11 = func_0x00e8f1d0(0x64c);
    *(undefined4 *)PTR_DAT_0127d614 = uVar11;
    uVar11 = func_0x00e8f1d0(0x64d);
    *(undefined4 *)PTR_DAT_0127d618 = uVar11;
    uVar11 = func_0x00e8f1d0(0x64e);
    *(undefined4 *)PTR_DAT_0127d61c = uVar11;
    uVar11 = func_0x00e8f1d0(0x64f);
    *(undefined4 *)PTR_DAT_0127d620 = uVar11;
    uVar11 = func_0x00e8f1d0(0x650);
    *(undefined4 *)PTR_DAT_0127d624 = uVar11;
    uVar11 = func_0x00e8f1d0(0x651);
    *(undefined4 *)PTR_DAT_0127d628 = uVar11;
    uVar11 = func_0x00e8f1d0(0x652);
    *(undefined4 *)PTR_DAT_0127d62c = uVar11;
    uVar11 = func_0x00e8f1d0(0x653);
    *(undefined4 *)PTR_DAT_0127d630 = uVar11;
    uVar11 = func_0x00e8f1d0(0x654);
    *(undefined4 *)PTR_DAT_0127d634 = uVar11;
    uVar11 = func_0x00e8f1d0(0x655);
    *(undefined4 *)PTR_DAT_0127d638 = uVar11;
    cRam0141cc84 = '\x01';
  }
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d564);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127d560);
  pUVar7 = __this_08;
  pUVar8 = extraout_r2_00;
  switch(extraout_r2_00) {
  case (UnityEngine_Renderer *)0x18:
  case (UnityEngine_Renderer *)0x19:
    if (((__this_08 != (UnityEngine_GameObject *)0x0) &&
        (pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      pUVar7 = (UnityEngine_GameObject *)
               UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
code_r0x000e2418:
      if (pvVar6 != (void *)0x0) goto code_r0x000e2420;
    }
    break;
  default:
    if (__this_08 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = (UnityEngine_GameObject *)UnityEngine.GameObject::get_renderer(__this_08,(void *)0x0)
      ;
      goto code_r0x000e2418;
    }
    break;
  case (UnityEngine_Renderer *)0x1c:
    if ((((__this_08 == (UnityEngine_GameObject *)0x0) ||
         (pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar5 == (UnityEngine_Transform *)0x0)) ||
        (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
        pUVar5 == (UnityEngine_Transform *)0x0)) ||
       (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
       pvVar6 == (void *)0x0)) break;
    func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
    (*(code *)*puStack_68)(uStack_6c,pUVar8);
    pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) break;
    __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0);
    if (__this_05 == (UnityEngine_Component *)0x0) {
      func_0x00e899f0();
      goto code_r0x000e249a;
    }
code_r0x000e2b3a:
    pUVar7 = (UnityEngine_GameObject *)UnityEngine.Component::get_renderer(__this_05,(void *)0x0);
    func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
    (*(code *)*puStack_68)(uStack_6c,pUVar7);
    if (pvVar6 != (void *)0x0) {
LAB_000e2b5a:
      System.Collections.Generic.List<string>::ToArray(pvVar6,*(void **)PTR_DAT_0127d55c);
      return;
    }
    goto code_r0x000e2b76;
  case (UnityEngine_Renderer *)0x1f:
code_r0x000e249a:
    if (((__this_08 != (UnityEngine_GameObject *)0x0) &&
        (pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar5 = UnityEngine.Transform::Find(pUVar5,*(System_String **)PTR_DAT_0127d5f8,(void *)0x0)
       , pUVar5 != (UnityEngine_Transform *)0x0)) {
      pUVar7 = (UnityEngine_GameObject *)
               UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
      if (pvVar6 == (void *)0x0) {
        func_0x00e899f0();
        goto code_r0x000e24d8;
      }
code_r0x000e2420:
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar7);
      goto LAB_000e2b5a;
    }
    break;
  case (UnityEngine_Renderer *)0x20:
code_r0x000e24d8:
    if (((pUVar7 != (UnityEngine_GameObject *)0x0) &&
        (pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar5 = UnityEngine.Transform::Find(pUVar5,*(System_String **)PTR_DAT_0127d5fc,(void *)0x0)
       , pUVar5 != (UnityEngine_Transform *)0x0)) {
      pUVar7 = (UnityEngine_GameObject *)
               UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
      if (pvVar6 != (void *)0x0) goto code_r0x000e2420;
      func_0x00e899f0();
      goto code_r0x000e2516;
    }
    break;
  case (UnityEngine_Renderer *)0x24:
code_r0x000e2516:
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (pUVar8 = UnityEngine.GameObject::get_renderer(pUVar7,(void *)0x0), pvVar6 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar8);
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
      if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
         (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0);
        if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
        func_0x00e899f0();
        goto code_r0x000e256e;
      }
    }
    break;
  case (UnityEngine_Renderer *)0x25:
code_r0x000e256e:
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (pUVar8 = UnityEngine.GameObject::get_renderer(pUVar7,(void *)0x0), pvVar6 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar8);
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
      if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
         ((pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0 &&
          (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)))) {
        pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
        func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
        (*(code *)*puStack_68)(uStack_6c,pUVar8);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
           (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0)
          ;
          if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e260c;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x27:
code_r0x000e260c:
    if ((((pUVar7 != (UnityEngine_GameObject *)0x0) &&
         (pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) &&
        (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
       pvVar6 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar8);
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
      if (((pUVar5 != (UnityEngine_Transform *)0x0) &&
          (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)) &&
         (__this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0)
         , __this_05 != (UnityEngine_Component *)0x0)) goto code_r0x000e2b3a;
    }
    break;
  case (UnityEngine_Renderer *)0x29:
    if ((((__this_08 != (UnityEngine_GameObject *)0x0) &&
         (pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) &&
        (pUVar5 = UnityEngine.Transform::Find
                            (pUVar5,*(System_String **)PTR_DAT_0127d5b0,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
       pvVar6 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar8);
      pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
         (pUVar5 = UnityEngine.Transform::Find
                             (pUVar5,*(System_String **)PTR_DAT_0127d600,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
        func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
        (*(code *)*puStack_68)(uStack_6c,pUVar8);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          __this_05 = (UnityEngine_Component *)
                      UnityEngine.Transform::Find
                                (pUVar5,*(System_String **)PTR_DAT_0127d604,(void *)0x0);
          if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e273c;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x2b:
code_r0x000e273c:
    if ((__this_08 != (UnityEngine_GameObject *)0x0) &&
       (pUVar8 = UnityEngine.GameObject::get_renderer(__this_08,(void *)0x0), pvVar6 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar8);
      pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
         ((pUVar5 = UnityEngine.Transform::Find
                              (pUVar5,*(System_String **)PTR_DAT_0127d494,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0 &&
          (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)))) {
        pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
        func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
        (*(code *)*puStack_68)(uStack_6c,pUVar8);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
           (pUVar5 = UnityEngine.Transform::Find
                               (pUVar5,*(System_String **)PTR_DAT_0127d498,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0)
          ;
          if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e27f2;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x2d:
code_r0x000e27f2:
    if ((((__this_08 != (UnityEngine_GameObject *)0x0) &&
         (pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) &&
        (pUVar5 = UnityEngine.Transform::Find
                            (pUVar5,*(System_String **)PTR_DAT_0127d608,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
       pvVar6 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar8);
      pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
         (pUVar5 = UnityEngine.Transform::Find
                             (pUVar5,*(System_String **)PTR_DAT_0127d60c,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
        func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
        (*(code *)*puStack_68)(uStack_6c,pUVar8);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
           (pUVar5 = UnityEngine.Transform::Find
                               (pUVar5,*(System_String **)PTR_DAT_0127d610,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
          func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
          (*(code *)*puStack_68)(uStack_6c,pUVar8);
          pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
          if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
             (pUVar5 = UnityEngine.Transform::Find
                                 (pUVar5,*(System_String **)PTR_DAT_0127d614,(void *)0x0),
             pUVar5 != (UnityEngine_Transform *)0x0)) {
            pUVar8 = UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar5,(void *)0x0);
            func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
            (*(code *)*puStack_68)(uStack_6c,pUVar8);
            pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
            if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
               (pUVar5 = UnityEngine.Transform::Find
                                   (pUVar5,*(System_String **)PTR_DAT_0127d618,(void *)0x0),
               pUVar5 != (UnityEngine_Transform *)0x0)) {
              pUVar8 = UnityEngine.Component::get_renderer
                                 ((UnityEngine_Component *)pUVar5,(void *)0x0);
              func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
              (*(code *)*puStack_68)(uStack_6c,pUVar8);
              pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
              if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
                 (pUVar5 = UnityEngine.Transform::Find
                                     (pUVar5,*(System_String **)PTR_DAT_0127d61c,(void *)0x0),
                 pUVar5 != (UnityEngine_Transform *)0x0)) {
                pUVar8 = UnityEngine.Component::get_renderer
                                   ((UnityEngine_Component *)pUVar5,(void *)0x0);
                func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
                (*(code *)*puStack_68)(uStack_6c,pUVar8);
                pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
                if (pUVar5 != (UnityEngine_Transform *)0x0) {
                  __this_05 = (UnityEngine_Component *)
                              UnityEngine.Transform::Find
                                        (pUVar5,*(System_String **)PTR_DAT_0127d620,(void *)0x0);
                  if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
                  func_0x00e899f0();
                  goto code_r0x000e29c2;
                }
              }
            }
          }
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x2e:
code_r0x000e29c2:
    if ((((__this_08 != (UnityEngine_GameObject *)0x0) &&
         (pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) &&
        (pUVar5 = UnityEngine.Transform::Find
                            (pUVar5,*(System_String **)PTR_DAT_0127d624,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
       pvVar6 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar8);
      pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
         (pUVar5 = UnityEngine.Transform::Find
                             (pUVar5,*(System_String **)PTR_DAT_0127d628,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
        func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
        (*(code *)*puStack_68)(uStack_6c,pUVar8);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
           (pUVar5 = UnityEngine.Transform::Find
                               (pUVar5,*(System_String **)PTR_DAT_0127d62c,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
          func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
          (*(code *)*puStack_68)(uStack_6c,pUVar8);
          pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
          if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
             (pUVar5 = UnityEngine.Transform::Find
                                 (pUVar5,*(System_String **)PTR_DAT_0127d630,(void *)0x0),
             pUVar5 != (UnityEngine_Transform *)0x0)) {
            pUVar8 = UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar5,(void *)0x0);
            func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
            (*(code *)*puStack_68)(uStack_6c,pUVar8);
            pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
            if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
               (pUVar5 = UnityEngine.Transform::Find
                                   (pUVar5,*(System_String **)PTR_DAT_0127d634,(void *)0x0),
               pUVar5 != (UnityEngine_Transform *)0x0)) {
              pUVar8 = UnityEngine.Component::get_renderer
                                 ((UnityEngine_Component *)pUVar5,(void *)0x0);
              func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
              (*(code *)*puStack_68)(uStack_6c,pUVar8);
              pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
              if (pUVar5 != (UnityEngine_Transform *)0x0) {
                __this_05 = (UnityEngine_Component *)
                            UnityEngine.Transform::Find
                                      (pUVar5,*(System_String **)PTR_DAT_0127d638,(void *)0x0);
                if (__this_05 == (UnityEngine_Component *)0x0) goto code_r0x000e2b7a;
                goto code_r0x000e2b3a;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
code_r0x000e2b76:
  func_0x00e899f0();
code_r0x000e2b7a:
  iVar2 = func_0x00e899f0();
  uStack_70 = 0xe2b7f;
  pvStack_80 = pvVar6;
  pUStack_7c = (UnityEngine_Renderer *)pUVar7;
  pUStack_78 = pUVar8;
  pppiStack_74 = &ppiStack_58;
  if (cRam0141cc48 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8f1d0(0x5ef);
    cRam0141cc48 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar11;
  }
  uStack_84 = *(undefined4 *)(iVar2 + 0x50);
  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_84);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127d5b4,pvVar6,(void *)0x0);
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar9 = UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = (UnityEngine_GameObject *)pUVar9;
  }
  *(UnityEngine_GameObject **)(iVar2 + 0x28) = pUVar7;
  WeaponResourceConfig::RotateGunInUI(pUVar9,pUVar7,*(int *)(iVar2 + 0x50),method_01);
  pvVar6 = WeaponResourceConfig::GetWeaponRenderers
                     (__this_06,*(UnityEngine_GameObject **)(iVar2 + 0x28),*(int *)(iVar2 + 0x50),
                      method_02);
  *(void **)(iVar2 + 0xd8) = pvVar6;
  return;
}



// void Weapon__CreateGunForUI (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdeb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::CreateGunForUI(Weapon *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  System_String *path;
  UnityEngine_Object *pUVar3;
  void *__this_00;
  void *method_00;
  void *method_01;
  UnityEngine_GameObject *weaponObj;
  int iStack_18;
  
  if (cRam0141cc48 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x5ef);
    cRam0141cc48 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar1;
  }
  iStack_18 = __this->gunID;
  pvVar2 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127d5b4,pvVar2,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar3,(void *)0x0);
  weaponObj = (UnityEngine_GameObject *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    weaponObj = (UnityEngine_GameObject *)pUVar3;
  }
  __this->gun = weaponObj;
  WeaponResourceConfig::RotateGunInUI(pUVar3,weaponObj,__this->gunID,method_00);
  pvVar2 = WeaponResourceConfig::GetWeaponRenderers(__this_00,__this->gun,__this->gunID,method_01);
  __this->gunRenderers = pvVar2;
  return;
}



// float Weapon__GetLastAttackTime (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetLastAttackTime(Weapon *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void Weapon__SetLastAttackTime (Weapon_o* __this, float time, const MethodInfo* method);
// RVA 0xdef3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::SetLastAttackTime(Weapon *__this,float time,void *method)

{
  __this->lastAttackTime = (float)method;
  return;
}



// float Weapon__GetRange (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetRange(Weapon *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float Weapon__GetDamageInit (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetDamageInit(Weapon *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float Weapon__GetSplashDamageInit (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetSplashDamageInit(Weapon *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float Weapon__GetSplashDuration (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetSplashDuration(Weapon *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float Weapon__GetBombRangeInit (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetBombRangeInit(Weapon *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float Weapon__GetAttackFrenquencyInit (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetAttackFrenquencyInit(Weapon *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float Weapon__GetSpeedDrag (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetSpeedDrag(Weapon *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// int32_t Weapon__GetGunID (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::GetGunID(Weapon *__this,void *method)

{
  return __this->gunID;
}



// int32_t Weapon__get_MaxGunLoad (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_MaxGunLoad(Weapon *__this,void *method)

{
  return __this->maxGunLoad;
}



// float Weapon__get_Damage (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::get_Damage(Weapon *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void Weapon__set_Damage (Weapon_o* __this, float value, const MethodInfo* method);
// RVA 0xdef84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Damage(Weapon *__this,float value,void *method)

{
  __this->damage = (float)method;
  return;
}



// float Weapon__GetNextLevelDamage (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetNextLevelDamage(Weapon *__this,void *method)

{
  int iVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  WeaponUpgrade *pWVar4;
  int iVar5;
  int iVar6;
  void *method_00;
  void *method_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float fVar7;
  undefined4 uVar8;
  undefined8 unaff_d8;
  undefined4 uVar9;
  float fVar10;
  undefined8 unaff_d9;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (cRam0141cc50 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141cc50 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (pGVar2 != (GameApp *)0x0) {
    pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
    pWVar4 = (WeaponUpgrade *)0x0;
    if (pUVar3 != (UserState *)0x0) {
      pWVar4 = pUVar3->weaponUpgrade;
    }
    if (pUVar3 != (UserState *)0x0 && pWVar4 != (WeaponUpgrade *)0x0) {
      fVar7 = __this->damage;
      fVar10 = __this->damageInit;
      iVar1 = WeaponUpgrade::GetDamage(pWVar4,(uint)__this->level,method_00);
      uVar11 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
      uVar11 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar10),uVar11,2,0x20);
      uVar11 = FloatVectorAdd(CONCAT44(uVar9,fVar7),uVar11,2);
      return (float)uVar11;
    }
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0xe8);
  iVar1 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x30);
  }
  if (iVar6 != 0 && iVar1 != 0) {
    FixedToFP(CONCAT44(*(undefined4 *)(iVar5 + 0xdc),*(undefined4 *)(iVar5 + 0xdc)),0,0,0,0x20);
    return *(float *)(iVar1 + 0x18);
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0xe8);
  iVar1 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x34);
  }
  if (iVar6 != 0 && iVar1 != 0) {
    FixedToFP(CONCAT44(*(undefined4 *)(iVar5 + 0xe0),*(undefined4 *)(iVar5 + 0xe0)),0,0,0,0x20);
    return *(float *)(iVar1 + 0x18);
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0xe8);
  iVar1 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x38);
  }
  if (iVar6 != 0 && iVar1 != 0) {
    FixedToFP(CONCAT44(*(undefined4 *)(iVar5 + 0xe4),*(undefined4 *)(iVar5 + 0xe4)),0,0,0,0x20);
    return *(float *)(iVar1 + 0x18);
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141cc54 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141cc54 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar2 != (GameApp *)0x0) &&
      (pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0), pUVar3 != (UserState *)0x0)) &&
     (pWVar4 = UserState::GetWeaponUpgrade(pUVar3,(void *)0x0), pWVar4 != (WeaponUpgrade *)0x0)) {
    uVar8 = *(undefined4 *)(iVar1 + 0xb8);
    iVar1 = WeaponUpgrade::GetPrice(pWVar4,(uint)*(byte *)(iVar1 + 0xc2),method_01);
    uVar11 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar12 = FixedToFP(CONCAT44(uVar9,uVar8),0,0,0,0x20);
    uVar11 = FloatVectorMult(uVar12,CONCAT44(extraout_s1,(float)uVar11 / 100.0),2,0x20);
    uVar11 = FPToFixed(uVar11,0,0,3,0x20);
    return (float)uVar11;
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0xe8);
  iVar1 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x34);
  }
  if (iVar6 != 0 && iVar1 != 0) {
    iVar5 = *(int *)(iVar5 + 0xe0);
    uVar11 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar5) {
      uVar12 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar1 + 0x14)),0x3f8000003f800000
                              ,2);
      do {
        uVar11 = FloatVectorMult(uVar12,uVar11,2,0x20);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    uVar11 = FPToFixed(uVar11,0,0,3,0x20);
    return (float)uVar11;
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0xe8);
  iVar1 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x38);
  }
  if (iVar6 != 0 && iVar1 != 0) {
    iVar5 = *(int *)(iVar5 + 0xe4);
    uVar11 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar5) {
      uVar12 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar1 + 0x14)),
                              0x3f8000003f800000,2);
      do {
        uVar11 = FloatVectorMult(uVar12,uVar11,2,0x20);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    uVar11 = FPToFixed(uVar11,0,0,3,0x20);
    return (float)uVar11;
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0xe8);
  iVar1 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x34);
  }
  if (iVar6 != 0 && iVar1 != 0) {
    uVar11 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar5 + 0x98));
    uVar12 = FloatVectorMult(uVar11,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar11 = FloatVectorSub(uVar11,uVar12,2,0x20);
    return (float)uVar11;
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0xe8);
  iVar1 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x38);
  }
  if (iVar6 != 0 && iVar1 != 0) {
    uVar11 = CONCAT44(extraout_s1_03,*(undefined4 *)(iVar5 + 0xa0));
    uVar12 = FloatVectorMult(uVar11,CONCAT44(extraout_s3_02,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar11 = FloatVectorAdd(uVar11,uVar12,2);
    return (float)uVar11;
  }
  fVar7 = (float)func_0x00e899f0();
  return fVar7;
}



// bool Weapon__IsMaxLevelDamage (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf03c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::IsMaxLevelDamage(Weapon *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  UserState *__this_01;
  WeaponUpgrade *__this_02;
  WeaponConfig *pWVar2;
  UpgradeConfig *pUVar3;
  int iVar4;
  int iVar5;
  void *method_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar6;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  
  pWVar2 = __this-><WConf>k__BackingField;
  pUVar3 = (UpgradeConfig *)0x0;
  if (pWVar2 != (WeaponConfig *)0x0) {
    pUVar3 = pWVar2->damageConf;
  }
  if (pWVar2 != (WeaponConfig *)0x0 && pUVar3 != (UpgradeConfig *)0x0) {
    uVar6 = FixedToFP(CONCAT44(__this-><DamageLevel>k__BackingField,
                               __this-><DamageLevel>k__BackingField),0,0,0,0x20);
    return pUVar3->maxLevel <= (float)uVar6;
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar6 = FixedToFP(CONCAT44(*(undefined4 *)(iVar1 + 0xe0),*(undefined4 *)(iVar1 + 0xe0)),0,0,0,
                      0x20);
    return *(float *)(iVar5 + 0x18) <= (float)uVar6;
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar6 = FixedToFP(CONCAT44(*(undefined4 *)(iVar1 + 0xe4),*(undefined4 *)(iVar1 + 0xe4)),0,0,0,
                      0x20);
    return *(float *)(iVar5 + 0x18) <= (float)uVar6;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141cc54 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141cc54 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) &&
     (__this_02 = UserState::GetWeaponUpgrade(__this_01,(void *)0x0),
     __this_02 != (WeaponUpgrade *)0x0)) {
    uVar7 = *(undefined4 *)(iVar5 + 0xb8);
    iVar5 = WeaponUpgrade::GetPrice(__this_02,(uint)*(byte *)(iVar5 + 0xc2),method_00);
    uVar6 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar8 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),0,0,0,0x20);
    uVar6 = FloatVectorMult(uVar8,CONCAT44(extraout_s1,(float)uVar6 / 100.0),2,0x20);
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    iVar1 = *(int *)(iVar1 + 0xe0);
    uVar6 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x10));
    if (0 < iVar1) {
      uVar8 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar6 = FloatVectorMult(uVar8,uVar6,2,0x20);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    iVar1 = *(int *)(iVar1 + 0xe4);
    uVar6 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x10));
    if (0 < iVar1) {
      uVar8 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x14)),
                             0x3f8000003f800000,2);
      do {
        uVar6 = FloatVectorMult(uVar8,uVar6,2,0x20);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar6 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar1 + 0x98));
    uVar8 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar5 + 0xc)),2,0x20);
    uVar6 = FloatVectorSub(uVar6,uVar8,2,0x20);
    return SUB81(uVar6,0);
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar6 = CONCAT44(extraout_s1_03,*(undefined4 *)(iVar1 + 0xa0));
    uVar8 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_02,*(undefined4 *)(iVar5 + 0xc)),2,0x20);
    uVar6 = FloatVectorAdd(uVar6,uVar8,2);
    return SUB81(uVar6,0);
  }
  iVar5 = func_0x00e899f0();
  return SUB41(*(undefined4 *)(iVar5 + 0x98),0);
}



// bool Weapon__IsMaxLevelCD (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf074

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::IsMaxLevelCD(Weapon *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  UserState *__this_01;
  WeaponUpgrade *__this_02;
  WeaponConfig *pWVar2;
  UpgradeConfig *pUVar3;
  int iVar4;
  int iVar5;
  void *method_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar6;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  
  pWVar2 = __this-><WConf>k__BackingField;
  pUVar3 = (UpgradeConfig *)0x0;
  if (pWVar2 != (WeaponConfig *)0x0) {
    pUVar3 = pWVar2->attackRateConf;
  }
  if (pWVar2 != (WeaponConfig *)0x0 && pUVar3 != (UpgradeConfig *)0x0) {
    uVar6 = FixedToFP(CONCAT44(__this-><FrequencyLevel>k__BackingField,
                               __this-><FrequencyLevel>k__BackingField),0,0,0,0x20);
    return pUVar3->maxLevel <= (float)uVar6;
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar6 = FixedToFP(CONCAT44(*(undefined4 *)(iVar1 + 0xe4),*(undefined4 *)(iVar1 + 0xe4)),0,0,0,
                      0x20);
    return *(float *)(iVar5 + 0x18) <= (float)uVar6;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141cc54 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141cc54 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) &&
     (__this_02 = UserState::GetWeaponUpgrade(__this_01,(void *)0x0),
     __this_02 != (WeaponUpgrade *)0x0)) {
    uVar7 = *(undefined4 *)(iVar5 + 0xb8);
    iVar5 = WeaponUpgrade::GetPrice(__this_02,(uint)*(byte *)(iVar5 + 0xc2),method_00);
    uVar6 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar8 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),0,0,0,0x20);
    uVar6 = FloatVectorMult(uVar8,CONCAT44(extraout_s1,(float)uVar6 / 100.0),2,0x20);
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    iVar1 = *(int *)(iVar1 + 0xe0);
    uVar6 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x10));
    if (0 < iVar1) {
      uVar8 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar6 = FloatVectorMult(uVar8,uVar6,2,0x20);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    iVar1 = *(int *)(iVar1 + 0xe4);
    uVar6 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x10));
    if (0 < iVar1) {
      uVar8 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x14)),
                             0x3f8000003f800000,2);
      do {
        uVar6 = FloatVectorMult(uVar8,uVar6,2,0x20);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar6 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar1 + 0x98));
    uVar8 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar5 + 0xc)),2,0x20);
    uVar6 = FloatVectorSub(uVar6,uVar8,2,0x20);
    return SUB81(uVar6,0);
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar6 = CONCAT44(extraout_s1_03,*(undefined4 *)(iVar1 + 0xa0));
    uVar8 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_02,*(undefined4 *)(iVar5 + 0xc)),2,0x20);
    uVar6 = FloatVectorAdd(uVar6,uVar8,2);
    return SUB81(uVar6,0);
  }
  iVar5 = func_0x00e899f0();
  return SUB41(*(undefined4 *)(iVar5 + 0x98),0);
}



// bool Weapon__IsMaxLevelAccuracy (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf0ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::IsMaxLevelAccuracy(Weapon *__this,void *method)

{
  int iVar1;
  int iVar2;
  GameApp *__this_00;
  UserState *__this_01;
  WeaponUpgrade *__this_02;
  WeaponConfig *pWVar3;
  UpgradeConfig *pUVar4;
  int iVar5;
  void *method_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar6;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  
  pWVar3 = __this-><WConf>k__BackingField;
  pUVar4 = (UpgradeConfig *)0x0;
  if (pWVar3 != (WeaponConfig *)0x0) {
    pUVar4 = pWVar3->accuracyConf;
  }
  if (pWVar3 != (WeaponConfig *)0x0 && pUVar4 != (UpgradeConfig *)0x0) {
    uVar6 = FixedToFP(CONCAT44(__this-><AccuracyLevel>k__BackingField,
                               __this-><AccuracyLevel>k__BackingField),0,0,0,0x20);
    return pUVar4->maxLevel <= (float)uVar6;
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141cc54 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141cc54 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) &&
     (__this_02 = UserState::GetWeaponUpgrade(__this_01,(void *)0x0),
     __this_02 != (WeaponUpgrade *)0x0)) {
    uVar7 = *(undefined4 *)(iVar1 + 0xb8);
    iVar1 = WeaponUpgrade::GetPrice(__this_02,(uint)*(byte *)(iVar1 + 0xc2),method_00);
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar8 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),0,0,0,0x20);
    uVar6 = FloatVectorMult(uVar8,CONCAT44(extraout_s1,(float)uVar6 / 100.0),2,0x20);
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x34);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    iVar2 = *(int *)(iVar2 + 0xe0);
    uVar6 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar2) {
      uVar8 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar1 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar6 = FloatVectorMult(uVar8,uVar6,2,0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x38);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    iVar2 = *(int *)(iVar2 + 0xe4);
    uVar6 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar2) {
      uVar8 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar1 + 0x14)),
                             0x3f8000003f800000,2);
      do {
        uVar6 = FloatVectorMult(uVar8,uVar6,2,0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x34);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    uVar6 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar2 + 0x98));
    uVar8 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar6 = FloatVectorSub(uVar6,uVar8,2,0x20);
    return SUB81(uVar6,0);
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x38);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    uVar6 = CONCAT44(extraout_s1_03,*(undefined4 *)(iVar2 + 0xa0));
    uVar8 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_02,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar6 = FloatVectorAdd(uVar6,uVar8,2);
    return SUB81(uVar6,0);
  }
  iVar1 = func_0x00e899f0();
  return SUB41(*(undefined4 *)(iVar1 + 0x98),0);
}



// int32_t Weapon__GetDamageUpgradePrice (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf0e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::GetDamageUpgradePrice(Weapon *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  UserState *__this_01;
  WeaponUpgrade *__this_02;
  int iVar2;
  void *method_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  int iVar4;
  undefined8 unaff_d8;
  undefined8 uVar5;
  
  if (cRam0141cc54 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141cc54 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) &&
     (__this_02 = UserState::GetWeaponUpgrade(__this_01,(void *)0x0),
     __this_02 != (WeaponUpgrade *)0x0)) {
    iVar4 = __this->price;
    iVar1 = WeaponUpgrade::GetPrice(__this_02,(uint)__this->level,method_00);
    uVar3 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar5 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar4),0,0,0,0x20);
    uVar3 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,(float)uVar3 / 100.0),2,0x20);
    uVar3 = FPToFixed(uVar3,0,0,3,0x20);
    return ((int)uVar3 / 100) * 100;
  }
  iVar4 = func_0x00e899f0();
  iVar2 = *(int *)(iVar4 + 0xe8);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x34);
  }
  if (iVar2 != 0 && iVar1 != 0) {
    iVar4 = *(int *)(iVar4 + 0xe0);
    uVar3 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar4) {
      uVar5 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar1 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar3 = FloatVectorMult(uVar5,uVar3,2,0x20);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    uVar3 = FPToFixed(uVar3,0,0,3,0x20);
    return ((int)uVar3 / 100) * 100;
  }
  iVar4 = func_0x00e899f0();
  iVar2 = *(int *)(iVar4 + 0xe8);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x38);
  }
  if (iVar2 != 0 && iVar1 != 0) {
    iVar4 = *(int *)(iVar4 + 0xe4);
    uVar3 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar4) {
      uVar5 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar1 + 0x14)),
                             0x3f8000003f800000,2);
      do {
        uVar3 = FloatVectorMult(uVar5,uVar3,2,0x20);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    uVar3 = FPToFixed(uVar3,0,0,3,0x20);
    return ((int)uVar3 / 100) * 100;
  }
  iVar4 = func_0x00e899f0();
  iVar2 = *(int *)(iVar4 + 0xe8);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x34);
  }
  if (iVar2 != 0 && iVar1 != 0) {
    uVar3 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar4 + 0x98));
    uVar5 = FloatVectorMult(uVar3,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar3 = FloatVectorSub(uVar3,uVar5,2,0x20);
    return (int)uVar3;
  }
  iVar4 = func_0x00e899f0();
  iVar2 = *(int *)(iVar4 + 0xe8);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x38);
  }
  if (iVar2 != 0 && iVar1 != 0) {
    uVar3 = CONCAT44(extraout_s1_03,*(undefined4 *)(iVar4 + 0xa0));
    uVar5 = FloatVectorMult(uVar3,CONCAT44(extraout_s3_02,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar3 = FloatVectorAdd(uVar3,uVar5,2);
    return (int)uVar3;
  }
  iVar1 = func_0x00e899f0();
  return *(int *)(iVar1 + 0x98);
}



// int32_t Weapon__GetFrequencyUpgradePrice (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf1a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::GetFrequencyUpgradePrice(Weapon *__this,void *method)

{
  int iVar1;
  int iVar2;
  WeaponConfig *pWVar3;
  UpgradeConfig *pUVar4;
  int iVar5;
  undefined8 in_d0;
  undefined8 uVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 uVar7;
  
  pWVar3 = __this-><WConf>k__BackingField;
  pUVar4 = (UpgradeConfig *)0x0;
  if (pWVar3 != (WeaponConfig *)0x0) {
    pUVar4 = pWVar3->attackRateConf;
  }
  if (pWVar3 != (WeaponConfig *)0x0 && pUVar4 != (UpgradeConfig *)0x0) {
    iVar1 = __this-><FrequencyLevel>k__BackingField;
    uVar6 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),pUVar4->basePrice);
    if (0 < iVar1) {
      uVar7 = FloatVectorAdd(CONCAT44(in_s3,pUVar4->upPriceFactor),0x3f8000003f800000,2);
      do {
        uVar6 = FloatVectorMult(uVar7,uVar6,2,0x20);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return ((int)uVar6 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x38);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    iVar2 = *(int *)(iVar2 + 0xe4);
    uVar6 = CONCAT44(extraout_s1,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar2) {
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar1 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar6 = FloatVectorMult(uVar7,uVar6,2,0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return ((int)uVar6 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x34);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    uVar6 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar2 + 0x98));
    uVar7 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar6 = FloatVectorSub(uVar6,uVar7,2,0x20);
    return (int)uVar6;
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x38);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    uVar6 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar2 + 0xa0));
    uVar7 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar6 = FloatVectorAdd(uVar6,uVar7,2);
    return (int)uVar6;
  }
  iVar1 = func_0x00e899f0();
  return *(int *)(iVar1 + 0x98);
}



// int32_t Weapon__GetAccuracyUpgradePrice (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf1fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::GetAccuracyUpgradePrice(Weapon *__this,void *method)

{
  int iVar1;
  int iVar2;
  WeaponConfig *pWVar3;
  UpgradeConfig *pUVar4;
  int iVar5;
  undefined8 in_d0;
  undefined8 uVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar7;
  
  pWVar3 = __this-><WConf>k__BackingField;
  pUVar4 = (UpgradeConfig *)0x0;
  if (pWVar3 != (WeaponConfig *)0x0) {
    pUVar4 = pWVar3->accuracyConf;
  }
  if (pWVar3 != (WeaponConfig *)0x0 && pUVar4 != (UpgradeConfig *)0x0) {
    iVar1 = __this-><AccuracyLevel>k__BackingField;
    uVar6 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),pUVar4->basePrice);
    if (0 < iVar1) {
      uVar7 = FloatVectorAdd(CONCAT44(in_s3,pUVar4->upPriceFactor),0x3f8000003f800000,2);
      do {
        uVar6 = FloatVectorMult(uVar7,uVar6,2,0x20);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return ((int)uVar6 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x34);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    uVar6 = CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x98));
    uVar7 = FloatVectorMult(uVar6,CONCAT44(extraout_s3,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar6 = FloatVectorSub(uVar6,uVar7,2,0x20);
    return (int)uVar6;
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x38);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    uVar6 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar2 + 0xa0));
    uVar7 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar6 = FloatVectorAdd(uVar6,uVar7,2);
    return (int)uVar6;
  }
  iVar1 = func_0x00e899f0();
  return *(int *)(iVar1 + 0x98);
}



// float Weapon__GetNextLevelFrequency (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf254

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetNextLevelFrequency(Weapon *__this,void *method)

{
  int iVar1;
  WeaponConfig *pWVar2;
  UpgradeConfig *pUVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined8 in_d0;
  undefined8 uVar7;
  undefined4 extraout_s1;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined8 uVar8;
  
  pWVar2 = __this-><WConf>k__BackingField;
  pUVar3 = (UpgradeConfig *)0x0;
  if (pWVar2 != (WeaponConfig *)0x0) {
    pUVar3 = pWVar2->attackRateConf;
  }
  if (pWVar2 != (WeaponConfig *)0x0 && pUVar3 != (UpgradeConfig *)0x0) {
    uVar7 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->attackFrenquency);
    uVar8 = FloatVectorMult(uVar7,CONCAT44(in_s3,pUVar3->upFactor),2,0x20);
    uVar7 = FloatVectorSub(uVar7,uVar8,2,0x20);
    return (float)uVar7;
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar7 = CONCAT44(extraout_s1,*(undefined4 *)(iVar1 + 0xa0));
    uVar8 = FloatVectorMult(uVar7,CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0xc)),2,0x20);
    uVar7 = FloatVectorAdd(uVar7,uVar8,2);
    return (float)uVar7;
  }
  fVar6 = (float)func_0x00e899f0();
  return fVar6;
}



// float Weapon__GetNextLevelAccuracy (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetNextLevelAccuracy(Weapon *__this,void *method)

{
  WeaponConfig *pWVar1;
  UpgradeConfig *pUVar2;
  float fVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  undefined4 in_s3;
  undefined8 uVar5;
  
  pWVar1 = __this-><WConf>k__BackingField;
  pUVar2 = (UpgradeConfig *)0x0;
  if (pWVar1 != (WeaponConfig *)0x0) {
    pUVar2 = pWVar1->accuracyConf;
  }
  if (pWVar1 != (WeaponConfig *)0x0 && pUVar2 != (UpgradeConfig *)0x0) {
    uVar4 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->accuracy);
    uVar5 = FloatVectorMult(uVar4,CONCAT44(in_s3,pUVar2->upFactor),2,0x20);
    uVar4 = FloatVectorAdd(uVar4,uVar5,2);
    return (float)uVar4;
  }
  fVar3 = (float)func_0x00e899f0();
  return fVar3;
}



// float Weapon__get_AttackFrequency (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf2ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::get_AttackFrequency(Weapon *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void Weapon__set_AttackFrequency (Weapon_o* __this, float value, const MethodInfo* method);
// RVA 0xdf2b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_AttackFrequency(Weapon *__this,float value,void *method)

{
  __this->attackFrenquency = (float)method;
  return;
}



// int32_t Weapon__get_EnegyConsume (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf2bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_EnegyConsume(Weapon *__this,void *method)

{
  return __this->enegyConsume;
}



// void Weapon__set_EnegyConsume (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xdf2c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_EnegyConsume(Weapon *__this,int value,void *method)

{
  __this->enegyConsume = value;
  return;
}



// float Weapon__SimpleDamage (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf2cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::SimpleDamage(Weapon *__this,void *method)

{
  int iVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  WeaponUpgrade *pWVar4;
  int iVar5;
  int iVar6;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar7;
  void *extraout_r2_02;
  float fVar8;
  undefined8 extraout_d0;
  undefined4 extraout_s1;
  undefined8 extraout_d0_00;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  
  if (cRam0141cc60 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141cc60 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar2 != (GameApp *)0x0) &&
     (pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0), pUVar3 != (UserState *)0x0)) {
    pWVar4 = UserState::GetWeaponUpgrade(pUVar3,(void *)0x0);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damageInit);
    uVar10 = extraout_d0;
    if (__this->level == 0 || __this->level == 0xf) {
LAB_000e3382:
      return (float)uVar10;
    }
    if (pWVar4 != (WeaponUpgrade *)0x0) {
      iVar1 = 0;
      pvVar7 = extraout_r2;
      do {
        iVar5 = WeaponUpgrade::GetDamage(pWVar4,iVar1,pvVar7);
        uVar10 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        iVar1 = iVar1 + 1;
        uVar10 = FloatVectorMult(uVar10,CONCAT44(extraout_s1,__this->damageInit),2,0x20);
        uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),(float)uVar10 / 100.0);
        unaff_d8 = FloatVectorAdd(unaff_d8,uVar10,2);
        pvVar7 = extraout_r2_00;
      } while (iVar1 < (int)(uint)__this->level);
      goto LAB_000e3382;
    }
  }
  lVar11 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)lVar11 >> 0x20);
  if (cRam0141cc64 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141cc64 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar2 == (GameApp *)0x0) ||
     (pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0), pUVar3 == (UserState *)0x0)) {
LAB_000e3462:
    fVar8 = (float)func_0x00e899f0();
    return fVar8;
  }
  pWVar4 = UserState::GetWeaponUpgrade(pUVar3,(void *)0x0);
  uVar9 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)((int)lVar11 + 0x84));
  uVar10 = extraout_d0_00;
  if ((iVar1 != 0 && iVar1 != 0xf) && (0xffffffff < lVar11)) {
    if (pWVar4 == (WeaponUpgrade *)0x0) goto LAB_000e3462;
    iVar5 = 0;
    pvVar7 = extraout_r2_01;
    do {
      iVar6 = WeaponUpgrade::GetDamage(pWVar4,iVar5,pvVar7);
      uVar10 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      iVar5 = iVar5 + 1;
      uVar10 = FloatVectorMult(uVar10,CONCAT44(extraout_s1_00,*(undefined4 *)((int)lVar11 + 0x84)),2
                               ,0x20);
      uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),(float)uVar10 / 100.0);
      uVar9 = FloatVectorAdd(uVar9,uVar10,2);
      pvVar7 = extraout_r2_02;
    } while (iVar5 < iVar1);
  }
  return (float)uVar10;
}



// float Weapon__SimpleDamage (Weapon_o* __this, int32_t gunLevel, const MethodInfo* method);
// RVA 0xdf398

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::SimpleDamage(Weapon *__this,int gunLevel,void *method)

{
  int iVar1;
  GameApp *__this_00;
  UserState *__this_01;
  WeaponUpgrade *__this_02;
  int iVar2;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  float fVar3;
  undefined8 extraout_d0;
  undefined4 extraout_s1;
  undefined8 unaff_d8;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (cRam0141cc64 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141cc64 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 == (GameApp *)0x0) ||
     (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 == (UserState *)0x0)) {
LAB_000e3462:
    fVar3 = (float)func_0x00e899f0();
    return fVar3;
  }
  __this_02 = UserState::GetWeaponUpgrade(__this_01,(void *)0x0);
  uVar4 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damageInit);
  uVar5 = extraout_d0;
  if ((gunLevel != 0 && gunLevel != 0xf) && (0 < gunLevel)) {
    if (__this_02 == (WeaponUpgrade *)0x0) goto LAB_000e3462;
    iVar1 = 0;
    method_00 = extraout_r2;
    do {
      iVar2 = WeaponUpgrade::GetDamage(__this_02,iVar1,method_00);
      uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      iVar1 = iVar1 + 1;
      uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,__this->damageInit),2,0x20);
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar5 / 100.0);
      uVar4 = FloatVectorAdd(uVar4,uVar5,2);
      method_00 = extraout_r2_00;
    } while (iVar1 < gunLevel);
  }
  return (float)uVar5;
}



// void Weapon__AutoDestructEffect (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf46c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::AutoDestructEffect(Weapon *__this,void *method)

{
  return;
}



// void Weapon__AutoAim (Weapon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xdf470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::AutoAim(Weapon *__this,float deltaTime,void *method)

{
  return;
}



// void Weapon__PlaySound (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::PlaySound(Weapon *__this,void *method)

{
  return;
}



// void Weapon__GetBullet (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::GetBullet(Weapon *__this,void *method)

{
  int iVar1;
  
  iVar1 = __this->capacity + __this->maxGunLoad;
  __this->capacity = iVar1;
  iVar1 = UnityEngine.Mathf::Clamp((void *)0x0,iVar1,0,__this->maxCapacity,(void *)0x0);
  __this->capacity = iVar1;
  return;
}



// void Weapon__AddBullets (Weapon_o* __this, int32_t num, const MethodInfo* method);
// RVA 0xdf49c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::AddBullets(Weapon *__this,int num,void *method)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  func_0x00e97d5c(&uStack_1c,0x1d,__this);
  iVar1 = (*(code *)*puStack_18)(uStack_1c);
  func_0x00e97d5c(&uStack_1c,0x1e,__this);
  (*(code *)*puStack_18)(uStack_1c,iVar1 + num);
  func_0x00e97d5c(&uStack_1c,0x1d,__this);
  iVar1 = (*(code *)*puStack_18)(uStack_1c);
  iVar1 = UnityEngine.Mathf::Clamp((void *)0x0,iVar1,0,9999,(void *)0x0);
  func_0x00e97d5c(&uStack_1c,0x1e,__this);
  (*(code *)*puStack_18)(uStack_1c,iVar1);
  return;
}



// void Weapon__MaxBullet (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf50c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::MaxBullet(Weapon *__this,void *method)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  iVar1 = __this->maxGunLoad;
  func_0x00e97d5c(&uStack_14,0x1e);
  (*(code *)*puStack_10)(uStack_14,iVar1);
  return;
}



// bool Weapon__CheckBullets (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf52c

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::CheckBullets(Weapon *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  AudioManager *pAVar5;
  UnityEngine_AudioClip *pUVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Object *pUVar8;
  System_String *pSVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Transform *pUVar11;
  System_Type *pSVar12;
  UnityEngine_Component *pUVar13;
  void *method_00;
  UnityEngine_AudioClip *pUVar14;
  System_String *pSVar15;
  UnityEngine_Component *pUVar16;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0_02;
  undefined4 uVar17;
  undefined4 extraout_r0_03;
  int *piVar18;
  undefined4 uVar19;
  int iVar20;
  GameApp *pGVar21;
  UserState *pUVar22;
  int iVar23;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  System_String *extraout_r2_07;
  System_String *str2;
  System_String *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  System_String *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  System_String *extraout_r2_14;
  void *extraout_r2_15;
  void *extraout_r2_16;
  System_String *extraout_r2_17;
  void *method_03;
  void *extraout_r2_18;
  System_String *extraout_r2_19;
  void *extraout_r2_20;
  void *extraout_r2_21;
  System_String *extraout_r2_22;
  void *method_04;
  void *extraout_r2_23;
  void *pvVar24;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  uint uVar25;
  void **ppvVar26;
  undefined4 unaff_r6;
  int **ppiVar27;
  undefined4 unaff_r8;
  int iVar28;
  undefined4 *puVar29;
  float fVar30;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 value_03;
  undefined8 extraout_var_09;
  undefined8 uVar31;
  undefined1 auStackY_7f0 [4];
  int iStackY_7ec;
  undefined1 auStackY_7e8 [4];
  undefined1 auStackY_7e4 [4];
  undefined4 uStackY_7e0;
  undefined *puStackY_7cc;
  undefined *puStackY_7c8;
  int ***pppiStackY_7c4;
  undefined *puStackY_7c0;
  undefined1 *puStackY_7bc;
  int **ppiStackY_758;
  undefined4 uStackY_754;
  undefined1 auStackY_750 [4];
  UnityEngine_GameObject *pUStackY_74c;
  undefined4 *puStackY_748;
  undefined4 *puStackY_744;
  undefined4 *puStackY_740;
  undefined4 uStackY_73c;
  undefined4 *puStackY_738;
  undefined4 uStackY_734;
  undefined4 *puStackY_730;
  undefined4 uStackY_72c;
  undefined4 *puStackY_728;
  undefined4 uStackY_724;
  undefined4 *puStackY_720;
  System_Collections_ArrayList *pSStackY_71c;
  int iStackY_718;
  undefined1 auStackY_714 [4];
  uint uStackY_710;
  undefined *puStackY_6fc;
  undefined *puStackY_6f8;
  int **ppiStackY_6f4;
  undefined *puStackY_6f0;
  undefined1 *puStackY_6ec;
  int *piStackY_680;
  undefined4 uStackY_67c;
  undefined4 uStack_664;
  int iStack_65c;
  int iStack_658;
  undefined4 uStack_654;
  System_String *pSStack_64c;
  undefined4 *puStack_630;
  int *piStack_62c;
  UnityEngine_AudioClip *pUStack_628;
  undefined4 *puStack_624;
  undefined4 *puStack_620;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined4 uStack_614;
  undefined4 *puStack_610;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined8 uStack_604;
  UnityEngine_Component *pUStack_5fc;
  int iStack_5f8;
  undefined1 auStack_5f4 [4];
  undefined4 uStack_5f0;
  undefined *puStack_5dc;
  undefined *puStack_5d8;
  int **ppiStack_5d4;
  undefined *puStack_5d0;
  undefined1 *puStack_5cc;
  System_String *pSStack_5c0;
  void *pvStack_5bc;
  undefined4 uStack_5b8;
  int iStack_5b4;
  int *piStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  UnityEngine_Component *pUStack_544;
  undefined4 uStack_540;
  UnityEngine_AudioClip *pUStack_53c;
  undefined4 uStack_534;
  UnityEngine_AudioClip *pUStack_530;
  int iStack_52c;
  int iStack_528;
  undefined4 uStack_524;
  undefined4 auStack_520 [3];
  System_String *pSStack_514;
  System_String *pSStack_510;
  undefined4 *puStack_50c;
  int *piStack_508;
  UnityEngine_AudioClip *pUStack_504;
  undefined4 *puStack_500;
  undefined4 *puStack_4fc;
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined8 uStack_4e0;
  int iStack_4d8;
  undefined1 auStack_4d4 [4];
  void **ppvStack_4d0;
  undefined *puStack_4bc;
  undefined *puStack_4b8;
  int *piStack_4b4;
  undefined *puStack_4b0;
  undefined1 *puStack_4ac;
  void *apvStack_4a0 [2];
  undefined4 uStack_498;
  int iStack_494;
  int aiStack_438 [4];
  System_String *pSStack_428;
  undefined4 *puStack_424;
  int *piStack_420;
  undefined4 *puStack_41c;
  System_String *pSStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  int iStack_3f8;
  undefined1 auStack_3f4 [4];
  uint uStack_3f0;
  undefined *puStack_3dc;
  undefined *puStack_3d8;
  int **ppiStack_3d4;
  undefined *puStack_3d0;
  undefined1 *puStack_3cc;
  int *piStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  UnityEngine_Transform UStack_358;
  UnityEngine_AudioClip *pUStack_348;
  undefined4 uStack_344;
  UnityEngine_AudioClip *pUStack_340;
  int iStack_33c;
  int aiStack_338 [2];
  undefined1 auStack_330 [12];
  System_String *pSStack_324;
  System_String *pSStack_320;
  undefined4 *puStack_31c;
  int *piStack_318;
  UnityEngine_AudioClip *pUStack_314;
  undefined4 *puStack_310;
  undefined4 *puStack_30c;
  undefined4 uStack_308;
  undefined4 *puStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined8 uStack_2f0;
  int iStack_2e8;
  undefined1 auStack_2e4 [4];
  UnityEngine_GameObject *pUStack_2e0;
  undefined *puStack_2cc;
  undefined *puStack_2c8;
  int **ppiStack_2c4;
  undefined *puStack_2c0;
  undefined1 *puStack_2bc;
  int *piStack_258;
  undefined4 uStack_254;
  UnityEngine_Transform UStack_24c;
  UnityEngine_AudioClip *pUStack_23c;
  int aiStack_228 [2];
  undefined4 *puStack_210;
  int *piStack_20c;
  UnityEngine_AudioClip *pUStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined8 uStack_1e4;
  System_String *pSStack_1dc;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  UnityEngine_GameObject *pUStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  int **ppiStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  UnityEngine_Transform UStack_138;
  int aiStack_118 [2];
  undefined1 auStack_110 [12];
  System_String *pSStack_104;
  System_String *pSStack_100;
  undefined4 *puStack_fc;
  int *piStack_f8;
  UnityEngine_AudioClip *pUStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  AudioManager *pAStack_d0;
  System_String *pSStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  Weapon *pWStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141cc68 == '\0') {
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    cRam0141cc68 = '\x01';
  }
  if (__this->player != (Player *)0x0) {
    func_0x00e97d5c(&iStack_18,4);
    iVar20 = (*(code *)*puStack_14)(iStack_18);
    if (iVar20 != 1) {
      return true;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar21 != (GameApp *)0x0) &&
       (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar22 != (UserState *)0x0)) {
      iVar20 = UserState::get_Enegy(pUVar22,(void *)0x0);
      if (iVar20 < __this->enegyConsume) {
        func_0x00e97d5c(&iStack_18,5,__this);
        (*(code *)*puStack_14)(iStack_18);
        return false;
      }
      return true;
    }
  }
  iVar20 = func_0x00e899f0();
  uStack_1c = 0xe35d7;
  uStack_24 = 0x141cc68;
  pWStack_28 = __this;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc6c == '\0') {
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    cRam0141cc6c = '\x01';
  }
  if (*(int *)(iVar20 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_30,4);
    iVar23 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar23 != 1) {
      return true;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar21 != (GameApp *)0x0) &&
       (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar22 != (UserState *)0x0)) {
      iVar23 = UserState::get_Enegy(pUVar22,(void *)0x0);
      if (iVar23 < *(int *)(iVar20 + 0xa4)) {
        func_0x00e97d5c(&uStack_30,0x19,iVar20);
        (*(code *)*puStack_2c)(uStack_30);
        func_0x00e97d5c(&uStack_30,5,iVar20);
        (*(code *)*puStack_2c)(uStack_30);
        return false;
      }
      return true;
    }
  }
  func_0x00e899f0();
  uStack_34 = 0xe3695;
  ppiStack_38 = &piStack_20;
  if (cRam0141cc70 == '\0') {
    uVar19 = func_0x00e8f1d0(0x643);
    *(undefined4 *)PTR_DAT_0127d5f0 = uVar19;
    cRam0141cc70 = '\x01';
  }
  pAStack_d0 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAStack_d0 == (AudioManager *)0x0) {
    pAStack_d0 = (AudioManager *)func_0x00e899f0();
  }
  cVar2 = cRam0141c408;
  pSStack_cc = *(System_String **)PTR_DAT_0127d5f0;
  puStack_9c = auStack_110;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257bcc;
  puStack_a0 = &UNK_00064027;
  pppiStack_a4 = &ppiStack_38;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_c4);
  pvVar24 = extraout_r2;
  if (cVar2 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_c0 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_00;
  }
  uStack_c0 = 0xffffffff;
  pUVar6 = AudioManager::LoadMusic(pAVar5,pSStack_cc,pvVar24);
  uStack_c0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_d0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d8,4);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_d4)(uStack_d8);
    if (iStack_c8 == 0) {
      uStack_c0 = 0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_e0);
      puStack_ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_f8 = (int *)PTR_DAT_0127c380;
      puStack_fc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_f4 = pUVar6;
    }
    do {
      uStack_c0 = unaff_r6;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_c8);
      uStack_c0 = 0xe;
      iVar20 = (*(code *)*puStack_dc)(uStack_e0);
      if (iVar20 == 0) {
        iVar20 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_e8,0,*puStack_ec,iStack_c8);
      uStack_c0 = 2;
      uVar19 = (*(code *)*puStack_e4)(uStack_e8);
      uStack_c0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_f0);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_c0 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_c0 = 5;
      pSStack_100 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_f4;
      if (pUStack_f4 == (UnityEngine_AudioClip *)0x0) {
        uStack_c0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_c0 = 7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_f8 + 0x60) == 0)) {
        uStack_c0 = 8;
        pSStack_104 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_104;
      }
      uStack_c0 = 9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_fc,pSVar9,(void *)0x0);
      pSVar15 = pSStack_100;
      if (pSStack_100 == (System_String *)0x0) {
        uStack_c0 = 10;
        func_0x00e899f0();
        pSVar9 = extraout_r1;
        pSVar15 = extraout_r2_01;
      }
      uStack_c0 = 0xb;
      bVar3 = System.String::Equals(pSVar15,pSVar9,(void *)0x0);
      uVar31 = CONCAT44(puStack_ec,&uStack_e0);
      unaff_r6 = 0xd;
    } while (!bVar3);
    iVar20 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    uStack_c0 = 0xffffffff;
    iVar23 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar23 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)puVar1);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_d4)(uStack_d8);
    }
    if ((iVar20 == 0x6c) || (iVar20 != 0x73)) {
      uStack_c0 = 0xffffffff;
      AudioManager::PlaySound(pAStack_d0,pSStack_cc,(void *)0xffffffff);
    }
    uVar4 = func_0x00e0bfa4(auStack_c4);
    return (bool)uVar4;
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_c0 = 0xffffffff;
  uVar31 = func_0x00047c54(unaff_r8);
  pUVar16 = (UnityEngine_Component *)uVar31;
  aiStack_118[0] = extraout_r3 << 4;
  aiStack_118[1] = 0x640f7;
  pAVar5 = (AudioManager *)(uint)bRam0141c428;
  pvVar24 = extraout_r2_02;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_03;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,(System_String *)((ulonglong)uVar31 >> 0x20),pvVar24);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar9,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar11,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar11 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
        if ((pUVar11 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position(&UStack_138,pUVar11),
           pUVar7 != (UnityEngine_Transform *)0x0)) {
          uStack_13c = 0;
          UnityEngine.Transform::set_position(pUVar7,value,UStack_138.klass);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar12,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar13,pUVar6,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value.x,pUVar16[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,*(bool *)&pUVar16[1].klass,(void *)0x0);
            fVar30 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar10,fVar30,method_00);
            return (bool)extraout_r0;
          }
        }
      }
    }
  }
  uStack_1e4 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  uStack_140 = 0x64315;
  ppiStack_1b4 = &piStack_144;
  puStack_1ac = (undefined1 *)(aiStack_228 + 2);
  pUVar10 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_01257bf4;
  puStack_1b0 = &UNK_00064545;
  pSStack_1dc = extraout_r2_04;
  piStack_144 = aiStack_118;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_1d4);
  pvVar24 = extraout_r2_05;
  uVar31 = uStack_1e4;
  if (cVar2 == '\0') {
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    pUVar10 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_06;
    uVar31 = uStack_1e4;
  }
  uStack_1e4._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar14 = AudioManager::LoadMusic(pAVar5,uStack_1e4._4_4_,pvVar24);
  uStack_1e4 = uVar31;
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_1e4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_1ec,4);
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e8)(uStack_1ec);
    if (iStack_1d8 == 0) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_1f4);
      puStack_200 = (undefined4 *)PTR_DAT_0127c754;
      puStack_204 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_20c = (int *)PTR_DAT_0127c380;
      puStack_210 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_208 = pUVar14;
    }
    do {
      pUStack_1d0 = pUVar10;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_1d8);
      pUStack_1d0 = (UnityEngine_GameObject *)0xe;
      iVar20 = (*(code *)*puStack_1f0)(uStack_1f4);
      if (iVar20 == 0) {
        iVar20 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_1fc,0,*puStack_200,iStack_1d8);
      pUStack_1d0 = (UnityEngine_GameObject *)0x2;
      uVar19 = (*(code *)*puStack_1f8)(uStack_1fc);
      pUStack_1d0 = (UnityEngine_GameObject *)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_204);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x5;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_208;
      if (pUStack_208 == (UnityEngine_AudioClip *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x7;
      pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) && (*(int *)(*piStack_20c + 0x60) == 0)) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x9;
      pSVar15 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_210,pSVar15,pSStack_1dc,(void *)0x0
                          );
      if (pSVar9 == (System_String *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar15 = extraout_r1_00;
        pSVar9 = extraout_r2_07;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar15,(void *)0x0);
      uVar31 = CONCAT44(puStack_200,&uStack_1f4);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar20 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    iVar23 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar31 = uStack_1e4;
    if (iVar23 != 0) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_1ec,0,*(undefined4 *)puVar1);
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_1e8)(uStack_1ec);
      uVar31 = uStack_1e4;
    }
    uStack_1e4._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
    uStack_1e4._0_4_ = (AudioManager *)uVar31;
    if ((iVar20 == 0x6d) || (iVar20 != 0x75)) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySound
                ((AudioManager *)uStack_1e4,uStack_1e4._4_4_,pSStack_1dc,(void *)0xffffffff);
      uStack_1e4 = uVar31;
      uVar31 = uStack_1e4;
    }
    uStack_1e4 = uVar31;
    uVar4 = func_0x00e0bfa4(auStack_1d4);
    return (bool)uVar4;
  }
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(pUVar16);
  aiStack_228[0] = extraout_r3_00 << 4;
  pUVar13 = (UnityEngine_Component *)((int)pUVar14 * 0x80);
  aiStack_228[1] = 0x64617;
  pAVar5 = (AudioManager *)(uint)bRam0141c42c;
  pSVar9 = str2;
  UStack_24c.m_UnityRuntimeReferenceData.cachedPtr = pUVar16;
  pUStack_23c = pUVar6;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pSVar9 = extraout_r2_08;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,name,pSVar9);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,str2,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar9,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar11,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar11 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_24c,pUVar11);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar7,value_00,UStack_24c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar12 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar16 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar12,(void *)0x0);
            if (((pUVar16 != (UnityEngine_Component *)0x0) &&
                (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar16 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar16,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar16,value_00.x,pUVar13[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar16,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar16,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar16,*(bool *)&pUVar13[1].klass,(void *)0x0);
              fVar30 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar30,method_01);
              return (bool)extraout_r0_00;
            }
          }
        }
      }
    }
  }
  uStack_2f0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_254 = 0x64841;
  ppiStack_2c4 = &piStack_258;
  puStack_2bc = auStack_330;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  puStack_2c8 = &UNK_01257c1c;
  puStack_2c0 = &UNK_00064a6b;
  piStack_258 = aiStack_228;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_2e4);
  pvVar24 = extraout_r2_09;
  uVar31 = uStack_2f0;
  if (cVar2 == '\0') {
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    pUVar10 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_10;
    uVar31 = uStack_2f0;
  }
  uStack_2f0._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar14 = AudioManager::LoadMusic(pAVar5,uStack_2f0._4_4_,pvVar24);
  uStack_2f0 = uVar31;
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2f0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_2f8,4);
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2e8 = (*(code *)*puStack_2f4)(uStack_2f8);
    if (iStack_2e8 == 0) {
      pUStack_2e0 = (UnityEngine_GameObject *)0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_300);
      puStack_30c = (undefined4 *)PTR_DAT_0127c754;
      puStack_310 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_318 = (int *)PTR_DAT_0127c380;
      puStack_31c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_314 = pUVar14;
    }
    do {
      pUStack_2e0 = pUVar10;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_2e8);
      pUStack_2e0 = (UnityEngine_GameObject *)0xe;
      iVar20 = (*(code *)*puStack_2fc)(uStack_300);
      if (iVar20 == 0) {
        iVar20 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_308,0,*puStack_30c,iStack_2e8);
      pUStack_2e0 = (UnityEngine_GameObject *)0x2;
      uVar19 = (*(code *)*puStack_304)(uStack_308);
      pUStack_2e0 = (UnityEngine_GameObject *)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_310);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        pUStack_2e0 = (UnityEngine_GameObject *)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x5;
      pSStack_320 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_314;
      if (pUStack_314 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2e0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_318 + 0xad) & 1) != 0) && (*(int *)(*piStack_318 + 0x60) == 0)) {
        pUStack_2e0 = (UnityEngine_GameObject *)0x8;
        pSStack_324 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_324;
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_31c,pSVar9,(void *)0x0);
      pSVar15 = pSStack_320;
      if (pSStack_320 == (System_String *)0x0) {
        pUStack_2e0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar9 = extraout_r1_01;
        pSVar15 = extraout_r2_11;
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar15,pSVar9,(void *)0x0);
      uVar31 = CONCAT44(puStack_30c,&uStack_300);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar20 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    iVar23 = func_0x00e91ac4(iStack_2e8,*(undefined4 *)PTR_DAT_0127c314);
    uVar31 = uStack_2f0;
    if (iVar23 != 0) {
      pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_2f8,0,*(undefined4 *)puVar1);
      pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_2f4)(uStack_2f8);
      uVar31 = uStack_2f0;
    }
    uStack_2f0._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
    uStack_2f0._0_4_ = (AudioManager *)uVar31;
    if ((iVar20 == 0x6c) || (iVar20 != 0x73)) {
      pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_2f0,uStack_2f0._4_4_,(void *)0xffffffff);
      uStack_2f0 = uVar31;
      uVar31 = uStack_2f0;
    }
    uStack_2f0 = uVar31;
    uVar4 = func_0x00e0bfa4(auStack_2e4);
    return (bool)uVar4;
  }
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  uVar31 = func_0x00047c54(pUVar13);
  pUVar16 = (UnityEngine_Component *)uVar31;
  aiStack_338[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_33c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_338[1] = 0x64b3b;
  uStack_344 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c430;
  pvVar24 = extraout_r2_12;
  UStack_358.m_UnityRuntimeReferenceData.cachedPtr = pUVar13;
  pUStack_348 = pUVar6;
  pUStack_340 = pUVar14;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_13;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,(System_String *)((ulonglong)uVar31 >> 0x20),pvVar24);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar9,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar11,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar11 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          value_01 = UnityEngine.Transform::get_position(&UStack_358,pUVar11);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            uStack_35c = 0;
            UnityEngine.Transform::set_position(pUVar7,value_01,UStack_358.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_01.x = (float)func_0x00e97f1c();
              value_01.y = (float)(int)extraout_var_01;
              value_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            pSVar12 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar13 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar12,(void *)0x0);
            if (((pUVar13 != (UnityEngine_Component *)0x0) &&
                (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar13 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar13,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar13,value_01.x,pUVar16[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar13,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar13,*(bool *)&pUVar16[1].klass,(void *)0x0);
              fVar30 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar30,method_02);
              return (bool)extraout_r0_01;
            }
          }
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pSStack_418 = (System_String *)((ulonglong)uVar31 >> 0x20);
  uStack_360 = 0x64d65;
  ppiStack_3d4 = &piStack_364;
  puStack_3cc = (undefined1 *)(aiStack_438 + 2);
  uVar25 = (uint)bRam0141c414;
  puStack_3dc = PTR____gxx_personality_sj0_0127c070;
  puStack_3d8 = &UNK_01257c44;
  puStack_3d0 = &UNK_00064f69;
  piStack_364 = aiStack_338;
  func_0x00e0bfbc(auStack_3f4);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    uStack_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    pUVar16 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_3f0 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar19;
  }
  uStack_3f0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar31,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_400,4);
    uStack_3f0 = 0xffffffff;
    iStack_3f8 = (*(code *)*puStack_3fc)(uStack_400);
    if (iStack_3f8 == 0) {
      uStack_3f0 = 10;
      uVar31 = func_0x00e899f0();
    }
    else {
      uVar25 = 0xb;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_408);
      puStack_414 = (undefined4 *)PTR_DAT_0127c754;
      puStack_41c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_420 = (int *)PTR_DAT_0127c380;
      puStack_424 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3f0 = uVar25;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_3f8);
      uStack_3f0 = 0xc;
      iVar20 = (*(code *)*puStack_404)(uStack_408);
      if (iVar20 == 0) {
        iVar20 = 0x61;
        bVar3 = false;
        goto LAB_00064fa2;
      }
      uStack_3f0 = 1;
      func_0x00e97d9c(&uStack_410,0,*puStack_414,iStack_3f8);
      uStack_3f0 = 2;
      uVar19 = (*(code *)*puStack_40c)(uStack_410);
      uStack_3f0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_41c);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_3f0 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3f0 = 5;
      pSStack_428 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (((*(byte *)(*piStack_420 + 0xad) & 1) != 0) && (*(int *)(*piStack_420 + 0x60) == 0)) {
        uStack_3f0 = 6;
        func_0x00e97f1c();
      }
      uStack_3f0 = 7;
      pSVar9 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_424,pSStack_418,(void *)0x0);
      pSVar15 = pSStack_428;
      if (pSStack_428 == (System_String *)0x0) {
        uStack_3f0 = 8;
        func_0x00e899f0();
        pSVar9 = extraout_r1_02;
        pSVar15 = extraout_r2_14;
      }
      uStack_3f0 = 9;
      bVar3 = System.String::Equals(pSVar15,pSVar9,(void *)0x0);
      uVar31 = CONCAT44(puStack_414,&uStack_408);
      uVar25 = 0xb;
    } while (!bVar3);
    bVar3 = true;
    iVar20 = 99;
LAB_00064fa2:
    puVar1 = PTR_DAT_0127c314;
    uStack_3f0 = 0xffffffff;
    iVar23 = func_0x00e91ac4(iStack_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar23 != 0) {
      uStack_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_400,0,*(undefined4 *)puVar1);
      uStack_3f0 = 0xffffffff;
      (*(code *)*puStack_3fc)(uStack_400);
    }
    if ((iVar20 == 0x61) || (iVar20 != 99)) {
      bVar3 = false;
    }
    func_0x00e0bfa4(auStack_3f4);
    return bVar3;
  }
  uStack_3f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3f0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3f0 = 0xffffffff;
  uStack_4e0 = func_0x00047c54(pUVar16);
  cVar2 = cRam0141c418;
  aiStack_438[0] = extraout_r3_02 << 4;
  apvStack_4a0[0] = (void *)(uVar25 << 6);
  aiStack_438[1] = 0x6503b;
  piStack_4b4 = aiStack_438;
  puStack_4ac = (undefined1 *)auStack_520;
  iStack_494 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar26 = apvStack_4a0;
  uStack_498 = aiStack_438[2];
  puStack_4bc = PTR____gxx_personality_sj0_0127c070;
  puStack_4b8 = &UNK_01257c68;
  puStack_4b0 = &UNK_00065291;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_4d4);
  pvVar24 = extraout_r2_15;
  uVar31 = uStack_4e0;
  if (cVar2 == '\0') {
    ppvStack_4d0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    ppvStack_4d0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    ppvStack_4d0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    ppvStack_4d0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    ppvStack_4d0 = (void **)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_16;
    uVar31 = uStack_4e0;
  }
  uStack_4e0._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
  ppvStack_4d0 = (void **)0xffffffff;
  pUVar14 = AudioManager::LoadMusic(pAVar5,uStack_4e0._4_4_,pvVar24);
  uStack_4e0 = uVar31;
  ppvStack_4d0 = (void **)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4e0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    ppvStack_4d0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4e8,4);
    ppvStack_4d0 = (void **)0xffffffff;
    iStack_4d8 = (*(code *)*puStack_4e4)(uStack_4e8);
    if (iStack_4d8 == 0) {
      ppvStack_4d0 = (void **)0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      ppvVar26 = (void **)0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_4f0);
      puStack_4fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_500 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_508 = (int *)PTR_DAT_0127c380;
      puStack_50c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_504 = pUVar14;
    }
    do {
      ppvStack_4d0 = ppvVar26;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_4d8);
      ppvStack_4d0 = (void **)0xe;
      iVar20 = (*(code *)*puStack_4ec)(uStack_4f0);
      if (iVar20 == 0) goto LAB_0006535a;
      ppvStack_4d0 = (void **)0x1;
      func_0x00e97d9c(&uStack_4f8,0,*puStack_4fc,iStack_4d8);
      ppvStack_4d0 = (void **)0x2;
      uVar19 = (*(code *)*puStack_4f4)(uStack_4f8);
      ppvStack_4d0 = (void **)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_500);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        ppvStack_4d0 = (void **)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4d0 = (void **)0x5;
      pSStack_510 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_504;
      if (pUStack_504 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4d0 = (void **)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4d0 = (void **)0x7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_508 + 0xad) & 1) != 0) && (*(int *)(*piStack_508 + 0x60) == 0)) {
        ppvStack_4d0 = (void **)0x8;
        pSStack_514 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_514;
      }
      ppvStack_4d0 = (void **)0x9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_50c,pSVar9,(void *)0x0);
      pSVar15 = pSStack_510;
      if (pSStack_510 == (System_String *)0x0) {
        ppvStack_4d0 = (void **)0xa;
        func_0x00e899f0();
        pSVar9 = extraout_r1_03;
        pSVar15 = extraout_r2_17;
      }
      ppvStack_4d0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar15,pSVar9,(void *)0x0);
      uVar31 = CONCAT44(puStack_4fc,&uStack_4f0);
      ppvVar26 = (void **)0xd;
    } while (!bVar3);
    iVar20 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar28 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4d0 = (void **)0xffffffff;
      iVar23 = func_0x00e91ac4(iStack_4d8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pos.x = extraout_s0;
      uVar31 = uStack_4e0;
      if (iVar23 != 0) {
        ppvStack_4d0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4e8,0,*(undefined4 *)puVar1);
        ppvStack_4d0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_4e4)(uStack_4e8);
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        uVar31 = uStack_4e0;
      }
      uStack_4e0._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
      uStack_4e0._0_4_ = (AudioManager *)uVar31;
      if ((iVar20 == 0x6c) || (iVar20 != 0x74)) {
        ppvStack_4d0 = (void **)0xffffffff;
        auStack_520[0] = uStack_498;
        AudioManager::PlaySoundAt((AudioManager *)uStack_4e0,uStack_4e0._4_4_,pos,apvStack_4a0[0]);
        uStack_4e0 = uVar31;
        uVar31 = uStack_4e0;
      }
      uStack_4e0 = uVar31;
      func_0x00e0bfa4(auStack_4d4);
      if (iVar28 == iStack_494) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar20 = 0x6c;
    }
    return false;
  }
  ppvStack_4d0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4d0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4d0 = (void **)0xffffffff;
  uVar31 = func_0x00047c54(0x141c418);
  pUStack_544 = (UnityEngine_Component *)uVar31;
  iStack_528 = extraout_r3_03 << 4;
  iStack_52c = extraout_r3_03 << 7;
  uStack_524 = 0x65399;
  uStack_534 = 0xffffffff;
  uStack_540 = 0x141c418;
  pAVar5 = (AudioManager *)(uint)bRam0141c420;
  pvVar24 = method_03;
  pUStack_53c = pUVar6;
  pUStack_530 = pUVar14;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_18;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,(System_String *)((ulonglong)uVar31 >> 0x20),pvVar24);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_04;
    value_02.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    value_02.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar10,pSVar9,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform(pUStack_544,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar11,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          uStack_548 = 0;
          UnityEngine.Transform::set_position(pUVar7,value_02,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_05;
            value_02.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
          }
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar16 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar12,(void *)0x0);
          if (((pUVar16 != (UnityEngine_Component *)0x0) &&
              (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar16 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar16,pUVar6,(void *)0x0)
            ;
            pUVar13 = pUStack_544;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar16,value_02.x,pUStack_544[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar16,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar16,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar16,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar16,*(bool *)&pUVar13[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar16,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            puVar29 = auStack_520;
            uVar19 = extraout_r0_02;
            uStack_664 = uStack_534;
            pUVar6 = pUStack_530;
            iStack_65c = iStack_52c;
            iVar20 = iStack_528;
            uVar17 = uStack_524;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_604 = func_0x00e899f0();
  uVar19 = uStack_548;
  cVar2 = cRam0141c41c;
  uStack_54c = 0x655c9;
  ppiStack_5d4 = &piStack_550;
  puStack_5cc = auStack_5f4 + -0x5c;
  iStack_5b4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_5b8 = uStack_548;
  pUStack_5fc = pUStack_544;
  puStack_5dc = PTR____gxx_personality_sj0_0127c070;
  puStack_5d8 = &UNK_01257c90;
  puStack_5d0 = &UNK_00065821;
  pSStack_5c0 = extraout_r2_19;
  pvStack_5bc = extraout_r3_04;
  piStack_550 = &iStack_528;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_5f4);
  pvVar24 = extraout_r2_20;
  uVar31 = uStack_604;
  if (cVar2 == '\0') {
    uStack_5f0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    uStack_5f0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    uStack_5f0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    uStack_5f0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    uStack_5f0 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_21;
    uVar31 = uStack_604;
  }
  uStack_604._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
  uStack_5f0 = 0xffffffff;
  pUVar6 = AudioManager::LoadMusic(pAVar5,uStack_604._4_4_,pvVar24);
  uStack_604 = uVar31;
  uStack_5f0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_604,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_5f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_60c,4);
    uStack_5f0 = 0xffffffff;
    iStack_5f8 = (*(code *)*puStack_608)(uStack_60c);
    if (iStack_5f8 == 0) {
      uStack_5f0 = 0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      uVar19 = 0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_614);
      puStack_620 = (undefined4 *)PTR_DAT_0127c754;
      puStack_624 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_62c = (int *)PTR_DAT_0127c380;
      puStack_630 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_628 = pUVar6;
    }
    do {
      uStack_5f0 = uVar19;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_5f8);
      uStack_5f0 = 0xe;
      iVar20 = (*(code *)*puStack_610)(uStack_614);
      if (iVar20 == 0) goto LAB_000658ee;
      uStack_5f0 = 1;
      func_0x00e97d9c(&uStack_61c,0,*puStack_620,iStack_5f8);
      uStack_5f0 = 2;
      uVar19 = (*(code *)*puStack_618)(uStack_61c);
      uStack_5f0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_624);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_5f0 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_5f0 = 5;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_628;
      if (pUStack_628 == (UnityEngine_AudioClip *)0x0) {
        uStack_5f0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_5f0 = 7;
      pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_62c + 0xad) & 1) != 0) && (*(int *)(*piStack_62c + 0x60) == 0)) {
        uStack_5f0 = 8;
        func_0x00e97f1c();
      }
      uStack_5f0 = 9;
      pSVar15 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_630,pSVar15,
                           (System_String *)pUStack_5fc,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        uStack_5f0 = 10;
        func_0x00e899f0();
        pSVar15 = extraout_r1_04;
        pSVar9 = extraout_r2_22;
      }
      uStack_5f0 = 0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar15,(void *)0x0);
      uVar31 = CONCAT44(puStack_620,&uStack_614);
      uVar19 = 0xd;
    } while (!bVar3);
    iVar20 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar28 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5f0 = 0xffffffff;
      iVar23 = func_0x00e91ac4(iStack_5f8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_06;
      pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar31 = uStack_604;
      if (iVar23 != 0) {
        uStack_5f0 = 0xffffffff;
        func_0x00e97d9c(&uStack_60c,0,*(undefined4 *)puVar1);
        uStack_5f0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_608)(uStack_60c);
        pos_00.y = (float)(int)extraout_var_07;
        pos_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        uVar31 = uStack_604;
      }
      uStack_604._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
      uStack_604._0_4_ = (AudioManager *)uVar31;
      if ((iVar20 == 0x6d) || (iVar20 != 0x76)) {
        uStack_5f0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_604,uStack_604._4_4_,pos_00,pSStack_5c0,pvStack_5bc);
        uStack_604 = uVar31;
        uVar31 = uStack_604;
      }
      uStack_604 = uVar31;
      func_0x00e0bfa4(auStack_5f4);
      if (iVar28 == iStack_5b4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar20 = 0x6d;
    }
    return false;
  }
  uStack_5f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5f0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5f0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_658 = extraout_r3_05 << 4;
  uStack_654 = 0x6592d;
  iStack_65c = 0x7a;
  uStack_664 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c424;
  pvVar24 = method_04;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_23;
  }
  pUVar14 = AudioManager::LoadSound(pAVar5,name_00,pvVar24);
  iVar20 = extraout_r3_05;
  if (pUVar14 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,pSStack_64c,
                        (void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_03.y = (float)(int)extraout_var_08;
    value_03.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    value_03.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar10,pSVar9,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        iVar20 = 0;
        UnityEngine.Transform::set_parent(pUVar7,pUVar11,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar7,value_03,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_03.x = (float)func_0x00e97f1c();
            value_03.y = (float)(int)extraout_var_09;
            value_03.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
          }
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar16 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar12,(void *)0x0);
          if (((pUVar16 != (UnityEngine_Component *)0x0) &&
              (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar16 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar16,pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar16,value_03.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar16,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar16,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar16,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar16,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar16,value_03.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar14,(void *)0x0);
            puVar29 = (undefined4 *)(auStack_5f4 + -0x5c);
            uVar19 = extraout_r0_03;
            iVar20 = iStack_658;
            uVar17 = uStack_654;
code_r0x0051c0d4:
            puVar29[-1] = uVar17;
            puVar29[-2] = iVar20;
            puVar29[-3] = iStack_65c;
            puVar29[-4] = pUVar6;
            puVar29[-5] = uStack_664;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar10,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar4 = (*pcRam01424a64)(pUVar10,uVar19);
            return (bool)uVar4;
          }
        }
      }
    }
  }
  pUVar16 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_67c = 0x65b5b;
  ppiVar27 = &piStackY_680;
  puStackY_6ec = auStackY_750;
  uVar25 = (uint)bRam0141c434;
  puStackY_6fc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6f8 = &UNK_01257cb8;
  puStackY_6f0 = &UNK_00065da1;
  ppiStackY_6f4 = ppiVar27;
  piStackY_680 = &iStack_658;
  func_0x00e0bfbc(auStackY_714);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    uStackY_710 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStackY_710 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStackY_710 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStackY_710 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStackY_710 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStackY_710 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar19;
    bRam0141c434 = 1;
  }
  uStackY_710 = 0xffffffff;
  pSStackY_71c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_710 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_71c,(void *)0x0);
  uStackY_710 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    uStackY_710 = 0xffffffff;
    func_0x00e899f0();
    uStackY_710 = 0xffffffff;
    func_0x00047c54(iVar20);
LAB_00065eba:
    uStackY_710 = 0xffffffff;
    func_0x00e899f0();
    uStackY_710 = 0xffffffff;
    uVar19 = 0x65ecf;
    piVar18 = (int *)func_0x00e0bfa0();
    iVar20 = 0x24;
    ppiVar27 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStackY_710 = 0xffffffff;
    func_0x00e97d5c(&uStackY_724,4);
    uStackY_710 = 0xffffffff;
    iStackY_718 = (*(code *)*puStackY_720)(uStackY_724);
    if (iStackY_718 == 0) {
      uStackY_710 = 0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      uVar25 = 0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStackY_72c);
      puStackY_740 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_744 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_748 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_710 = uVar25;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStackY_718);
      uStackY_710 = 0xe;
      iVar20 = (*(code *)*puStackY_728)(uStackY_72c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar20 == 0) break;
      uStackY_710 = 1;
      func_0x00e97d9c(&uStackY_73c,0,*puStackY_740,iStackY_718);
      uStackY_710 = 2;
      uVar19 = (*(code *)*puStackY_738)(uStackY_73c);
      uStackY_710 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStackY_744);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_710 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_05;
      }
      uStackY_710 = 5;
      pUStackY_74c = (UnityEngine_GameObject *)pUVar8;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        uStackY_710 = 6;
        pSVar9 = (System_String *)func_0x00e899f0();
      }
      uStackY_710 = 7;
      bVar3 = System.String::StartsWith(pSVar9,(System_String *)*puStackY_748,(void *)0x0);
      uVar31 = CONCAT44(puStackY_740,&uStackY_72c);
      uVar25 = 0xd;
      if (bVar3) {
        uStackY_710 = 8;
        pUStackY_74c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_74c,(void *)0x0);
        if (pSStackY_71c == (System_Collections_ArrayList *)0x0) {
          uStackY_710 = 9;
          func_0x00e899f0();
        }
        uStackY_710 = 10;
        func_0x00e97d5c(&uStackY_734,0x1e,pSStackY_71c);
        uStackY_710 = 0xb;
        (*(code *)*puStackY_730)(uStackY_734,pUStackY_74c);
        uVar25 = 0xd;
        uVar31 = CONCAT44(puStackY_740,&uStackY_72c);
      }
    }
    uStackY_710 = 0xffffffff;
    iVar20 = func_0x00e91ac4(iStackY_718,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar20 != 0) {
      uStackY_710 = 0xffffffff;
      func_0x00e97d9c(&uStackY_724,0,*(undefined4 *)puVar1);
      uStackY_710 = 0xffffffff;
      (*(code *)*puStackY_720)(uStackY_724);
    }
    if (pSStackY_71c == (System_Collections_ArrayList *)0x0) goto LAB_00065eba;
    uStackY_710 = 0xffffffff;
    func_0x00e97d5c(&uStackY_724,0x17,pSStackY_71c);
    uStackY_710 = 0xffffffff;
    iVar20 = (*(code *)*puStackY_720)(uStackY_724);
    puVar1 = PTR_DAT_0127c750;
    if (iVar20 < 1) {
      uVar4 = func_0x00e0bfa4(auStackY_714);
      return (bool)uVar4;
    }
    uStackY_710 = 0xffffffff;
    func_0x00e97d5c(&uStackY_724,0x15,pSStackY_71c);
    uStackY_710 = 0xffffffff;
    piVar18 = (int *)(*(code *)*puStackY_720)(uStackY_724,0);
    iVar20 = *(int *)puVar1;
    uStackY_710 = 0xffffffff;
    uVar19 = 0x65e73;
  }
  pppiStackY_7c4 = &ppiStackY_758;
  puStackY_7bc = auStackY_7f0;
  puStackY_7cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_7c8 = &UNK_01257ce0;
  puStackY_7c0 = &UNK_00065fa9;
  ppiStackY_758 = ppiVar27;
  uStackY_754 = uVar19;
  func_0x00e0bfbc(auStackY_7e4);
  if (piVar18 != (int *)0x0) {
    if (*piVar18 == iVar20) goto LAB_00065f66;
    uStackY_7e0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7ec,*(undefined4 *)(*piVar18 + 0x18),iVar20);
    uStackY_7e0 = 1;
    func_0x00e89b0c(iStackY_7ec);
    uStackY_7e0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7ec + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar18 = (int *)(iStackY_7ec + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar20 = *piVar18;
        bVar3 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar3);
      *piVar18 = iVar20 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar20 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7ec + -0xc),auStackY_7e8);
      }
    }
  }
  piVar18 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStackY_7e4);
  return SUB41(piVar18,0);
}



// bool Weapon__HaveBullets (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf5d8

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::HaveBullets(Weapon *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  AudioManager *pAVar5;
  UnityEngine_AudioClip *pUVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Object *pUVar8;
  System_String *pSVar9;
  int iVar10;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_Transform *pUVar12;
  System_Type *pSVar13;
  UnityEngine_Component *pUVar14;
  void *method_00;
  UnityEngine_AudioClip *pUVar15;
  System_String *pSVar16;
  UnityEngine_Component *pUVar17;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0_02;
  undefined4 uVar18;
  undefined4 extraout_r0_03;
  int *piVar19;
  undefined4 uVar20;
  int iVar21;
  GameApp *__this_00;
  UserState *__this_01;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  System_String *extraout_r2_07;
  System_String *str2;
  System_String *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  System_String *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  System_String *extraout_r2_14;
  void *extraout_r2_15;
  void *extraout_r2_16;
  System_String *extraout_r2_17;
  void *method_03;
  void *extraout_r2_18;
  System_String *extraout_r2_19;
  void *extraout_r2_20;
  void *extraout_r2_21;
  System_String *extraout_r2_22;
  void *method_04;
  void *extraout_r2_23;
  void *pvVar22;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  uint uVar23;
  void **ppvVar24;
  undefined4 unaff_r6;
  int **ppiVar25;
  undefined4 unaff_r8;
  int iVar26;
  undefined4 *puVar27;
  float fVar28;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 value_03;
  undefined8 extraout_var_09;
  undefined8 uVar29;
  undefined1 auStackY_7e0 [4];
  int iStackY_7dc;
  undefined1 auStackY_7d8 [4];
  undefined1 auStackY_7d4 [4];
  undefined4 uStackY_7d0;
  undefined *puStackY_7bc;
  undefined *puStackY_7b8;
  int ***pppiStackY_7b4;
  undefined *puStackY_7b0;
  undefined1 *puStackY_7ac;
  int **ppiStackY_748;
  undefined4 uStackY_744;
  undefined1 auStackY_740 [4];
  UnityEngine_GameObject *pUStackY_73c;
  undefined4 *puStackY_738;
  undefined4 *puStackY_734;
  undefined4 *puStackY_730;
  undefined4 uStackY_72c;
  undefined4 *puStackY_728;
  undefined4 uStackY_724;
  undefined4 *puStackY_720;
  undefined4 uStackY_71c;
  undefined4 *puStackY_718;
  undefined4 uStackY_714;
  undefined4 *puStackY_710;
  System_Collections_ArrayList *pSStackY_70c;
  int iStackY_708;
  undefined1 auStackY_704 [4];
  uint uStackY_700;
  undefined *puStackY_6ec;
  undefined *puStackY_6e8;
  int **ppiStackY_6e4;
  undefined *puStackY_6e0;
  undefined1 *puStackY_6dc;
  int *piStackY_670;
  undefined4 uStackY_66c;
  undefined4 uStack_654;
  int iStack_64c;
  int iStack_648;
  undefined4 uStack_644;
  System_String *pSStack_63c;
  undefined4 *puStack_620;
  int *piStack_61c;
  UnityEngine_AudioClip *pUStack_618;
  undefined4 *puStack_614;
  undefined4 *puStack_610;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined4 uStack_604;
  undefined4 *puStack_600;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  undefined8 uStack_5f4;
  UnityEngine_Component *pUStack_5ec;
  int iStack_5e8;
  undefined1 auStack_5e4 [4];
  undefined4 uStack_5e0;
  undefined *puStack_5cc;
  undefined *puStack_5c8;
  int **ppiStack_5c4;
  undefined *puStack_5c0;
  undefined1 *puStack_5bc;
  System_String *pSStack_5b0;
  void *pvStack_5ac;
  undefined4 uStack_5a8;
  int iStack_5a4;
  int *piStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  UnityEngine_Component *pUStack_534;
  undefined4 uStack_530;
  UnityEngine_AudioClip *pUStack_52c;
  undefined4 uStack_524;
  UnityEngine_AudioClip *pUStack_520;
  int iStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  undefined4 auStack_510 [3];
  System_String *pSStack_504;
  System_String *pSStack_500;
  undefined4 *puStack_4fc;
  int *piStack_4f8;
  UnityEngine_AudioClip *pUStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  undefined8 uStack_4d0;
  int iStack_4c8;
  undefined1 auStack_4c4 [4];
  void **ppvStack_4c0;
  undefined *puStack_4ac;
  undefined *puStack_4a8;
  int *piStack_4a4;
  undefined *puStack_4a0;
  undefined1 *puStack_49c;
  void *apvStack_490 [2];
  undefined4 uStack_488;
  int iStack_484;
  int aiStack_428 [4];
  System_String *pSStack_418;
  undefined4 *puStack_414;
  int *piStack_410;
  undefined4 *puStack_40c;
  System_String *pSStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  int iStack_3e8;
  undefined1 auStack_3e4 [4];
  uint uStack_3e0;
  undefined *puStack_3cc;
  undefined *puStack_3c8;
  int **ppiStack_3c4;
  undefined *puStack_3c0;
  undefined1 *puStack_3bc;
  int *piStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  UnityEngine_Transform UStack_348;
  UnityEngine_AudioClip *pUStack_338;
  undefined4 uStack_334;
  UnityEngine_AudioClip *pUStack_330;
  int iStack_32c;
  int aiStack_328 [2];
  undefined1 auStack_320 [12];
  System_String *pSStack_314;
  System_String *pSStack_310;
  undefined4 *puStack_30c;
  int *piStack_308;
  UnityEngine_AudioClip *pUStack_304;
  undefined4 *puStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  undefined4 uStack_2e8;
  undefined4 *puStack_2e4;
  undefined8 uStack_2e0;
  int iStack_2d8;
  undefined1 auStack_2d4 [4];
  UnityEngine_GameObject *pUStack_2d0;
  undefined *puStack_2bc;
  undefined *puStack_2b8;
  int **ppiStack_2b4;
  undefined *puStack_2b0;
  undefined1 *puStack_2ac;
  int *piStack_248;
  undefined4 uStack_244;
  UnityEngine_Transform UStack_23c;
  UnityEngine_AudioClip *pUStack_22c;
  int aiStack_218 [2];
  undefined4 *puStack_200;
  int *piStack_1fc;
  UnityEngine_AudioClip *pUStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  System_String *pSStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c4 [4];
  UnityEngine_GameObject *pUStack_1c0;
  undefined *puStack_1ac;
  undefined *puStack_1a8;
  int **ppiStack_1a4;
  undefined *puStack_1a0;
  undefined1 *puStack_19c;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  UnityEngine_Transform UStack_128;
  int aiStack_108 [2];
  undefined1 auStack_100 [12];
  System_String *pSStack_f4;
  System_String *pSStack_f0;
  undefined4 *puStack_ec;
  int *piStack_e8;
  UnityEngine_AudioClip *pUStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  AudioManager *pAStack_c0;
  System_String *pSStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141cc6c == '\0') {
    uVar20 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
    cRam0141cc6c = '\x01';
  }
  if (__this->player != (Player *)0x0) {
    func_0x00e97d5c(&iStack_18,4);
    iVar21 = (*(code *)*puStack_14)(iStack_18);
    if (iVar21 != 1) {
      return true;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) {
      iVar21 = UserState::get_Enegy(__this_01,(void *)0x0);
      if (iVar21 < __this->enegyConsume) {
        func_0x00e97d5c(&iStack_18,0x19,__this);
        (*(code *)*puStack_14)(iStack_18);
        func_0x00e97d5c(&iStack_18,5,__this);
        (*(code *)*puStack_14)(iStack_18);
        return false;
      }
      return true;
    }
  }
  func_0x00e899f0();
  uStack_1c = 0xe3695;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc70 == '\0') {
    uVar20 = func_0x00e8f1d0(0x643);
    *(undefined4 *)PTR_DAT_0127d5f0 = uVar20;
    cRam0141cc70 = '\x01';
  }
  pAStack_c0 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAStack_c0 == (AudioManager *)0x0) {
    pAStack_c0 = (AudioManager *)func_0x00e899f0();
  }
  cVar2 = cRam0141c408;
  pSStack_bc = *(System_String **)PTR_DAT_0127d5f0;
  puStack_8c = auStack_100;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01257bcc;
  puStack_90 = &UNK_00064027;
  ppiStack_94 = &piStack_20;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_b4);
  pvVar22 = extraout_r2;
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_b0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_b0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_b0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_b0 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_00;
  }
  uStack_b0 = 0xffffffff;
  pUVar6 = AudioManager::LoadMusic(pAVar5,pSStack_bc,pvVar22);
  uStack_b0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_c0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c8,4);
    uStack_b0 = 0xffffffff;
    iStack_b8 = (*(code *)*puStack_c4)(uStack_c8);
    if (iStack_b8 == 0) {
      uStack_b0 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_d0);
      puStack_dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_e8 = (int *)PTR_DAT_0127c380;
      puStack_ec = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_e4 = pUVar6;
    }
    do {
      uStack_b0 = unaff_r6;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_b8);
      uStack_b0 = 0xe;
      iVar21 = (*(code *)*puStack_cc)(uStack_d0);
      if (iVar21 == 0) {
        iVar21 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_b8);
      uStack_b0 = 2;
      uVar20 = (*(code *)*puStack_d4)(uStack_d8);
      uStack_b0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_e0);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_b0 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_b0 = 5;
      pSStack_f0 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_e4;
      if (pUStack_e4 == (UnityEngine_AudioClip *)0x0) {
        uStack_b0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_b0 = 7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_e8 + 0x60) == 0)) {
        uStack_b0 = 8;
        pSStack_f4 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_f4;
      }
      uStack_b0 = 9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_ec,pSVar9,(void *)0x0);
      pSVar16 = pSStack_f0;
      if (pSStack_f0 == (System_String *)0x0) {
        uStack_b0 = 10;
        func_0x00e899f0();
        pSVar9 = extraout_r1;
        pSVar16 = extraout_r2_01;
      }
      uStack_b0 = 0xb;
      bVar3 = System.String::Equals(pSVar16,pSVar9,(void *)0x0);
      uVar29 = CONCAT44(puStack_dc,&uStack_d0);
      unaff_r6 = 0xd;
    } while (!bVar3);
    iVar21 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    uStack_b0 = 0xffffffff;
    iVar10 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar10 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c8,0,*(undefined4 *)puVar1);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_c4)(uStack_c8);
    }
    if ((iVar21 == 0x6c) || (iVar21 != 0x73)) {
      uStack_b0 = 0xffffffff;
      AudioManager::PlaySound(pAStack_c0,pSStack_bc,(void *)0xffffffff);
    }
    uVar4 = func_0x00e0bfa4(auStack_b4);
    return (bool)uVar4;
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_b0 = 0xffffffff;
  uVar29 = func_0x00047c54(unaff_r8);
  pUVar17 = (UnityEngine_Component *)uVar29;
  aiStack_108[0] = extraout_r3 << 4;
  aiStack_108[1] = 0x640f7;
  pAVar5 = (AudioManager *)(uint)bRam0141c428;
  pvVar22 = extraout_r2_02;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_03;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,(System_String *)((ulonglong)uVar29 >> 0x20),pvVar22);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar12,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
        if ((pUVar12 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position(&UStack_128,pUVar12),
           pUVar7 != (UnityEngine_Transform *)0x0)) {
          uStack_12c = 0;
          UnityEngine.Transform::set_position(pUVar7,value,UStack_128.klass);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar14,pUVar6,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value.x,pUVar17[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar17[1].klass,(void *)0x0);
            fVar28 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar11,fVar28,method_00);
            return (bool)extraout_r0;
          }
        }
      }
    }
  }
  uStack_1d4 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  uStack_130 = 0x64315;
  ppiStack_1a4 = &piStack_134;
  puStack_19c = (undefined1 *)(aiStack_218 + 2);
  pUVar11 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  puStack_1a8 = &UNK_01257bf4;
  puStack_1a0 = &UNK_00064545;
  pSStack_1cc = extraout_r2_04;
  piStack_134 = aiStack_108;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_1c4);
  pvVar22 = extraout_r2_05;
  uVar29 = uStack_1d4;
  if (cVar2 == '\0') {
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    pUVar11 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_06;
    uVar29 = uStack_1d4;
  }
  uStack_1d4._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
  pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar5,uStack_1d4._4_4_,pvVar22);
  uStack_1d4 = uVar29;
  pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_1d4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_1dc,4);
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_1c8 = (*(code *)*puStack_1d8)(uStack_1dc);
    if (iStack_1c8 == 0) {
      pUStack_1c0 = (UnityEngine_GameObject *)0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      pUVar11 = (UnityEngine_GameObject *)0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_1e4);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1fc = (int *)PTR_DAT_0127c380;
      puStack_200 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1f8 = pUVar15;
    }
    do {
      pUStack_1c0 = pUVar11;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_1c8);
      pUStack_1c0 = (UnityEngine_GameObject *)0xe;
      iVar21 = (*(code *)*puStack_1e0)(uStack_1e4);
      if (iVar21 == 0) {
        iVar21 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_1c0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iStack_1c8);
      pUStack_1c0 = (UnityEngine_GameObject *)0x2;
      uVar20 = (*(code *)*puStack_1e8)(uStack_1ec);
      pUStack_1c0 = (UnityEngine_GameObject *)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_1f4);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        pUStack_1c0 = (UnityEngine_GameObject *)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_1c0 = (UnityEngine_GameObject *)0x5;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_1f8;
      if (pUStack_1f8 == (UnityEngine_AudioClip *)0x0) {
        pUStack_1c0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_1c0 = (UnityEngine_GameObject *)0x7;
      pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
        pUStack_1c0 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_1c0 = (UnityEngine_GameObject *)0x9;
      pSVar16 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_200,pSVar16,pSStack_1cc,(void *)0x0
                          );
      if (pSVar9 == (System_String *)0x0) {
        pUStack_1c0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar16 = extraout_r1_00;
        pSVar9 = extraout_r2_07;
      }
      pUStack_1c0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar16,(void *)0x0);
      uVar29 = CONCAT44(puStack_1f0,&uStack_1e4);
      pUVar11 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar21 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    iVar10 = func_0x00e91ac4(iStack_1c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar29 = uStack_1d4;
    if (iVar10 != 0) {
      pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_1dc,0,*(undefined4 *)puVar1);
      pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_1d8)(uStack_1dc);
      uVar29 = uStack_1d4;
    }
    uStack_1d4._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
    uStack_1d4._0_4_ = (AudioManager *)uVar29;
    if ((iVar21 == 0x6d) || (iVar21 != 0x75)) {
      pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySound
                ((AudioManager *)uStack_1d4,uStack_1d4._4_4_,pSStack_1cc,(void *)0xffffffff);
      uStack_1d4 = uVar29;
      uVar29 = uStack_1d4;
    }
    uStack_1d4 = uVar29;
    uVar4 = func_0x00e0bfa4(auStack_1c4);
    return (bool)uVar4;
  }
  pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(pUVar17);
  aiStack_218[0] = extraout_r3_00 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar15 * 0x80);
  aiStack_218[1] = 0x64617;
  pAVar5 = (AudioManager *)(uint)bRam0141c42c;
  pSVar9 = str2;
  UStack_23c.m_UnityRuntimeReferenceData.cachedPtr = pUVar17;
  pUStack_22c = pUVar6;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pSVar9 = extraout_r2_08;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,name,pSVar9);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,str2,(void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar12,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_23c,pUVar12);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar7,value_00,UStack_23c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar17 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
            if (((pUVar17 != (UnityEngine_Component *)0x0) &&
                (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar17 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar17,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar17,value_00.x,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar17,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar17,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar17,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar28 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar11,fVar28,method_01);
              return (bool)extraout_r0_00;
            }
          }
        }
      }
    }
  }
  uStack_2e0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_244 = 0x64841;
  ppiStack_2b4 = &piStack_248;
  puStack_2ac = auStack_320;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  puStack_2b8 = &UNK_01257c1c;
  puStack_2b0 = &UNK_00064a6b;
  piStack_248 = aiStack_218;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_2d4);
  pvVar22 = extraout_r2_09;
  uVar29 = uStack_2e0;
  if (cVar2 == '\0') {
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    pUVar11 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_10;
    uVar29 = uStack_2e0;
  }
  uStack_2e0._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar5,uStack_2e0._4_4_,pvVar22);
  uStack_2e0 = uVar29;
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2e0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_2e8,4);
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2d8 = (*(code *)*puStack_2e4)(uStack_2e8);
    if (iStack_2d8 == 0) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      pUVar11 = (UnityEngine_GameObject *)0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_2f0);
      puStack_2fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_300 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_308 = (int *)PTR_DAT_0127c380;
      puStack_30c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_304 = pUVar15;
    }
    do {
      pUStack_2d0 = pUVar11;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_2d8);
      pUStack_2d0 = (UnityEngine_GameObject *)0xe;
      iVar21 = (*(code *)*puStack_2ec)(uStack_2f0);
      if (iVar21 == 0) {
        iVar21 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_2f8,0,*puStack_2fc,iStack_2d8);
      pUStack_2d0 = (UnityEngine_GameObject *)0x2;
      uVar20 = (*(code *)*puStack_2f4)(uStack_2f8);
      pUStack_2d0 = (UnityEngine_GameObject *)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_300);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x5;
      pSStack_310 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_304;
      if (pUStack_304 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_308 + 0xad) & 1) != 0) && (*(int *)(*piStack_308 + 0x60) == 0)) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x8;
        pSStack_314 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_314;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_30c,pSVar9,(void *)0x0);
      pSVar16 = pSStack_310;
      if (pSStack_310 == (System_String *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar9 = extraout_r1_01;
        pSVar16 = extraout_r2_11;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar16,pSVar9,(void *)0x0);
      uVar29 = CONCAT44(puStack_2fc,&uStack_2f0);
      pUVar11 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar21 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    iVar10 = func_0x00e91ac4(iStack_2d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar29 = uStack_2e0;
    if (iVar10 != 0) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_2e8,0,*(undefined4 *)puVar1);
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_2e4)(uStack_2e8);
      uVar29 = uStack_2e0;
    }
    uStack_2e0._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
    uStack_2e0._0_4_ = (AudioManager *)uVar29;
    if ((iVar21 == 0x6c) || (iVar21 != 0x73)) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_2e0,uStack_2e0._4_4_,(void *)0xffffffff);
      uStack_2e0 = uVar29;
      uVar29 = uStack_2e0;
    }
    uStack_2e0 = uVar29;
    uVar4 = func_0x00e0bfa4(auStack_2d4);
    return (bool)uVar4;
  }
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  uVar29 = func_0x00047c54(pUVar14);
  pUVar17 = (UnityEngine_Component *)uVar29;
  aiStack_328[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_32c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_328[1] = 0x64b3b;
  uStack_334 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c430;
  pvVar22 = extraout_r2_12;
  UStack_348.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_338 = pUVar6;
  pUStack_330 = pUVar15;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_13;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,(System_String *)((ulonglong)uVar29 >> 0x20),pvVar22);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar12,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_01 = UnityEngine.Transform::get_position(&UStack_348,pUVar12);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            uStack_34c = 0;
            UnityEngine.Transform::set_position(pUVar7,value_01,UStack_348.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_01.x = (float)func_0x00e97f1c();
              value_01.y = (float)(int)extraout_var_01;
              value_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar14 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
            if (((pUVar14 != (UnityEngine_Component *)0x0) &&
                (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar14 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar14,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar14,value_01.x,pUVar17[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar17[1].klass,(void *)0x0);
              fVar28 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar11,fVar28,method_02);
              return (bool)extraout_r0_01;
            }
          }
        }
      }
    }
  }
  uVar29 = func_0x00e899f0();
  pSStack_408 = (System_String *)((ulonglong)uVar29 >> 0x20);
  uStack_350 = 0x64d65;
  ppiStack_3c4 = &piStack_354;
  puStack_3bc = (undefined1 *)(aiStack_428 + 2);
  uVar23 = (uint)bRam0141c414;
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  puStack_3c8 = &UNK_01257c44;
  puStack_3c0 = &UNK_00064f69;
  piStack_354 = aiStack_328;
  func_0x00e0bfbc(auStack_3e4);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStack_3e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_3e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    pUVar17 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_3e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_3e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_3e0 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar20;
  }
  uStack_3e0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar29,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_3e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3f0,4);
    uStack_3e0 = 0xffffffff;
    iStack_3e8 = (*(code *)*puStack_3ec)(uStack_3f0);
    if (iStack_3e8 == 0) {
      uStack_3e0 = 10;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar23 = 0xb;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_3f8);
      puStack_404 = (undefined4 *)PTR_DAT_0127c754;
      puStack_40c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_410 = (int *)PTR_DAT_0127c380;
      puStack_414 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3e0 = uVar23;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_3e8);
      uStack_3e0 = 0xc;
      iVar21 = (*(code *)*puStack_3f4)(uStack_3f8);
      if (iVar21 == 0) {
        iVar21 = 0x61;
        bVar3 = false;
        goto LAB_00064fa2;
      }
      uStack_3e0 = 1;
      func_0x00e97d9c(&uStack_400,0,*puStack_404,iStack_3e8);
      uStack_3e0 = 2;
      uVar20 = (*(code *)*puStack_3fc)(uStack_400);
      uStack_3e0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_40c);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_3e0 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3e0 = 5;
      pSStack_418 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0) && (*(int *)(*piStack_410 + 0x60) == 0)) {
        uStack_3e0 = 6;
        func_0x00e97f1c();
      }
      uStack_3e0 = 7;
      pSVar9 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_414,pSStack_408,(void *)0x0);
      pSVar16 = pSStack_418;
      if (pSStack_418 == (System_String *)0x0) {
        uStack_3e0 = 8;
        func_0x00e899f0();
        pSVar9 = extraout_r1_02;
        pSVar16 = extraout_r2_14;
      }
      uStack_3e0 = 9;
      bVar3 = System.String::Equals(pSVar16,pSVar9,(void *)0x0);
      uVar29 = CONCAT44(puStack_404,&uStack_3f8);
      uVar23 = 0xb;
    } while (!bVar3);
    bVar3 = true;
    iVar21 = 99;
LAB_00064fa2:
    puVar1 = PTR_DAT_0127c314;
    uStack_3e0 = 0xffffffff;
    iVar10 = func_0x00e91ac4(iStack_3e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar10 != 0) {
      uStack_3e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3f0,0,*(undefined4 *)puVar1);
      uStack_3e0 = 0xffffffff;
      (*(code *)*puStack_3ec)(uStack_3f0);
    }
    if ((iVar21 == 0x61) || (iVar21 != 99)) {
      bVar3 = false;
    }
    func_0x00e0bfa4(auStack_3e4);
    return bVar3;
  }
  uStack_3e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3e0 = 0xffffffff;
  uStack_4d0 = func_0x00047c54(pUVar17);
  cVar2 = cRam0141c418;
  aiStack_428[0] = extraout_r3_02 << 4;
  apvStack_490[0] = (void *)(uVar23 << 6);
  aiStack_428[1] = 0x6503b;
  piStack_4a4 = aiStack_428;
  puStack_49c = (undefined1 *)auStack_510;
  iStack_484 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar24 = apvStack_490;
  uStack_488 = aiStack_428[2];
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  puStack_4a8 = &UNK_01257c68;
  puStack_4a0 = &UNK_00065291;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_4c4);
  pvVar22 = extraout_r2_15;
  uVar29 = uStack_4d0;
  if (cVar2 == '\0') {
    ppvStack_4c0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    ppvStack_4c0 = (void **)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_16;
    uVar29 = uStack_4d0;
  }
  uStack_4d0._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
  ppvStack_4c0 = (void **)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar5,uStack_4d0._4_4_,pvVar22);
  uStack_4d0 = uVar29;
  ppvStack_4c0 = (void **)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4d0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    ppvStack_4c0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4d8,4);
    ppvStack_4c0 = (void **)0xffffffff;
    iStack_4c8 = (*(code *)*puStack_4d4)(uStack_4d8);
    if (iStack_4c8 == 0) {
      ppvStack_4c0 = (void **)0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      ppvVar24 = (void **)0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_4e0);
      puStack_4ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_4f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4f8 = (int *)PTR_DAT_0127c380;
      puStack_4fc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_4f4 = pUVar15;
    }
    do {
      ppvStack_4c0 = ppvVar24;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_4c8);
      ppvStack_4c0 = (void **)0xe;
      iVar21 = (*(code *)*puStack_4dc)(uStack_4e0);
      if (iVar21 == 0) goto LAB_0006535a;
      ppvStack_4c0 = (void **)0x1;
      func_0x00e97d9c(&uStack_4e8,0,*puStack_4ec,iStack_4c8);
      ppvStack_4c0 = (void **)0x2;
      uVar20 = (*(code *)*puStack_4e4)(uStack_4e8);
      ppvStack_4c0 = (void **)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_4f0);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        ppvStack_4c0 = (void **)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4c0 = (void **)0x5;
      pSStack_500 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_4f4;
      if (pUStack_4f4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4c0 = (void **)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4c0 = (void **)0x7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_4f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4f8 + 0x60) == 0)) {
        ppvStack_4c0 = (void **)0x8;
        pSStack_504 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_504;
      }
      ppvStack_4c0 = (void **)0x9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_4fc,pSVar9,(void *)0x0);
      pSVar16 = pSStack_500;
      if (pSStack_500 == (System_String *)0x0) {
        ppvStack_4c0 = (void **)0xa;
        func_0x00e899f0();
        pSVar9 = extraout_r1_03;
        pSVar16 = extraout_r2_17;
      }
      ppvStack_4c0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar16,pSVar9,(void *)0x0);
      uVar29 = CONCAT44(puStack_4ec,&uStack_4e0);
      ppvVar24 = (void **)0xd;
    } while (!bVar3);
    iVar21 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar26 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4c0 = (void **)0xffffffff;
      iVar10 = func_0x00e91ac4(iStack_4c8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pos.x = extraout_s0;
      uVar29 = uStack_4d0;
      if (iVar10 != 0) {
        ppvStack_4c0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4d8,0,*(undefined4 *)puVar1);
        ppvStack_4c0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_4d4)(uStack_4d8);
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        uVar29 = uStack_4d0;
      }
      uStack_4d0._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
      uStack_4d0._0_4_ = (AudioManager *)uVar29;
      if ((iVar21 == 0x6c) || (iVar21 != 0x74)) {
        ppvStack_4c0 = (void **)0xffffffff;
        auStack_510[0] = uStack_488;
        AudioManager::PlaySoundAt((AudioManager *)uStack_4d0,uStack_4d0._4_4_,pos,apvStack_490[0]);
        uStack_4d0 = uVar29;
        uVar29 = uStack_4d0;
      }
      uStack_4d0 = uVar29;
      func_0x00e0bfa4(auStack_4c4);
      if (iVar26 == iStack_484) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar21 = 0x6c;
    }
    return false;
  }
  ppvStack_4c0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4c0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4c0 = (void **)0xffffffff;
  uVar29 = func_0x00047c54(0x141c418);
  pUStack_534 = (UnityEngine_Component *)uVar29;
  iStack_518 = extraout_r3_03 << 4;
  iStack_51c = extraout_r3_03 << 7;
  uStack_514 = 0x65399;
  uStack_524 = 0xffffffff;
  uStack_530 = 0x141c418;
  pAVar5 = (AudioManager *)(uint)bRam0141c420;
  pvVar22 = method_03;
  pUStack_52c = pUVar6;
  pUStack_520 = pUVar15;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_18;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,(System_String *)((ulonglong)uVar29 >> 0x20),pvVar22);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_04;
    value_02.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    value_02.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUStack_534,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar12,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          uStack_538 = 0;
          UnityEngine.Transform::set_position(pUVar7,value_02,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_05;
            value_02.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar17 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
          if (((pUVar17 != (UnityEngine_Component *)0x0) &&
              (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar17 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar17,pUVar6,(void *)0x0)
            ;
            pUVar14 = pUStack_534;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar17,value_02.x,pUStack_534[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar17,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar17,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar17,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar17,*(bool *)&pUVar14[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar17,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            puVar27 = auStack_510;
            uVar20 = extraout_r0_02;
            uStack_654 = uStack_524;
            pUVar6 = pUStack_520;
            iStack_64c = iStack_51c;
            iVar21 = iStack_518;
            uVar18 = uStack_514;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5f4 = func_0x00e899f0();
  uVar20 = uStack_538;
  cVar2 = cRam0141c41c;
  uStack_53c = 0x655c9;
  ppiStack_5c4 = &piStack_540;
  puStack_5bc = auStack_5e4 + -0x5c;
  iStack_5a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_5a8 = uStack_538;
  pUStack_5ec = pUStack_534;
  puStack_5cc = PTR____gxx_personality_sj0_0127c070;
  puStack_5c8 = &UNK_01257c90;
  puStack_5c0 = &UNK_00065821;
  pSStack_5b0 = extraout_r2_19;
  pvStack_5ac = extraout_r3_04;
  piStack_540 = &iStack_518;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_5e4);
  pvVar22 = extraout_r2_20;
  uVar29 = uStack_5f4;
  if (cVar2 == '\0') {
    uStack_5e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_5e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_5e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_5e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_5e0 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_21;
    uVar29 = uStack_5f4;
  }
  uStack_5f4._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
  uStack_5e0 = 0xffffffff;
  pUVar6 = AudioManager::LoadMusic(pAVar5,uStack_5f4._4_4_,pvVar22);
  uStack_5f4 = uVar29;
  uStack_5e0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_5f4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_5e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5fc,4);
    uStack_5e0 = 0xffffffff;
    iStack_5e8 = (*(code *)*puStack_5f8)(uStack_5fc);
    if (iStack_5e8 == 0) {
      uStack_5e0 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar20 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_604);
      puStack_610 = (undefined4 *)PTR_DAT_0127c754;
      puStack_614 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_61c = (int *)PTR_DAT_0127c380;
      puStack_620 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_618 = pUVar6;
    }
    do {
      uStack_5e0 = uVar20;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_5e8);
      uStack_5e0 = 0xe;
      iVar21 = (*(code *)*puStack_600)(uStack_604);
      if (iVar21 == 0) goto LAB_000658ee;
      uStack_5e0 = 1;
      func_0x00e97d9c(&uStack_60c,0,*puStack_610,iStack_5e8);
      uStack_5e0 = 2;
      uVar20 = (*(code *)*puStack_608)(uStack_60c);
      uStack_5e0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_614);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_5e0 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_5e0 = 5;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_618;
      if (pUStack_618 == (UnityEngine_AudioClip *)0x0) {
        uStack_5e0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_5e0 = 7;
      pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_61c + 0xad) & 1) != 0) && (*(int *)(*piStack_61c + 0x60) == 0)) {
        uStack_5e0 = 8;
        func_0x00e97f1c();
      }
      uStack_5e0 = 9;
      pSVar16 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_620,pSVar16,
                           (System_String *)pUStack_5ec,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        uStack_5e0 = 10;
        func_0x00e899f0();
        pSVar16 = extraout_r1_04;
        pSVar9 = extraout_r2_22;
      }
      uStack_5e0 = 0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar16,(void *)0x0);
      uVar29 = CONCAT44(puStack_610,&uStack_604);
      uVar20 = 0xd;
    } while (!bVar3);
    iVar21 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar26 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5e0 = 0xffffffff;
      iVar10 = func_0x00e91ac4(iStack_5e8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_06;
      pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar29 = uStack_5f4;
      if (iVar10 != 0) {
        uStack_5e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5fc,0,*(undefined4 *)puVar1);
        uStack_5e0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_5f8)(uStack_5fc);
        pos_00.y = (float)(int)extraout_var_07;
        pos_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        uVar29 = uStack_5f4;
      }
      uStack_5f4._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
      uStack_5f4._0_4_ = (AudioManager *)uVar29;
      if ((iVar21 == 0x6d) || (iVar21 != 0x76)) {
        uStack_5e0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_5f4,uStack_5f4._4_4_,pos_00,pSStack_5b0,pvStack_5ac);
        uStack_5f4 = uVar29;
        uVar29 = uStack_5f4;
      }
      uStack_5f4 = uVar29;
      func_0x00e0bfa4(auStack_5e4);
      if (iVar26 == iStack_5a4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar21 = 0x6d;
    }
    return false;
  }
  uStack_5e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5e0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_648 = extraout_r3_05 << 4;
  uStack_644 = 0x6592d;
  iStack_64c = 0x7a;
  uStack_654 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c424;
  pvVar22 = method_04;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_23;
  }
  pUVar15 = AudioManager::LoadSound(pAVar5,name_00,pvVar22);
  iVar21 = extraout_r3_05;
  if (pUVar15 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,pSStack_63c,
                        (void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_03.y = (float)(int)extraout_var_08;
    value_03.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    value_03.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        iVar21 = 0;
        UnityEngine.Transform::set_parent(pUVar7,pUVar12,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar7,value_03,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_03.x = (float)func_0x00e97f1c();
            value_03.y = (float)(int)extraout_var_09;
            value_03.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar17 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
          if (((pUVar17 != (UnityEngine_Component *)0x0) &&
              (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar17 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar17,pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar17,value_03.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar17,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar17,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar17,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar17,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar17,value_03.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar15,(void *)0x0);
            puVar27 = (undefined4 *)(auStack_5e4 + -0x5c);
            uVar20 = extraout_r0_03;
            iVar21 = iStack_648;
            uVar18 = uStack_644;
code_r0x0051c0d4:
            puVar27[-1] = uVar18;
            puVar27[-2] = iVar21;
            puVar27[-3] = iStack_64c;
            puVar27[-4] = pUVar6;
            puVar27[-5] = uStack_654;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar11,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar4 = (*pcRam01424a64)(pUVar11,uVar20);
            return (bool)uVar4;
          }
        }
      }
    }
  }
  pUVar17 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_66c = 0x65b5b;
  ppiVar25 = &piStackY_670;
  puStackY_6dc = auStackY_740;
  uVar23 = (uint)bRam0141c434;
  puStackY_6ec = PTR____gxx_personality_sj0_0127c070;
  puStackY_6e8 = &UNK_01257cb8;
  puStackY_6e0 = &UNK_00065da1;
  ppiStackY_6e4 = ppiVar25;
  piStackY_670 = &iStack_648;
  func_0x00e0bfbc(auStackY_704);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStackY_700 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStackY_700 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStackY_700 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStackY_700 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStackY_700 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStackY_700 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar20;
    bRam0141c434 = 1;
  }
  uStackY_700 = 0xffffffff;
  pSStackY_70c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_700 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_70c,(void *)0x0);
  uStackY_700 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    uStackY_700 = 0xffffffff;
    func_0x00e899f0();
    uStackY_700 = 0xffffffff;
    func_0x00047c54(iVar21);
LAB_00065eba:
    uStackY_700 = 0xffffffff;
    func_0x00e899f0();
    uStackY_700 = 0xffffffff;
    uVar20 = 0x65ecf;
    piVar19 = (int *)func_0x00e0bfa0();
    iVar21 = 0x24;
    ppiVar25 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStackY_700 = 0xffffffff;
    func_0x00e97d5c(&uStackY_714,4);
    uStackY_700 = 0xffffffff;
    iStackY_708 = (*(code *)*puStackY_710)(uStackY_714);
    if (iStackY_708 == 0) {
      uStackY_700 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar23 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStackY_71c);
      puStackY_730 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_734 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_738 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_700 = uVar23;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStackY_708);
      uStackY_700 = 0xe;
      iVar21 = (*(code *)*puStackY_718)(uStackY_71c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar21 == 0) break;
      uStackY_700 = 1;
      func_0x00e97d9c(&uStackY_72c,0,*puStackY_730,iStackY_708);
      uStackY_700 = 2;
      uVar20 = (*(code *)*puStackY_728)(uStackY_72c);
      uStackY_700 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStackY_734);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_700 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_05;
      }
      uStackY_700 = 5;
      pUStackY_73c = (UnityEngine_GameObject *)pUVar8;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        uStackY_700 = 6;
        pSVar9 = (System_String *)func_0x00e899f0();
      }
      uStackY_700 = 7;
      bVar3 = System.String::StartsWith(pSVar9,(System_String *)*puStackY_738,(void *)0x0);
      uVar29 = CONCAT44(puStackY_730,&uStackY_71c);
      uVar23 = 0xd;
      if (bVar3) {
        uStackY_700 = 8;
        pUStackY_73c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_73c,(void *)0x0);
        if (pSStackY_70c == (System_Collections_ArrayList *)0x0) {
          uStackY_700 = 9;
          func_0x00e899f0();
        }
        uStackY_700 = 10;
        func_0x00e97d5c(&uStackY_724,0x1e,pSStackY_70c);
        uStackY_700 = 0xb;
        (*(code *)*puStackY_720)(uStackY_724,pUStackY_73c);
        uVar23 = 0xd;
        uVar29 = CONCAT44(puStackY_730,&uStackY_71c);
      }
    }
    uStackY_700 = 0xffffffff;
    iVar21 = func_0x00e91ac4(iStackY_708,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar21 != 0) {
      uStackY_700 = 0xffffffff;
      func_0x00e97d9c(&uStackY_714,0,*(undefined4 *)puVar1);
      uStackY_700 = 0xffffffff;
      (*(code *)*puStackY_710)(uStackY_714);
    }
    if (pSStackY_70c == (System_Collections_ArrayList *)0x0) goto LAB_00065eba;
    uStackY_700 = 0xffffffff;
    func_0x00e97d5c(&uStackY_714,0x17,pSStackY_70c);
    uStackY_700 = 0xffffffff;
    iVar21 = (*(code *)*puStackY_710)(uStackY_714);
    puVar1 = PTR_DAT_0127c750;
    if (iVar21 < 1) {
      uVar4 = func_0x00e0bfa4(auStackY_704);
      return (bool)uVar4;
    }
    uStackY_700 = 0xffffffff;
    func_0x00e97d5c(&uStackY_714,0x15,pSStackY_70c);
    uStackY_700 = 0xffffffff;
    piVar19 = (int *)(*(code *)*puStackY_710)(uStackY_714,0);
    iVar21 = *(int *)puVar1;
    uStackY_700 = 0xffffffff;
    uVar20 = 0x65e73;
  }
  pppiStackY_7b4 = &ppiStackY_748;
  puStackY_7ac = auStackY_7e0;
  puStackY_7bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_7b8 = &UNK_01257ce0;
  puStackY_7b0 = &UNK_00065fa9;
  ppiStackY_748 = ppiVar25;
  uStackY_744 = uVar20;
  func_0x00e0bfbc(auStackY_7d4);
  if (piVar19 != (int *)0x0) {
    if (*piVar19 == iVar21) goto LAB_00065f66;
    uStackY_7d0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7dc,*(undefined4 *)(*piVar19 + 0x18),iVar21);
    uStackY_7d0 = 1;
    func_0x00e89b0c(iStackY_7dc);
    uStackY_7d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar19 = (int *)(iStackY_7dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar19);
        iVar21 = *piVar19;
        bVar3 = (bool)hasExclusiveAccess(piVar19);
      } while (!bVar3);
      *piVar19 = iVar21 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar21 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7dc + -0xc),auStackY_7d8);
      }
    }
  }
  piVar19 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStackY_7d4);
  return SUB41(piVar19,0);
}



// void Weapon__PlayBlankShootSound (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf694

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::PlayBlankShootSound(Weapon *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  AudioManager *pAVar4;
  UnityEngine_AudioClip *pUVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  System_String *pSVar9;
  int iVar10;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_Transform *pUVar12;
  System_Type *pSVar13;
  UnityEngine_Component *pUVar14;
  void *method_00;
  UnityEngine_AudioClip *pUVar15;
  System_String *pSVar16;
  UnityEngine_Component *pUVar17;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar18;
  undefined4 extraout_r0_00;
  int *piVar19;
  undefined4 uVar20;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  System_String *extraout_r2_07;
  System_String *str2;
  System_String *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  System_String *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  System_String *extraout_r2_14;
  void *extraout_r2_15;
  void *extraout_r2_16;
  System_String *extraout_r2_17;
  void *method_03;
  void *extraout_r2_18;
  System_String *extraout_r2_19;
  void *extraout_r2_20;
  void *extraout_r2_21;
  System_String *extraout_r2_22;
  void *method_04;
  void *extraout_r2_23;
  void *pvVar21;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  uint uVar22;
  void **ppvVar23;
  undefined4 unaff_r6;
  int **ppiVar24;
  undefined4 unaff_r8;
  int iVar25;
  undefined4 *puVar26;
  float fVar27;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 value_03;
  undefined8 extraout_var_09;
  undefined8 uVar28;
  undefined1 auStackY_7c0 [4];
  int iStackY_7bc;
  undefined1 auStackY_7b8 [4];
  undefined1 auStackY_7b4 [4];
  undefined4 uStackY_7b0;
  undefined *puStackY_79c;
  undefined *puStackY_798;
  int ***pppiStackY_794;
  undefined *puStackY_790;
  undefined1 *puStackY_78c;
  int **ppiStackY_728;
  undefined4 uStackY_724;
  undefined1 auStackY_720 [4];
  UnityEngine_GameObject *pUStackY_71c;
  undefined4 *puStackY_718;
  undefined4 *puStackY_714;
  undefined4 *puStackY_710;
  undefined4 uStackY_70c;
  undefined4 *puStackY_708;
  undefined4 uStackY_704;
  undefined4 *puStackY_700;
  undefined4 uStackY_6fc;
  undefined4 *puStackY_6f8;
  undefined4 uStackY_6f4;
  undefined4 *puStackY_6f0;
  System_Collections_ArrayList *pSStackY_6ec;
  int iStackY_6e8;
  undefined1 auStackY_6e4 [4];
  uint uStackY_6e0;
  undefined *puStackY_6cc;
  undefined *puStackY_6c8;
  int **ppiStackY_6c4;
  undefined *puStackY_6c0;
  undefined1 *puStackY_6bc;
  int *piStackY_650;
  undefined4 uStackY_64c;
  undefined4 uStack_634;
  int iStack_62c;
  int iStack_628;
  undefined4 uStack_624;
  System_String *pSStack_61c;
  undefined4 *puStack_600;
  int *piStack_5fc;
  UnityEngine_AudioClip *pUStack_5f8;
  undefined4 *puStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 uStack_5dc;
  undefined4 *puStack_5d8;
  undefined8 uStack_5d4;
  UnityEngine_Component *pUStack_5cc;
  int iStack_5c8;
  undefined1 auStack_5c4 [4];
  undefined4 uStack_5c0;
  undefined *puStack_5ac;
  undefined *puStack_5a8;
  int **ppiStack_5a4;
  undefined *puStack_5a0;
  undefined1 *puStack_59c;
  System_String *pSStack_590;
  void *pvStack_58c;
  undefined4 uStack_588;
  int iStack_584;
  int *piStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  UnityEngine_Component *pUStack_514;
  undefined4 uStack_510;
  UnityEngine_AudioClip *pUStack_50c;
  undefined4 uStack_504;
  UnityEngine_AudioClip *pUStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined4 uStack_4f4;
  undefined4 auStack_4f0 [3];
  System_String *pSStack_4e4;
  System_String *pSStack_4e0;
  undefined4 *puStack_4dc;
  int *piStack_4d8;
  UnityEngine_AudioClip *pUStack_4d4;
  undefined4 *puStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 uStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  undefined4 uStack_4b8;
  undefined4 *puStack_4b4;
  undefined8 uStack_4b0;
  int iStack_4a8;
  undefined1 auStack_4a4 [4];
  void **ppvStack_4a0;
  undefined *puStack_48c;
  undefined *puStack_488;
  int *piStack_484;
  undefined *puStack_480;
  undefined1 *puStack_47c;
  void *apvStack_470 [2];
  undefined4 uStack_468;
  int iStack_464;
  int aiStack_408 [4];
  System_String *pSStack_3f8;
  undefined4 *puStack_3f4;
  int *piStack_3f0;
  undefined4 *puStack_3ec;
  System_String *pSStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 uStack_3d0;
  undefined4 *puStack_3cc;
  int iStack_3c8;
  undefined1 auStack_3c4 [4];
  uint uStack_3c0;
  undefined *puStack_3ac;
  undefined *puStack_3a8;
  int **ppiStack_3a4;
  undefined *puStack_3a0;
  undefined1 *puStack_39c;
  int *piStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  UnityEngine_Transform UStack_328;
  UnityEngine_AudioClip *pUStack_318;
  undefined4 uStack_314;
  UnityEngine_AudioClip *pUStack_310;
  int iStack_30c;
  int aiStack_308 [2];
  undefined1 auStack_300 [12];
  System_String *pSStack_2f4;
  System_String *pSStack_2f0;
  undefined4 *puStack_2ec;
  int *piStack_2e8;
  UnityEngine_AudioClip *pUStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined8 uStack_2c0;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  UnityEngine_GameObject *pUStack_2b0;
  undefined *puStack_29c;
  undefined *puStack_298;
  int **ppiStack_294;
  undefined *puStack_290;
  undefined1 *puStack_28c;
  int *piStack_228;
  undefined4 uStack_224;
  UnityEngine_Transform UStack_21c;
  UnityEngine_AudioClip *pUStack_20c;
  int aiStack_1f8 [2];
  undefined4 *puStack_1e0;
  int *piStack_1dc;
  UnityEngine_AudioClip *pUStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined8 uStack_1b4;
  System_String *pSStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  UnityEngine_GameObject *pUStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int **ppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  UnityEngine_Transform UStack_108;
  int aiStack_e8 [2];
  undefined1 auStack_e0 [12];
  System_String *pSStack_d4;
  System_String *pSStack_d0;
  undefined4 *puStack_cc;
  int *piStack_c8;
  UnityEngine_AudioClip *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  AudioManager *pAStack_a0;
  System_String *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141cc70 == '\0') {
    uVar20 = func_0x00e8f1d0(0x643);
    *(undefined4 *)PTR_DAT_0127d5f0 = uVar20;
    cRam0141cc70 = '\x01';
  }
  pAStack_a0 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAStack_a0 == (AudioManager *)0x0) {
    pAStack_a0 = (AudioManager *)func_0x00e899f0();
  }
  cVar2 = cRam0141c408;
  pSStack_9c = *(System_String **)PTR_DAT_0127d5f0;
  puStack_6c = auStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257bcc;
  puStack_70 = &UNK_00064027;
  puStack_74 = auStack_68 + 0x60;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_94);
  pvVar21 = extraout_r2;
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_90 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_90 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_90 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_90 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_00;
  }
  uStack_90 = 0xffffffff;
  pUVar5 = AudioManager::LoadMusic(pAVar4,pSStack_9c,pvVar21);
  uStack_90 = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_a0,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_c8 = (int *)PTR_DAT_0127c380;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_c4 = pUVar5;
    }
    do {
      uStack_90 = unaff_r6;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar7 = (*(code *)*puStack_ac)(uStack_b0);
      if (iVar7 == 0) {
        iVar7 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar20 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_c0);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_90 = 5;
      pSStack_d0 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar5 = pUStack_c4;
      if (pUStack_c4 == (UnityEngine_AudioClip *)0x0) {
        uStack_90 = 6;
        pUVar5 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_90 = 7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
      if (((*(byte *)(*piStack_c8 + 0xad) & 1) != 0) && (*(int *)(*piStack_c8 + 0x60) == 0)) {
        uStack_90 = 8;
        pSStack_d4 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_d4;
      }
      uStack_90 = 9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_cc,pSVar9,(void *)0x0);
      pSVar16 = pSStack_d0;
      if (pSStack_d0 == (System_String *)0x0) {
        uStack_90 = 10;
        func_0x00e899f0();
        pSVar9 = extraout_r1;
        pSVar16 = extraout_r2_01;
      }
      uStack_90 = 0xb;
      bVar3 = System.String::Equals(pSVar16,pSVar9,(void *)0x0);
      uVar28 = CONCAT44(puStack_bc,&uStack_b0);
      unaff_r6 = 0xd;
    } while (!bVar3);
    iVar7 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    uStack_90 = 0xffffffff;
    iVar10 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar10 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    if ((iVar7 == 0x6c) || (iVar7 != 0x73)) {
      uStack_90 = 0xffffffff;
      AudioManager::PlaySound(pAStack_a0,pSStack_9c,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uVar28 = func_0x00047c54(unaff_r8);
  pUVar17 = (UnityEngine_Component *)uVar28;
  aiStack_e8[0] = extraout_r3 << 4;
  aiStack_e8[1] = 0x640f7;
  pAVar4 = (AudioManager *)(uint)bRam0141c428;
  pvVar21 = extraout_r2_02;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_03;
  }
  pUVar5 = AudioManager::LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar21);
  if (pUVar5 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar6 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar6,pUVar12,(void *)0x0);
        pUVar6 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
        if ((pUVar12 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position(&UStack_108,pUVar12),
           pUVar6 != (UnityEngine_Transform *)0x0)) {
          uStack_10c = 0;
          UnityEngine.Transform::set_position(pUVar6,value,UStack_108.klass);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar14,pUVar5,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value.x,pUVar17[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar17[1].klass,(void *)0x0);
            fVar27 = UnityEngine.AudioClip::get_length(pUVar5,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar11,fVar27,method_00);
            return;
          }
        }
      }
    }
  }
  uStack_1b4 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  uStack_110 = 0x64315;
  ppiStack_184 = &piStack_114;
  puStack_17c = (undefined1 *)(aiStack_1f8 + 2);
  pUVar11 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_01257bf4;
  puStack_180 = &UNK_00064545;
  pSStack_1ac = extraout_r2_04;
  piStack_114 = aiStack_e8;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_1a4);
  pvVar21 = extraout_r2_05;
  uVar28 = uStack_1b4;
  if (cVar2 == '\0') {
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    pUVar11 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_06;
    uVar28 = uStack_1b4;
  }
  uStack_1b4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar4,uStack_1b4._4_4_,pvVar21);
  uStack_1b4 = uVar28;
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_1b4,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_1bc,4);
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b8)(uStack_1bc);
    if (iStack_1a8 == 0) {
      pUStack_1a0 = (UnityEngine_GameObject *)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      pUVar11 = (UnityEngine_GameObject *)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_1c4);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1d8 = pUVar15;
    }
    do {
      pUStack_1a0 = pUVar11;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_1a8);
      pUStack_1a0 = (UnityEngine_GameObject *)0xe;
      iVar7 = (*(code *)*puStack_1c0)(uStack_1c4);
      if (iVar7 == 0) {
        iVar7 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      pUStack_1a0 = (UnityEngine_GameObject *)0x2;
      uVar20 = (*(code *)*puStack_1c8)(uStack_1cc);
      pUStack_1a0 = (UnityEngine_GameObject *)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_1d4);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        pUStack_1a0 = (UnityEngine_GameObject *)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x5;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar5 = pUStack_1d8;
      if (pUStack_1d8 == (UnityEngine_AudioClip *)0x0) {
        pUStack_1a0 = (UnityEngine_GameObject *)0x6;
        pUVar5 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x7;
      pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
      if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
        pUStack_1a0 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x9;
      pSVar16 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_1e0,pSVar16,pSStack_1ac,(void *)0x0
                          );
      if (pSVar9 == (System_String *)0x0) {
        pUStack_1a0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar16 = extraout_r1_00;
        pSVar9 = extraout_r2_07;
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar16,(void *)0x0);
      uVar28 = CONCAT44(puStack_1d0,&uStack_1c4);
      pUVar11 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar7 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    iVar10 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    uVar28 = uStack_1b4;
    if (iVar10 != 0) {
      pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_1bc,0,*(undefined4 *)puVar1);
      pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_1b8)(uStack_1bc);
      uVar28 = uStack_1b4;
    }
    uStack_1b4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
    uStack_1b4._0_4_ = (AudioManager *)uVar28;
    if ((iVar7 == 0x6d) || (iVar7 != 0x75)) {
      pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySound
                ((AudioManager *)uStack_1b4,uStack_1b4._4_4_,pSStack_1ac,(void *)0xffffffff);
      uStack_1b4 = uVar28;
      uVar28 = uStack_1b4;
    }
    uStack_1b4 = uVar28;
    func_0x00e0bfa4(auStack_1a4);
    return;
  }
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(pUVar17);
  aiStack_1f8[0] = extraout_r3_00 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar15 * 0x80);
  aiStack_1f8[1] = 0x64617;
  pAVar4 = (AudioManager *)(uint)bRam0141c42c;
  pSVar9 = str2;
  UStack_21c.m_UnityRuntimeReferenceData.cachedPtr = pUVar17;
  pUStack_20c = pUVar5;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pSVar9 = extraout_r2_08;
  }
  pUVar5 = AudioManager::LoadSound(pAVar4,name,pSVar9);
  if (pUVar5 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,str2,(void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar6 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar6,pUVar12,(void *)0x0);
        pUVar6 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_21c,pUVar12);
          if (pUVar6 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar6,value_00,UStack_21c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar17 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
            if (((pUVar17 != (UnityEngine_Component *)0x0) &&
                (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar17 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar17,pUVar5,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar17,value_00.x,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar17,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar17,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar17,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar27 = UnityEngine.AudioClip::get_length(pUVar5,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar11,fVar27,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_2c0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_224 = 0x64841;
  ppiStack_294 = &piStack_228;
  puStack_28c = auStack_300;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  puStack_298 = &UNK_01257c1c;
  puStack_290 = &UNK_00064a6b;
  piStack_228 = aiStack_1f8;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_2b4);
  pvVar21 = extraout_r2_09;
  uVar28 = uStack_2c0;
  if (cVar2 == '\0') {
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    pUVar11 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_10;
    uVar28 = uStack_2c0;
  }
  uStack_2c0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar4,uStack_2c0._4_4_,pvVar21);
  uStack_2c0 = uVar28;
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2c0,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_2c8,4);
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iStack_2b8 == 0) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      pUVar11 = (UnityEngine_GameObject *)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
      puStack_2dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e8 = (int *)PTR_DAT_0127c380;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_2e4 = pUVar15;
    }
    do {
      pUStack_2b0 = pUVar11;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_2b8);
      pUStack_2b0 = (UnityEngine_GameObject *)0xe;
      iVar7 = (*(code *)*puStack_2cc)(uStack_2d0);
      if (iVar7 == 0) {
        iVar7 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_2d8,0,*puStack_2dc,iStack_2b8);
      pUStack_2b0 = (UnityEngine_GameObject *)0x2;
      uVar20 = (*(code *)*puStack_2d4)(uStack_2d8);
      pUStack_2b0 = (UnityEngine_GameObject *)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_2e0);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x5;
      pSStack_2f0 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar5 = pUStack_2e4;
      if (pUStack_2e4 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x6;
        pUVar5 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
      if (((*(byte *)(*piStack_2e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e8 + 0x60) == 0)) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x8;
        pSStack_2f4 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_2f4;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_2ec,pSVar9,(void *)0x0);
      pSVar16 = pSStack_2f0;
      if (pSStack_2f0 == (System_String *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar9 = extraout_r1_01;
        pSVar16 = extraout_r2_11;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar16,pSVar9,(void *)0x0);
      uVar28 = CONCAT44(puStack_2dc,&uStack_2d0);
      pUVar11 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar7 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    iVar10 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    uVar28 = uStack_2c0;
    if (iVar10 != 0) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar1);
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_2c4)(uStack_2c8);
      uVar28 = uStack_2c0;
    }
    uStack_2c0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
    uStack_2c0._0_4_ = (AudioManager *)uVar28;
    if ((iVar7 == 0x6c) || (iVar7 != 0x73)) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_2c0,uStack_2c0._4_4_,(void *)0xffffffff);
      uStack_2c0 = uVar28;
      uVar28 = uStack_2c0;
    }
    uStack_2c0 = uVar28;
    func_0x00e0bfa4(auStack_2b4);
    return;
  }
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  uVar28 = func_0x00047c54(pUVar14);
  pUVar17 = (UnityEngine_Component *)uVar28;
  aiStack_308[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_30c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_308[1] = 0x64b3b;
  uStack_314 = 0xffffffff;
  pAVar4 = (AudioManager *)(uint)bRam0141c430;
  pvVar21 = extraout_r2_12;
  UStack_328.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_318 = pUVar5;
  pUStack_310 = pUVar15;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_13;
  }
  pUVar5 = AudioManager::LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar21);
  if (pUVar5 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar6 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar6,pUVar12,(void *)0x0);
        pUVar6 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_01 = UnityEngine.Transform::get_position(&UStack_328,pUVar12);
          if (pUVar6 != (UnityEngine_Transform *)0x0) {
            uStack_32c = 0;
            UnityEngine.Transform::set_position(pUVar6,value_01,UStack_328.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_01.x = (float)func_0x00e97f1c();
              value_01.y = (float)(int)extraout_var_01;
              value_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar14 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
            if (((pUVar14 != (UnityEngine_Component *)0x0) &&
                (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar14 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar14,pUVar5,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar14,value_01.x,pUVar17[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar17[1].klass,(void *)0x0);
              fVar27 = UnityEngine.AudioClip::get_length(pUVar5,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar11,fVar27,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar28 = func_0x00e899f0();
  pSStack_3e8 = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_330 = 0x64d65;
  ppiStack_3a4 = &piStack_334;
  puStack_39c = (undefined1 *)(aiStack_408 + 2);
  uVar22 = (uint)bRam0141c414;
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  puStack_3a8 = &UNK_01257c44;
  puStack_3a0 = &UNK_00064f69;
  piStack_334 = aiStack_308;
  func_0x00e0bfbc(auStack_3c4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_3c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_3c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    pUVar17 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_3c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_3c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_3c0 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar20;
  }
  uStack_3c0 = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar28,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    uStack_3c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3d0,4);
    uStack_3c0 = 0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3cc)(uStack_3d0);
    if (iStack_3c8 == 0) {
      uStack_3c0 = 10;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xb;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_3d8);
      puStack_3e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3ec = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f0 = (int *)PTR_DAT_0127c380;
      puStack_3f4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3c0 = uVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_3c8);
      uStack_3c0 = 0xc;
      iVar7 = (*(code *)*puStack_3d4)(uStack_3d8);
      if (iVar7 == 0) break;
      uStack_3c0 = 1;
      func_0x00e97d9c(&uStack_3e0,0,*puStack_3e4,iStack_3c8);
      uStack_3c0 = 2;
      uVar20 = (*(code *)*puStack_3dc)(uStack_3e0);
      uStack_3c0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_3ec);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_3c0 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3c0 = 5;
      pSStack_3f8 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (((*(byte *)(*piStack_3f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f0 + 0x60) == 0)) {
        uStack_3c0 = 6;
        func_0x00e97f1c();
      }
      uStack_3c0 = 7;
      pSVar9 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_3f4,pSStack_3e8,(void *)0x0);
      pSVar16 = pSStack_3f8;
      if (pSStack_3f8 == (System_String *)0x0) {
        uStack_3c0 = 8;
        func_0x00e899f0();
        pSVar9 = extraout_r1_02;
        pSVar16 = extraout_r2_14;
      }
      uStack_3c0 = 9;
      bVar3 = System.String::Equals(pSVar16,pSVar9,(void *)0x0);
      uVar28 = CONCAT44(puStack_3e4,&uStack_3d8);
      uVar22 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_3c0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_3c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3d0,0,*(undefined4 *)puVar1);
      uStack_3c0 = 0xffffffff;
      (*(code *)*puStack_3cc)(uStack_3d0);
    }
    func_0x00e0bfa4(auStack_3c4);
    return;
  }
  uStack_3c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3c0 = 0xffffffff;
  uStack_4b0 = func_0x00047c54(pUVar17);
  cVar2 = cRam0141c418;
  aiStack_408[0] = extraout_r3_02 << 4;
  apvStack_470[0] = (void *)(uVar22 << 6);
  aiStack_408[1] = 0x6503b;
  piStack_484 = aiStack_408;
  puStack_47c = (undefined1 *)auStack_4f0;
  iStack_464 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar23 = apvStack_470;
  uStack_468 = aiStack_408[2];
  puStack_48c = PTR____gxx_personality_sj0_0127c070;
  puStack_488 = &UNK_01257c68;
  puStack_480 = &UNK_00065291;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_4a4);
  pvVar21 = extraout_r2_15;
  uVar28 = uStack_4b0;
  if (cVar2 == '\0') {
    ppvStack_4a0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    ppvStack_4a0 = (void **)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_16;
    uVar28 = uStack_4b0;
  }
  uStack_4b0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  ppvStack_4a0 = (void **)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar4,uStack_4b0._4_4_,pvVar21);
  uStack_4b0 = uVar28;
  ppvStack_4a0 = (void **)0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4b0,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    ppvStack_4a0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4b8,4);
    ppvStack_4a0 = (void **)0xffffffff;
    iStack_4a8 = (*(code *)*puStack_4b4)(uStack_4b8);
    if (iStack_4a8 == 0) {
      ppvStack_4a0 = (void **)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      ppvVar23 = (void **)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_4c0);
      puStack_4cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_4d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4d8 = (int *)PTR_DAT_0127c380;
      puStack_4dc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_4d4 = pUVar15;
    }
    do {
      ppvStack_4a0 = ppvVar23;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_4a8);
      ppvStack_4a0 = (void **)0xe;
      iVar7 = (*(code *)*puStack_4bc)(uStack_4c0);
      if (iVar7 == 0) goto LAB_0006535a;
      ppvStack_4a0 = (void **)0x1;
      func_0x00e97d9c(&uStack_4c8,0,*puStack_4cc,iStack_4a8);
      ppvStack_4a0 = (void **)0x2;
      uVar20 = (*(code *)*puStack_4c4)(uStack_4c8);
      ppvStack_4a0 = (void **)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_4d0);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        ppvStack_4a0 = (void **)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4a0 = (void **)0x5;
      pSStack_4e0 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar5 = pUStack_4d4;
      if (pUStack_4d4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4a0 = (void **)0x6;
        pUVar5 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4a0 = (void **)0x7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
      if (((*(byte *)(*piStack_4d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4d8 + 0x60) == 0)) {
        ppvStack_4a0 = (void **)0x8;
        pSStack_4e4 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_4e4;
      }
      ppvStack_4a0 = (void **)0x9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_4dc,pSVar9,(void *)0x0);
      pSVar16 = pSStack_4e0;
      if (pSStack_4e0 == (System_String *)0x0) {
        ppvStack_4a0 = (void **)0xa;
        func_0x00e899f0();
        pSVar9 = extraout_r1_03;
        pSVar16 = extraout_r2_17;
      }
      ppvStack_4a0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar16,pSVar9,(void *)0x0);
      uVar28 = CONCAT44(puStack_4cc,&uStack_4c0);
      ppvVar23 = (void **)0xd;
    } while (!bVar3);
    iVar7 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4a0 = (void **)0xffffffff;
      iVar10 = func_0x00e91ac4(iStack_4a8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pos.x = extraout_s0;
      uVar28 = uStack_4b0;
      if (iVar10 != 0) {
        ppvStack_4a0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4b8,0,*(undefined4 *)puVar1);
        ppvStack_4a0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_4b4)(uStack_4b8);
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        uVar28 = uStack_4b0;
      }
      uStack_4b0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
      uStack_4b0._0_4_ = (AudioManager *)uVar28;
      if ((iVar7 == 0x6c) || (iVar7 != 0x74)) {
        ppvStack_4a0 = (void **)0xffffffff;
        auStack_4f0[0] = uStack_468;
        AudioManager::PlaySoundAt((AudioManager *)uStack_4b0,uStack_4b0._4_4_,pos,apvStack_470[0]);
        uStack_4b0 = uVar28;
        uVar28 = uStack_4b0;
      }
      uStack_4b0 = uVar28;
      func_0x00e0bfa4(auStack_4a4);
      if (iVar25 == iStack_464) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar7 = 0x6c;
    }
    return;
  }
  ppvStack_4a0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4a0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4a0 = (void **)0xffffffff;
  uVar28 = func_0x00047c54(0x141c418);
  pUStack_514 = (UnityEngine_Component *)uVar28;
  iStack_4f8 = extraout_r3_03 << 4;
  iStack_4fc = extraout_r3_03 << 7;
  uStack_4f4 = 0x65399;
  uStack_504 = 0xffffffff;
  uStack_510 = 0x141c418;
  pAVar4 = (AudioManager *)(uint)bRam0141c420;
  pvVar21 = method_03;
  pUStack_50c = pUVar5;
  pUStack_500 = pUVar15;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_18;
  }
  pUVar5 = AudioManager::LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar21);
  if (pUVar5 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_04;
    value_02.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    value_02.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar6 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUStack_514,(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar6,pUVar12,(void *)0x0);
        pUVar6 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          uStack_518 = 0;
          UnityEngine.Transform::set_position(pUVar6,value_02,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_05;
            value_02.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar17 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
          if (((pUVar17 != (UnityEngine_Component *)0x0) &&
              (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar17 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar17,pUVar5,(void *)0x0)
            ;
            pUVar14 = pUStack_514;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar17,value_02.x,pUStack_514[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar17,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar17,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar17,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar17,*(bool *)&pUVar14[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar17,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar5,(void *)0x0);
            puVar26 = auStack_4f0;
            uVar20 = extraout_r0;
            uStack_634 = uStack_504;
            pUVar5 = pUStack_500;
            iStack_62c = iStack_4fc;
            iVar7 = iStack_4f8;
            uVar18 = uStack_4f4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5d4 = func_0x00e899f0();
  uVar20 = uStack_518;
  cVar2 = cRam0141c41c;
  uStack_51c = 0x655c9;
  ppiStack_5a4 = &piStack_520;
  puStack_59c = auStack_5c4 + -0x5c;
  iStack_584 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_588 = uStack_518;
  pUStack_5cc = pUStack_514;
  puStack_5ac = PTR____gxx_personality_sj0_0127c070;
  puStack_5a8 = &UNK_01257c90;
  puStack_5a0 = &UNK_00065821;
  pSStack_590 = extraout_r2_19;
  pvStack_58c = extraout_r3_04;
  piStack_520 = &iStack_4f8;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_5c4);
  pvVar21 = extraout_r2_20;
  uVar28 = uStack_5d4;
  if (cVar2 == '\0') {
    uStack_5c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_5c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_5c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_5c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_5c0 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_21;
    uVar28 = uStack_5d4;
  }
  uStack_5d4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_5c0 = 0xffffffff;
  pUVar5 = AudioManager::LoadMusic(pAVar4,uStack_5d4._4_4_,pvVar21);
  uStack_5d4 = uVar28;
  uStack_5c0 = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_5d4,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    uStack_5c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5dc,4);
    uStack_5c0 = 0xffffffff;
    iStack_5c8 = (*(code *)*puStack_5d8)(uStack_5dc);
    if (iStack_5c8 == 0) {
      uStack_5c0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar20 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_5e4);
      puStack_5f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_5f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_5fc = (int *)PTR_DAT_0127c380;
      puStack_600 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_5f8 = pUVar5;
    }
    do {
      uStack_5c0 = uVar20;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_5c8);
      uStack_5c0 = 0xe;
      iVar7 = (*(code *)*puStack_5e0)(uStack_5e4);
      if (iVar7 == 0) goto LAB_000658ee;
      uStack_5c0 = 1;
      func_0x00e97d9c(&uStack_5ec,0,*puStack_5f0,iStack_5c8);
      uStack_5c0 = 2;
      uVar20 = (*(code *)*puStack_5e8)(uStack_5ec);
      uStack_5c0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_5f4);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_5c0 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_5c0 = 5;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar5 = pUStack_5f8;
      if (pUStack_5f8 == (UnityEngine_AudioClip *)0x0) {
        uStack_5c0 = 6;
        pUVar5 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_5c0 = 7;
      pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
      if (((*(byte *)(*piStack_5fc + 0xad) & 1) != 0) && (*(int *)(*piStack_5fc + 0x60) == 0)) {
        uStack_5c0 = 8;
        func_0x00e97f1c();
      }
      uStack_5c0 = 9;
      pSVar16 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_600,pSVar16,
                           (System_String *)pUStack_5cc,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        uStack_5c0 = 10;
        func_0x00e899f0();
        pSVar16 = extraout_r1_04;
        pSVar9 = extraout_r2_22;
      }
      uStack_5c0 = 0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar16,(void *)0x0);
      uVar28 = CONCAT44(puStack_5f0,&uStack_5e4);
      uVar20 = 0xd;
    } while (!bVar3);
    iVar7 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5c0 = 0xffffffff;
      iVar10 = func_0x00e91ac4(iStack_5c8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_06;
      pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar28 = uStack_5d4;
      if (iVar10 != 0) {
        uStack_5c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5dc,0,*(undefined4 *)puVar1);
        uStack_5c0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_5d8)(uStack_5dc);
        pos_00.y = (float)(int)extraout_var_07;
        pos_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        uVar28 = uStack_5d4;
      }
      uStack_5d4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
      uStack_5d4._0_4_ = (AudioManager *)uVar28;
      if ((iVar7 == 0x6d) || (iVar7 != 0x76)) {
        uStack_5c0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_5d4,uStack_5d4._4_4_,pos_00,pSStack_590,pvStack_58c);
        uStack_5d4 = uVar28;
        uVar28 = uStack_5d4;
      }
      uStack_5d4 = uVar28;
      func_0x00e0bfa4(auStack_5c4);
      if (iVar25 == iStack_584) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar7 = 0x6d;
    }
    return;
  }
  uStack_5c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5c0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_628 = extraout_r3_05 << 4;
  uStack_624 = 0x6592d;
  iStack_62c = 0x7a;
  uStack_634 = 0xffffffff;
  pAVar4 = (AudioManager *)(uint)bRam0141c424;
  pvVar21 = method_04;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_23;
  }
  pUVar15 = AudioManager::LoadSound(pAVar4,name_00,pvVar21);
  iVar7 = extraout_r3_05;
  if (pUVar15 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,pSStack_61c,
                        (void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_03.y = (float)(int)extraout_var_08;
    value_03.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    value_03.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar6 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        iVar7 = 0;
        UnityEngine.Transform::set_parent(pUVar6,pUVar12,(void *)0x0);
        pUVar6 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar6,value_03,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_03.x = (float)func_0x00e97f1c();
            value_03.y = (float)(int)extraout_var_09;
            value_03.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar17 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
          if (((pUVar17 != (UnityEngine_Component *)0x0) &&
              (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar17 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar17,pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar17,value_03.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar17,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar17,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar17,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar17,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar17,value_03.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar15,(void *)0x0);
            puVar26 = (undefined4 *)(auStack_5c4 + -0x5c);
            uVar20 = extraout_r0_00;
            iVar7 = iStack_628;
            uVar18 = uStack_624;
code_r0x0051c0d4:
            puVar26[-1] = uVar18;
            puVar26[-2] = iVar7;
            puVar26[-3] = iStack_62c;
            puVar26[-4] = pUVar5;
            puVar26[-5] = uStack_634;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar11,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar11,uVar20);
            return;
          }
        }
      }
    }
  }
  pUVar17 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_64c = 0x65b5b;
  ppiVar24 = &piStackY_650;
  puStackY_6bc = auStackY_720;
  uVar22 = (uint)bRam0141c434;
  puStackY_6cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6c8 = &UNK_01257cb8;
  puStackY_6c0 = &UNK_00065da1;
  ppiStackY_6c4 = ppiVar24;
  piStackY_650 = &iStack_628;
  func_0x00e0bfbc(auStackY_6e4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_6e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStackY_6e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStackY_6e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStackY_6e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStackY_6e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStackY_6e0 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar20;
    bRam0141c434 = 1;
  }
  uStackY_6e0 = 0xffffffff;
  pSStackY_6ec = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_6e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_6ec,(void *)0x0);
  uStackY_6e0 = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    uStackY_6e0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_6e0 = 0xffffffff;
    func_0x00047c54(iVar7);
  }
  else {
    uStackY_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_6f4,4);
    uStackY_6e0 = 0xffffffff;
    iStackY_6e8 = (*(code *)*puStackY_6f0)(uStackY_6f4);
    if (iStackY_6e8 == 0) {
      uStackY_6e0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStackY_6fc);
      puStackY_710 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_714 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_718 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_6e0 = uVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStackY_6e8);
      uStackY_6e0 = 0xe;
      iVar7 = (*(code *)*puStackY_6f8)(uStackY_6fc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStackY_6e0 = 1;
      func_0x00e97d9c(&uStackY_70c,0,*puStackY_710,iStackY_6e8);
      uStackY_6e0 = 2;
      uVar20 = (*(code *)*puStackY_708)(uStackY_70c);
      uStackY_6e0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStackY_714);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_6e0 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_05;
      }
      uStackY_6e0 = 5;
      pUStackY_71c = (UnityEngine_GameObject *)pUVar8;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        uStackY_6e0 = 6;
        pSVar9 = (System_String *)func_0x00e899f0();
      }
      uStackY_6e0 = 7;
      bVar3 = System.String::StartsWith(pSVar9,(System_String *)*puStackY_718,(void *)0x0);
      uVar28 = CONCAT44(puStackY_710,&uStackY_6fc);
      uVar22 = 0xd;
      if (bVar3) {
        uStackY_6e0 = 8;
        pUStackY_71c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_71c,(void *)0x0);
        if (pSStackY_6ec == (System_Collections_ArrayList *)0x0) {
          uStackY_6e0 = 9;
          func_0x00e899f0();
        }
        uStackY_6e0 = 10;
        func_0x00e97d5c(&uStackY_704,0x1e,pSStackY_6ec);
        uStackY_6e0 = 0xb;
        (*(code *)*puStackY_700)(uStackY_704,pUStackY_71c);
        uVar22 = 0xd;
        uVar28 = CONCAT44(puStackY_710,&uStackY_6fc);
      }
    }
    uStackY_6e0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStackY_6e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_6f4,0,*(undefined4 *)puVar1);
      uStackY_6e0 = 0xffffffff;
      (*(code *)*puStackY_6f0)(uStackY_6f4);
    }
    if (pSStackY_6ec != (System_Collections_ArrayList *)0x0) {
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_6f4,0x17,pSStackY_6ec);
      uStackY_6e0 = 0xffffffff;
      iVar7 = (*(code *)*puStackY_6f0)(uStackY_6f4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar7 < 1) {
        func_0x00e0bfa4(auStackY_6e4);
        return;
      }
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_6f4,0x15,pSStackY_6ec);
      uStackY_6e0 = 0xffffffff;
      piVar19 = (int *)(*(code *)*puStackY_6f0)(uStackY_6f4,0);
      iVar7 = *(int *)puVar1;
      uStackY_6e0 = 0xffffffff;
      uStackY_724 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_6e0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_6e0 = 0xffffffff;
  uStackY_724 = 0x65ecf;
  piVar19 = (int *)func_0x00e0bfa0();
  iVar7 = 0x24;
  ppiVar24 = (int **)(extraout_r3_06 << 4);
SUB_00065ed8:
  pppiStackY_794 = &ppiStackY_728;
  puStackY_78c = auStackY_7c0;
  puStackY_79c = PTR____gxx_personality_sj0_0127c070;
  puStackY_798 = &UNK_01257ce0;
  puStackY_790 = &UNK_00065fa9;
  ppiStackY_728 = ppiVar24;
  func_0x00e0bfbc(auStackY_7b4);
  if ((piVar19 != (int *)0x0) && (*piVar19 != iVar7)) {
    uStackY_7b0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7bc,*(undefined4 *)(*piVar19 + 0x18),iVar7);
    uStackY_7b0 = 1;
    func_0x00e89b0c(iStackY_7bc);
    uStackY_7b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar19 = (int *)(iStackY_7bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar19);
        iVar7 = *piVar19;
        bVar3 = (bool)hasExclusiveAccess(piVar19);
      } while (!bVar3);
      *piVar19 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7bc + -0xc),auStackY_7b8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_7b4);
  return;
}



// bool Weapon__CoolDown (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf6e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::CoolDown(Weapon *__this,void *method)

{
  bool bVar1;
  undefined4 extraout_r0;
  void *method_00;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastAttackTime),2,0x20);
  if ((__this->attackFrenquency < (float)uVar2) &&
     (bVar1 = CanAttackForAttackTimeShared(__this,method_00), bVar1)) {
    return true;
  }
  return false;
}



// int32_t Weapon__get_BulletCount (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_BulletCount(Weapon *__this,void *method)

{
  return 0;
}



// void Weapon__set_BulletCount (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xdf728

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_BulletCount(Weapon *__this,int value,void *method)

{
  return;
}



// int32_t Weapon__get_Capacity (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf72c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_Capacity(Weapon *__this,void *method)

{
  return __this->capacity;
}



// UnityEngine_Vector2_o Weapon__get_Deflection (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Weapon::get_Deflection(Weapon *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x7c);
  __this->klass = *(void **)((int)method + 0x78);
  __this->monitor = pvVar1;
  return in_d0;
}



// uint8_t Weapon__get_UnlockLevel (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf73c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Weapon::get_UnlockLevel(Weapon *__this,void *method)

{
  return __this->unlockLevel;
}



