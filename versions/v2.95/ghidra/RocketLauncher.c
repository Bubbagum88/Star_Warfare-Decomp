// RocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RocketLauncher___ctor (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc674

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::_ctor(RocketLauncher *__this,void *method)

{
  __this->rocketFlySpeed = 16.0;
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  __this-><IsSelectedForBattle>k__BackingField = false;
  return;
}



// int32_t RocketLauncher__GetWeaponType (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RocketLauncher::GetWeaponType(RocketLauncher *__this,void *method)

{
  return 3;
}



// System_String_o* RocketLauncher__GetAnimationSuffix (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc6a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * RocketLauncher::GetAnimationSuffix(RocketLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb28 == '\x01') {
    return *(System_String **)PTR_DAT_0127d058;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x166);
  *(System_String **)PTR_DAT_0127d058 = pSVar1;
  cRam0141cb28 = 1;
  return pSVar1;
}



// System_String_o* RocketLauncher__GetAnimationSuffixAlter (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc6e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * RocketLauncher::GetAnimationSuffixAlter(RocketLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb2c == '\x01') {
    return *(System_String **)PTR_DAT_0127d058;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x166);
  *(System_String **)PTR_DAT_0127d058 = pSVar1;
  cRam0141cb2c = 1;
  return pSVar1;
}



// bool RocketLauncher__IsTypeOfLoopShootingWeapon (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RocketLauncher::IsTypeOfLoopShootingWeapon(RocketLauncher *__this,void *method)

{
  return false;
}



// int32_t RocketLauncher__get_BulletCount (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc728

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RocketLauncher::get_BulletCount(RocketLauncher *__this,void *method)

{
  int iVar1;
  
  if (cRam0141cb30 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d380;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a2);
    *(int *)PTR_DAT_0127d380 = iVar1;
    cRam0141cb30 = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}



// void RocketLauncher__set_BulletCount (RocketLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xcc76c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::set_BulletCount(RocketLauncher *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141cb34 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d380;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a2);
    *(int *)PTR_DAT_0127d380 = iVar1;
    cRam0141cb34 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}



// void RocketLauncher__GunOn (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc7b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::GunOn(RocketLauncher *__this,void *method)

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
    uVar4 = func_0x00e8e7f8(0xc2,0x4019999a,0);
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
                                     CONCAT44(extraout_s1,2.4 / __this->attackFrenquency),2,0x20);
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
                                           CONCAT44(extraout_s1_00,2.4 / __this->attackFrenquency),2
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
                                                        2.4 / __this->attackFrenquency),2,0x20);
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



// void RocketLauncher__Init (RocketLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xcc7d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::Init(RocketLauncher *__this,Player *player,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  short sVar5;
  undefined4 uVar6;
  AlphaAnimationScript *pAVar7;
  System_String *pSVar8;
  Weapon *__this_02;
  PlayerSkill *pPVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  RocketLauncher *__this_03;
  float extraout_r0_02;
  AudioManager *__this_04;
  GameApp *pGVar10;
  UserState *pUVar11;
  int iVar12;
  void *pvVar13;
  UnityEngine_Object *pUVar14;
  UnityEngine_SpriteRenderer *pUVar15;
  GameMode *pGVar16;
  Player *__this_05;
  Enemy *__this_06;
  PlayerFireRocketRequest *__this_07;
  NetworkManager *__this_08;
  GameWorld *__this_09;
  System_Collections_Hashtable *pSVar17;
  int iVar18;
  int *piVar19;
  void *method_00;
  int extraout_r1;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar20;
  UnityEngine_Camera *method_01;
  uint uVar21;
  UnityEngine_Collider *unaff_r8;
  UnityEngine_Object *unaff_r11;
  undefined4 extraout_s0;
  UnityEngine_Vector2 __this_10;
  UnityEngine_Vector3 UVar22;
  undefined8 extraout_d1;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar26 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar27;
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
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
  undefined8 uVar30;
  undefined8 uVar31;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_2e8;
  undefined4 *puStackY_2e4;
  UnityEngine_Collider *pUStackY_2e0;
  RocketLauncher *pRStackY_2dc;
  UnityEngine_Object *pUStackY_2d8;
  void *pvStackY_2d4;
  uint uStackY_2d0;
  int iStackY_2cc;
  UnityEngine_Texture ****ppppUStackY_2c8;
  undefined4 uStackY_2c4;
  undefined1 auStackY_2c0 [8];
  int iStackY_2b8;
  int *piStackY_2b4;
  undefined4 *puStackY_2b0;
  undefined4 *puStackY_2ac;
  Player *pPStackY_2a8;
  undefined4 uStackY_2a4;
  undefined4 uStackY_2a0;
  undefined4 uStackY_29c;
  undefined4 uStackY_298;
  undefined4 uStackY_294;
  undefined4 uStackY_290;
  undefined4 uStackY_28c;
  undefined4 uStackY_288;
  undefined4 uStackY_284;
  undefined4 uStackY_280;
  undefined4 uStackY_27c;
  undefined4 uStackY_278;
  undefined4 uStackY_274;
  undefined4 uStackY_270;
  undefined4 uStackY_26c;
  undefined4 *puStackY_268;
  undefined1 auStackY_264 [4];
  undefined4 uStackY_260;
  undefined *puStackY_24c;
  undefined *puStackY_248;
  UnityEngine_Texture ****ppppUStackY_244;
  undefined *puStackY_240;
  undefined1 *puStackY_23c;
  undefined8 uStackY_230;
  UnityEngine_Texture ***pppUStackY_1d0;
  undefined4 uStackY_1cc;
  UnityEngine_Collider *pUVar32;
  float fVar33;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar34;
  void *in_stack_fffffe54;
  UnityEngine_Transform UStack_19c;
  UnityEngine_Transform UStack_180;
  void *pvStack_170;
  void *pvStack_16c;
  UnityEngine_ReferenceData UStack_168;
  float fStack_160;
  undefined1 auStack_15c [20];
  float fStack_148;
  UnityEngine_Transform UStack_144;
  undefined8 uStack_134;
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  undefined4 uStack_110;
  void *pvStack_10c;
  undefined8 uStack_108;
  float fStack_100;
  undefined1 auStack_fc [24];
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  void *pvStack_d4;
  void *apvStack_d0 [2];
  UnityEngine_ReferenceData UStack_c8;
  float fStack_c0;
  undefined8 uStack_bc;
  float fStack_b4;
  UnityEngine_RaycastHit UStack_b0;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  UnityEngine_Collider *pUStack_78;
  UnityEngine_Object *pUStack_74;
  float fStack_70;
  undefined8 uStack_6c;
  UnityEngine_Collider *pUStack_64;
  UnityEngine_Texture **ppUStack_4c;
  float fStack_48;
  undefined8 uStack_44;
  Weapon *pWStack_3c;
  UnityEngine_Texture *pUStack_38;
  UnityEngine_Texture *pUStack_34;
  UnityEngine_Texture *pUStack_24;
  UnityEngine_Texture *pUStack_20;
  
  if (cRam0141cb38 == '\0') {
    unaff_r8 = (UnityEngine_Collider *)0x1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar6;
    uVar6 = func_0x00e8f1d0(0x633);
    *(undefined4 *)PTR_DAT_0127d520 = uVar6;
    uVar6 = func_0x00e8f1d0(0x5fb);
    *(undefined4 *)PTR_DAT_0127d440 = uVar6;
    uVar6 = func_0x00e8f1d0(0x634);
    cRam0141cb38 = '\x01';
    *(undefined4 *)PTR_DAT_0127d524 = uVar6;
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  if (__this->gun != (UnityEngine_GameObject *)0x0) {
    pAVar7 = (AlphaAnimationScript *)
             UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       (__this->gun,*(void **)PTR_DAT_0127d248);
    __this->aas = pAVar7;
    pSVar8 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127d520;
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d520,pSVar8,
                        *(System_String **)PTR_DAT_0127d440,(void *)0x0);
    Weapon::set_FireSoundName((Weapon *)__this,pSVar8,(void *)0x0);
    pSVar8 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)puVar2,pSVar8,
                        *(System_String **)PTR_DAT_0127d524,(void *)0x0);
    __this-><ExplodeSoundName>k__BackingField = pSVar8;
    return;
  }
  __this_02 = (Weapon *)func_0x00e899f0();
  pUStack_20 = (UnityEngine_Texture *)(DamageBoothByArmor + 1);
  pUStack_24 = (UnityEngine_Texture *)((int)register0x00000054 + -8);
  Weapon::DamageBoothByArmor(__this_02,(void *)0x0);
  if (__this_02->player != (Player *)0x0) {
    unaff_d8._0_4_ = __this_02->damage;
    pPVar9 = Player::GetSkills(__this_02->player,(void *)0x0);
    if (pPVar9 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar9,0xf,(void *)0x0);
      uVar30 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar30 = FloatVectorMult(unaff_d8,uVar30,2,0x20);
      __this_02->damage = (float)uVar30;
      return;
    }
  }
  uVar30 = func_0x00e899f0();
  pPVar9 = (PlayerSkill *)((ulonglong)uVar30 >> 0x20);
  pUStack_34 = (UnityEngine_Texture *)0xd0977;
  uStack_44 = unaff_d8;
  pWStack_3c = __this_02;
  pUStack_38 = (UnityEngine_Texture *)&pUStack_24;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar30,pPVar9,(void *)0x0);
  if (pPVar9 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar9,0xf,(void *)0x0);
    uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar30,2,0x20);
    return;
  }
  __this_03 = (RocketLauncher *)func_0x00e899f0();
  fStack_48 = 1.197346e-39;
  uStack_6c = unaff_d8;
  pUStack_64 = unaff_r8;
  ppUStack_4c = &pUStack_38;
  if (cRam0141cb3c == '\0') {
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
    uVar6 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar6;
    uVar6 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar6;
    cRam0141cb3c = '\x01';
  }
  UStack_b0.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_b0.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_b0.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_84 = 0.0;
  UStack_b0.m_Normal.y = 0.0;
  fStack_70 = 0.0;
  uStack_bc._0_4_ = 0.0;
  uStack_bc._4_4_ = 0.0;
  UStack_c8.instanceID = 0;
  UStack_c8.cachedPtr = (void *)0x0;
  pUStack_74 = (UnityEngine_Object *)0x0;
  fStack_b4 = 0.0;
  fStack_c0 = 0.0;
  UStack_b0.m_Point.x = 0.0;
  UStack_b0.m_Normal.z = UStack_b0.m_Point.y;
  UStack_b0.m_FaceID = (int)UStack_b0.m_Point.z;
  UStack_b0.m_Distance = UStack_b0.m_Normal.x;
  UStack_b0.m_UV.x = UStack_b0.m_Point.y;
  UStack_b0.m_UV.y = UStack_b0.m_Point.z;
  UStack_b0.m_Collider = (UnityEngine_Collider *)UStack_b0.m_Normal.x;
  fStack_80 = UStack_b0.m_Point.y;
  fStack_7c = UStack_b0.m_Point.z;
  pUStack_78 = (UnityEngine_Collider *)UStack_b0.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_03->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared((Weapon *)__this_03,(void *)0x0);
  __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar8 = Weapon::get_FireSoundName((Weapon *)__this_03,(void *)0x0);
  if (__this_04 == (AudioManager *)0x0) goto LAB_000d1042;
  AudioManager::PlaySound(__this_04,pSVar8,(void *)0x0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r8 = (UnityEngine_Collider *)puVar2;
  if ((pGVar10 == (GameApp *)0x0) ||
     (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 == (UserState *)0x0))
  goto LAB_000d1042;
  UserState::UseEnegy(pUVar11,__this_03->enegyConsume,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_03->aas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    if (__this_03->aas == (AlphaAnimationScript *)0x0) goto LAB_000d1042;
    AlphaAnimationScript::StartAnimation(__this_03->aas,(void *)0x0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_84 = 0.0;
  }
  else {
    _memset(&fStack_84,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (__this_03->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  method_01 = __this_03->cameraComponent;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_d0,__this_03->gameCamera);
  unaff_d8._0_4_ = (float)apvStack_d0[0];
  iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (__this_03->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  auVar23._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_d8,__this_03->gameCamera);
  auVar23._8_8_ = extraout_d1;
  auVar24._4_12_ = auVar23._4_12_;
  auVar24._0_4_ = pvStack_d4;
  uVar30 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
  uStack_e0 = 0;
  pvStack_e4 = (void *)0x0;
  auVar25._0_8_ = FloatVectorSub(uVar30,auVar24._0_8_,2,0x20);
  auVar25._8_8_ = extraout_d1;
  uStack_dc = 0;
  UnityEngine.Vector3::_ctor(auVar25._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_e4)
  ;
  if (method_01 == (UnityEngine_Camera *)0x0) goto LAB_000d1042;
  unaff_r11 = (UnityEngine_Object *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_fc + 0xc),auVar25._0_12_,method_01);
  if (__this_03->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar22 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_fc,__this_03->cameraTransform);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar22 = UnityEngine.Vector3::op_Subtraction(&uStack_108,UVar22,b,(void *)0x0);
  fStack_b4 = fStack_100;
  uStack_bc._0_4_ = (float)uStack_108;
  uStack_bc._4_4_ = uStack_108._4_4_;
  UnityEngine.Vector3::get_normalized(UVar22,&UStack_120.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this_03->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar22 = UnityEngine.Transform::get_position(&UStack_120,__this_03->cameraTransform);
  UVar22 = UnityEngine.Vector3::op_Multiply(auStack_12c,UVar22,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  auVar26._0_12_ =
       UnityEngine.Vector3::op_Addition
                 (&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,UVar22,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_110;
  __this_00.m_Direction.y = (float)UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)UStack_144.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.x = (float)&fStack_84;
  __this_00.m_Origin.z = (float)(undefined4)uStack_134;
  __this_00.m_Direction.x = (float)uStack_134._4_4_;
  UVar22.y = (float)b_00.y;
  UVar22.x = (float)extraout_s3_01;
  UVar22.z = b_00.z;
  auVar26._12_4_ = extraout_s3_01;
  UnityEngine.Ray::_ctor(__this_00,auVar26._0_12_,UVar22,pvStack_10c);
  fVar33 = fStack_70;
  unaff_r11 = pUStack_74;
  unaff_r8 = pUStack_78;
  fVar1 = fStack_7c;
  puVar3 = PTR_DAT_0127cc1c;
  iVar12 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_80;
  ray.m_Origin.x = fStack_84;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    auVar26._0_4_ = func_0x00e97f1c();
    auVar26._4_12_ = extraout_var;
    iVar12 = *(int *)puVar3;
  }
  iVar12 = *(int *)(iVar12 + 0x50);
  uVar6 = 0x447a0000;
  hitInfo = &UStack_b0;
  uVar34 = 0;
  pvVar13 = (void *)(1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar12 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar12 + 0x40) & 0x1f)
                    );
  ray.m_Direction.y = (float)unaff_r11;
  ray.m_Direction.x = (float)unaff_r8;
  ray.m_Direction.z = fVar33;
  ray.m_Origin.z = fVar1;
  pUVar32 = unaff_r8;
  pUVar14 = unaff_r11;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar26._0_4_,0x447a0000,pvVar13);
  if (bVar4) {
    __this_01.m_Normal.z = (float)pUVar14;
    __this_01.m_Normal.y = (float)pUVar32;
    __this_01.m_FaceID = (int)fVar33;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar6;
    __this_01.m_UV.y = (float)pvVar13;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar34;
    __this_01.m_Point.y = (float)&UStack_b0;
    __this_01.m_Point.x = (float)&UStack_144;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe54);
  }
  else {
    if (__this_03->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
    UnityEngine.Transform::TransformPoint
              ((UnityEngine_Transform *)(auStack_15c + 0xc),auVar26._0_4_,auVar26._4_4_,
               auVar26._8_4_,__this_03->cameraTransform);
    UStack_144.m_UnityRuntimeReferenceData.instanceID = (int)fStack_148;
    UStack_144._0_8_ = auStack_15c._12_8_;
  }
  (__this_03->aimTarget).z = (float)UStack_144.m_UnityRuntimeReferenceData.instanceID;
  (__this_03->aimTarget).x = (float)UStack_144.klass;
  (__this_03->aimTarget).y = (float)UStack_144.monitor;
  if (__this_03->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar22 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_15c,__this_03->gunfire);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_01;
  UVar22 = UnityEngine.Vector3::op_Subtraction(&UStack_168,UVar22,b_01,(void *)0x0);
  fStack_c0 = fStack_160;
  UStack_c8 = UStack_168;
  UnityEngine.Vector3::get_normalized(UVar22,&UStack_180.m_UnityRuntimeReferenceData.cachedPtr);
  pUVar14 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d3d4,(void *)0x0)
  ;
  unaff_r11 = (UnityEngine_Object *)0x0;
  if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
    unaff_r11 = pUVar14;
  }
  if (__this_03->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  unaff_r8 = (UnityEngine_Collider *)0x0;
  UVar22 = UnityEngine.Transform::get_position(&UStack_180,__this_03->gunfire);
  UVar27 = UnityEngine.Quaternion::LookRotation
                     (&UStack_19c.m_UnityRuntimeReferenceData.cachedPtr,UVar22,(void *)0x0);
  rotation.x = UVar27.w;
  rotation.y = (float)extraout_s4_02;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_02;
  pUVar14 = UnityEngine.Object::Instantiate
                      ((void *)0x0,unaff_r11,UVar27._0_12_,rotation,UStack_180.klass);
  if ((((pUVar14 == (UnityEngine_Object *)0x0) || (pUVar14->klass != *(void **)PTR_DAT_0127c750)) ||
      (pUVar14 == (UnityEngine_Object *)0x0)) ||
     (pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar14,*(void **)PTR_DAT_0127d25c),
     pUVar15 == (UnityEngine_SpriteRenderer *)0x0)) goto LAB_000d1042;
  pUVar15[4].m_UnityRuntimeReferenceData.instanceID =
       (int)UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
  pUVar15[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_170;
  pUVar15[5].klass = pvStack_16c;
  pUVar15[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this_03->rocketFlySpeed;
  pUVar15[5].m_UnityRuntimeReferenceData.instanceID = (int)__this_03->bombRange;
  pUVar15[5].monitor = (void *)__this_03->hitForce;
  pUVar15[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
  auVar28._4_12_ = UVar27._4_12_;
  auVar28._0_4_ = __this_03->damage;
  uVar30 = FPToFixed(auVar28._0_8_,0,0,3,0x20);
  pUVar15[7].klass = (void *)uVar30;
  pUVar15[4].monitor = (void *)0x3;
  fVar1 = (__this_03->aimTarget).x;
  fVar33 = (__this_03->aimTarget).y;
  pUVar15[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)(__this_03->aimTarget).z;
  pUVar15[2].monitor = (void *)fVar1;
  pUVar15[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar33;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 == (GameApp *)0x0) ||
     (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 == (UserState *)0x0))
  goto LAB_000d1042;
  iVar12 = UserState::GetWeaponBagIndex(pUVar11,(Weapon *)__this_03,(void *)0x0);
  *(char *)((int)&pUVar15[7].monitor + 1) = (char)iVar12;
  pUVar15[0xc].monitor = __this_03;
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 == (GameApp *)0x0) ||
     (pGVar16 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar16 == (GameMode *)0x0))
  goto LAB_000d1042;
  bVar4 = GameMode::IsVSMode(pGVar16,(void *)0x0);
  if (bVar4) {
    __this_05 = GetAimPlayer(__this_03,method_00);
    pUVar15[3].m_UnityRuntimeReferenceData.cachedPtr = __this_05;
    if (__this_05 == (Player *)0x0) goto LAB_000d0f82;
    unaff_r11 = (UnityEngine_Object *)Player::GetUserID(__this_05,(void *)0x0);
  }
  else {
    __this_06 = GetAimEnemy(__this_03,method_00);
    pUVar15[3].m_UnityRuntimeReferenceData.instanceID = (int)__this_06;
    if (__this_06 == (Enemy *)0x0) {
LAB_000d0f82:
      unaff_r11 = (UnityEngine_Object *)0xffffffff;
    }
    else {
      sVar5 = Enemy::get_EnemyID(__this_06,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)(int)sVar5;
    }
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 != (GameApp *)0x0) &&
     (pGVar16 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar16 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
    if (!bVar4) {
      return;
    }
    if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
      unaff_r8 = (UnityEngine_Collider *)0x0;
      UnityEngine.Transform::get_position(&UStack_19c,__this_03->gunfire);
      __this_07 = (PlayerFireRocketRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      auVar29._4_12_ = extraout_var_00;
      auVar29._0_4_ = extraout_s0;
      dir.x = extraout_var_00._8_4_;
      dir.y = (float)extraout_s4_03;
      dir.z = extraout_s5_03;
      PlayerFireRocketRequest::_ctor
                (__this_07,3,auVar29._0_12_,dir,(int)UStack_19c.klass,UStack_19c.monitor);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 != (GameApp *)0x0) &&
         (__this_08 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         __this_08 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
        return;
      }
    }
  }
LAB_000d1042:
  iVar12 = func_0x00e899f0();
  uStackY_1cc = 0xd1047;
  puStackY_23c = auStackY_2c0;
  pvVar13 = (void *)0x141cb44;
  uVar21 = (uint)bRam0141cb44;
  puStackY_24c = PTR____gxx_personality_sj0_0127c070;
  puStackY_248 = &UNK_01258d68;
  puStackY_240 = &UNK_000d12a3;
  ppppUStackY_244 = &pppUStackY_1d0;
  uStackY_230 = unaff_d8;
  pppUStackY_1d0 = &ppUStack_4c;
  __Unwind_SjLj_Register(auStackY_264);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStackY_260 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uStackY_260 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStackY_260 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStackY_260 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStackY_260 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStackY_260 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141cb44 = 1;
  }
  uStackY_280 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_27c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_278 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_270 = 0;
  uStackY_274 = 0;
  uStackY_284 = 0;
  if (*(GameWorld **)(iVar12 + 0x3c) != (GameWorld *)0x0) {
    uStackY_260 = 0xffffffff;
    iStackY_2b8 = iVar12;
    pvVar13 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar12 + 0x3c),(void *)0x0);
    uStackY_260 = 0xffffffff;
    uVar21 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_260 = 0xffffffff;
    iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar30 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
    uStackY_260 = 0xffffffff;
    uVar31 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
    __this_10 = (UnityEngine_Vector2)FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    uVar30 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_10,(float)uVar30,(float)((ulonglong)uVar30 >> 0x20),&uStackY_274);
    if (pvVar13 != (void *)0x0) {
      uStackY_260 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_294,pvVar13);
      uStackY_284 = uStackY_294;
      uStackY_280 = uStackY_290;
      uStackY_27c = uStackY_28c;
      uStackY_278 = uStackY_288;
      puStackY_2ac = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_2b0 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_2b4 = (int *)PTR_DAT_0127cb14;
LAB_000d11fe:
      do {
        do {
          uStackY_260 = 8;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_284,(void *)*puStackY_2ac);
          if (!bVar4) {
            pPStackY_2a8 = (Player *)0x0;
            goto LAB_000d12da;
          }
          uStackY_260 = 9;
          pPStackY_2a8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_284,(void *)*puStackY_2b0);
        } while (pPStackY_2a8 == (Player *)0x0);
        if (((*(byte *)(*piStackY_2b4 + 0xad) & 1) != 0) && (*(int *)(*piStackY_2b4 + 0x60) == 0)) {
          uStackY_260 = 1;
          func_0x00e97f1c();
        }
        uStackY_260 = 2;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) {
          uStackY_260 = 3;
          pGVar10 = (GameApp *)func_0x00e899f0();
        }
        uStackY_260 = 4;
        pGVar16 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar16 == (GameMode *)0x0) {
          uStackY_260 = 5;
          pGVar16 = (GameMode *)func_0x00e899f0();
        }
        uStackY_260 = 6;
        bVar4 = GameMode::IsTeamMode(pGVar16,(void *)0x0);
        if (bVar4) {
          uStackY_260 = 7;
          bVar4 = Player::IsSameTeam(pPStackY_2a8,*(Player **)(iStackY_2b8 + 0x40),(void *)0x0);
          if (bVar4) goto LAB_000d11fe;
        }
      } while (pPStackY_2a8->isAiming == false);
LAB_000d12da:
      unaff_r8 = (UnityEngine_Collider *)0x0;
      uVar21 = 1;
      uStackY_2a4 = uStackY_284;
      uStackY_2a0 = uStackY_280;
      uStackY_29c = uStackY_27c;
      uStackY_298 = uStackY_278;
      uStackY_260 = 0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar12 != 0) {
        uStackY_260 = 0xffffffff;
        func_0x00e97d9c(&uStackY_26c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_260 = 0xffffffff;
        (*(code *)*puStackY_268)(uStackY_26c);
        __Unwind_SjLj_Unregister(auStackY_264);
        return;
      }
    }
    iVar12 = -1;
    uStackY_260 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_260 = 0xffffffff;
  func_0x00e899f0();
  uStackY_260 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_260 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStackY_2c4 = 0xd1389;
  pUStackY_2e0 = unaff_r8;
  pRStackY_2dc = __this_03;
  pUStackY_2d8 = unaff_r11;
  pvStackY_2d4 = pvVar13;
  uStackY_2d0 = uVar21;
  iStackY_2cc = iVar12;
  ppppUStackY_2c8 = &pppUStackY_1d0;
  if (cRam0141cb40 == '\0') {
    uVar6 = func_0x00e8e7f8(8,extraout_r1,extraout_r1 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    cRam0141cb40 = '\x01';
  }
  __this_09 = *(GameWorld **)(extraout_r3_00 * 0x10 + 0x3c);
  if ((__this_09 != (GameWorld *)0x0) &&
     (pSVar17 = GameWorld::GetEnemies(__this_09,(void *)0x0),
     pSVar17 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2e8,0x17,pSVar17);
    uVar6 = (*(code *)*puStackY_2e4)(uStackY_2e8);
    uVar34 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar34);
    iVar12 = func_0x00e860a0(uVar34,uVar6);
    func_0x00e97d5c(&uStackY_2e8,0x1c,pSVar17);
    iVar18 = (*(code *)*puStackY_2e4)(uStackY_2e8);
    if (iVar18 != 0) {
      func_0x00e97d9c(&uStackY_2e8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_2e4)(uStackY_2e8,iVar12,0);
      puVar2 = PTR_DAT_0127cac4;
      if (iVar12 != 0) {
        uVar21 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar12 + 0xc) <= (int)uVar21) {
            return;
          }
          if (*(uint *)(iVar12 + 0xc) <= uVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar6 = *(undefined4 *)(iVar12 + 0x10 + uVar21 * 4);
          func_0x00e97d5c(&uStackY_2e8,0x1e,pSVar17);
          piVar19 = (int *)(*(code *)*puStackY_2e4)(uStackY_2e8,uVar6);
          if (piVar19 == (int *)0x0) break;
          uVar20 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
          if (((*(byte *)(*piVar19 + 0xa8) < uVar20) ||
              (*(int *)(*(int *)(*piVar19 + 0x58) + uVar20 * 4 + -4) != *(int *)puVar2)) ||
             (piVar19 == (int *)0x0)) break;
          if ((char)piVar19[0x72] != '\0') {
            return;
          }
          uVar21 = uVar21 + 1;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void RocketLauncher__DamageBoothByArmor (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc92c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::DamageBoothByArmor(RocketLauncher *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  short sVar5;
  PlayerSkill *pPVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  RocketLauncher *__this_02;
  undefined4 uVar7;
  float extraout_r0_02;
  AudioManager *__this_03;
  System_String *name;
  GameApp *pGVar8;
  UserState *pUVar9;
  int iVar10;
  void *pvVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  GameMode *pGVar14;
  Player *__this_04;
  Enemy *__this_05;
  PlayerFireRocketRequest *__this_06;
  NetworkManager *__this_07;
  GameWorld *__this_08;
  System_Collections_Hashtable *pSVar15;
  int iVar16;
  int *piVar17;
  void *method_00;
  int extraout_r1;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar18;
  UnityEngine_Camera *method_01;
  uint uVar19;
  UnityEngine_Collider *unaff_r8;
  UnityEngine_Object *unaff_r11;
  void **ppvVar20;
  undefined4 extraout_s0;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector3 UVar21;
  undefined8 extraout_d1;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar25 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar26;
  undefined1 auVar27 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar28 [16];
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
  undefined8 uVar29;
  undefined8 uVar30;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  UnityEngine_Collider *pUStackY_2c0;
  RocketLauncher *pRStackY_2bc;
  UnityEngine_Object *pUStackY_2b8;
  void *pvStackY_2b4;
  uint uStackY_2b0;
  int iStackY_2ac;
  void ****ppppvStackY_2a8;
  undefined4 uStackY_2a4;
  undefined1 auStackY_2a0 [8];
  int iStackY_298;
  int *piStackY_294;
  undefined4 *puStackY_290;
  undefined4 *puStackY_28c;
  Player *pPStackY_288;
  undefined4 uStackY_284;
  undefined4 uStackY_280;
  undefined4 uStackY_27c;
  undefined4 uStackY_278;
  undefined4 uStackY_274;
  undefined4 uStackY_270;
  undefined4 uStackY_26c;
  undefined4 uStackY_268;
  undefined4 uStackY_264;
  undefined4 uStackY_260;
  undefined4 uStackY_25c;
  undefined4 uStackY_258;
  undefined4 uStackY_254;
  undefined4 uStackY_250;
  undefined4 uStackY_24c;
  undefined4 *puStackY_248;
  undefined1 auStackY_244 [4];
  undefined4 uStackY_240;
  undefined *puStackY_22c;
  undefined *puStackY_228;
  void ****ppppvStackY_224;
  undefined *puStackY_220;
  undefined1 *puStackY_21c;
  undefined1 auStackY_210 [8];
  void ***pppvStackY_1b4;
  undefined4 uStackY_1b0;
  UnityEngine_Collider *pUVar31;
  float fVar32;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar33;
  void *in_stack_fffffe70;
  UnityEngine_Transform UStack_180;
  UnityEngine_Transform UStack_164;
  void *pvStack_154;
  void *pvStack_150;
  UnityEngine_ReferenceData UStack_14c;
  float fStack_144;
  undefined1 auStack_140 [20];
  float fStack_12c;
  UnityEngine_Transform UStack_128;
  undefined8 uStack_118;
  undefined1 auStack_110 [12];
  UnityEngine_Transform UStack_104;
  undefined4 uStack_f4;
  void *pvStack_f0;
  undefined8 uStack_ec;
  float fStack_e4;
  undefined1 auStack_e0 [24];
  void *pvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  void *pvStack_b8;
  void *apvStack_b4 [2];
  UnityEngine_ReferenceData UStack_ac;
  float fStack_a4;
  undefined8 uStack_a0;
  float fStack_98;
  UnityEngine_RaycastHit UStack_94;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  UnityEngine_Collider *pUStack_5c;
  UnityEngine_Object *pUStack_58;
  float fStack_54;
  undefined1 auStack_50 [8];
  void **ppvStack_30;
  float fStack_2c;
  UnityEngine_Texture UStack_28;
  UnityEngine_Texture *pUStack_18;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8._0_4_ = (void *)__this->damage;
    pPVar6 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar6 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar6,0xf,(void *)0x0);
      uVar29 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar29 = FloatVectorMult(unaff_d8,uVar29,2,0x20);
      __this->damage = (float)uVar29;
      return;
    }
  }
  uVar29 = func_0x00e899f0();
  pPVar6 = (PlayerSkill *)((ulonglong)uVar29 >> 0x20);
  pUStack_18 = (UnityEngine_Texture *)0xd0977;
  ppvVar20 = &UStack_28.m_UnityRuntimeReferenceData.cachedPtr;
  UStack_28._0_8_ = unaff_d8;
  UStack_28.m_UnityRuntimeReferenceData.instanceID = (int)__this;
  UStack_28.m_UnityRuntimeReferenceData.cachedPtr = (UnityEngine_Texture *)(auStack_50 + 0x48);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar29,pPVar6,(void *)0x0);
  if (pPVar6 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar6,0xf,(void *)0x0);
    uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar29,2,0x20);
    return;
  }
  __this_02 = (RocketLauncher *)func_0x00e899f0();
  fStack_2c = 1.197346e-39;
  auStack_50 = (undefined1  [8])unaff_d8;
  ppvStack_30 = ppvVar20;
  if (cRam0141cb3c == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar7;
    uVar7 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar7;
    cRam0141cb3c = '\x01';
  }
  UStack_94.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_94.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_94.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_68 = 0.0;
  UStack_94.m_Normal.y = 0.0;
  fStack_54 = 0.0;
  uStack_a0._0_4_ = 0.0;
  uStack_a0._4_4_ = 0.0;
  UStack_ac.instanceID = 0;
  UStack_ac.cachedPtr = (void *)0x0;
  pUStack_58 = (UnityEngine_Object *)0x0;
  fStack_98 = 0.0;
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
  __this_02->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared((Weapon *)__this_02,(void *)0x0);
  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  name = Weapon::get_FireSoundName((Weapon *)__this_02,(void *)0x0);
  if (__this_03 == (AudioManager *)0x0) goto LAB_000d1042;
  AudioManager::PlaySound(__this_03,name,(void *)0x0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r8 = (UnityEngine_Collider *)puVar2;
  if ((pGVar8 == (GameApp *)0x0) ||
     (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
  goto LAB_000d1042;
  UserState::UseEnegy(pUVar9,__this_02->enegyConsume,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_02->aas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    if (__this_02->aas == (AlphaAnimationScript *)0x0) goto LAB_000d1042;
    AlphaAnimationScript::StartAnimation(__this_02->aas,(void *)0x0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_68 = 0.0;
  }
  else {
    _memset(&fStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  method_01 = __this_02->cameraComponent;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_b4,__this_02->gameCamera);
  unaff_d8._0_4_ = apvStack_b4[0];
  iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  auVar22._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_bc,__this_02->gameCamera);
  auVar22._8_8_ = extraout_d1;
  auVar23._4_12_ = auVar22._4_12_;
  auVar23._0_4_ = pvStack_b8;
  uVar29 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  uStack_c4 = 0;
  pvStack_c8 = (void *)0x0;
  auVar24._0_8_ = FloatVectorSub(uVar29,auVar23._0_8_,2,0x20);
  auVar24._8_8_ = extraout_d1;
  uStack_c0 = 0;
  UnityEngine.Vector3::_ctor(auVar24._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_c8)
  ;
  if (method_01 == (UnityEngine_Camera *)0x0) goto LAB_000d1042;
  unaff_r11 = (UnityEngine_Object *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_e0 + 0xc),auVar24._0_12_,method_01);
  if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar21 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_e0,__this_02->cameraTransform);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar21 = UnityEngine.Vector3::op_Subtraction(&uStack_ec,UVar21,b,(void *)0x0);
  fStack_98 = fStack_e4;
  uStack_a0._0_4_ = (float)uStack_ec;
  uStack_a0._4_4_ = uStack_ec._4_4_;
  UnityEngine.Vector3::get_normalized(UVar21,&UStack_104.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar21 = UnityEngine.Transform::get_position(&UStack_104,__this_02->cameraTransform);
  UVar21 = UnityEngine.Vector3::op_Multiply(auStack_110,UVar21,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  auVar25._0_12_ =
       UnityEngine.Vector3::op_Addition
                 (&UStack_128.m_UnityRuntimeReferenceData.cachedPtr,UVar21,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_f4;
  __this_00.m_Direction.y = (float)UStack_104.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)UStack_128.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.x = (float)&fStack_68;
  __this_00.m_Origin.z = (float)(undefined4)uStack_118;
  __this_00.m_Direction.x = (float)uStack_118._4_4_;
  UVar21.y = (float)b_00.y;
  UVar21.x = (float)extraout_s3_01;
  UVar21.z = b_00.z;
  auVar25._12_4_ = extraout_s3_01;
  UnityEngine.Ray::_ctor(__this_00,auVar25._0_12_,UVar21,pvStack_f0);
  fVar32 = fStack_54;
  unaff_r11 = pUStack_58;
  unaff_r8 = pUStack_5c;
  fVar1 = fStack_60;
  puVar3 = PTR_DAT_0127cc1c;
  iVar10 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_64;
  ray.m_Origin.x = fStack_68;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    auVar25._0_4_ = func_0x00e97f1c();
    auVar25._4_12_ = extraout_var;
    iVar10 = *(int *)puVar3;
  }
  iVar10 = *(int *)(iVar10 + 0x50);
  uVar7 = 0x447a0000;
  hitInfo = &UStack_94;
  uVar33 = 0;
  pvVar11 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar10 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar10 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar10 + 0x40) & 0x1f)
                    );
  ray.m_Direction.y = (float)unaff_r11;
  ray.m_Direction.x = (float)unaff_r8;
  ray.m_Direction.z = fVar32;
  ray.m_Origin.z = fVar1;
  pUVar31 = unaff_r8;
  pUVar12 = unaff_r11;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar25._0_4_,0x447a0000,pvVar11);
  if (bVar4) {
    __this_01.m_Normal.z = (float)pUVar12;
    __this_01.m_Normal.y = (float)pUVar31;
    __this_01.m_FaceID = (int)fVar32;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar7;
    __this_01.m_UV.y = (float)pvVar11;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar33;
    __this_01.m_Point.y = (float)&UStack_94;
    __this_01.m_Point.x = (float)&UStack_128;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe70);
  }
  else {
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
    UnityEngine.Transform::TransformPoint
              ((UnityEngine_Transform *)(auStack_140 + 0xc),auVar25._0_4_,auVar25._4_4_,
               auVar25._8_4_,__this_02->cameraTransform);
    UStack_128.m_UnityRuntimeReferenceData.instanceID = (int)fStack_12c;
    UStack_128._0_8_ = auStack_140._12_8_;
  }
  (__this_02->aimTarget).z = (float)UStack_128.m_UnityRuntimeReferenceData.instanceID;
  (__this_02->aimTarget).x = (float)UStack_128.klass;
  (__this_02->aimTarget).y = (float)UStack_128.monitor;
  if (__this_02->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar21 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_140,__this_02->gunfire);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_01;
  UVar21 = UnityEngine.Vector3::op_Subtraction(&UStack_14c,UVar21,b_01,(void *)0x0);
  fStack_a4 = fStack_144;
  UStack_ac = UStack_14c;
  UnityEngine.Vector3::get_normalized(UVar21,&UStack_164.m_UnityRuntimeReferenceData.cachedPtr);
  pUVar12 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d3d4,(void *)0x0)
  ;
  unaff_r11 = (UnityEngine_Object *)0x0;
  if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
    unaff_r11 = pUVar12;
  }
  if (__this_02->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  unaff_r8 = (UnityEngine_Collider *)0x0;
  UVar21 = UnityEngine.Transform::get_position(&UStack_164,__this_02->gunfire);
  UVar26 = UnityEngine.Quaternion::LookRotation
                     (&UStack_180.m_UnityRuntimeReferenceData.cachedPtr,UVar21,(void *)0x0);
  rotation.x = UVar26.w;
  rotation.y = (float)extraout_s4_02;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_02;
  pUVar12 = UnityEngine.Object::Instantiate
                      ((void *)0x0,unaff_r11,UVar26._0_12_,rotation,UStack_164.klass);
  if ((((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750)) ||
      (pUVar12 == (UnityEngine_Object *)0x0)) ||
     (pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar12,*(void **)PTR_DAT_0127d25c),
     pUVar13 == (UnityEngine_SpriteRenderer *)0x0)) goto LAB_000d1042;
  pUVar13[4].m_UnityRuntimeReferenceData.instanceID =
       (int)UStack_164.m_UnityRuntimeReferenceData.cachedPtr;
  pUVar13[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_154;
  pUVar13[5].klass = pvStack_150;
  pUVar13[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this_02->rocketFlySpeed;
  pUVar13[5].m_UnityRuntimeReferenceData.instanceID = (int)__this_02->bombRange;
  pUVar13[5].monitor = (void *)__this_02->hitForce;
  pUVar13[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
  auVar27._4_12_ = UVar26._4_12_;
  auVar27._0_4_ = __this_02->damage;
  uVar29 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
  pUVar13[7].klass = (void *)uVar29;
  pUVar13[4].monitor = (void *)0x3;
  fVar1 = (__this_02->aimTarget).x;
  fVar32 = (__this_02->aimTarget).y;
  pUVar13[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)(__this_02->aimTarget).z;
  pUVar13[2].monitor = (void *)fVar1;
  pUVar13[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar32;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
  goto LAB_000d1042;
  iVar10 = UserState::GetWeaponBagIndex(pUVar9,(Weapon *)__this_02,(void *)0x0);
  *(char *)((int)&pUVar13[7].monitor + 1) = (char)iVar10;
  pUVar13[0xc].monitor = __this_02;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pGVar14 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar14 == (GameMode *)0x0))
  goto LAB_000d1042;
  bVar4 = GameMode::IsVSMode(pGVar14,(void *)0x0);
  if (bVar4) {
    __this_04 = GetAimPlayer(__this_02,method_00);
    pUVar13[3].m_UnityRuntimeReferenceData.cachedPtr = __this_04;
    if (__this_04 == (Player *)0x0) goto LAB_000d0f82;
    unaff_r11 = (UnityEngine_Object *)Player::GetUserID(__this_04,(void *)0x0);
  }
  else {
    __this_05 = GetAimEnemy(__this_02,method_00);
    pUVar13[3].m_UnityRuntimeReferenceData.instanceID = (int)__this_05;
    if (__this_05 == (Enemy *)0x0) {
LAB_000d0f82:
      unaff_r11 = (UnityEngine_Object *)0xffffffff;
    }
    else {
      sVar5 = Enemy::get_EnemyID(__this_05,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)(int)sVar5;
    }
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (pGVar14 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
    if (!bVar4) {
      return;
    }
    if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
      unaff_r8 = (UnityEngine_Collider *)0x0;
      UnityEngine.Transform::get_position(&UStack_180,__this_02->gunfire);
      __this_06 = (PlayerFireRocketRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      auVar28._4_12_ = extraout_var_00;
      auVar28._0_4_ = extraout_s0;
      dir.x = extraout_var_00._8_4_;
      dir.y = (float)extraout_s4_03;
      dir.z = extraout_s5_03;
      PlayerFireRocketRequest::_ctor
                (__this_06,3,auVar28._0_12_,dir,(int)UStack_180.klass,UStack_180.monitor);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (__this_07 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
         __this_07 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
        return;
      }
    }
  }
LAB_000d1042:
  iVar10 = func_0x00e899f0();
  uStackY_1b0 = 0xd1047;
  puStackY_21c = auStackY_2a0;
  pvVar11 = (void *)0x141cb44;
  uVar19 = (uint)bRam0141cb44;
  puStackY_22c = PTR____gxx_personality_sj0_0127c070;
  puStackY_228 = &UNK_01258d68;
  puStackY_220 = &UNK_000d12a3;
  ppppvStackY_224 = &pppvStackY_1b4;
  auStackY_210 = (undefined1  [8])unaff_d8;
  pppvStackY_1b4 = &ppvStack_30;
  __Unwind_SjLj_Register(auStackY_244);
  if (uVar19 == 0) {
    uVar19 = 0xffffffff;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    bRam0141cb44 = 1;
  }
  uStackY_260 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_25c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_258 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_250 = 0;
  uStackY_254 = 0;
  uStackY_264 = 0;
  if (*(GameWorld **)(iVar10 + 0x3c) != (GameWorld *)0x0) {
    uStackY_240 = 0xffffffff;
    iStackY_298 = iVar10;
    pvVar11 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar10 + 0x3c),(void *)0x0);
    uStackY_240 = 0xffffffff;
    uVar19 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_240 = 0xffffffff;
    iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar29 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
    uStackY_240 = 0xffffffff;
    uVar30 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
    __this_09 = (UnityEngine_Vector2)FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
    uVar29 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_09,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),&uStackY_254);
    if (pvVar11 != (void *)0x0) {
      uStackY_240 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_274,pvVar11);
      uStackY_264 = uStackY_274;
      uStackY_260 = uStackY_270;
      uStackY_25c = uStackY_26c;
      uStackY_258 = uStackY_268;
      puStackY_28c = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_290 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_294 = (int *)PTR_DAT_0127cb14;
LAB_000d11fe:
      do {
        do {
          uStackY_240 = 8;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_264,(void *)*puStackY_28c);
          if (!bVar4) {
            pPStackY_288 = (Player *)0x0;
            goto LAB_000d12da;
          }
          uStackY_240 = 9;
          pPStackY_288 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_264,(void *)*puStackY_290);
        } while (pPStackY_288 == (Player *)0x0);
        if (((*(byte *)(*piStackY_294 + 0xad) & 1) != 0) && (*(int *)(*piStackY_294 + 0x60) == 0)) {
          uStackY_240 = 1;
          func_0x00e97f1c();
        }
        uStackY_240 = 2;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          uStackY_240 = 3;
          pGVar8 = (GameApp *)func_0x00e899f0();
        }
        uStackY_240 = 4;
        pGVar14 = GameApp::GetGameMode(pGVar8,(void *)0x0);
        if (pGVar14 == (GameMode *)0x0) {
          uStackY_240 = 5;
          pGVar14 = (GameMode *)func_0x00e899f0();
        }
        uStackY_240 = 6;
        bVar4 = GameMode::IsTeamMode(pGVar14,(void *)0x0);
        if (bVar4) {
          uStackY_240 = 7;
          bVar4 = Player::IsSameTeam(pPStackY_288,*(Player **)(iStackY_298 + 0x40),(void *)0x0);
          if (bVar4) goto LAB_000d11fe;
        }
      } while (pPStackY_288->isAiming == false);
LAB_000d12da:
      unaff_r8 = (UnityEngine_Collider *)0x0;
      uVar19 = 1;
      uStackY_284 = uStackY_264;
      uStackY_280 = uStackY_260;
      uStackY_27c = uStackY_25c;
      uStackY_278 = uStackY_258;
      uStackY_240 = 0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar10 != 0) {
        uStackY_240 = 0xffffffff;
        func_0x00e97d9c(&uStackY_24c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_240 = 0xffffffff;
        (*(code *)*puStackY_248)(uStackY_24c);
        __Unwind_SjLj_Unregister(auStackY_244);
        return;
      }
    }
    iVar10 = -1;
    uStackY_240 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_240 = 0xffffffff;
  func_0x00e899f0();
  uStackY_240 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_240 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStackY_2a4 = 0xd1389;
  pUStackY_2c0 = unaff_r8;
  pRStackY_2bc = __this_02;
  pUStackY_2b8 = unaff_r11;
  pvStackY_2b4 = pvVar11;
  uStackY_2b0 = uVar19;
  iStackY_2ac = iVar10;
  ppppvStackY_2a8 = &pppvStackY_1b4;
  if (cRam0141cb40 == '\0') {
    uVar7 = func_0x00e8e7f8(8,extraout_r1,extraout_r1 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    cRam0141cb40 = '\x01';
  }
  __this_08 = *(GameWorld **)(extraout_r3_00 * 0x10 + 0x3c);
  if ((__this_08 != (GameWorld *)0x0) &&
     (pSVar15 = GameWorld::GetEnemies(__this_08,(void *)0x0),
     pSVar15 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2c8,0x17,pSVar15);
    uVar7 = (*(code *)*puStackY_2c4)(uStackY_2c8);
    uVar33 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar33);
    iVar10 = func_0x00e860a0(uVar33,uVar7);
    func_0x00e97d5c(&uStackY_2c8,0x1c,pSVar15);
    iVar16 = (*(code *)*puStackY_2c4)(uStackY_2c8);
    if (iVar16 != 0) {
      func_0x00e97d9c(&uStackY_2c8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_2c4)(uStackY_2c8,iVar10,0);
      puVar2 = PTR_DAT_0127cac4;
      if (iVar10 != 0) {
        uVar19 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar19) {
            return;
          }
          if (*(uint *)(iVar10 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)(iVar10 + 0x10 + uVar19 * 4);
          func_0x00e97d5c(&uStackY_2c8,0x1e,pSVar15);
          piVar17 = (int *)(*(code *)*puStackY_2c4)(uStackY_2c8,uVar7);
          if (piVar17 == (int *)0x0) break;
          uVar18 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
          if (((*(byte *)(*piVar17 + 0xa8) < uVar18) ||
              (*(int *)(*(int *)(*piVar17 + 0x58) + uVar18 * 4 + -4) != *(int *)puVar2)) ||
             (piVar17 == (int *)0x0)) break;
          if ((char)piVar17[0x72] != '\0') {
            return;
          }
          uVar19 = uVar19 + 1;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// float RocketLauncher__GetDamageAfterBoothByArmor (RocketLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xcc978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RocketLauncher::GetDamageAfterBoothByArmor
                (RocketLauncher *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  short sVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  RocketLauncher *__this_02;
  undefined4 uVar5;
  float extraout_r0_01;
  AudioManager *__this_03;
  System_String *name;
  GameApp *pGVar6;
  UserState *pUVar7;
  int iVar8;
  void *pvVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  GameMode *pGVar12;
  Player *__this_04;
  Enemy *__this_05;
  PlayerFireRocketRequest *__this_06;
  NetworkManager *__this_07;
  GameWorld *__this_08;
  System_Collections_Hashtable *pSVar13;
  int iVar14;
  int *piVar15;
  void *method_00;
  int extraout_r1;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar16;
  UnityEngine_Camera *method_01;
  uint uVar17;
  UnityEngine_Collider *unaff_r8;
  UnityEngine_Object *unaff_r11;
  undefined4 extraout_s0;
  float fVar18;
  float extraout_s0_00;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector3 UVar19;
  undefined8 extraout_d1;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar23 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 extraout_var_03 [12];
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
  undefined8 uVar29;
  undefined8 uVar30;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  undefined4 uStackY_2b8;
  undefined4 *puStackY_2b4;
  UnityEngine_Collider *pUStackY_2b0;
  RocketLauncher *pRStackY_2ac;
  UnityEngine_Object *pUStackY_2a8;
  void *pvStackY_2a4;
  uint uStackY_2a0;
  int iStackY_29c;
  float **ppfStackY_298;
  undefined4 uStackY_294;
  undefined1 auStackY_290 [8];
  int iStackY_288;
  int *piStackY_284;
  undefined4 *puStackY_280;
  undefined4 *puStackY_27c;
  Player *pPStackY_278;
  undefined4 uStackY_274;
  undefined4 uStackY_270;
  undefined4 uStackY_26c;
  undefined4 uStackY_268;
  undefined4 uStackY_264;
  undefined4 uStackY_260;
  undefined4 uStackY_25c;
  undefined4 uStackY_258;
  undefined4 uStackY_254;
  undefined4 uStackY_250;
  undefined4 uStackY_24c;
  undefined4 uStackY_248;
  undefined4 uStackY_244;
  undefined4 uStackY_240;
  undefined4 uStackY_23c;
  undefined4 *puStackY_238;
  undefined1 auStackY_234 [4];
  undefined4 uStackY_230;
  undefined *puStackY_21c;
  undefined *puStackY_218;
  float **ppfStackY_214;
  undefined *puStackY_210;
  undefined1 *puStackY_20c;
  undefined8 uStackY_200;
  float *pfStackY_1a0;
  undefined4 uStackY_19c;
  UnityEngine_Collider *pUVar31;
  float fVar32;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar33;
  void *in_stack_fffffe84;
  UnityEngine_Transform UStack_16c;
  UnityEngine_Transform UStack_150;
  void *pvStack_140;
  void *pvStack_13c;
  UnityEngine_ReferenceData UStack_138;
  float fStack_130;
  undefined1 auStack_12c [20];
  float fStack_118;
  UnityEngine_Transform UStack_114;
  undefined8 uStack_104;
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined8 uStack_d8;
  float fStack_d0;
  undefined1 auStack_cc [24];
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  void *pvStack_a4;
  void *apvStack_a0 [2];
  UnityEngine_ReferenceData UStack_98;
  float fStack_90;
  undefined8 uStack_8c;
  float fStack_84;
  UnityEngine_RaycastHit UStack_80;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  UnityEngine_Collider *pUStack_48;
  UnityEngine_Object *pUStack_44;
  float fStack_40;
  float fStack_1c;
  undefined4 uStack_18;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0xf,(void *)0x0);
    uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar29 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar29,2,0x20);
    return (float)uVar29;
  }
  __this_02 = (RocketLauncher *)func_0x00e899f0();
  uStack_18 = 1.197346e-39;
  fStack_1c = (float)((int)register0x00000054 + -8);
  if (cRam0141cb3c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar5;
    uVar5 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar5;
    cRam0141cb3c = '\x01';
  }
  UStack_80.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_80.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_80.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_54 = 0.0;
  UStack_80.m_Normal.y = 0.0;
  fStack_40 = 0.0;
  uStack_8c._0_4_ = 0.0;
  uStack_8c._4_4_ = 0.0;
  UStack_98.instanceID = 0;
  UStack_98.cachedPtr = (void *)0x0;
  pUStack_44 = (UnityEngine_Object *)0x0;
  fStack_84 = 0.0;
  fStack_90 = 0.0;
  UStack_80.m_Point.x = 0.0;
  UStack_80.m_Normal.z = UStack_80.m_Point.y;
  UStack_80.m_FaceID = (int)UStack_80.m_Point.z;
  UStack_80.m_Distance = UStack_80.m_Normal.x;
  UStack_80.m_UV.x = UStack_80.m_Point.y;
  UStack_80.m_UV.y = UStack_80.m_Point.z;
  UStack_80.m_Collider = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  fStack_50 = UStack_80.m_Point.y;
  fStack_4c = UStack_80.m_Point.z;
  pUStack_48 = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02->lastAttackTime = extraout_r0_01;
  Weapon::SetLastAttackTimeShared((Weapon *)__this_02,(void *)0x0);
  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  name = Weapon::get_FireSoundName((Weapon *)__this_02,(void *)0x0);
  if (__this_03 == (AudioManager *)0x0) goto LAB_000d1042;
  AudioManager::PlaySound(__this_03,name,(void *)0x0);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r8 = (UnityEngine_Collider *)puVar1;
  if ((pGVar6 == (GameApp *)0x0) ||
     (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0))
  goto LAB_000d1042;
  UserState::UseEnegy(pUVar7,__this_02->enegyConsume,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_02->aas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    if (__this_02->aas == (AlphaAnimationScript *)0x0) goto LAB_000d1042;
    AlphaAnimationScript::StartAnimation(__this_02->aas,(void *)0x0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_54 = 0.0;
  }
  else {
    _memset(&fStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  method_01 = __this_02->cameraComponent;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_a0,__this_02->gameCamera);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_a0[0]);
  iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  auVar20._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_a8,__this_02->gameCamera);
  auVar20._8_8_ = extraout_d1;
  auVar21._4_12_ = auVar20._4_12_;
  auVar21._0_4_ = pvStack_a4;
  uVar29 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  uStack_b0 = 0;
  pvStack_b4 = (void *)0x0;
  auVar22._0_8_ = FloatVectorSub(uVar29,auVar21._0_8_,2,0x20);
  auVar22._8_8_ = extraout_d1;
  uStack_ac = 0;
  UnityEngine.Vector3::_ctor(auVar22._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_b4)
  ;
  if (method_01 == (UnityEngine_Camera *)0x0) goto LAB_000d1042;
  unaff_r11 = (UnityEngine_Object *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_cc + 0xc),auVar22._0_12_,method_01);
  if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar19 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_cc,__this_02->cameraTransform);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar19 = UnityEngine.Vector3::op_Subtraction(&uStack_d8,UVar19,b,(void *)0x0);
  fStack_84 = fStack_d0;
  uStack_8c._0_4_ = (float)uStack_d8;
  uStack_8c._4_4_ = uStack_d8._4_4_;
  UnityEngine.Vector3::get_normalized(UVar19,&UStack_f0.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar19 = UnityEngine.Transform::get_position(&UStack_f0,__this_02->cameraTransform);
  UVar19 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar19,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  auVar23._0_12_ =
       UnityEngine.Vector3::op_Addition
                 (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,UVar19,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_e0;
  __this_00.m_Direction.y = (float)UStack_f0.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.x = (float)&fStack_54;
  __this_00.m_Origin.z = (float)(undefined4)uStack_104;
  __this_00.m_Direction.x = (float)uStack_104._4_4_;
  UVar19.y = (float)b_00.y;
  UVar19.x = (float)extraout_s3_01;
  UVar19.z = b_00.z;
  auVar23._12_4_ = extraout_s3_01;
  UnityEngine.Ray::_ctor(__this_00,auVar23._0_12_,UVar19,pvStack_dc);
  fVar32 = fStack_40;
  unaff_r11 = pUStack_44;
  unaff_r8 = pUStack_48;
  fVar18 = fStack_4c;
  puVar2 = PTR_DAT_0127cc1c;
  iVar8 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_50;
  ray.m_Origin.x = fStack_54;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    auVar23._0_4_ = func_0x00e97f1c();
    auVar23._4_12_ = extraout_var;
    iVar8 = *(int *)puVar2;
  }
  iVar8 = *(int *)(iVar8 + 0x50);
  uVar5 = 0x447a0000;
  hitInfo = &UStack_80;
  uVar33 = 0;
  pvVar9 = (void *)(1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                    1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                    1 << (*(uint *)(iVar8 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                    1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 0x40) & 0x1f));
  ray.m_Direction.y = (float)unaff_r11;
  ray.m_Direction.x = (float)unaff_r8;
  ray.m_Direction.z = fVar32;
  ray.m_Origin.z = fVar18;
  pUVar31 = unaff_r8;
  pUVar10 = unaff_r11;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar23._0_4_,0x447a0000,pvVar9);
  if (bVar3) {
    __this_01.m_Normal.z = (float)pUVar10;
    __this_01.m_Normal.y = (float)pUVar31;
    __this_01.m_FaceID = (int)fVar32;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar5;
    __this_01.m_UV.y = (float)pvVar9;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar33;
    __this_01.m_Point.y = (float)&UStack_80;
    __this_01.m_Point.x = (float)&UStack_114;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe84);
  }
  else {
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
    UnityEngine.Transform::TransformPoint
              ((UnityEngine_Transform *)(auStack_12c + 0xc),auVar23._0_4_,auVar23._4_4_,
               auVar23._8_4_,__this_02->cameraTransform);
    UStack_114.m_UnityRuntimeReferenceData.instanceID = (int)fStack_118;
    UStack_114._0_8_ = auStack_12c._12_8_;
  }
  (__this_02->aimTarget).z = (float)UStack_114.m_UnityRuntimeReferenceData.instanceID;
  (__this_02->aimTarget).x = (float)UStack_114.klass;
  (__this_02->aimTarget).y = (float)UStack_114.monitor;
  if (__this_02->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar19 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_12c,__this_02->gunfire);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_01;
  UVar19 = UnityEngine.Vector3::op_Subtraction(&UStack_138,UVar19,b_01,(void *)0x0);
  fStack_90 = fStack_130;
  UStack_98 = UStack_138;
  UnityEngine.Vector3::get_normalized(UVar19,&UStack_150.m_UnityRuntimeReferenceData.cachedPtr);
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d3d4,(void *)0x0)
  ;
  unaff_r11 = (UnityEngine_Object *)0x0;
  if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
    unaff_r11 = pUVar10;
  }
  if (__this_02->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  unaff_r8 = (UnityEngine_Collider *)0x0;
  UVar19 = UnityEngine.Transform::get_position(&UStack_150,__this_02->gunfire);
  UVar24 = UnityEngine.Quaternion::LookRotation
                     (&UStack_16c.m_UnityRuntimeReferenceData.cachedPtr,UVar19,(void *)0x0);
  rotation.x = UVar24.w;
  rotation.y = (float)extraout_s4_02;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_02;
  pUVar10 = UnityEngine.Object::Instantiate
                      ((void *)0x0,unaff_r11,UVar24._0_12_,rotation,UStack_150.klass);
  if ((((pUVar10 == (UnityEngine_Object *)0x0) || (pUVar10->klass != *(void **)PTR_DAT_0127c750)) ||
      (pUVar10 == (UnityEngine_Object *)0x0)) ||
     (pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar10,*(void **)PTR_DAT_0127d25c),
     pUVar11 == (UnityEngine_SpriteRenderer *)0x0)) goto LAB_000d1042;
  pUVar11[4].m_UnityRuntimeReferenceData.instanceID =
       (int)UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
  pUVar11[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_140;
  pUVar11[5].klass = pvStack_13c;
  pUVar11[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this_02->rocketFlySpeed;
  pUVar11[5].m_UnityRuntimeReferenceData.instanceID = (int)__this_02->bombRange;
  pUVar11[5].monitor = (void *)__this_02->hitForce;
  pUVar11[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
  auVar25._4_12_ = UVar24._4_12_;
  auVar25._0_4_ = __this_02->damage;
  auVar26._8_8_ = UVar24._8_8_;
  auVar26._0_8_ = FPToFixed(auVar25._0_8_,0,0,3,0x20);
  pUVar11[7].klass = (void *)auVar26._0_8_;
  pUVar11[4].monitor = (void *)0x3;
  fVar18 = (__this_02->aimTarget).x;
  fVar32 = (__this_02->aimTarget).y;
  pUVar11[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)(__this_02->aimTarget).z;
  pUVar11[2].monitor = (void *)fVar18;
  pUVar11[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar32;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    auVar26._0_4_ = func_0x00e97f1c();
    auVar26._4_12_ = extraout_var_00;
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0))
  goto LAB_000d1042;
  iVar8 = UserState::GetWeaponBagIndex(pUVar7,(Weapon *)__this_02,(void *)0x0);
  *(char *)((int)&pUVar11[7].monitor + 1) = (char)iVar8;
  pUVar11[0xc].monitor = __this_02;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (pGVar12 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar12 == (GameMode *)0x0))
  goto LAB_000d1042;
  bVar3 = GameMode::IsVSMode(pGVar12,(void *)0x0);
  if (bVar3) {
    __this_04 = GetAimPlayer(__this_02,method_00);
    pUVar11[3].m_UnityRuntimeReferenceData.cachedPtr = __this_04;
    if (__this_04 == (Player *)0x0) goto LAB_000d0f82;
    unaff_r11 = (UnityEngine_Object *)Player::GetUserID(__this_04,(void *)0x0);
  }
  else {
    __this_05 = GetAimEnemy(__this_02,method_00);
    pUVar11[3].m_UnityRuntimeReferenceData.instanceID = (int)__this_05;
    if (__this_05 == (Enemy *)0x0) {
LAB_000d0f82:
      unaff_r11 = (UnityEngine_Object *)0xffffffff;
    }
    else {
      sVar4 = Enemy::get_EnemyID(__this_05,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)(int)sVar4;
    }
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    auVar26._0_4_ = func_0x00e97f1c();
    auVar26._4_12_ = extraout_var_01;
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (pGVar12 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
    if (!bVar3) {
      return auVar26._0_4_;
    }
    if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
      unaff_r8 = (UnityEngine_Collider *)0x0;
      UnityEngine.Transform::get_position(&UStack_16c,__this_02->gunfire);
      __this_06 = (PlayerFireRocketRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      auVar27._4_12_ = extraout_var_02;
      auVar27._0_4_ = extraout_s0;
      dir.x = extraout_var_02._8_4_;
      dir.y = (float)extraout_s4_03;
      dir.z = extraout_s5_03;
      auVar28._0_12_ = auVar27._0_12_;
      auVar28._12_4_ = dir.x;
      PlayerFireRocketRequest::_ctor
                (__this_06,3,auVar28._0_12_,dir,(int)UStack_16c.klass,UStack_16c.monitor);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        auVar28._0_4_ = func_0x00e97f1c();
        auVar28._4_12_ = extraout_var_03;
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (__this_07 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
         __this_07 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
        return auVar28._0_4_;
      }
    }
  }
LAB_000d1042:
  iVar8 = func_0x00e899f0();
  uStackY_19c = 0xd1047;
  puStackY_20c = auStackY_290;
  pvVar9 = (void *)0x141cb44;
  uVar17 = (uint)bRam0141cb44;
  puStackY_21c = PTR____gxx_personality_sj0_0127c070;
  puStackY_218 = &UNK_01258d68;
  puStackY_210 = &UNK_000d12a3;
  ppfStackY_214 = &pfStackY_1a0;
  uStackY_200 = unaff_d8;
  pfStackY_1a0 = &fStack_1c;
  __Unwind_SjLj_Register(auStackY_234);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141cb44 = 1;
  }
  uStackY_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_248 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_240 = 0;
  uStackY_244 = 0;
  uStackY_254 = 0;
  if (*(GameWorld **)(iVar8 + 0x3c) != (GameWorld *)0x0) {
    uStackY_230 = 0xffffffff;
    iStackY_288 = iVar8;
    pvVar9 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar8 + 0x3c),(void *)0x0);
    uStackY_230 = 0xffffffff;
    uVar17 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_230 = 0xffffffff;
    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar29 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uStackY_230 = 0xffffffff;
    uVar30 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    __this_09 = (UnityEngine_Vector2)FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
    uVar29 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_09,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),&uStackY_244);
    if (pvVar9 != (void *)0x0) {
      uStackY_230 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_264,pvVar9);
      uStackY_254 = uStackY_264;
      uStackY_250 = uStackY_260;
      uStackY_24c = uStackY_25c;
      uStackY_248 = uStackY_258;
      puStackY_27c = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_280 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_284 = (int *)PTR_DAT_0127cb14;
LAB_000d11fe:
      do {
        do {
          uStackY_230 = 8;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_254,(void *)*puStackY_27c);
          if (!bVar3) {
            pPStackY_278 = (Player *)0x0;
            goto LAB_000d12da;
          }
          uStackY_230 = 9;
          pPStackY_278 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_254,(void *)*puStackY_280);
        } while (pPStackY_278 == (Player *)0x0);
        if (((*(byte *)(*piStackY_284 + 0xad) & 1) != 0) && (*(int *)(*piStackY_284 + 0x60) == 0)) {
          uStackY_230 = 1;
          func_0x00e97f1c();
        }
        uStackY_230 = 2;
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          uStackY_230 = 3;
          pGVar6 = (GameApp *)func_0x00e899f0();
        }
        uStackY_230 = 4;
        pGVar12 = GameApp::GetGameMode(pGVar6,(void *)0x0);
        if (pGVar12 == (GameMode *)0x0) {
          uStackY_230 = 5;
          pGVar12 = (GameMode *)func_0x00e899f0();
        }
        uStackY_230 = 6;
        bVar3 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
        if (bVar3) {
          uStackY_230 = 7;
          bVar3 = Player::IsSameTeam(pPStackY_278,*(Player **)(iStackY_288 + 0x40),(void *)0x0);
          if (bVar3) goto LAB_000d11fe;
        }
      } while (pPStackY_278->isAiming == false);
LAB_000d12da:
      unaff_r8 = (UnityEngine_Collider *)0x0;
      uVar17 = 1;
      uStackY_274 = uStackY_254;
      uStackY_270 = uStackY_250;
      uStackY_26c = uStackY_24c;
      uStackY_268 = uStackY_248;
      uStackY_230 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar8 != 0) {
        uStackY_230 = 0xffffffff;
        func_0x00e97d9c(&uStackY_23c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_230 = 0xffffffff;
        (*(code *)*puStackY_238)(uStackY_23c);
        fVar18 = (float)__Unwind_SjLj_Unregister(auStackY_234);
        return fVar18;
      }
    }
    iVar8 = -1;
    uStackY_230 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_230 = 0xffffffff;
  func_0x00e899f0();
  uStackY_230 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_230 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStackY_294 = 0xd1389;
  pUStackY_2b0 = unaff_r8;
  pRStackY_2ac = __this_02;
  pUStackY_2a8 = unaff_r11;
  pvStackY_2a4 = pvVar9;
  uStackY_2a0 = uVar17;
  iStackY_29c = iVar8;
  ppfStackY_298 = &pfStackY_1a0;
  if (cRam0141cb40 == '\0') {
    uVar5 = func_0x00e8e7f8(8,extraout_r1,extraout_r1 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141cb40 = '\x01';
  }
  __this_08 = *(GameWorld **)(extraout_r3_00 * 0x10 + 0x3c);
  if ((__this_08 != (GameWorld *)0x0) &&
     (pSVar13 = GameWorld::GetEnemies(__this_08,(void *)0x0),
     pSVar13 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2b8,0x17,pSVar13);
    uVar5 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    uVar33 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar33);
    iVar8 = func_0x00e860a0(uVar33,uVar5);
    func_0x00e97d5c(&uStackY_2b8,0x1c,pSVar13);
    iVar14 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    if (iVar14 != 0) {
      func_0x00e97d9c(&uStackY_2b8,3,*(undefined4 *)PTR_DAT_0127d288);
      fVar18 = (float)(*(code *)*puStackY_2b4)(uStackY_2b8,iVar8,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar8 != 0) {
        uVar17 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar17) {
            return fVar18;
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)(iVar8 + 0x10 + uVar17 * 4);
          func_0x00e97d5c(&uStackY_2b8,0x1e,pSVar13);
          piVar15 = (int *)(*(code *)*puStackY_2b4)(uStackY_2b8,uVar5);
          if (piVar15 == (int *)0x0) break;
          uVar16 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar15 + 0xa8) < uVar16) ||
              (*(int *)(*(int *)(*piVar15 + 0x58) + uVar16 * 4 + -4) != *(int *)puVar1)) ||
             (piVar15 == (int *)0x0)) break;
          if ((char)piVar15[0x72] != '\0') {
            return extraout_s0_00;
          }
          uVar17 = uVar17 + 1;
          fVar18 = extraout_s0_00;
        }
      }
    }
  }
  fVar18 = (float)func_0x00e899f0();
  return fVar18;
}



// void RocketLauncher__Attack (RocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xcc9b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::Attack(RocketLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  short sVar6;
  undefined4 uVar7;
  float extraout_r0;
  AudioManager *__this_02;
  System_String *name;
  GameApp *pGVar8;
  UserState *pUVar9;
  int iVar10;
  void *method_00;
  UnityEngine_Object *pUVar11;
  UnityEngine_SpriteRenderer *pUVar12;
  GameMode *pGVar13;
  Player *__this_03;
  Enemy *__this_04;
  PlayerFireRocketRequest *__this_05;
  NetworkManager *__this_06;
  GameWorld *__this_07;
  System_Collections_Hashtable *pSVar14;
  int iVar15;
  int *piVar16;
  void *method_01;
  int extraout_r1;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar17;
  void *pvVar18;
  UnityEngine_Camera *method_02;
  uint uVar19;
  UnityEngine_Collider *unaff_r8;
  UnityEngine_Object *unaff_r11;
  undefined4 extraout_s0;
  UnityEngine_Vector2 __this_08;
  UnityEngine_Vector3 UVar20;
  undefined8 extraout_d1;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar24 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar25;
  undefined1 auVar26 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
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
  undefined8 uVar28;
  undefined8 uVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_2a8;
  undefined4 *puStackY_2a4;
  UnityEngine_Collider *pUStackY_2a0;
  RocketLauncher *pRStackY_29c;
  UnityEngine_Object *pUStackY_298;
  void *pvStackY_294;
  uint uStackY_290;
  int iStackY_28c;
  void ***pppvStackY_288;
  undefined4 uStackY_284;
  undefined1 auStackY_280 [8];
  int iStackY_278;
  int *piStackY_274;
  undefined4 *puStackY_270;
  undefined4 *puStackY_26c;
  Player *pPStackY_268;
  undefined4 uStackY_264;
  undefined4 uStackY_260;
  undefined4 uStackY_25c;
  undefined4 uStackY_258;
  undefined4 uStackY_254;
  undefined4 uStackY_250;
  undefined4 uStackY_24c;
  undefined4 uStackY_248;
  undefined4 uStackY_244;
  undefined4 uStackY_240;
  undefined4 uStackY_23c;
  undefined4 uStackY_238;
  undefined4 uStackY_234;
  undefined4 uStackY_230;
  undefined4 uStackY_22c;
  undefined4 *puStackY_228;
  undefined1 auStackY_224 [4];
  undefined4 uStackY_220;
  undefined *puStackY_20c;
  undefined *puStackY_208;
  void ***pppvStackY_204;
  undefined *puStackY_200;
  undefined1 *puStackY_1fc;
  undefined8 uStackY_1f0;
  void **ppvStackY_18c;
  undefined4 uStackY_188;
  UnityEngine_Collider *pUVar30;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar31;
  void *in_stack_fffffe98;
  UnityEngine_Transform UStack_158;
  UnityEngine_Transform UStack_13c;
  void *pvStack_12c;
  void *pvStack_128;
  UnityEngine_ReferenceData UStack_124;
  float fStack_11c;
  undefined1 auStack_118 [20];
  float fStack_104;
  UnityEngine_Transform UStack_100;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [12];
  UnityEngine_Transform UStack_dc;
  undefined4 uStack_cc;
  void *pvStack_c8;
  undefined8 uStack_c4;
  float fStack_bc;
  undefined1 auStack_b8 [24];
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  void *pvStack_90;
  void *apvStack_8c [2];
  UnityEngine_ReferenceData UStack_84;
  float fStack_7c;
  undefined8 uStack_78;
  float fStack_70;
  UnityEngine_RaycastHit UStack_6c;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  UnityEngine_Collider *pUStack_34;
  UnityEngine_Object *pUStack_30;
  void *pvStack_2c;
  
  if (cRam0141cb3c == '\0') {
    uVar7 = func_0x00e8e7f8(deltaTime,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar7;
    uVar7 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar7;
    cRam0141cb3c = '\x01';
  }
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_40 = 0.0;
  UStack_6c.m_Normal.y = 0.0;
  pvStack_2c = (void *)0x0;
  uStack_78._0_4_ = 0.0;
  uStack_78._4_4_ = 0.0;
  UStack_84.instanceID = 0;
  UStack_84.cachedPtr = (void *)0x0;
  pUStack_30 = (UnityEngine_Object *)0x0;
  fStack_70 = 0.0;
  fStack_7c = 0.0;
  UStack_6c.m_Point.x = 0.0;
  UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
  UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
  UStack_6c.m_Distance = UStack_6c.m_Normal.x;
  UStack_6c.m_UV.x = UStack_6c.m_Point.y;
  UStack_6c.m_UV.y = UStack_6c.m_Point.z;
  UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  fStack_3c = UStack_6c.m_Point.y;
  fStack_38 = UStack_6c.m_Point.z;
  pUStack_34 = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  name = Weapon::get_FireSoundName((Weapon *)__this,(void *)0x0);
  if (__this_02 == (AudioManager *)0x0) goto LAB_000d1042;
  AudioManager::PlaySound(__this_02,name,(void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r8 = (UnityEngine_Collider *)puVar3;
  if ((pGVar8 == (GameApp *)0x0) ||
     (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
  goto LAB_000d1042;
  UserState::UseEnegy(pUVar9,__this->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->aas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar5) {
    if (__this->aas == (AlphaAnimationScript *)0x0) goto LAB_000d1042;
    AlphaAnimationScript::StartAnimation(__this->aas,(void *)0x0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_40 = 0.0;
  }
  else {
    _memset(&fStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  method_02 = __this->cameraComponent;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_8c,__this->gameCamera);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_8c[0]);
  iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  auVar21._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_94,__this->gameCamera);
  auVar21._8_8_ = extraout_d1;
  auVar22._4_12_ = auVar21._4_12_;
  auVar22._0_4_ = pvStack_90;
  uVar28 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  uStack_9c = 0;
  pvStack_a0 = (void *)0x0;
  auVar23._0_8_ = FloatVectorSub(uVar28,auVar22._0_8_,2,0x20);
  auVar23._8_8_ = extraout_d1;
  uStack_98 = 0;
  UnityEngine.Vector3::_ctor(auVar23._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_a0)
  ;
  if (method_02 == (UnityEngine_Camera *)0x0) goto LAB_000d1042;
  unaff_r11 = (UnityEngine_Object *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_b8 + 0xc),auVar23._0_12_,method_02);
  if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar20 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_b8,__this->cameraTransform);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar20 = UnityEngine.Vector3::op_Subtraction(&uStack_c4,UVar20,b,(void *)0x0);
  fStack_70 = fStack_bc;
  uStack_78._0_4_ = (float)uStack_c4;
  uStack_78._4_4_ = uStack_c4._4_4_;
  UnityEngine.Vector3::get_normalized(UVar20,&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar20 = UnityEngine.Transform::get_position(&UStack_dc,__this->cameraTransform);
  UVar20 = UnityEngine.Vector3::op_Multiply(auStack_e8,UVar20,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  auVar24._0_12_ =
       UnityEngine.Vector3::op_Addition
                 (&UStack_100.m_UnityRuntimeReferenceData.cachedPtr,UVar20,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_cc;
  __this_00.m_Direction.y = (float)UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)UStack_100.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.x = (float)&fStack_40;
  __this_00.m_Origin.z = (float)(undefined4)uStack_f0;
  __this_00.m_Direction.x = (float)uStack_f0._4_4_;
  UVar20.y = (float)b_00.y;
  UVar20.x = (float)extraout_s3_01;
  UVar20.z = b_00.z;
  auVar24._12_4_ = extraout_s3_01;
  UnityEngine.Ray::_ctor(__this_00,auVar24._0_12_,UVar20,pvStack_c8);
  pvVar18 = pvStack_2c;
  unaff_r11 = pUStack_30;
  unaff_r8 = pUStack_34;
  fVar1 = fStack_38;
  puVar4 = PTR_DAT_0127cc1c;
  iVar10 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_3c;
  ray.m_Origin.x = fStack_40;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    auVar24._0_4_ = func_0x00e97f1c();
    auVar24._4_12_ = extraout_var;
    iVar10 = *(int *)puVar4;
  }
  iVar10 = *(int *)(iVar10 + 0x50);
  uVar7 = 0x447a0000;
  hitInfo = &UStack_6c;
  uVar31 = 0;
  method_00 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar10 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                      1 << (*(uint *)(iVar10 + 0x40) & 0x1f));
  ray.m_Direction.y = (float)unaff_r11;
  ray.m_Direction.x = (float)unaff_r8;
  ray.m_Direction.z = (float)pvVar18;
  ray.m_Origin.z = fVar1;
  pUVar30 = unaff_r8;
  pUVar11 = unaff_r11;
  bVar5 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar24._0_4_,0x447a0000,method_00);
  if (bVar5) {
    __this_01.m_Normal.z = (float)pUVar11;
    __this_01.m_Normal.y = (float)pUVar30;
    __this_01.m_FaceID = (int)pvVar18;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar7;
    __this_01.m_UV.y = (float)method_00;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar31;
    __this_01.m_Point.y = (float)&UStack_6c;
    __this_01.m_Point.x = (float)&UStack_100;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe98);
  }
  else {
    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
    UnityEngine.Transform::TransformPoint
              ((UnityEngine_Transform *)(auStack_118 + 0xc),auVar24._0_4_,auVar24._4_4_,
               auVar24._8_4_,__this->cameraTransform);
    UStack_100.m_UnityRuntimeReferenceData.instanceID = (int)fStack_104;
    UStack_100._0_8_ = auStack_118._12_8_;
  }
  (__this->aimTarget).z = (float)UStack_100.m_UnityRuntimeReferenceData.instanceID;
  (__this->aimTarget).x = (float)UStack_100.klass;
  (__this->aimTarget).y = (float)UStack_100.monitor;
  if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar20 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_118,__this->gunfire)
  ;
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_01;
  UVar20 = UnityEngine.Vector3::op_Subtraction(&UStack_124,UVar20,b_01,(void *)0x0);
  fStack_7c = fStack_11c;
  UStack_84 = UStack_124;
  UnityEngine.Vector3::get_normalized(UVar20,&UStack_13c.m_UnityRuntimeReferenceData.cachedPtr);
  pUVar11 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d3d4,(void *)0x0)
  ;
  unaff_r11 = (UnityEngine_Object *)0x0;
  if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
    unaff_r11 = pUVar11;
  }
  if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  unaff_r8 = (UnityEngine_Collider *)0x0;
  UVar20 = UnityEngine.Transform::get_position(&UStack_13c,__this->gunfire);
  UVar25 = UnityEngine.Quaternion::LookRotation
                     (&UStack_158.m_UnityRuntimeReferenceData.cachedPtr,UVar20,(void *)0x0);
  rotation.x = UVar25.w;
  rotation.y = (float)extraout_s4_02;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_02;
  pUVar11 = UnityEngine.Object::Instantiate
                      ((void *)0x0,unaff_r11,UVar25._0_12_,rotation,UStack_13c.klass);
  if ((((pUVar11 == (UnityEngine_Object *)0x0) || (pUVar11->klass != *(void **)PTR_DAT_0127c750)) ||
      (pUVar11 == (UnityEngine_Object *)0x0)) ||
     (pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar11,*(void **)PTR_DAT_0127d25c),
     pUVar12 == (UnityEngine_SpriteRenderer *)0x0)) goto LAB_000d1042;
  pUVar12[4].m_UnityRuntimeReferenceData.instanceID =
       (int)UStack_13c.m_UnityRuntimeReferenceData.cachedPtr;
  pUVar12[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_12c;
  pUVar12[5].klass = pvStack_128;
  pUVar12[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this->rocketFlySpeed;
  pUVar12[5].m_UnityRuntimeReferenceData.instanceID = (int)__this->bombRange;
  pUVar12[5].monitor = (void *)__this->hitForce;
  pUVar12[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
  auVar26._4_12_ = UVar25._4_12_;
  auVar26._0_4_ = __this->damage;
  uVar28 = FPToFixed(auVar26._0_8_,0,0,3,0x20);
  pUVar12[7].klass = (void *)uVar28;
  pUVar12[4].monitor = (void *)0x3;
  fVar1 = (__this->aimTarget).x;
  fVar2 = (__this->aimTarget).y;
  pUVar12[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)(__this->aimTarget).z;
  pUVar12[2].monitor = (void *)fVar1;
  pUVar12[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar2;
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
  goto LAB_000d1042;
  iVar10 = UserState::GetWeaponBagIndex(pUVar9,(Weapon *)__this,(void *)0x0);
  *(char *)((int)&pUVar12[7].monitor + 1) = (char)iVar10;
  pUVar12[0xc].monitor = __this;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pGVar13 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar13 == (GameMode *)0x0))
  goto LAB_000d1042;
  bVar5 = GameMode::IsVSMode(pGVar13,(void *)0x0);
  if (bVar5) {
    __this_03 = GetAimPlayer(__this,method_01);
    pUVar12[3].m_UnityRuntimeReferenceData.cachedPtr = __this_03;
    if (__this_03 == (Player *)0x0) goto LAB_000d0f82;
    unaff_r11 = (UnityEngine_Object *)Player::GetUserID(__this_03,(void *)0x0);
  }
  else {
    __this_04 = GetAimEnemy(__this,method_01);
    pUVar12[3].m_UnityRuntimeReferenceData.instanceID = (int)__this_04;
    if (__this_04 == (Enemy *)0x0) {
LAB_000d0f82:
      unaff_r11 = (UnityEngine_Object *)0xffffffff;
    }
    else {
      sVar6 = Enemy::get_EnemyID(__this_04,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)(int)sVar6;
    }
  }
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (pGVar13 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
    bVar5 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
    if (!bVar5) {
      return;
    }
    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
      unaff_r8 = (UnityEngine_Collider *)0x0;
      UnityEngine.Transform::get_position(&UStack_158,__this->gunfire);
      __this_05 = (PlayerFireRocketRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      auVar27._4_12_ = extraout_var_00;
      auVar27._0_4_ = extraout_s0;
      dir.x = extraout_var_00._8_4_;
      dir.y = (float)extraout_s4_03;
      dir.z = extraout_s5_03;
      PlayerFireRocketRequest::_ctor
                (__this_05,3,auVar27._0_12_,dir,(int)UStack_158.klass,UStack_158.monitor);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (__this_06 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
         __this_06 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
        return;
      }
    }
  }
LAB_000d1042:
  iVar10 = func_0x00e899f0();
  uStackY_188 = 0xd1047;
  puStackY_1fc = auStackY_280;
  pvVar18 = (void *)0x141cb44;
  uVar19 = (uint)bRam0141cb44;
  puStackY_20c = PTR____gxx_personality_sj0_0127c070;
  puStackY_208 = &UNK_01258d68;
  puStackY_200 = &UNK_000d12a3;
  pppvStackY_204 = &ppvStackY_18c;
  uStackY_1f0 = unaff_d8;
  ppvStackY_18c = apvStack_8c + 0x21;
  __Unwind_SjLj_Register(auStackY_224);
  if (uVar19 == 0) {
    uVar19 = 0xffffffff;
    uStackY_220 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStackY_220 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    uStackY_220 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStackY_220 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    uStackY_220 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    uStackY_220 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    bRam0141cb44 = 1;
  }
  uStackY_240 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_23c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_230 = 0;
  uStackY_234 = 0;
  uStackY_244 = 0;
  if (*(GameWorld **)(iVar10 + 0x3c) != (GameWorld *)0x0) {
    uStackY_220 = 0xffffffff;
    iStackY_278 = iVar10;
    pvVar18 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar10 + 0x3c),(void *)0x0);
    uStackY_220 = 0xffffffff;
    uVar19 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_220 = 0xffffffff;
    iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar28 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
    uStackY_220 = 0xffffffff;
    uVar29 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
    __this_08 = (UnityEngine_Vector2)FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
    uVar28 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_08,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),&uStackY_234);
    if (pvVar18 != (void *)0x0) {
      uStackY_220 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_254,pvVar18);
      uStackY_244 = uStackY_254;
      uStackY_240 = uStackY_250;
      uStackY_23c = uStackY_24c;
      uStackY_238 = uStackY_248;
      puStackY_26c = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_270 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_274 = (int *)PTR_DAT_0127cb14;
LAB_000d11fe:
      do {
        do {
          uStackY_220 = 8;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_244,(void *)*puStackY_26c);
          if (!bVar5) {
            pPStackY_268 = (Player *)0x0;
            goto LAB_000d12da;
          }
          uStackY_220 = 9;
          pPStackY_268 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_244,(void *)*puStackY_270);
        } while (pPStackY_268 == (Player *)0x0);
        if (((*(byte *)(*piStackY_274 + 0xad) & 1) != 0) && (*(int *)(*piStackY_274 + 0x60) == 0)) {
          uStackY_220 = 1;
          func_0x00e97f1c();
        }
        uStackY_220 = 2;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          uStackY_220 = 3;
          pGVar8 = (GameApp *)func_0x00e899f0();
        }
        uStackY_220 = 4;
        pGVar13 = GameApp::GetGameMode(pGVar8,(void *)0x0);
        if (pGVar13 == (GameMode *)0x0) {
          uStackY_220 = 5;
          pGVar13 = (GameMode *)func_0x00e899f0();
        }
        uStackY_220 = 6;
        bVar5 = GameMode::IsTeamMode(pGVar13,(void *)0x0);
        if (bVar5) {
          uStackY_220 = 7;
          bVar5 = Player::IsSameTeam(pPStackY_268,*(Player **)(iStackY_278 + 0x40),(void *)0x0);
          if (bVar5) goto LAB_000d11fe;
        }
      } while (pPStackY_268->isAiming == false);
LAB_000d12da:
      unaff_r8 = (UnityEngine_Collider *)0x0;
      uVar19 = 1;
      uStackY_264 = uStackY_244;
      uStackY_260 = uStackY_240;
      uStackY_25c = uStackY_23c;
      uStackY_258 = uStackY_238;
      uStackY_220 = 0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar10 != 0) {
        uStackY_220 = 0xffffffff;
        func_0x00e97d9c(&uStackY_22c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_220 = 0xffffffff;
        (*(code *)*puStackY_228)(uStackY_22c);
        __Unwind_SjLj_Unregister(auStackY_224);
        return;
      }
    }
    iVar10 = -1;
    uStackY_220 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_220 = 0xffffffff;
  func_0x00e899f0();
  uStackY_220 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_220 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStackY_284 = 0xd1389;
  pUStackY_2a0 = unaff_r8;
  pRStackY_29c = __this;
  pUStackY_298 = unaff_r11;
  pvStackY_294 = pvVar18;
  uStackY_290 = uVar19;
  iStackY_28c = iVar10;
  pppvStackY_288 = &ppvStackY_18c;
  if (cRam0141cb40 == '\0') {
    uVar7 = func_0x00e8e7f8(8,extraout_r1,extraout_r1 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    cRam0141cb40 = '\x01';
  }
  __this_07 = *(GameWorld **)(extraout_r3_00 * 0x10 + 0x3c);
  if ((__this_07 != (GameWorld *)0x0) &&
     (pSVar14 = GameWorld::GetEnemies(__this_07,(void *)0x0),
     pSVar14 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2a8,0x17,pSVar14);
    uVar7 = (*(code *)*puStackY_2a4)(uStackY_2a8);
    uVar31 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar31);
    iVar10 = func_0x00e860a0(uVar31,uVar7);
    func_0x00e97d5c(&uStackY_2a8,0x1c,pSVar14);
    iVar15 = (*(code *)*puStackY_2a4)(uStackY_2a8);
    if (iVar15 != 0) {
      func_0x00e97d9c(&uStackY_2a8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_2a4)(uStackY_2a8,iVar10,0);
      puVar3 = PTR_DAT_0127cac4;
      if (iVar10 != 0) {
        uVar19 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar19) {
            return;
          }
          if (*(uint *)(iVar10 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)(iVar10 + 0x10 + uVar19 * 4);
          func_0x00e97d5c(&uStackY_2a8,0x1e,pSVar14);
          piVar16 = (int *)(*(code *)*puStackY_2a4)(uStackY_2a8,uVar7);
          if (piVar16 == (int *)0x0) break;
          uVar17 = (uint)*(byte *)(*(int *)puVar3 + 0xa8);
          if (((*(byte *)(*piVar16 + 0xa8) < uVar17) ||
              (*(int *)(*(int *)(*piVar16 + 0x58) + uVar17 * 4 + -4) != *(int *)puVar3)) ||
             (piVar16 == (int *)0x0)) break;
          if ((char)piVar16[0x72] != '\0') {
            return;
          }
          uVar19 = uVar19 + 1;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// Player_o* RocketLauncher__GetAimPlayer (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcd048

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * RocketLauncher::GetAimPlayer(RocketLauncher *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  void *method_00;
  int iVar5;
  int iVar6;
  GameApp *__this_00;
  GameMode *__this_01;
  GameWorld *__this_02;
  System_Collections_Hashtable *pSVar7;
  Player *pPVar8;
  int extraout_r1;
  int extraout_r3;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 unaff_r8;
  UnityEngine_Vector2 __this_03;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined1 auStack_f0 [8];
  RocketLauncher *pRStack_e8;
  int *piStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  Player *pPStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141cb44;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258d68;
  puStack_70 = &UNK_000d12a3;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141cb44 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_b4 = 0;
  if (__this->gameWorld != (GameWorld *)0x0) {
    uStack_90 = 0xffffffff;
    pRStack_e8 = __this;
    method_00 = GameWorld::GetRemotePlayers(__this->gameWorld,(void *)0x0);
    uStack_90 = 0xffffffff;
    iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStack_90 = 0xffffffff;
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uStack_90 = 0xffffffff;
    uVar13 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    __this_03 = (UnityEngine_Vector2)FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
    uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_03,(float)uVar12,(float)((ulonglong)uVar12 >> 0x20),&uStack_a4);
    if (method_00 != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c4,method_00);
      uStack_b4 = uStack_c4;
      uStack_b0 = uStack_c0;
      uStack_ac = uStack_bc;
      uStack_a8 = uStack_b8;
      puStack_dc = (undefined4 *)PTR_DAT_0127cacc;
      puStack_e0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_e4 = (int *)PTR_DAT_0127cb14;
LAB_000d11fe:
      do {
        do {
          uStack_90 = 8;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,(void *)*puStack_dc);
          if (!bVar3) {
            pPStack_d8 = (Player *)0x0;
            goto LAB_000d12da;
          }
          uStack_90 = 9;
          pPStack_d8 = (Player *)
                       System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_b4,(void *)*puStack_e0);
        } while (pPStack_d8 == (Player *)0x0);
        if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
          uStack_90 = 1;
          func_0x00e97f1c();
        }
        uStack_90 = 2;
        __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 == (GameApp *)0x0) {
          uStack_90 = 3;
          __this_00 = (GameApp *)func_0x00e899f0();
        }
        uStack_90 = 4;
        __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
        if (__this_01 == (GameMode *)0x0) {
          uStack_90 = 5;
          __this_01 = (GameMode *)func_0x00e899f0();
        }
        uStack_90 = 6;
        bVar3 = GameMode::IsTeamMode(__this_01,(void *)0x0);
        if (bVar3) {
          uStack_90 = 7;
          bVar3 = Player::IsSameTeam(pPStack_d8,pRStack_e8->player,(void *)0x0);
          if (bVar3) goto LAB_000d11fe;
        }
      } while (pPStack_d8->isAiming == false);
LAB_000d12da:
      unaff_r8 = 0;
      uStack_d4 = uStack_b4;
      uStack_d0 = uStack_b0;
      uStack_cc = uStack_ac;
      uStack_c8 = uStack_a8;
      uStack_90 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        __Unwind_SjLj_Unregister(auStack_94);
        return pPStack_d8;
      }
    }
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_110 = unaff_r8;
  if (cRam0141cb40 == '\0') {
    uVar4 = func_0x00e8e7f8(8,extraout_r1,extraout_r1 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141cb40 = '\x01';
  }
  __this_02 = *(GameWorld **)(extraout_r3 * 0x10 + 0x3c);
  if ((__this_02 != (GameWorld *)0x0) &&
     (pSVar7 = GameWorld::GetEnemies(__this_02,(void *)0x0),
     pSVar7 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStack_118,0x17,pSVar7);
    uVar4 = (*(code *)*puStack_114)(uStack_118);
    uVar11 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar11);
    iVar5 = func_0x00e860a0(uVar11,uVar4);
    func_0x00e97d5c(&uStack_118,0x1c,pSVar7);
    iVar6 = (*(code *)*puStack_114)(uStack_118);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_118,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_114)(uStack_118,iVar5,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar5 != 0) {
        uVar10 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar10) {
            return (Player *)0x0;
          }
          if (*(uint *)(iVar5 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar4 = *(undefined4 *)(iVar5 + 0x10 + uVar10 * 4);
          func_0x00e97d5c(&uStack_118,0x1e,pSVar7);
          pPVar8 = (Player *)(*(code *)*puStack_114)(uStack_118,uVar4);
          if (pPVar8 == (Player *)0x0) break;
          uVar9 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)((int)pPVar8->klass + 0xa8) < uVar9) ||
              (*(int *)(*(int *)((int)pPVar8->klass + 0x58) + uVar9 * 4 + -4) != *(int *)puVar1)) ||
             (pPVar8 == (Player *)0x0)) break;
          if (*(char *)((int)&pPVar8[1].itemAssistEffectObj + 3) != '\0') {
            return pPVar8;
          }
          uVar10 = uVar10 + 1;
        }
      }
    }
  }
  pPVar8 = (Player *)func_0x00e899f0();
  return pPVar8;
}



// Enemy_o* RocketLauncher__GetAimEnemy (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcd390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * RocketLauncher::GetAimEnemy(RocketLauncher *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_Collections_Hashtable *pSVar3;
  int iVar4;
  int iVar5;
  Enemy *pEVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cb40 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141cb40 = '\x01';
  }
  if ((__this->gameWorld != (GameWorld *)0x0) &&
     (pSVar3 = GameWorld::GetEnemies(__this->gameWorld,(void *)0x0),
     pSVar3 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStack_28,0x17,pSVar3);
    uVar2 = (*(code *)*puStack_24)(uStack_28);
    uVar9 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar9);
    iVar4 = func_0x00e860a0(uVar9,uVar2);
    func_0x00e97d5c(&uStack_28,0x1c,pSVar3);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 != 0) {
      func_0x00e97d9c(&uStack_28,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_24)(uStack_28,iVar4,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar4 != 0) {
        uVar8 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar8) {
            return (Enemy *)0x0;
          }
          if (*(uint *)(iVar4 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = *(undefined4 *)(iVar4 + 0x10 + uVar8 * 4);
          func_0x00e97d5c(&uStack_28,0x1e,pSVar3);
          pEVar6 = (Enemy *)(*(code *)*puStack_24)(uStack_28,uVar2);
          if (pEVar6 == (Enemy *)0x0) break;
          uVar7 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)((int)pEVar6->klass + 0xa8) < uVar7) ||
              (*(int *)(*(int *)((int)pEVar6->klass + 0x58) + uVar7 * 4 + -4) != *(int *)puVar1)) ||
             (pEVar6 == (Enemy *)0x0)) break;
          if (pEVar6->isAiming != false) {
            return pEVar6;
          }
          uVar8 = uVar8 + 1;
        }
      }
    }
  }
  pEVar6 = (Enemy *)func_0x00e899f0();
  return pEVar6;
}



// void RocketLauncher__StopFire (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcd4f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::StopFire(RocketLauncher *__this,void *method)

{
  return;
}



