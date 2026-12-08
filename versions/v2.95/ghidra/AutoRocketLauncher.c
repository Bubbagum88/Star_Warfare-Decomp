// AutoRocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AutoRocketLauncher___ctor (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xad9a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::_ctor(AutoRocketLauncher *__this,void *method)

{
  __this->rocketFlySpeed = 16.0;
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  __this-><IsSelectedForBattle>k__BackingField = false;
  return;
}



// int32_t AutoRocketLauncher__GetWeaponType (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xad9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AutoRocketLauncher::GetWeaponType(AutoRocketLauncher *__this,void *method)

{
  return 0xe;
}



// System_String_o* AutoRocketLauncher__GetAnimationSuffix (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xad9d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AutoRocketLauncher::GetAnimationSuffix(AutoRocketLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c94c == '\x01') {
    return *(System_String **)PTR_DAT_0127d060;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x168);
  *(System_String **)PTR_DAT_0127d060 = pSVar1;
  cRam0141c94c = 1;
  return pSVar1;
}



// System_String_o* AutoRocketLauncher__GetAnimationSuffixAlter (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xada14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AutoRocketLauncher::GetAnimationSuffixAlter(AutoRocketLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c950 == '\x01') {
    return *(System_String **)PTR_DAT_0127d058;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x166);
  *(System_String **)PTR_DAT_0127d058 = pSVar1;
  cRam0141c950 = 1;
  return pSVar1;
}



// bool AutoRocketLauncher__IsTypeOfLoopShootingWeapon (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xada54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AutoRocketLauncher::IsTypeOfLoopShootingWeapon(AutoRocketLauncher *__this,void *method)

{
  return false;
}



// int32_t AutoRocketLauncher__get_BulletCount (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xada58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AutoRocketLauncher::get_BulletCount(AutoRocketLauncher *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c954 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d120;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48f);
    *(int *)PTR_DAT_0127d120 = iVar1;
    cRam0141c954 = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}



// void AutoRocketLauncher__set_BulletCount (AutoRocketLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xada9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::set_BulletCount(AutoRocketLauncher *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141c958 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d120;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48f);
    *(int *)PTR_DAT_0127d120 = iVar1;
    cRam0141c958 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}



// void AutoRocketLauncher__GunOn (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xadae4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::GunOn(AutoRocketLauncher *__this,void *method)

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



// void AutoRocketLauncher__Init (AutoRocketLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xadb04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Init(AutoRocketLauncher *__this,Player *player,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *pUVar2;
  AlphaAnimationScript *pAVar3;
  AutoRocketLauncher *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  int shootIndex;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  int iVar4;
  undefined4 extraout_s3;
  undefined8 uVar5;
  undefined4 extraout_s3_00;
  
  if (cRam0141c95c == '\0') {
    uVar1 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar1;
    uVar1 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar1;
    uVar1 = func_0x00e8f1d0(0x610);
    *(undefined4 *)PTR_DAT_0127d494 = uVar1;
    uVar1 = func_0x00e8f1d0(0x611);
    *(undefined4 *)PTR_DAT_0127d498 = uVar1;
    uVar1 = func_0x00e8f1d0(0x612);
    *(undefined4 *)PTR_DAT_0127d49c = uVar1;
    uVar1 = func_0x00e8f1d0(0x5fd);
    *(undefined4 *)PTR_DAT_0127d448 = uVar1;
    cRam0141c95c = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
     (pUVar2 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
     pUVar2 != (UnityEngine_Transform *)0x0)) {
    pUVar2 = UnityEngine.Transform::Find(pUVar2,*(System_String **)PTR_DAT_0127d490,(void *)0x0);
    __this->gunfire = pUVar2;
    if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
       (pUVar2 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
       pUVar2 != (UnityEngine_Transform *)0x0)) {
      pUVar2 = UnityEngine.Transform::Find(pUVar2,*(System_String **)PTR_DAT_0127d494,(void *)0x0);
      __this->gunfire02 = pUVar2;
      if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
         (pUVar2 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        pUVar2 = UnityEngine.Transform::Find(pUVar2,*(System_String **)PTR_DAT_0127d498,(void *)0x0)
        ;
        __this->gunfire03 = pUVar2;
        if (__this->gun != (UnityEngine_GameObject *)0x0) {
          pAVar3 = (AlphaAnimationScript *)
                   UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (__this->gun,*(void **)PTR_DAT_0127d248);
          __this->aas = pAVar3;
          Weapon::set_FireSoundName
                    ((Weapon *)__this,*(System_String **)PTR_DAT_0127d49c,(void *)0x0);
          __this-><ExplodeSoundName>k__BackingField = *(void **)PTR_DAT_0127d448;
          return;
        }
      }
    }
  }
  __this_00 = (AutoRocketLauncher *)func_0x00e899f0();
  if (__this_00->shootCount == 2) {
    iVar4 = 0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar5 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s3,__this_00->lastAutoShootTime),2,0x20);
    if ((float)uVar5 <= 0.2) {
      return;
    }
    shootIndex = 3;
    method_00 = extraout_r2;
  }
  else {
    if (__this_00->shootCount != 1) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar5 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s3_00,__this_00->lastAutoShootTime),2,0x20);
    if ((float)uVar5 <= 0.2) {
      return;
    }
    iVar4 = 2;
    shootIndex = 2;
    method_00 = extraout_r2_00;
  }
  Shoot(__this_00,shootIndex,method_00);
  __this_00->shootCount = iVar4;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_00->lastAutoShootTime = extraout_r0_01;
  return;
}



// void AutoRocketLauncher__Loop (AutoRocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xadc74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Loop(AutoRocketLauncher *__this,float deltaTime,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  int shootIndex;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  int iVar1;
  undefined4 extraout_s3;
  undefined8 uVar2;
  undefined4 extraout_s3_00;
  
  if (__this->shootCount == 2) {
    iVar1 = 0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s3,__this->lastAutoShootTime),2,0x20);
    if ((float)uVar2 <= 0.2) {
      return;
    }
    shootIndex = 3;
    method_00 = extraout_r2;
  }
  else {
    if (__this->shootCount != 1) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar2 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s3_00,__this->lastAutoShootTime),2,0x20);
    if ((float)uVar2 <= 0.2) {
      return;
    }
    iVar1 = 2;
    shootIndex = 2;
    method_00 = extraout_r2_00;
  }
  Shoot(__this,shootIndex,method_00);
  __this->shootCount = iVar1;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAutoShootTime = extraout_r0_01;
  return;
}



// void AutoRocketLauncher__Shoot (AutoRocketLauncher_o* __this, int32_t shootIndex, const MethodInfo* method);
// RVA 0xadcf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Shoot(AutoRocketLauncher *__this,int shootIndex,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 uVar1;
  undefined2 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  AudioManager *__this_02;
  System_String *name;
  int iVar6;
  uint uVar7;
  float fVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Transform **ppUVar10;
  UnityEngine_ReferenceData *pUVar11;
  GameApp *pGVar12;
  UserState *pUVar13;
  GameMode *__this_03;
  NetworkManager *__this_04;
  Weapon *__this_05;
  PlayerSkill *pPVar14;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  ThirdPersonStandardCameraScript *method_00;
  UnityEngine_Transform *pUVar15;
  uint uVar16;
  uint extraout_r3;
  PlayerFireRocketRequest *unaff_r4;
  uint uVar17;
  undefined4 unaff_r5;
  undefined *unaff_r6;
  uint uVar18;
  undefined4 unaff_r7;
  AutoRocketLauncher *unaff_r8;
  float unaff_r10;
  undefined4 uVar19;
  UnityEngine_Object *unaff_r11;
  undefined4 uVar20;
  uint uVar21;
  undefined4 unaff_lr;
  uint uVar22;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar23;
  undefined8 extraout_d1;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar27 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar28;
  undefined1 auVar29 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar30 [16];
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
  undefined8 uVar31;
  UnityEngine_ReferenceData UVar32;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(float *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(AutoRocketLauncher **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    if (cRam0141c960 == '\0') {
      uVar5 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x376);
      *(undefined4 *)PTR_DAT_0127d370 = uVar5;
      uVar5 = func_0x00e8e864(0x800001d3);
      *(undefined4 *)PTR_DAT_0127d25c = uVar5;
      uVar5 = func_0x00e8f1d0(0x464);
      *(undefined4 *)PTR_DAT_0127d3e0 = uVar5;
      cRam0141c960 = '\x01';
    }
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar19;
    *(undefined4 *)((int)register0x00000054 + -0x44) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x38) = uVar19;
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x58) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x54) = uVar19;
    *(undefined4 *)((int)register0x00000054 + -0x50) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x80) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x68) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar19;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar20;
    __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    name = Weapon::get_FireSoundName((Weapon *)__this,(void *)0x0);
    unaff_r8 = __this;
    unaff_r10 = (float)shootIndex;
    if (__this_02 != (AudioManager *)0x0) {
      unaff_r4 = (PlayerFireRocketRequest *)0x0;
      AudioManager::PlaySound(__this_02,name,(void *)0x0);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
      }
      else {
        _memset((undefined1 *)((int)register0x00000054 + -0x40),0,
                *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
        __this_02 = (AudioManager *)__this->cameraComponent;
        unaff_r4 = (PlayerFireRocketRequest *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + -0x8c),
                   __this->gameCamera);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                            *(undefined4 *)((int)register0x00000054 + -0x8c));
        unaff_r6 = (undefined *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        method_00 = __this->gameCamera;
        if (method_00 != (ThirdPersonStandardCameraScript *)0x0) {
          *(int *)((int)register0x00000054 + -0x160) = shootIndex;
          auVar24._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + -0x94),
                          method_00);
          auVar24._8_8_ = extraout_d1;
          auVar25._4_12_ = auVar24._4_12_;
          auVar25._0_4_ = *(undefined4 *)((int)register0x00000054 + -0x90);
          uVar31 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          *(undefined4 *)((int)register0x00000054 + -0x9c) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
          auVar26._0_8_ = FloatVectorSub(uVar31,auVar25._0_8_,2,0x20);
          auVar26._8_8_ = extraout_d1;
          *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x188) = 0;
          UnityEngine.Vector3::_ctor
                    (auVar26._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                     (undefined1 *)((int)register0x00000054 + -0xa0));
          if (__this_02 != (AudioManager *)0x0) {
            unaff_r10 = *(float *)((int)register0x00000054 + -0x98);
            unaff_r11 = (UnityEngine_Object *)0x0;
            *(float *)((int)register0x00000054 + -0x188) = unaff_r10;
            *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)((int)register0x00000054 + -0xac),auVar26._0_12_,
                       __this_02);
            if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
              __this_02 = *(AudioManager **)((int)register0x00000054 + -0xac);
              unaff_r6 = *(undefined **)((int)register0x00000054 + -0xa8);
              unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0xa4);
              UVar23 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0xb8),
                                  __this->cameraTransform);
              *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x188) = unaff_r4;
              *(undefined4 *)((int)register0x00000054 + -0x184) =
                   *(undefined4 *)((int)register0x00000054 + -0xb8);
              *(undefined4 *)((int)register0x00000054 + -0x180) =
                   *(undefined4 *)((int)register0x00000054 + -0xb4);
              *(undefined4 *)((int)register0x00000054 + -0x17c) =
                   *(undefined4 *)((int)register0x00000054 + -0xb0);
              *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar23 = UnityEngine.Vector3::op_Subtraction
                                 ((undefined1 *)((int)register0x00000054 + -0xc4),UVar23,b,
                                  (void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x70) =
                   *(undefined4 *)((int)register0x00000054 + -0xbc);
              *(undefined8 *)((int)register0x00000054 + -0x78) =
                   *(undefined8 *)((int)register0x00000054 + -0xc4);
              UnityEngine.Vector3::get_normalized
                        (UVar23,(undefined1 *)((int)register0x00000054 + -0xd0));
              pUVar15 = __this->cameraTransform;
              *(AutoRocketLauncher **)((int)register0x00000054 + -0x15c) = __this;
              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                uVar20 = *(undefined4 *)((int)register0x00000054 + -0xd0);
                uVar5 = *(undefined4 *)((int)register0x00000054 + -0xcc);
                uVar19 = *(undefined4 *)((int)register0x00000054 + -200);
                UVar23 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)((int)register0x00000054 + -0xdc),
                                    pUVar15);
                *(undefined4 *)((int)register0x00000054 + -0x188) = uVar19;
                *(undefined4 *)((int)register0x00000054 + -0x184) = 0x3fe66666;
                *(undefined4 *)((int)register0x00000054 + -0x180) = 0;
                UVar23 = UnityEngine.Vector3::op_Multiply
                                   ((undefined1 *)((int)register0x00000054 + -0xe8),UVar23,d,
                                    (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x188) =
                     *(undefined4 *)((int)register0x00000054 + -0xd4);
                *(undefined4 *)((int)register0x00000054 + -0x184) =
                     *(undefined4 *)((int)register0x00000054 + -0xe8);
                *(undefined4 *)((int)register0x00000054 + -0x180) =
                     *(undefined4 *)((int)register0x00000054 + -0xe4);
                *(undefined4 *)((int)register0x00000054 + -0x17c) =
                     *(undefined4 *)((int)register0x00000054 + -0xe0);
                *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                auVar27._0_12_ =
                     UnityEngine.Vector3::op_Addition
                               ((undefined1 *)((int)register0x00000054 + -0xf4),UVar23,b_00,
                                (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x188) = uVar20;
                *(undefined4 *)((int)register0x00000054 + -0x184) = uVar5;
                *(undefined4 *)((int)register0x00000054 + -0x180) = uVar19;
                *(undefined4 *)((int)register0x00000054 + -0x17c) = 0;
                __this_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0xf4);
                __this_00.m_Origin.x = (float)((int)register0x00000054 + -0x40);
                __this_00._8_8_ = *(undefined8 *)((int)register0x00000054 + -0xf0);
                __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x188);
                UVar23.y = (float)b_00.y;
                UVar23.x = (float)extraout_s3_01;
                UVar23.z = b_00.z;
                auVar27._12_4_ = extraout_s3_01;
                UnityEngine.Ray::_ctor
                          (__this_00,auVar27._0_12_,UVar23,
                           *(void **)((int)register0x00000054 + -0x180));
                puVar3 = PTR_DAT_0127cc1c;
                iVar6 = *(int *)PTR_DAT_0127cc1c;
                uVar31 = *(undefined8 *)((int)register0x00000054 + -0x40);
                unaff_r10 = *(float *)((int)register0x00000054 + -0x34);
                uVar5 = *(undefined4 *)((int)register0x00000054 + -0x2c);
                unaff_r11 = *(UnityEngine_Object **)((int)register0x00000054 + -0x30);
                *(undefined4 *)((int)register0x00000054 + -0x164) =
                     *(undefined4 *)((int)register0x00000054 + -0x38);
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  auVar27._0_4_ = func_0x00e97f1c();
                  auVar27._4_12_ = extraout_var;
                  iVar6 = *(int *)puVar3;
                }
                iVar6 = *(int *)(iVar6 + 0x50);
                uVar17 = *(uint *)(iVar6 + 0xc);
                uVar16 = *(uint *)(iVar6 + 0x10);
                uVar18 = *(uint *)(iVar6 + 4);
                uVar22 = *(uint *)(iVar6 + 8);
                uVar21 = *(uint *)(iVar6 + 0x40);
                uVar7 = *(uint *)(iVar6 + 0x24);
                *(undefined4 *)((int)register0x00000054 + -0x178) = 0x447a0000;
                *(undefined1 **)((int)register0x00000054 + -0x17c) =
                     (undefined1 *)((int)register0x00000054 + -0x6c);
                __this_02 = (AudioManager *)0x1;
                unaff_r4 = (PlayerFireRocketRequest *)(1 << (uVar17 & 0x1f) | 1 << (uVar18 & 0x1f));
                unaff_r6 = (undefined *)((uint)unaff_r4 | 1 << (uVar16 & 0x1f));
                *(undefined4 *)((int)register0x00000054 + -0x180) = uVar5;
                *(float *)((int)register0x00000054 + -0x188) = unaff_r10;
                *(UnityEngine_Object **)((int)register0x00000054 + -0x184) = unaff_r11;
                *(undefined4 *)((int)register0x00000054 + -0x170) = 0;
                *(uint *)((int)register0x00000054 + -0x174) =
                     1 << (uVar7 & 0x1f) | 1 << (uVar22 & 0x1f) | (uint)unaff_r6 |
                     1 << (uVar21 & 0x1f);
                ray.m_Origin.z = *(float *)((int)register0x00000054 + -0x164);
                ray.m_Origin._0_8_ = uVar31;
                ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x188);
                bVar4 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,
                                   *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x17c),
                                   auVar27._0_4_,*(int *)((int)register0x00000054 + -0x178),
                                   *(void **)((int)register0x00000054 + -0x174));
                if (bVar4) {
                  __this_01.m_Point.y = (float)((int)register0x00000054 + -0x6c);
                  __this_01.m_Point.x = (float)((int)register0x00000054 + -0x100);
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x188);
                  UnityEngine.RaycastHit::get_point
                            (__this_01,*(void **)((int)register0x00000054 + -0x16c));
                  uVar31 = *(undefined8 *)((int)register0x00000054 + -0x100);
                  fVar8 = *(float *)((int)register0x00000054 + -0xf8);
                  unaff_r8 = *(AutoRocketLauncher **)((int)register0x00000054 + -0x15c);
                }
                else {
                  unaff_r8 = *(AutoRocketLauncher **)((int)register0x00000054 + -0x15c);
                  pUVar15 = unaff_r8->cameraTransform;
                  if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000b22ca;
                  *(undefined4 *)((int)register0x00000054 + -0x188) = 0x447a0000;
                  *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
                  UnityEngine.Transform::TransformPoint
                            ((UnityEngine_Transform *)((int)register0x00000054 + -0x10c),
                             auVar27._0_4_,auVar27._4_4_,auVar27._8_4_,pUVar15);
                  fVar8 = *(float *)((int)register0x00000054 + -0x104);
                  uVar31 = *(undefined8 *)((int)register0x00000054 + -0x10c);
                }
                (unaff_r8->aimTarget).z = fVar8;
                (unaff_r8->aimTarget).x = (float)(int)uVar31;
                (unaff_r8->aimTarget).y = (float)(int)((ulonglong)uVar31 >> 0x20);
                unaff_r4 = (PlayerFireRocketRequest *)&unaff_r8->gunfire;
                pUVar15 = *(UnityEngine_Transform **)unaff_r4;
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  *(UnityEngine_Vector3 **)((int)register0x00000054 + -0x16c) = &unaff_r8->aimTarget
                  ;
                  unaff_r10 = (unaff_r8->aimTarget).z;
                  UVar23 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)((int)register0x00000054 + -0x118),
                                      pUVar15);
                  *(float *)((int)register0x00000054 + -0x188) = unaff_r10;
                  *(undefined4 *)((int)register0x00000054 + -0x184) =
                       *(undefined4 *)((int)register0x00000054 + -0x118);
                  *(undefined4 *)((int)register0x00000054 + -0x180) =
                       *(undefined4 *)((int)register0x00000054 + -0x114);
                  *(undefined4 *)((int)register0x00000054 + -0x17c) =
                       *(undefined4 *)((int)register0x00000054 + -0x110);
                  *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                  b_01.y = (float)extraout_s4_01;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_01;
                  UVar23 = UnityEngine.Vector3::op_Subtraction
                                     ((undefined1 *)((int)register0x00000054 + -0x124),UVar23,b_01,
                                      (void *)0x0);
                  *(undefined4 *)((int)register0x00000054 + -0x7c) =
                       *(undefined4 *)((int)register0x00000054 + -0x11c);
                  *(undefined8 *)((int)register0x00000054 + -0x84) =
                       *(undefined8 *)((int)register0x00000054 + -0x124);
                  UnityEngine.Vector3::get_normalized
                            (UVar23,(undefined1 *)((int)register0x00000054 + -0x130));
                  *(undefined4 *)((int)register0x00000054 + -0x15c) =
                       *(undefined4 *)((int)register0x00000054 + -0x128);
                  __this_02 = *(AudioManager **)((int)register0x00000054 + -0x130);
                  unaff_r6 = *(undefined **)((int)register0x00000054 + -300);
                  pUVar9 = UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127d3e0,(void *)0x0);
                  unaff_r11 = (UnityEngine_Object *)0x0;
                  if ((pUVar9 != (UnityEngine_Object *)0x0) &&
                     (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
                    unaff_r11 = pUVar9;
                  }
                  if (*(int *)((int)register0x00000054 + -0x160) == 3) {
                    ppUVar10 = &unaff_r8->gunfire03;
                  }
                  else {
                    ppUVar10 = (UnityEngine_Transform **)unaff_r4;
                    if (*(int *)((int)register0x00000054 + -0x160) == 2) {
                      ppUVar10 = &unaff_r8->gunfire02;
                    }
                  }
                  pUVar15 = *ppUVar10;
                  *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x168) = unaff_r4;
                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                    unaff_r10 = 0.0;
                    UVar23 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x13c),
                                        pUVar15);
                    *(undefined4 *)((int)register0x00000054 + -0x188) =
                         *(undefined4 *)((int)register0x00000054 + -0x15c);
                    *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
                    *(AudioManager **)((int)register0x00000054 + -0x160) = __this_02;
                    *(undefined **)((int)register0x00000054 + -0x164) = unaff_r6;
                    UVar28 = UnityEngine.Quaternion::LookRotation
                                       ((undefined1 *)((int)register0x00000054 + -0x14c),UVar23,
                                        (void *)0x0);
                    unaff_r6 = *(undefined **)((int)register0x00000054 + -0x144);
                    unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x140);
                    __this_02 = *(AudioManager **)((int)register0x00000054 + -0x134);
                    *(AudioManager **)((int)register0x00000054 + -0x188) = __this_02;
                    *(undefined4 *)((int)register0x00000054 + -0x184) =
                         *(undefined4 *)((int)register0x00000054 + -0x14c);
                    *(undefined4 *)((int)register0x00000054 + -0x180) =
                         *(undefined4 *)((int)register0x00000054 + -0x148);
                    *(undefined **)((int)register0x00000054 + -0x17c) = unaff_r6;
                    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x178) = unaff_r4;
                    *(undefined4 *)((int)register0x00000054 + -0x174) = 0;
                    rotation.x = UVar28.w;
                    rotation.y = (float)extraout_s4_02;
                    rotation.w = (float)extraout_s6;
                    rotation.z = (float)extraout_s5_02;
                    pUVar9 = UnityEngine.Object::Instantiate
                                       ((void *)0x0,unaff_r11,UVar28._0_12_,rotation,
                                        *(void **)((int)register0x00000054 + -0x13c));
                    if (((pUVar9 != (UnityEngine_Object *)0x0) &&
                        (pUVar9->klass == *(void **)PTR_DAT_0127c750)) &&
                       (pUVar9 != (UnityEngine_Object *)0x0)) {
                      __this_02 = (AudioManager *)
                                  UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                            ((UnityEngine_GameObject *)pUVar9,
                                             *(void **)PTR_DAT_0127d25c);
                      unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x168);
                      if (__this_02 != (AudioManager *)0x0) {
                        uVar5 = *(undefined4 *)((int)register0x00000054 + -0x160);
                        __this_02[2].bMuteSound = (bool)(char)uVar5;
                        __this_02[2].bMuteMusic = (bool)(char)((uint)uVar5 >> 8);
                        *(short *)&__this_02[2].field_0x12 = (short)((uint)uVar5 >> 0x10);
                        __this_02[2].soundVolume = *(float *)((int)register0x00000054 + -0x164);
                        __this_02[2].musicVolume = *(float *)((int)register0x00000054 + -0x15c);
                        __this_02[3].m_UnityRuntimeReferenceData.instanceID =
                             (int)unaff_r8->rocketFlySpeed;
                        __this_02[3].monitor = (void *)unaff_r8->bombRange;
                        __this_02[3].klass = (void *)unaff_r8->hitForce;
                        __this_02[3].musicVolume = 8.0;
                        unaff_r6 = PTR_DAT_0127cb14;
                        auVar29._4_12_ = UVar28._4_12_;
                        auVar29._0_4_ = unaff_r8->damage;
                        uVar31 = FPToFixed(auVar29._0_8_,0,0,3,0x20);
                        __this_02[4].klass = (void *)uVar31;
                        __this_02[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0xe;
                        pUVar11 = *(UnityEngine_ReferenceData **)((int)register0x00000054 + -0x16c);
                        UVar32 = *pUVar11;
                        uVar1 = *(undefined1 *)((int)&pUVar11[1].instanceID + 1);
                        uVar2 = *(undefined2 *)((int)&pUVar11[1].instanceID + 2);
                        __this_02[1].bMuteSound = (bool)*(undefined1 *)&pUVar11[1].instanceID;
                        __this_02[1].bMuteMusic = (bool)uVar1;
                        *(undefined2 *)&__this_02[1].field_0x12 = uVar2;
                        __this_02[1].m_UnityRuntimeReferenceData = UVar32;
                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar12 != (GameApp *)0x0) &&
                           (pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0),
                           pUVar13 != (UserState *)0x0)) {
                          iVar6 = UserState::GetWeaponBagIndex
                                            (pUVar13,(Weapon *)unaff_r8,(void *)0x0);
                          *(char *)((int)&__this_02[4].monitor + 1) = (char)iVar6;
                          __this_02[7].klass = unaff_r8;
                          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar12 != (GameApp *)0x0) &&
                             (__this_03 = GameApp::GetGameMode(pGVar12,(void *)0x0),
                             __this_03 != (GameMode *)0x0)) {
                            bVar4 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
                            if (!bVar4) {
                              return;
                            }
                            if (unaff_r4->klass != (UnityEngine_Transform *)0x0) {
                              __this_02 = (AudioManager *)0x0;
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x158)
                                         ,unaff_r4->klass);
                              unaff_r4 = (PlayerFireRocketRequest *)
                                         func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              auVar30._4_12_ = extraout_var_00;
                              auVar30._0_4_ = extraout_s0;
                              *(undefined4 *)((int)register0x00000054 + -0x188) =
                                   *(undefined4 *)((int)register0x00000054 + -0x150);
                              *(undefined4 *)((int)register0x00000054 + -0x184) =
                                   *(undefined4 *)((int)register0x00000054 + -0x160);
                              *(undefined4 *)((int)register0x00000054 + -0x180) =
                                   *(undefined4 *)((int)register0x00000054 + -0x164);
                              *(undefined4 *)((int)register0x00000054 + -0x17c) =
                                   *(undefined4 *)((int)register0x00000054 + -0x15c);
                              *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                              dir.x = extraout_var_00._8_4_;
                              dir.y = (float)extraout_s4_03;
                              dir.z = extraout_s5_03;
                              PlayerFireRocketRequest::_ctor
                                        (unaff_r4,0xe,auVar30._0_12_,dir,
                                         *(void **)((int)register0x00000054 + -0x158));
                              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar12 != (GameApp *)0x0) &&
                                 (__this_04 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
                                 __this_04 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_04,unaff_r4,(void *)0x0);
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
LAB_000b22ca:
    __this_05 = (Weapon *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18c) = 0xb22cf;
    *(int *)((int)register0x00000054 + -400) = (int)((int)register0x00000054 + -8);
    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x194) = unaff_r4;
    *(undefined8 *)((int)register0x00000054 + -0x19c) = unaff_d8;
    Weapon::DamageBoothByArmor(__this_05,(void *)0x0);
    if (__this_05->player != (Player *)0x0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_05->damage);
      pPVar14 = Player::GetSkills(__this_05->player,(void *)0x0);
      if (pPVar14 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(pPVar14,0xf,(void *)0x0);
        uVar31 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
        uVar31 = FloatVectorMult(unaff_d8,uVar31,2,0x20);
        __this_05->damage = (float)uVar31;
        return;
      }
    }
    uVar31 = func_0x00e899f0();
    pPVar14 = (PlayerSkill *)((ulonglong)uVar31 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0xb231b;
    *(undefined4 *)((int)register0x00000054 + -0x1a4) = (int *)((int)register0x00000054 + -400);
    *(Weapon **)((int)register0x00000054 + -0x1a8) = __this_05;
    *(undefined8 *)((int)register0x00000054 + -0x1b0) = unaff_d8;
    Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar31,pPVar14,(void *)0x0);
    if (pPVar14 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar14,0xf,(void *)0x0);
      uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
      FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar31,2,0x20);
      return;
    }
    __this = (AutoRocketLauncher *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x1b4) = 0xb235b;
    *(undefined4 **)((int)register0x00000054 + -0x1b8) =
         (undefined4 *)((int)register0x00000054 + -0x1a4);
    *(undefined4 *)((int)register0x00000054 + -0x1bc) = __this_02;
    *(int *)((int)register0x00000054 + -0x1c0) = 0;
    if (cRam0141c964 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      cRam0141c964 = '\x01';
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastAttackTime = extraout_r0_02;
    Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
    __this->shootCount = 1;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastAutoShootTime = extraout_r0_03;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 == (GameApp *)0x0) ||
       (pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0), pUVar13 == (UserState *)0x0))
    goto LAB_000b2414;
    UserState::UseEnegy(pUVar13,__this->enegyConsume,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->aas,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (__this->aas == (AlphaAnimationScript *)0x0) {
LAB_000b2414:
        iVar6 = func_0x00e899f0();
        *(undefined4 *)(iVar6 + 0x10) = 0x447a0000;
        *(undefined4 *)(iVar6 + 0x14) = 0x457a0000;
        *(undefined4 *)(iVar6 + 0x18) = 0x3dcccccd;
        *(undefined4 *)((int)register0x00000054 + -0x1c4) = 0xb2419;
        *(undefined1 **)((int)register0x00000054 + -0x1c8) =
             (undefined1 *)((int)register0x00000054 + -0x1b8);
        *(undefined4 *)((int)register0x00000054 + -0x1cc) = 0x141c964;
        *(AutoRocketLauncher **)((int)register0x00000054 + -0x1d0) = __this;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar6);
        return;
      }
      AlphaAnimationScript::StartAnimation(__this->aas,(void *)0x0);
    }
    shootIndex = 1;
    unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x1c0);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x1bc);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1b8);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x1b4);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1b0);
  } while( true );
}



// void AutoRocketLauncher__DamageBoothByArmor (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xae2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::DamageBoothByArmor(AutoRocketLauncher *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 uVar1;
  undefined2 uVar2;
  undefined *puVar3;
  bool bVar4;
  System_String *name;
  int iVar5;
  uint uVar6;
  float fVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Transform **ppUVar9;
  UnityEngine_ReferenceData *pUVar10;
  GameMode *__this_02;
  NetworkManager *__this_03;
  PlayerSkill *pPVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  Weapon *__this_04;
  undefined4 uVar12;
  float extraout_r0_02;
  UnityEngine_GameObject *extraout_r0_03;
  GameApp *pGVar13;
  UserState *pUVar14;
  ThirdPersonStandardCameraScript *method_00;
  UnityEngine_Transform *pUVar15;
  float fVar16;
  uint uVar17;
  uint extraout_r3;
  uint uVar18;
  PlayerFireRocketRequest *unaff_r4;
  AudioManager *unaff_r5;
  uint uVar19;
  undefined *unaff_r6;
  undefined1 *unaff_r7;
  Weapon *unaff_r8;
  undefined4 uVar20;
  float unaff_r10;
  undefined4 uVar21;
  UnityEngine_Object *unaff_r11;
  uint uVar22;
  uint uVar23;
  undefined4 unaff_lr;
  undefined4 *puVar24;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar25;
  undefined8 extraout_d1;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar29 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar30;
  undefined1 auVar31 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar32 [16];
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
  UnityEngine_ReferenceData UVar33;
  undefined8 uVar34;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = (int)unaff_r7;
    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0xc) = unaff_r4;
    *(undefined8 *)((int)register0x00000054 + -0x14) = unaff_d8;
    Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
    if (__this->player != (Player *)0x0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damage);
      pPVar11 = Player::GetSkills(__this->player,(void *)0x0);
      if (pPVar11 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(pPVar11,0xf,(void *)0x0);
        uVar34 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
        uVar34 = FloatVectorMult(unaff_d8,uVar34,2,0x20);
        __this->damage = (float)uVar34;
        return;
      }
    }
    uVar34 = func_0x00e899f0();
    pPVar11 = (PlayerSkill *)((ulonglong)uVar34 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0xb231b;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = (int *)((int)register0x00000054 + -8);
    *(AutoRocketLauncher **)((int)register0x00000054 + -0x20) = __this;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar34,pPVar11,(void *)0x0);
    if (pPVar11 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar11,0xf,(void *)0x0);
      uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
      FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar34,2,0x20);
      return;
    }
    __this_04 = (Weapon *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0xb235b;
    *(undefined4 **)((int)register0x00000054 + -0x30) =
         (undefined4 *)((int)register0x00000054 + -0x1c);
    puVar24 = (undefined4 *)((int)register0x00000054 + -0x34);
    *puVar24 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x38) = 0;
    if (cRam0141c964 == '\0') {
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      cRam0141c964 = '\x01';
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_04->lastAttackTime = extraout_r0_02;
    Weapon::SetLastAttackTimeShared(__this_04,(void *)0x0);
    __this_04[1].hitParticles = (UnityEngine_GameObject *)0x1;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_04[1].projectile = extraout_r0_03;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0)) {
LAB_000b2414:
      iVar5 = func_0x00e899f0();
      *(undefined4 *)(iVar5 + 0x10) = 0x447a0000;
      *(undefined4 *)(iVar5 + 0x14) = 0x457a0000;
      *(undefined4 *)(iVar5 + 0x18) = 0x3dcccccd;
      *(undefined4 *)((int)register0x00000054 + -0x3c) = 0xb2419;
      *(undefined1 **)((int)register0x00000054 + -0x40) =
           (undefined1 *)((int)register0x00000054 + -0x30);
      *(undefined4 *)((int)register0x00000054 + -0x44) = 0x141c964;
      *(Weapon **)((int)register0x00000054 + -0x48) = __this_04;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar5);
      return;
    }
    UserState::UseEnegy(pUVar14,__this_04->enegyConsume,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_04[1].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      if (__this_04[1].monitor == (AlphaAnimationScript *)0x0) goto LAB_000b2414;
      AlphaAnimationScript::StartAnimation(__this_04[1].monitor,(void *)0x0);
    }
    fVar16 = 1.4013e-45;
    unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x38);
    uVar12 = *puVar24;
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         *(undefined4 *)((int)register0x00000054 + -0x30);
    *puVar24 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x38) = uVar12;
    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x3c) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x30);
    *(UnityEngine_Object **)((int)register0x00000054 + -0x40) = unaff_r11;
    *(float *)((int)register0x00000054 + -0x44) = unaff_r10;
    *(Weapon **)((int)register0x00000054 + -0x48) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d8;
    if (cRam0141c960 == '\0') {
      uVar12 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar12;
      uVar12 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
      uVar12 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar12;
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      uVar12 = func_0x00e8e7f8(0x376);
      *(undefined4 *)PTR_DAT_0127d370 = uVar12;
      uVar12 = func_0x00e8e864(0x800001d3);
      *(undefined4 *)PTR_DAT_0127d25c = uVar12;
      uVar12 = func_0x00e8f1d0(0x464);
      *(undefined4 *)PTR_DAT_0127d3e0 = uVar12;
      cRam0141c960 = '\x01';
    }
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x74) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x70) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x6c) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x80) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x78) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x9c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x90) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x8c) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x88) = uVar21;
    unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    name = Weapon::get_FireSoundName(__this_04,(void *)0x0);
    if (unaff_r5 != (AudioManager *)0x0) {
      unaff_r4 = (PlayerFireRocketRequest *)0x0;
      AudioManager::PlaySound(unaff_r5,name,(void *)0x0);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
      }
      else {
        _memset((undefined1 *)((int)register0x00000054 + -0x68),0,
                *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      if (__this_04->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
        unaff_r5 = (AudioManager *)__this_04->cameraComponent;
        unaff_r4 = (PlayerFireRocketRequest *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + -0xb4),
                   __this_04->gameCamera);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                            *(undefined4 *)((int)register0x00000054 + -0xb4));
        unaff_r6 = (undefined *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        method_00 = __this_04->gameCamera;
        if (method_00 != (ThirdPersonStandardCameraScript *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x188) = 1;
          auVar26._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + -0xbc),
                          method_00);
          auVar26._8_8_ = extraout_d1;
          auVar27._4_12_ = auVar26._4_12_;
          auVar27._0_4_ = *(undefined4 *)((int)register0x00000054 + -0xb8);
          uVar34 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          *(undefined4 *)((int)register0x00000054 + -0xc4) = 0;
          *(undefined4 *)((int)register0x00000054 + -200) = 0;
          auVar28._0_8_ = FloatVectorSub(uVar34,auVar27._0_8_,2,0x20);
          auVar28._8_8_ = extraout_d1;
          *(undefined4 *)((int)register0x00000054 + -0xc0) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x1b0) = 0;
          UnityEngine.Vector3::_ctor
                    (auVar28._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                     (undefined1 *)((int)register0x00000054 + -200));
          if (unaff_r5 != (AudioManager *)0x0) {
            fVar16 = *(float *)((int)register0x00000054 + -0xc0);
            unaff_r11 = (UnityEngine_Object *)0x0;
            *(float *)((int)register0x00000054 + -0x1b0) = fVar16;
            *(undefined4 *)((int)register0x00000054 + -0x1ac) = 0;
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)((int)register0x00000054 + -0xd4),auVar28._0_12_,
                       unaff_r5);
            if (__this_04->cameraTransform != (UnityEngine_Transform *)0x0) {
              unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0xd4);
              unaff_r6 = *(undefined **)((int)register0x00000054 + -0xd0);
              unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0xcc);
              UVar25 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0xe0),
                                  __this_04->cameraTransform);
              *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x1b0) = unaff_r4;
              *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                   *(undefined4 *)((int)register0x00000054 + -0xe0);
              *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                   *(undefined4 *)((int)register0x00000054 + -0xdc);
              *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                   *(undefined4 *)((int)register0x00000054 + -0xd8);
              *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar25 = UnityEngine.Vector3::op_Subtraction
                                 ((undefined1 *)((int)register0x00000054 + -0xec),UVar25,b,
                                  (void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x98) =
                   *(undefined4 *)((int)register0x00000054 + -0xe4);
              *(undefined8 *)((int)register0x00000054 + -0xa0) =
                   *(undefined8 *)((int)register0x00000054 + -0xec);
              UnityEngine.Vector3::get_normalized
                        (UVar25,(undefined1 *)((int)register0x00000054 + -0xf8));
              pUVar15 = __this_04->cameraTransform;
              *(Weapon **)((int)register0x00000054 + -0x184) = __this_04;
              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                uVar21 = *(undefined4 *)((int)register0x00000054 + -0xf8);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0xf4);
                uVar20 = *(undefined4 *)((int)register0x00000054 + -0xf0);
                UVar25 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)((int)register0x00000054 + -0x104),
                                    pUVar15);
                *(undefined4 *)((int)register0x00000054 + -0x1b0) = uVar20;
                *(undefined4 *)((int)register0x00000054 + -0x1ac) = 0x3fe66666;
                *(undefined4 *)((int)register0x00000054 + -0x1a8) = 0;
                UVar25 = UnityEngine.Vector3::op_Multiply
                                   ((undefined1 *)((int)register0x00000054 + -0x110),UVar25,d,
                                    (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x1b0) =
                     *(undefined4 *)((int)register0x00000054 + -0xfc);
                *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                     *(undefined4 *)((int)register0x00000054 + -0x110);
                *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                     *(undefined4 *)((int)register0x00000054 + -0x10c);
                *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                     *(undefined4 *)((int)register0x00000054 + -0x108);
                *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                auVar29._0_12_ =
                     UnityEngine.Vector3::op_Addition
                               ((undefined1 *)((int)register0x00000054 + -0x11c),UVar25,b_00,
                                (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x1b0) = uVar21;
                *(undefined4 *)((int)register0x00000054 + -0x1ac) = uVar12;
                *(undefined4 *)((int)register0x00000054 + -0x1a8) = uVar20;
                *(undefined4 *)((int)register0x00000054 + -0x1a4) = 0;
                __this_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x11c);
                __this_00.m_Origin.x = (float)((int)register0x00000054 + -0x68);
                __this_00._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x118);
                __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x1b0);
                UVar25.y = (float)b_00.y;
                UVar25.x = (float)extraout_s3_01;
                UVar25.z = b_00.z;
                auVar29._12_4_ = extraout_s3_01;
                UnityEngine.Ray::_ctor
                          (__this_00,auVar29._0_12_,UVar25,
                           *(void **)((int)register0x00000054 + -0x1a8));
                puVar3 = PTR_DAT_0127cc1c;
                iVar5 = *(int *)PTR_DAT_0127cc1c;
                uVar34 = *(undefined8 *)((int)register0x00000054 + -0x68);
                fVar16 = *(float *)((int)register0x00000054 + -0x5c);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0x54);
                unaff_r11 = *(UnityEngine_Object **)((int)register0x00000054 + -0x58);
                *(undefined4 *)((int)register0x00000054 + -0x18c) =
                     *(undefined4 *)((int)register0x00000054 + -0x60);
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  auVar29._0_4_ = func_0x00e97f1c();
                  auVar29._4_12_ = extraout_var;
                  iVar5 = *(int *)puVar3;
                }
                iVar5 = *(int *)(iVar5 + 0x50);
                uVar18 = *(uint *)(iVar5 + 0xc);
                uVar17 = *(uint *)(iVar5 + 0x10);
                uVar19 = *(uint *)(iVar5 + 4);
                uVar23 = *(uint *)(iVar5 + 8);
                uVar22 = *(uint *)(iVar5 + 0x40);
                uVar6 = *(uint *)(iVar5 + 0x24);
                *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0x447a0000;
                *(undefined1 **)((int)register0x00000054 + -0x1a4) =
                     (undefined1 *)((int)register0x00000054 + -0x94);
                unaff_r5 = (AudioManager *)0x1;
                unaff_r4 = (PlayerFireRocketRequest *)(1 << (uVar18 & 0x1f) | 1 << (uVar19 & 0x1f));
                unaff_r6 = (undefined *)((uint)unaff_r4 | 1 << (uVar17 & 0x1f));
                *(undefined4 *)((int)register0x00000054 + -0x1a8) = uVar12;
                *(float *)((int)register0x00000054 + -0x1b0) = fVar16;
                *(UnityEngine_Object **)((int)register0x00000054 + -0x1ac) = unaff_r11;
                *(undefined4 *)((int)register0x00000054 + -0x198) = 0;
                *(uint *)((int)register0x00000054 + -0x19c) =
                     1 << (uVar6 & 0x1f) | 1 << (uVar23 & 0x1f) | (uint)unaff_r6 |
                     1 << (uVar22 & 0x1f);
                ray.m_Origin.z = *(float *)((int)register0x00000054 + -0x18c);
                ray.m_Origin._0_8_ = uVar34;
                ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x1b0);
                bVar4 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,
                                   *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x1a4),
                                   auVar29._0_4_,*(int *)((int)register0x00000054 + -0x1a0),
                                   *(void **)((int)register0x00000054 + -0x19c));
                if (bVar4) {
                  __this_01.m_Point.y = (float)((int)register0x00000054 + -0x94);
                  __this_01.m_Point.x = (float)((int)register0x00000054 + -0x128);
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x1b0);
                  UnityEngine.RaycastHit::get_point
                            (__this_01,*(void **)((int)register0x00000054 + -0x194));
                  uVar34 = *(undefined8 *)((int)register0x00000054 + -0x128);
                  fVar7 = *(float *)((int)register0x00000054 + -0x120);
                  __this_04 = *(Weapon **)((int)register0x00000054 + -0x184);
                }
                else {
                  __this_04 = *(Weapon **)((int)register0x00000054 + -0x184);
                  pUVar15 = __this_04->cameraTransform;
                  if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000b22ca;
                  *(undefined4 *)((int)register0x00000054 + -0x1b0) = 0x447a0000;
                  *(undefined4 *)((int)register0x00000054 + -0x1ac) = 0;
                  UnityEngine.Transform::TransformPoint
                            ((UnityEngine_Transform *)((int)register0x00000054 + -0x134),
                             auVar29._0_4_,auVar29._4_4_,auVar29._8_4_,pUVar15);
                  fVar7 = *(float *)((int)register0x00000054 + -300);
                  uVar34 = *(undefined8 *)((int)register0x00000054 + -0x134);
                }
                (__this_04->aimTarget).z = fVar7;
                (__this_04->aimTarget).x = (float)(int)uVar34;
                (__this_04->aimTarget).y = (float)(int)((ulonglong)uVar34 >> 0x20);
                unaff_r4 = (PlayerFireRocketRequest *)&__this_04->gunfire;
                pUVar15 = *(UnityEngine_Transform **)unaff_r4;
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  *(UnityEngine_Vector3 **)((int)register0x00000054 + -0x194) =
                       &__this_04->aimTarget;
                  fVar16 = (__this_04->aimTarget).z;
                  UVar25 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)((int)register0x00000054 + -0x140),
                                      pUVar15);
                  *(float *)((int)register0x00000054 + -0x1b0) = fVar16;
                  *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                       *(undefined4 *)((int)register0x00000054 + -0x140);
                  *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                       *(undefined4 *)((int)register0x00000054 + -0x13c);
                  *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                       *(undefined4 *)((int)register0x00000054 + -0x138);
                  *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0;
                  b_01.y = (float)extraout_s4_01;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_01;
                  UVar25 = UnityEngine.Vector3::op_Subtraction
                                     ((undefined1 *)((int)register0x00000054 + -0x14c),UVar25,b_01,
                                      (void *)0x0);
                  *(undefined4 *)((int)register0x00000054 + -0xa4) =
                       *(undefined4 *)((int)register0x00000054 + -0x144);
                  *(undefined8 *)((int)register0x00000054 + -0xac) =
                       *(undefined8 *)((int)register0x00000054 + -0x14c);
                  UnityEngine.Vector3::get_normalized
                            (UVar25,(undefined1 *)((int)register0x00000054 + -0x158));
                  *(undefined4 *)((int)register0x00000054 + -0x184) =
                       *(undefined4 *)((int)register0x00000054 + -0x150);
                  unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0x158);
                  unaff_r6 = *(undefined **)((int)register0x00000054 + -0x154);
                  pUVar8 = UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127d3e0,(void *)0x0);
                  unaff_r11 = (UnityEngine_Object *)0x0;
                  if ((pUVar8 != (UnityEngine_Object *)0x0) &&
                     (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
                    unaff_r11 = pUVar8;
                  }
                  if (*(int *)((int)register0x00000054 + -0x188) == 3) {
                    ppUVar9 = (UnityEngine_Transform **)&__this_04[1].lastAttackTime;
                  }
                  else {
                    ppUVar9 = (UnityEngine_Transform **)unaff_r4;
                    if (*(int *)((int)register0x00000054 + -0x188) == 2) {
                      ppUVar9 = (UnityEngine_Transform **)&__this_04[1].attacked;
                    }
                  }
                  pUVar15 = *ppUVar9;
                  *(PlayerFireRocketRequest **)((int)register0x00000054 + -400) = unaff_r4;
                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                    fVar16 = 0.0;
                    UVar25 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x164),
                                        pUVar15);
                    *(undefined4 *)((int)register0x00000054 + -0x1b0) =
                         *(undefined4 *)((int)register0x00000054 + -0x184);
                    *(undefined4 *)((int)register0x00000054 + -0x1ac) = 0;
                    *(AudioManager **)((int)register0x00000054 + -0x188) = unaff_r5;
                    *(undefined **)((int)register0x00000054 + -0x18c) = unaff_r6;
                    UVar30 = UnityEngine.Quaternion::LookRotation
                                       ((undefined1 *)((int)register0x00000054 + -0x174),UVar25,
                                        (void *)0x0);
                    unaff_r6 = *(undefined **)((int)register0x00000054 + -0x16c);
                    unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x168);
                    unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0x15c);
                    *(AudioManager **)((int)register0x00000054 + -0x1b0) = unaff_r5;
                    *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                         *(undefined4 *)((int)register0x00000054 + -0x174);
                    *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                         *(undefined4 *)((int)register0x00000054 + -0x170);
                    *(undefined **)((int)register0x00000054 + -0x1a4) = unaff_r6;
                    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x1a0) = unaff_r4;
                    *(undefined4 *)((int)register0x00000054 + -0x19c) = 0;
                    rotation.x = UVar30.w;
                    rotation.y = (float)extraout_s4_02;
                    rotation.w = (float)extraout_s6;
                    rotation.z = (float)extraout_s5_02;
                    pUVar8 = UnityEngine.Object::Instantiate
                                       ((void *)0x0,unaff_r11,UVar30._0_12_,rotation,
                                        *(void **)((int)register0x00000054 + -0x164));
                    if (((pUVar8 != (UnityEngine_Object *)0x0) &&
                        (pUVar8->klass == *(void **)PTR_DAT_0127c750)) &&
                       (pUVar8 != (UnityEngine_Object *)0x0)) {
                      unaff_r5 = (AudioManager *)
                                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           ((UnityEngine_GameObject *)pUVar8,
                                            *(void **)PTR_DAT_0127d25c);
                      unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -400);
                      if (unaff_r5 != (AudioManager *)0x0) {
                        uVar12 = *(undefined4 *)((int)register0x00000054 + -0x188);
                        unaff_r5[2].bMuteSound = (bool)(char)uVar12;
                        unaff_r5[2].bMuteMusic = (bool)(char)((uint)uVar12 >> 8);
                        *(short *)&unaff_r5[2].field_0x12 = (short)((uint)uVar12 >> 0x10);
                        unaff_r5[2].soundVolume = *(float *)((int)register0x00000054 + -0x18c);
                        unaff_r5[2].musicVolume = *(float *)((int)register0x00000054 + -0x184);
                        unaff_r5[3].m_UnityRuntimeReferenceData.instanceID = (int)__this_04[1].klass
                        ;
                        unaff_r5[3].monitor = (void *)__this_04->bombRange;
                        unaff_r5[3].klass = (void *)__this_04->hitForce;
                        unaff_r5[3].musicVolume = 8.0;
                        unaff_r6 = PTR_DAT_0127cb14;
                        auVar31._4_12_ = UVar30._4_12_;
                        auVar31._0_4_ = __this_04->damage;
                        uVar34 = FPToFixed(auVar31._0_8_,0,0,3,0x20);
                        unaff_r5[4].klass = (void *)uVar34;
                        unaff_r5[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0xe;
                        pUVar10 = *(UnityEngine_ReferenceData **)((int)register0x00000054 + -0x194);
                        UVar33 = *pUVar10;
                        uVar1 = *(undefined1 *)((int)&pUVar10[1].instanceID + 1);
                        uVar2 = *(undefined2 *)((int)&pUVar10[1].instanceID + 2);
                        unaff_r5[1].bMuteSound = (bool)*(undefined1 *)&pUVar10[1].instanceID;
                        unaff_r5[1].bMuteMusic = (bool)uVar1;
                        *(undefined2 *)&unaff_r5[1].field_0x12 = uVar2;
                        unaff_r5[1].m_UnityRuntimeReferenceData = UVar33;
                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar13 != (GameApp *)0x0) &&
                           (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                           pUVar14 != (UserState *)0x0)) {
                          iVar5 = UserState::GetWeaponBagIndex(pUVar14,__this_04,(void *)0x0);
                          *(char *)((int)&unaff_r5[4].monitor + 1) = (char)iVar5;
                          unaff_r5[7].klass = __this_04;
                          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar13 != (GameApp *)0x0) &&
                             (__this_02 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                             __this_02 != (GameMode *)0x0)) {
                            bVar4 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
                            if (!bVar4) {
                              return;
                            }
                            if (unaff_r4->klass != (void *)0x0) {
                              unaff_r5 = (AudioManager *)0x0;
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x180)
                                         ,unaff_r4->klass);
                              unaff_r4 = (PlayerFireRocketRequest *)
                                         func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              auVar32._4_12_ = extraout_var_00;
                              auVar32._0_4_ = extraout_s0;
                              *(undefined4 *)((int)register0x00000054 + -0x1b0) =
                                   *(undefined4 *)((int)register0x00000054 + -0x178);
                              *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                                   *(undefined4 *)((int)register0x00000054 + -0x188);
                              *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                                   *(undefined4 *)((int)register0x00000054 + -0x18c);
                              *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                                   *(undefined4 *)((int)register0x00000054 + -0x184);
                              *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0;
                              dir.x = extraout_var_00._8_4_;
                              dir.y = (float)extraout_s4_03;
                              dir.z = extraout_s5_03;
                              PlayerFireRocketRequest::_ctor
                                        (unaff_r4,0xe,auVar32._0_12_,dir,
                                         *(void **)((int)register0x00000054 + -0x180));
                              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar13 != (GameApp *)0x0) &&
                                 (__this_03 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                                 __this_03 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_03,unaff_r4,(void *)0x0);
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
LAB_000b22ca:
    unaff_lr = 0xb22cf;
    __this = (AutoRocketLauncher *)func_0x00e899f0();
    unaff_r8 = __this_04;
    unaff_r10 = fVar16;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1b0);
  } while( true );
}



// float AutoRocketLauncher__GetDamageAfterBoothByArmor (AutoRocketLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xae31c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AutoRocketLauncher::GetDamageAfterBoothByArmor
                (AutoRocketLauncher *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 uVar1;
  undefined2 uVar2;
  undefined *puVar3;
  bool bVar4;
  System_String *name;
  int iVar5;
  uint uVar6;
  float fVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Transform **ppUVar9;
  UnityEngine_ReferenceData *pUVar10;
  GameMode *__this_02;
  NetworkManager *__this_03;
  PlayerSkill *pPVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  Weapon *__this_04;
  undefined4 uVar12;
  float extraout_r0_02;
  UnityEngine_GameObject *extraout_r0_03;
  GameApp *pGVar13;
  UserState *pUVar14;
  ThirdPersonStandardCameraScript *method_00;
  UnityEngine_Transform *pUVar15;
  float fVar16;
  uint uVar17;
  uint extraout_r3;
  uint uVar18;
  Weapon *unaff_r4;
  PlayerFireRocketRequest *__this_05;
  AudioManager *unaff_r5;
  uint uVar19;
  undefined *unaff_r6;
  int *unaff_r7;
  Weapon *unaff_r8;
  undefined4 uVar20;
  float unaff_r10;
  undefined4 uVar21;
  UnityEngine_Object *unaff_r11;
  uint uVar22;
  uint uVar23;
  undefined4 unaff_lr;
  undefined4 *puVar24;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar25;
  undefined8 extraout_d1;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar29 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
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
  UnityEngine_ReferenceData UVar35;
  undefined8 uVar36;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  
  uVar36 = CONCAT44(skill,__this);
  do {
    pPVar11 = (PlayerSkill *)((ulonglong)uVar36 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(Weapon **)((int)register0x00000054 + -0xc) = unaff_r4;
    *(undefined8 *)((int)register0x00000054 + -0x14) = unaff_d8;
    Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar36,pPVar11,(void *)0x0);
    if (pPVar11 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar11,0xf,(void *)0x0);
      uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
      uVar36 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar36,2,0x20);
      return (float)uVar36;
    }
    __this_04 = (Weapon *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0xb235b;
    *(undefined4 **)((int)register0x00000054 + -0x1c) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    puVar24 = (undefined4 *)((int)register0x00000054 + -0x20);
    *puVar24 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x24) = 0;
    if (cRam0141c964 == '\0') {
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      cRam0141c964 = '\x01';
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_04->lastAttackTime = extraout_r0_02;
    Weapon::SetLastAttackTimeShared(__this_04,(void *)0x0);
    __this_04[1].hitParticles = (UnityEngine_GameObject *)0x1;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_04[1].projectile = extraout_r0_03;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0)) {
LAB_000b2414:
      iVar5 = func_0x00e899f0();
      *(undefined4 *)(iVar5 + 0x10) = 0x447a0000;
      *(undefined4 *)(iVar5 + 0x14) = 0x457a0000;
      *(undefined4 *)(iVar5 + 0x18) = 0x3dcccccd;
      *(undefined4 *)((int)register0x00000054 + -0x28) = 0xb2419;
      *(undefined1 **)((int)register0x00000054 + -0x2c) =
           (undefined1 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141c964;
      *(Weapon **)((int)register0x00000054 + -0x34) = __this_04;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar16 = (float)(*pcRam014249f4)(iVar5);
      return fVar16;
    }
    UserState::UseEnegy(pUVar14,__this_04->enegyConsume,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_04[1].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      if (__this_04[1].monitor == (AlphaAnimationScript *)0x0) goto LAB_000b2414;
      AlphaAnimationScript::StartAnimation(__this_04[1].monitor,(void *)0x0);
    }
    fVar16 = 1.4013e-45;
    __this_05 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x24);
    uVar12 = *puVar24;
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -0x1c) =
         *(undefined4 *)((int)register0x00000054 + -0x1c);
    *puVar24 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x24) = uVar12;
    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x28) = __this_05;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x2c) = unaff_r11;
    *(float *)((int)register0x00000054 + -0x30) = unaff_r10;
    *(Weapon **)((int)register0x00000054 + -0x34) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x3c) = unaff_d8;
    if (cRam0141c960 == '\0') {
      uVar12 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar12;
      uVar12 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
      uVar12 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar12;
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      uVar12 = func_0x00e8e7f8(0x376);
      *(undefined4 *)PTR_DAT_0127d370 = uVar12;
      uVar12 = func_0x00e8e864(0x800001d3);
      *(undefined4 *)PTR_DAT_0127d25c = uVar12;
      uVar12 = func_0x00e8f1d0(0x464);
      *(undefined4 *)PTR_DAT_0127d3e0 = uVar12;
      cRam0141c960 = '\x01';
    }
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -100) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x58) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x50) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x6c) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x68) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x88) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x8c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x80) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x78) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x74) = uVar21;
    unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    name = Weapon::get_FireSoundName(__this_04,(void *)0x0);
    if (unaff_r5 != (AudioManager *)0x0) {
      __this_05 = (PlayerFireRocketRequest *)0x0;
      AudioManager::PlaySound(unaff_r5,name,(void *)0x0);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
      }
      else {
        _memset((undefined1 *)((int)register0x00000054 + -0x54),0,
                *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      if (__this_04->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
        unaff_r5 = (AudioManager *)__this_04->cameraComponent;
        __this_05 = (PlayerFireRocketRequest *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + -0xa0),
                   __this_04->gameCamera);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                            *(undefined4 *)((int)register0x00000054 + -0xa0));
        unaff_r6 = (undefined *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        method_00 = __this_04->gameCamera;
        if (method_00 != (ThirdPersonStandardCameraScript *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x174) = 1;
          auVar26._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + -0xa8),
                          method_00);
          auVar26._8_8_ = extraout_d1;
          auVar27._4_12_ = auVar26._4_12_;
          auVar27._0_4_ = *(undefined4 *)((int)register0x00000054 + -0xa4);
          uVar36 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          *(undefined4 *)((int)register0x00000054 + -0xb0) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xb4) = 0;
          auVar28._0_8_ = FloatVectorSub(uVar36,auVar27._0_8_,2,0x20);
          auVar28._8_8_ = extraout_d1;
          *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x19c) = 0;
          UnityEngine.Vector3::_ctor
                    (auVar28._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                     (undefined1 *)((int)register0x00000054 + -0xb4));
          if (unaff_r5 != (AudioManager *)0x0) {
            fVar16 = *(float *)((int)register0x00000054 + -0xac);
            unaff_r11 = (UnityEngine_Object *)0x0;
            *(float *)((int)register0x00000054 + -0x19c) = fVar16;
            *(undefined4 *)((int)register0x00000054 + -0x198) = 0;
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)((int)register0x00000054 + -0xc0),auVar28._0_12_,
                       unaff_r5);
            if (__this_04->cameraTransform != (UnityEngine_Transform *)0x0) {
              unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0xc0);
              unaff_r6 = *(undefined **)((int)register0x00000054 + -0xbc);
              __this_05 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0xb8);
              UVar25 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0xcc),
                                  __this_04->cameraTransform);
              *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x19c) = __this_05;
              *(undefined4 *)((int)register0x00000054 + -0x198) =
                   *(undefined4 *)((int)register0x00000054 + -0xcc);
              *(undefined4 *)((int)register0x00000054 + -0x194) =
                   *(undefined4 *)((int)register0x00000054 + -200);
              *(undefined4 *)((int)register0x00000054 + -400) =
                   *(undefined4 *)((int)register0x00000054 + -0xc4);
              *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar25 = UnityEngine.Vector3::op_Subtraction
                                 ((undefined1 *)((int)register0x00000054 + -0xd8),UVar25,b,
                                  (void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x84) =
                   *(undefined4 *)((int)register0x00000054 + -0xd0);
              *(undefined8 *)((int)register0x00000054 + -0x8c) =
                   *(undefined8 *)((int)register0x00000054 + -0xd8);
              UnityEngine.Vector3::get_normalized
                        (UVar25,(undefined1 *)((int)register0x00000054 + -0xe4));
              pUVar15 = __this_04->cameraTransform;
              *(Weapon **)((int)register0x00000054 + -0x170) = __this_04;
              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                uVar21 = *(undefined4 *)((int)register0x00000054 + -0xe4);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0xe0);
                uVar20 = *(undefined4 *)((int)register0x00000054 + -0xdc);
                UVar25 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)((int)register0x00000054 + -0xf0),
                                    pUVar15);
                *(undefined4 *)((int)register0x00000054 + -0x19c) = uVar20;
                *(undefined4 *)((int)register0x00000054 + -0x198) = 0x3fe66666;
                *(undefined4 *)((int)register0x00000054 + -0x194) = 0;
                UVar25 = UnityEngine.Vector3::op_Multiply
                                   ((undefined1 *)((int)register0x00000054 + -0xfc),UVar25,d,
                                    (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x19c) =
                     *(undefined4 *)((int)register0x00000054 + -0xe8);
                *(undefined4 *)((int)register0x00000054 + -0x198) =
                     *(undefined4 *)((int)register0x00000054 + -0xfc);
                *(undefined4 *)((int)register0x00000054 + -0x194) =
                     *(undefined4 *)((int)register0x00000054 + -0xf8);
                *(undefined4 *)((int)register0x00000054 + -400) =
                     *(undefined4 *)((int)register0x00000054 + -0xf4);
                *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                auVar29._0_12_ =
                     UnityEngine.Vector3::op_Addition
                               ((undefined1 *)((int)register0x00000054 + -0x108),UVar25,b_00,
                                (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x19c) = uVar21;
                *(undefined4 *)((int)register0x00000054 + -0x198) = uVar12;
                *(undefined4 *)((int)register0x00000054 + -0x194) = uVar20;
                *(undefined4 *)((int)register0x00000054 + -400) = 0;
                __this_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x108);
                __this_00.m_Origin.x = (float)((int)register0x00000054 + -0x54);
                __this_00._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x104);
                __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x19c);
                UVar25.y = (float)b_00.y;
                UVar25.x = (float)extraout_s3_01;
                UVar25.z = b_00.z;
                auVar29._12_4_ = extraout_s3_01;
                UnityEngine.Ray::_ctor
                          (__this_00,auVar29._0_12_,UVar25,
                           *(void **)((int)register0x00000054 + -0x194));
                puVar3 = PTR_DAT_0127cc1c;
                iVar5 = *(int *)PTR_DAT_0127cc1c;
                uVar36 = *(undefined8 *)((int)register0x00000054 + -0x54);
                fVar16 = *(float *)((int)register0x00000054 + -0x48);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0x40);
                unaff_r11 = *(UnityEngine_Object **)((int)register0x00000054 + -0x44);
                *(undefined4 *)((int)register0x00000054 + -0x178) =
                     *(undefined4 *)((int)register0x00000054 + -0x4c);
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  auVar29._0_4_ = func_0x00e97f1c();
                  auVar29._4_12_ = extraout_var;
                  iVar5 = *(int *)puVar3;
                }
                iVar5 = *(int *)(iVar5 + 0x50);
                uVar18 = *(uint *)(iVar5 + 0xc);
                uVar17 = *(uint *)(iVar5 + 0x10);
                uVar19 = *(uint *)(iVar5 + 4);
                uVar23 = *(uint *)(iVar5 + 8);
                uVar22 = *(uint *)(iVar5 + 0x40);
                uVar6 = *(uint *)(iVar5 + 0x24);
                *(undefined4 *)((int)register0x00000054 + -0x18c) = 0x447a0000;
                *(undefined1 **)((int)register0x00000054 + -400) =
                     (undefined1 *)((int)register0x00000054 + -0x80);
                unaff_r5 = (AudioManager *)0x1;
                __this_05 = (PlayerFireRocketRequest *)(1 << (uVar18 & 0x1f) | 1 << (uVar19 & 0x1f))
                ;
                unaff_r6 = (undefined *)((uint)__this_05 | 1 << (uVar17 & 0x1f));
                *(undefined4 *)((int)register0x00000054 + -0x194) = uVar12;
                *(float *)((int)register0x00000054 + -0x19c) = fVar16;
                *(UnityEngine_Object **)((int)register0x00000054 + -0x198) = unaff_r11;
                *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
                *(uint *)((int)register0x00000054 + -0x188) =
                     1 << (uVar6 & 0x1f) | 1 << (uVar23 & 0x1f) | (uint)unaff_r6 |
                     1 << (uVar22 & 0x1f);
                ray.m_Origin.z = *(float *)((int)register0x00000054 + -0x178);
                ray.m_Origin._0_8_ = uVar36;
                ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x19c);
                bVar4 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,
                                   *(UnityEngine_RaycastHit **)((int)register0x00000054 + -400),
                                   auVar29._0_4_,*(int *)((int)register0x00000054 + -0x18c),
                                   *(void **)((int)register0x00000054 + -0x188));
                if (bVar4) {
                  __this_01.m_Point.y = (float)((int)register0x00000054 + -0x80);
                  __this_01.m_Point.x = (float)((int)register0x00000054 + -0x114);
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x19c);
                  UnityEngine.RaycastHit::get_point
                            (__this_01,*(void **)((int)register0x00000054 + -0x180));
                  uVar36 = *(undefined8 *)((int)register0x00000054 + -0x114);
                  fVar7 = *(float *)((int)register0x00000054 + -0x10c);
                  __this_04 = *(Weapon **)((int)register0x00000054 + -0x170);
                }
                else {
                  __this_04 = *(Weapon **)((int)register0x00000054 + -0x170);
                  pUVar15 = __this_04->cameraTransform;
                  if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000b22ca;
                  *(undefined4 *)((int)register0x00000054 + -0x19c) = 0x447a0000;
                  *(undefined4 *)((int)register0x00000054 + -0x198) = 0;
                  UnityEngine.Transform::TransformPoint
                            ((UnityEngine_Transform *)((int)register0x00000054 + -0x120),
                             auVar29._0_4_,auVar29._4_4_,auVar29._8_4_,pUVar15);
                  fVar7 = *(float *)((int)register0x00000054 + -0x118);
                  uVar36 = *(undefined8 *)((int)register0x00000054 + -0x120);
                }
                (__this_04->aimTarget).z = fVar7;
                (__this_04->aimTarget).x = (float)(int)uVar36;
                (__this_04->aimTarget).y = (float)(int)((ulonglong)uVar36 >> 0x20);
                __this_05 = (PlayerFireRocketRequest *)&__this_04->gunfire;
                pUVar15 = *(UnityEngine_Transform **)__this_05;
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  *(UnityEngine_Vector3 **)((int)register0x00000054 + -0x180) =
                       &__this_04->aimTarget;
                  fVar16 = (__this_04->aimTarget).z;
                  UVar25 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)((int)register0x00000054 + -300),
                                      pUVar15);
                  *(float *)((int)register0x00000054 + -0x19c) = fVar16;
                  *(undefined4 *)((int)register0x00000054 + -0x198) =
                       *(undefined4 *)((int)register0x00000054 + -300);
                  *(undefined4 *)((int)register0x00000054 + -0x194) =
                       *(undefined4 *)((int)register0x00000054 + -0x128);
                  *(undefined4 *)((int)register0x00000054 + -400) =
                       *(undefined4 *)((int)register0x00000054 + -0x124);
                  *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
                  b_01.y = (float)extraout_s4_01;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_01;
                  UVar25 = UnityEngine.Vector3::op_Subtraction
                                     ((undefined1 *)((int)register0x00000054 + -0x138),UVar25,b_01,
                                      (void *)0x0);
                  *(undefined4 *)((int)register0x00000054 + -0x90) =
                       *(undefined4 *)((int)register0x00000054 + -0x130);
                  *(undefined8 *)((int)register0x00000054 + -0x98) =
                       *(undefined8 *)((int)register0x00000054 + -0x138);
                  UnityEngine.Vector3::get_normalized
                            (UVar25,(undefined1 *)((int)register0x00000054 + -0x144));
                  *(undefined4 *)((int)register0x00000054 + -0x170) =
                       *(undefined4 *)((int)register0x00000054 + -0x13c);
                  unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0x144);
                  unaff_r6 = *(undefined **)((int)register0x00000054 + -0x140);
                  pUVar8 = UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127d3e0,(void *)0x0);
                  unaff_r11 = (UnityEngine_Object *)0x0;
                  if ((pUVar8 != (UnityEngine_Object *)0x0) &&
                     (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
                    unaff_r11 = pUVar8;
                  }
                  if (*(int *)((int)register0x00000054 + -0x174) == 3) {
                    ppUVar9 = (UnityEngine_Transform **)&__this_04[1].lastAttackTime;
                  }
                  else {
                    ppUVar9 = (UnityEngine_Transform **)__this_05;
                    if (*(int *)((int)register0x00000054 + -0x174) == 2) {
                      ppUVar9 = (UnityEngine_Transform **)&__this_04[1].attacked;
                    }
                  }
                  pUVar15 = *ppUVar9;
                  *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x17c) = __this_05;
                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                    fVar16 = 0.0;
                    UVar25 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x150),
                                        pUVar15);
                    *(undefined4 *)((int)register0x00000054 + -0x19c) =
                         *(undefined4 *)((int)register0x00000054 + -0x170);
                    *(undefined4 *)((int)register0x00000054 + -0x198) = 0;
                    *(AudioManager **)((int)register0x00000054 + -0x174) = unaff_r5;
                    *(undefined **)((int)register0x00000054 + -0x178) = unaff_r6;
                    UVar30 = UnityEngine.Quaternion::LookRotation
                                       ((undefined1 *)((int)register0x00000054 + -0x160),UVar25,
                                        (void *)0x0);
                    unaff_r6 = *(undefined **)((int)register0x00000054 + -0x158);
                    __this_05 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x154);
                    unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0x148);
                    *(AudioManager **)((int)register0x00000054 + -0x19c) = unaff_r5;
                    *(undefined4 *)((int)register0x00000054 + -0x198) =
                         *(undefined4 *)((int)register0x00000054 + -0x160);
                    *(undefined4 *)((int)register0x00000054 + -0x194) =
                         *(undefined4 *)((int)register0x00000054 + -0x15c);
                    *(undefined **)((int)register0x00000054 + -400) = unaff_r6;
                    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x18c) = __this_05;
                    *(undefined4 *)((int)register0x00000054 + -0x188) = 0;
                    rotation.x = UVar30.w;
                    rotation.y = (float)extraout_s4_02;
                    rotation.w = (float)extraout_s6;
                    rotation.z = (float)extraout_s5_02;
                    pUVar8 = UnityEngine.Object::Instantiate
                                       ((void *)0x0,unaff_r11,UVar30._0_12_,rotation,
                                        *(void **)((int)register0x00000054 + -0x150));
                    if (((pUVar8 != (UnityEngine_Object *)0x0) &&
                        (pUVar8->klass == *(void **)PTR_DAT_0127c750)) &&
                       (pUVar8 != (UnityEngine_Object *)0x0)) {
                      unaff_r5 = (AudioManager *)
                                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           ((UnityEngine_GameObject *)pUVar8,
                                            *(void **)PTR_DAT_0127d25c);
                      __this_05 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x17c);
                      if (unaff_r5 != (AudioManager *)0x0) {
                        uVar12 = *(undefined4 *)((int)register0x00000054 + -0x174);
                        unaff_r5[2].bMuteSound = (bool)(char)uVar12;
                        unaff_r5[2].bMuteMusic = (bool)(char)((uint)uVar12 >> 8);
                        *(short *)&unaff_r5[2].field_0x12 = (short)((uint)uVar12 >> 0x10);
                        unaff_r5[2].soundVolume = *(float *)((int)register0x00000054 + -0x178);
                        unaff_r5[2].musicVolume = *(float *)((int)register0x00000054 + -0x170);
                        unaff_r5[3].m_UnityRuntimeReferenceData.instanceID = (int)__this_04[1].klass
                        ;
                        unaff_r5[3].monitor = (void *)__this_04->bombRange;
                        unaff_r5[3].klass = (void *)__this_04->hitForce;
                        unaff_r5[3].musicVolume = 8.0;
                        unaff_r6 = PTR_DAT_0127cb14;
                        auVar31._4_12_ = UVar30._4_12_;
                        auVar31._0_4_ = __this_04->damage;
                        auVar32._8_8_ = UVar30._8_8_;
                        auVar32._0_8_ = FPToFixed(auVar31._0_8_,0,0,3,0x20);
                        unaff_r5[4].klass = (void *)auVar32._0_8_;
                        unaff_r5[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0xe;
                        pUVar10 = *(UnityEngine_ReferenceData **)((int)register0x00000054 + -0x180);
                        UVar35 = *pUVar10;
                        uVar1 = *(undefined1 *)((int)&pUVar10[1].instanceID + 1);
                        uVar2 = *(undefined2 *)((int)&pUVar10[1].instanceID + 2);
                        unaff_r5[1].bMuteSound = (bool)*(undefined1 *)&pUVar10[1].instanceID;
                        unaff_r5[1].bMuteMusic = (bool)uVar1;
                        *(undefined2 *)&unaff_r5[1].field_0x12 = uVar2;
                        unaff_r5[1].m_UnityRuntimeReferenceData = UVar35;
                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                          auVar32._0_4_ = func_0x00e97f1c();
                          auVar32._4_12_ = extraout_var_00;
                        }
                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar13 != (GameApp *)0x0) &&
                           (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                           pUVar14 != (UserState *)0x0)) {
                          iVar5 = UserState::GetWeaponBagIndex(pUVar14,__this_04,(void *)0x0);
                          *(char *)((int)&unaff_r5[4].monitor + 1) = (char)iVar5;
                          unaff_r5[7].klass = __this_04;
                          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar13 != (GameApp *)0x0) &&
                             (__this_02 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                             __this_02 != (GameMode *)0x0)) {
                            bVar4 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
                            if (!bVar4) {
                              return auVar32._0_4_;
                            }
                            if (__this_05->klass != (void *)0x0) {
                              unaff_r5 = (AudioManager *)0x0;
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x16c)
                                         ,__this_05->klass);
                              __this_05 = (PlayerFireRocketRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              auVar33._4_12_ = extraout_var_01;
                              auVar33._0_4_ = extraout_s0;
                              *(undefined4 *)((int)register0x00000054 + -0x19c) =
                                   *(undefined4 *)((int)register0x00000054 + -0x164);
                              *(undefined4 *)((int)register0x00000054 + -0x198) =
                                   *(undefined4 *)((int)register0x00000054 + -0x174);
                              *(undefined4 *)((int)register0x00000054 + -0x194) =
                                   *(undefined4 *)((int)register0x00000054 + -0x178);
                              *(undefined4 *)((int)register0x00000054 + -400) =
                                   *(undefined4 *)((int)register0x00000054 + -0x170);
                              *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
                              dir.x = extraout_var_01._8_4_;
                              dir.y = (float)extraout_s4_03;
                              dir.z = extraout_s5_03;
                              auVar34._0_12_ = auVar33._0_12_;
                              auVar34._12_4_ = dir.x;
                              PlayerFireRocketRequest::_ctor
                                        (__this_05,0xe,auVar34._0_12_,dir,
                                         *(void **)((int)register0x00000054 + -0x16c));
                              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                                auVar34._0_4_ = func_0x00e97f1c();
                                auVar34._4_12_ = extraout_var_02;
                              }
                              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar13 != (GameApp *)0x0) &&
                                 (__this_03 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                                 __this_03 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_03,__this_05,(void *)0x0);
                                return auVar34._0_4_;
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
LAB_000b22ca:
    unaff_r4 = (Weapon *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0xb22cf;
    unaff_r7 = (int *)((int)register0x00000054 + -0x1a4);
    *unaff_r7 = (int)((int)register0x00000054 + -0x1c);
    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x1a8) = __this_05;
    *(undefined8 *)((int)register0x00000054 + -0x1b0) = unaff_d8;
    Weapon::DamageBoothByArmor(unaff_r4,(void *)0x0);
    if (unaff_r4->player != (Player *)0x0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),unaff_r4->damage);
      pPVar11 = Player::GetSkills(unaff_r4->player,(void *)0x0);
      if (pPVar11 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(pPVar11,0xf,(void *)0x0);
        uVar36 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
        uVar36 = FloatVectorMult(unaff_d8,uVar36,2,0x20);
        unaff_r4->damage = (float)uVar36;
        return (float)uVar36;
      }
    }
    unaff_lr = 0xb231b;
    uVar36 = func_0x00e899f0();
    unaff_r8 = __this_04;
    unaff_r10 = fVar16;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1b0);
  } while( true );
}



// void AutoRocketLauncher__Attack (AutoRocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xae35c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Attack(AutoRocketLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 uVar1;
  undefined2 uVar2;
  undefined *puVar3;
  bool bVar4;
  System_String *name;
  int iVar5;
  uint uVar6;
  float fVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Transform **ppUVar9;
  UnityEngine_ReferenceData *pUVar10;
  GameMode *__this_02;
  NetworkManager *__this_03;
  Weapon *__this_04;
  PlayerSkill *pPVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar12;
  float extraout_r0_02;
  float extraout_r0_03;
  GameApp *pGVar13;
  UserState *pUVar14;
  ThirdPersonStandardCameraScript *method_00;
  UnityEngine_Transform *pUVar15;
  void *extraout_r1;
  float fVar16;
  uint uVar17;
  uint extraout_r3;
  uint uVar18;
  int unaff_r4;
  PlayerFireRocketRequest *__this_05;
  AudioManager *unaff_r5;
  uint uVar19;
  undefined *unaff_r6;
  undefined4 *unaff_r7;
  AutoRocketLauncher *unaff_r8;
  undefined4 uVar20;
  float unaff_r10;
  undefined4 uVar21;
  UnityEngine_Object *unaff_r11;
  uint uVar22;
  uint uVar23;
  undefined4 unaff_lr;
  undefined4 *puVar24;
  undefined4 extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar25;
  undefined8 extraout_d1;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar29 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar30;
  undefined1 auVar31 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar32 [16];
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
  undefined8 uVar33;
  UnityEngine_ReferenceData UVar34;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar24 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar24 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141c964 == '\0') {
      uVar12 = func_0x00e8e7f8(deltaTime,0xcd,method);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      cRam0141c964 = '\x01';
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastAttackTime = extraout_r0_02;
    Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
    __this->shootCount = 1;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastAutoShootTime = extraout_r0_03;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0)) {
LAB_000b2414:
      iVar5 = func_0x00e899f0();
      *(undefined4 *)(iVar5 + 0x10) = 0x447a0000;
      *(undefined4 *)(iVar5 + 0x14) = 0x457a0000;
      *(undefined4 *)(iVar5 + 0x18) = 0x3dcccccd;
      *(undefined4 *)((int)register0x00000054 + -0x14) = 0xb2419;
      *(undefined1 **)((int)register0x00000054 + -0x18) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x141c964;
      *(AutoRocketLauncher **)((int)register0x00000054 + -0x20) = __this;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar5);
      return;
    }
    UserState::UseEnegy(pUVar14,__this->enegyConsume,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->aas,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (__this->aas == (AlphaAnimationScript *)0x0) goto LAB_000b2414;
      AlphaAnimationScript::StartAnimation(__this->aas,(void *)0x0);
    }
    fVar16 = 1.4013e-45;
    __this_05 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x10);
    uVar12 = *puVar24;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar24 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar12;
    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x14) = __this_05;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(float *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(AutoRocketLauncher **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    if (cRam0141c960 == '\0') {
      uVar12 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar12;
      uVar12 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
      uVar12 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar12;
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      uVar12 = func_0x00e8e7f8(0x376);
      *(undefined4 *)PTR_DAT_0127d370 = uVar12;
      uVar12 = func_0x00e8e864(0x800001d3);
      *(undefined4 *)PTR_DAT_0127d25c = uVar12;
      uVar12 = func_0x00e8f1d0(0x464);
      *(undefined4 *)PTR_DAT_0127d3e0 = uVar12;
      cRam0141c960 = '\x01';
    }
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x44) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x38) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x58) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x54) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x50) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x80) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x68) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar21;
    unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    name = Weapon::get_FireSoundName((Weapon *)__this,(void *)0x0);
    unaff_r8 = __this;
    if (unaff_r5 != (AudioManager *)0x0) {
      __this_05 = (PlayerFireRocketRequest *)0x0;
      AudioManager::PlaySound(unaff_r5,name,(void *)0x0);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
      }
      else {
        _memset((undefined1 *)((int)register0x00000054 + -0x40),0,
                *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
        unaff_r5 = (AudioManager *)__this->cameraComponent;
        __this_05 = (PlayerFireRocketRequest *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + -0x8c),
                   __this->gameCamera);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                            *(undefined4 *)((int)register0x00000054 + -0x8c));
        unaff_r6 = (undefined *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        method_00 = __this->gameCamera;
        if (method_00 != (ThirdPersonStandardCameraScript *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x160) = 1;
          auVar26._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + -0x94),
                          method_00);
          auVar26._8_8_ = extraout_d1;
          auVar27._4_12_ = auVar26._4_12_;
          auVar27._0_4_ = *(undefined4 *)((int)register0x00000054 + -0x90);
          uVar33 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          *(undefined4 *)((int)register0x00000054 + -0x9c) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
          auVar28._0_8_ = FloatVectorSub(uVar33,auVar27._0_8_,2,0x20);
          auVar28._8_8_ = extraout_d1;
          *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x188) = 0;
          UnityEngine.Vector3::_ctor
                    (auVar28._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                     (undefined1 *)((int)register0x00000054 + -0xa0));
          if (unaff_r5 != (AudioManager *)0x0) {
            fVar16 = *(float *)((int)register0x00000054 + -0x98);
            unaff_r11 = (UnityEngine_Object *)0x0;
            *(float *)((int)register0x00000054 + -0x188) = fVar16;
            *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)((int)register0x00000054 + -0xac),auVar28._0_12_,
                       unaff_r5);
            if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
              unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0xac);
              unaff_r6 = *(undefined **)((int)register0x00000054 + -0xa8);
              __this_05 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0xa4);
              UVar25 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0xb8),
                                  __this->cameraTransform);
              *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x188) = __this_05;
              *(undefined4 *)((int)register0x00000054 + -0x184) =
                   *(undefined4 *)((int)register0x00000054 + -0xb8);
              *(undefined4 *)((int)register0x00000054 + -0x180) =
                   *(undefined4 *)((int)register0x00000054 + -0xb4);
              *(undefined4 *)((int)register0x00000054 + -0x17c) =
                   *(undefined4 *)((int)register0x00000054 + -0xb0);
              *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar25 = UnityEngine.Vector3::op_Subtraction
                                 ((undefined1 *)((int)register0x00000054 + -0xc4),UVar25,b,
                                  (void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x70) =
                   *(undefined4 *)((int)register0x00000054 + -0xbc);
              *(undefined8 *)((int)register0x00000054 + -0x78) =
                   *(undefined8 *)((int)register0x00000054 + -0xc4);
              UnityEngine.Vector3::get_normalized
                        (UVar25,(undefined1 *)((int)register0x00000054 + -0xd0));
              pUVar15 = __this->cameraTransform;
              *(AutoRocketLauncher **)((int)register0x00000054 + -0x15c) = __this;
              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                uVar21 = *(undefined4 *)((int)register0x00000054 + -0xd0);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0xcc);
                uVar20 = *(undefined4 *)((int)register0x00000054 + -200);
                UVar25 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)((int)register0x00000054 + -0xdc),
                                    pUVar15);
                *(undefined4 *)((int)register0x00000054 + -0x188) = uVar20;
                *(undefined4 *)((int)register0x00000054 + -0x184) = 0x3fe66666;
                *(undefined4 *)((int)register0x00000054 + -0x180) = 0;
                UVar25 = UnityEngine.Vector3::op_Multiply
                                   ((undefined1 *)((int)register0x00000054 + -0xe8),UVar25,d,
                                    (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x188) =
                     *(undefined4 *)((int)register0x00000054 + -0xd4);
                *(undefined4 *)((int)register0x00000054 + -0x184) =
                     *(undefined4 *)((int)register0x00000054 + -0xe8);
                *(undefined4 *)((int)register0x00000054 + -0x180) =
                     *(undefined4 *)((int)register0x00000054 + -0xe4);
                *(undefined4 *)((int)register0x00000054 + -0x17c) =
                     *(undefined4 *)((int)register0x00000054 + -0xe0);
                *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                auVar29._0_12_ =
                     UnityEngine.Vector3::op_Addition
                               ((undefined1 *)((int)register0x00000054 + -0xf4),UVar25,b_00,
                                (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x188) = uVar21;
                *(undefined4 *)((int)register0x00000054 + -0x184) = uVar12;
                *(undefined4 *)((int)register0x00000054 + -0x180) = uVar20;
                *(undefined4 *)((int)register0x00000054 + -0x17c) = 0;
                __this_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0xf4);
                __this_00.m_Origin.x = (float)((int)register0x00000054 + -0x40);
                __this_00._8_8_ = *(undefined8 *)((int)register0x00000054 + -0xf0);
                __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x188);
                UVar25.y = (float)b_00.y;
                UVar25.x = (float)extraout_s3_01;
                UVar25.z = b_00.z;
                auVar29._12_4_ = extraout_s3_01;
                UnityEngine.Ray::_ctor
                          (__this_00,auVar29._0_12_,UVar25,
                           *(void **)((int)register0x00000054 + -0x180));
                puVar3 = PTR_DAT_0127cc1c;
                iVar5 = *(int *)PTR_DAT_0127cc1c;
                uVar33 = *(undefined8 *)((int)register0x00000054 + -0x40);
                fVar16 = *(float *)((int)register0x00000054 + -0x34);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0x2c);
                unaff_r11 = *(UnityEngine_Object **)((int)register0x00000054 + -0x30);
                *(undefined4 *)((int)register0x00000054 + -0x164) =
                     *(undefined4 *)((int)register0x00000054 + -0x38);
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  auVar29._0_4_ = func_0x00e97f1c();
                  auVar29._4_12_ = extraout_var;
                  iVar5 = *(int *)puVar3;
                }
                iVar5 = *(int *)(iVar5 + 0x50);
                uVar18 = *(uint *)(iVar5 + 0xc);
                uVar17 = *(uint *)(iVar5 + 0x10);
                uVar19 = *(uint *)(iVar5 + 4);
                uVar23 = *(uint *)(iVar5 + 8);
                uVar22 = *(uint *)(iVar5 + 0x40);
                uVar6 = *(uint *)(iVar5 + 0x24);
                *(undefined4 *)((int)register0x00000054 + -0x178) = 0x447a0000;
                *(undefined1 **)((int)register0x00000054 + -0x17c) =
                     (undefined1 *)((int)register0x00000054 + -0x6c);
                unaff_r5 = (AudioManager *)0x1;
                __this_05 = (PlayerFireRocketRequest *)(1 << (uVar18 & 0x1f) | 1 << (uVar19 & 0x1f))
                ;
                unaff_r6 = (undefined *)((uint)__this_05 | 1 << (uVar17 & 0x1f));
                *(undefined4 *)((int)register0x00000054 + -0x180) = uVar12;
                *(float *)((int)register0x00000054 + -0x188) = fVar16;
                *(UnityEngine_Object **)((int)register0x00000054 + -0x184) = unaff_r11;
                *(undefined4 *)((int)register0x00000054 + -0x170) = 0;
                *(uint *)((int)register0x00000054 + -0x174) =
                     1 << (uVar6 & 0x1f) | 1 << (uVar23 & 0x1f) | (uint)unaff_r6 |
                     1 << (uVar22 & 0x1f);
                ray.m_Origin.z = *(float *)((int)register0x00000054 + -0x164);
                ray.m_Origin._0_8_ = uVar33;
                ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x188);
                bVar4 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,
                                   *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x17c),
                                   auVar29._0_4_,*(int *)((int)register0x00000054 + -0x178),
                                   *(void **)((int)register0x00000054 + -0x174));
                if (bVar4) {
                  __this_01.m_Point.y = (float)((int)register0x00000054 + -0x6c);
                  __this_01.m_Point.x = (float)((int)register0x00000054 + -0x100);
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x188);
                  UnityEngine.RaycastHit::get_point
                            (__this_01,*(void **)((int)register0x00000054 + -0x16c));
                  uVar33 = *(undefined8 *)((int)register0x00000054 + -0x100);
                  fVar7 = *(float *)((int)register0x00000054 + -0xf8);
                  unaff_r8 = *(AutoRocketLauncher **)((int)register0x00000054 + -0x15c);
                }
                else {
                  unaff_r8 = *(AutoRocketLauncher **)((int)register0x00000054 + -0x15c);
                  pUVar15 = unaff_r8->cameraTransform;
                  if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000b22ca;
                  *(undefined4 *)((int)register0x00000054 + -0x188) = 0x447a0000;
                  *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
                  UnityEngine.Transform::TransformPoint
                            ((UnityEngine_Transform *)((int)register0x00000054 + -0x10c),
                             auVar29._0_4_,auVar29._4_4_,auVar29._8_4_,pUVar15);
                  fVar7 = *(float *)((int)register0x00000054 + -0x104);
                  uVar33 = *(undefined8 *)((int)register0x00000054 + -0x10c);
                }
                (unaff_r8->aimTarget).z = fVar7;
                (unaff_r8->aimTarget).x = (float)(int)uVar33;
                (unaff_r8->aimTarget).y = (float)(int)((ulonglong)uVar33 >> 0x20);
                __this_05 = (PlayerFireRocketRequest *)&unaff_r8->gunfire;
                pUVar15 = *(UnityEngine_Transform **)__this_05;
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  *(UnityEngine_Vector3 **)((int)register0x00000054 + -0x16c) = &unaff_r8->aimTarget
                  ;
                  fVar16 = (unaff_r8->aimTarget).z;
                  UVar25 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)((int)register0x00000054 + -0x118),
                                      pUVar15);
                  *(float *)((int)register0x00000054 + -0x188) = fVar16;
                  *(undefined4 *)((int)register0x00000054 + -0x184) =
                       *(undefined4 *)((int)register0x00000054 + -0x118);
                  *(undefined4 *)((int)register0x00000054 + -0x180) =
                       *(undefined4 *)((int)register0x00000054 + -0x114);
                  *(undefined4 *)((int)register0x00000054 + -0x17c) =
                       *(undefined4 *)((int)register0x00000054 + -0x110);
                  *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                  b_01.y = (float)extraout_s4_01;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_01;
                  UVar25 = UnityEngine.Vector3::op_Subtraction
                                     ((undefined1 *)((int)register0x00000054 + -0x124),UVar25,b_01,
                                      (void *)0x0);
                  *(undefined4 *)((int)register0x00000054 + -0x7c) =
                       *(undefined4 *)((int)register0x00000054 + -0x11c);
                  *(undefined8 *)((int)register0x00000054 + -0x84) =
                       *(undefined8 *)((int)register0x00000054 + -0x124);
                  UnityEngine.Vector3::get_normalized
                            (UVar25,(undefined1 *)((int)register0x00000054 + -0x130));
                  *(undefined4 *)((int)register0x00000054 + -0x15c) =
                       *(undefined4 *)((int)register0x00000054 + -0x128);
                  unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0x130);
                  unaff_r6 = *(undefined **)((int)register0x00000054 + -300);
                  pUVar8 = UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127d3e0,(void *)0x0);
                  unaff_r11 = (UnityEngine_Object *)0x0;
                  if ((pUVar8 != (UnityEngine_Object *)0x0) &&
                     (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
                    unaff_r11 = pUVar8;
                  }
                  if (*(int *)((int)register0x00000054 + -0x160) == 3) {
                    ppUVar9 = &unaff_r8->gunfire03;
                  }
                  else {
                    ppUVar9 = (UnityEngine_Transform **)__this_05;
                    if (*(int *)((int)register0x00000054 + -0x160) == 2) {
                      ppUVar9 = &unaff_r8->gunfire02;
                    }
                  }
                  pUVar15 = *ppUVar9;
                  *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x168) = __this_05;
                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                    fVar16 = 0.0;
                    UVar25 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x13c),
                                        pUVar15);
                    *(undefined4 *)((int)register0x00000054 + -0x188) =
                         *(undefined4 *)((int)register0x00000054 + -0x15c);
                    *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
                    *(AudioManager **)((int)register0x00000054 + -0x160) = unaff_r5;
                    *(undefined **)((int)register0x00000054 + -0x164) = unaff_r6;
                    UVar30 = UnityEngine.Quaternion::LookRotation
                                       ((undefined1 *)((int)register0x00000054 + -0x14c),UVar25,
                                        (void *)0x0);
                    unaff_r6 = *(undefined **)((int)register0x00000054 + -0x144);
                    __this_05 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x140);
                    unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0x134);
                    *(AudioManager **)((int)register0x00000054 + -0x188) = unaff_r5;
                    *(undefined4 *)((int)register0x00000054 + -0x184) =
                         *(undefined4 *)((int)register0x00000054 + -0x14c);
                    *(undefined4 *)((int)register0x00000054 + -0x180) =
                         *(undefined4 *)((int)register0x00000054 + -0x148);
                    *(undefined **)((int)register0x00000054 + -0x17c) = unaff_r6;
                    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x178) = __this_05;
                    *(undefined4 *)((int)register0x00000054 + -0x174) = 0;
                    rotation.x = UVar30.w;
                    rotation.y = (float)extraout_s4_02;
                    rotation.w = (float)extraout_s6;
                    rotation.z = (float)extraout_s5_02;
                    pUVar8 = UnityEngine.Object::Instantiate
                                       ((void *)0x0,unaff_r11,UVar30._0_12_,rotation,
                                        *(void **)((int)register0x00000054 + -0x13c));
                    if (((pUVar8 != (UnityEngine_Object *)0x0) &&
                        (pUVar8->klass == *(void **)PTR_DAT_0127c750)) &&
                       (pUVar8 != (UnityEngine_Object *)0x0)) {
                      unaff_r5 = (AudioManager *)
                                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           ((UnityEngine_GameObject *)pUVar8,
                                            *(void **)PTR_DAT_0127d25c);
                      __this_05 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x168);
                      if (unaff_r5 != (AudioManager *)0x0) {
                        uVar12 = *(undefined4 *)((int)register0x00000054 + -0x160);
                        unaff_r5[2].bMuteSound = (bool)(char)uVar12;
                        unaff_r5[2].bMuteMusic = (bool)(char)((uint)uVar12 >> 8);
                        *(short *)&unaff_r5[2].field_0x12 = (short)((uint)uVar12 >> 0x10);
                        unaff_r5[2].soundVolume = *(float *)((int)register0x00000054 + -0x164);
                        unaff_r5[2].musicVolume = *(float *)((int)register0x00000054 + -0x15c);
                        unaff_r5[3].m_UnityRuntimeReferenceData.instanceID =
                             (int)unaff_r8->rocketFlySpeed;
                        unaff_r5[3].monitor = (void *)unaff_r8->bombRange;
                        unaff_r5[3].klass = (void *)unaff_r8->hitForce;
                        unaff_r5[3].musicVolume = 8.0;
                        unaff_r6 = PTR_DAT_0127cb14;
                        auVar31._4_12_ = UVar30._4_12_;
                        auVar31._0_4_ = unaff_r8->damage;
                        uVar33 = FPToFixed(auVar31._0_8_,0,0,3,0x20);
                        unaff_r5[4].klass = (void *)uVar33;
                        unaff_r5[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0xe;
                        pUVar10 = *(UnityEngine_ReferenceData **)((int)register0x00000054 + -0x16c);
                        UVar34 = *pUVar10;
                        uVar1 = *(undefined1 *)((int)&pUVar10[1].instanceID + 1);
                        uVar2 = *(undefined2 *)((int)&pUVar10[1].instanceID + 2);
                        unaff_r5[1].bMuteSound = (bool)*(undefined1 *)&pUVar10[1].instanceID;
                        unaff_r5[1].bMuteMusic = (bool)uVar1;
                        *(undefined2 *)&unaff_r5[1].field_0x12 = uVar2;
                        unaff_r5[1].m_UnityRuntimeReferenceData = UVar34;
                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar13 != (GameApp *)0x0) &&
                           (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                           pUVar14 != (UserState *)0x0)) {
                          iVar5 = UserState::GetWeaponBagIndex
                                            (pUVar14,(Weapon *)unaff_r8,(void *)0x0);
                          *(char *)((int)&unaff_r5[4].monitor + 1) = (char)iVar5;
                          unaff_r5[7].klass = unaff_r8;
                          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar13 != (GameApp *)0x0) &&
                             (__this_02 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                             __this_02 != (GameMode *)0x0)) {
                            bVar4 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
                            if (!bVar4) {
                              return;
                            }
                            if (__this_05->klass != (UnityEngine_Transform *)0x0) {
                              unaff_r5 = (AudioManager *)0x0;
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x158)
                                         ,__this_05->klass);
                              __this_05 = (PlayerFireRocketRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              auVar32._4_12_ = extraout_var_00;
                              auVar32._0_4_ = extraout_s0;
                              *(undefined4 *)((int)register0x00000054 + -0x188) =
                                   *(undefined4 *)((int)register0x00000054 + -0x150);
                              *(undefined4 *)((int)register0x00000054 + -0x184) =
                                   *(undefined4 *)((int)register0x00000054 + -0x160);
                              *(undefined4 *)((int)register0x00000054 + -0x180) =
                                   *(undefined4 *)((int)register0x00000054 + -0x164);
                              *(undefined4 *)((int)register0x00000054 + -0x17c) =
                                   *(undefined4 *)((int)register0x00000054 + -0x15c);
                              *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                              dir.x = extraout_var_00._8_4_;
                              dir.y = (float)extraout_s4_03;
                              dir.z = extraout_s5_03;
                              PlayerFireRocketRequest::_ctor
                                        (__this_05,0xe,auVar32._0_12_,dir,
                                         *(void **)((int)register0x00000054 + -0x158));
                              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar13 != (GameApp *)0x0) &&
                                 (__this_03 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                                 __this_03 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_03,__this_05,(void *)0x0);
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
LAB_000b22ca:
    __this_04 = (Weapon *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18c) = 0xb22cf;
    *(int *)((int)register0x00000054 + -400) = (int)((int)register0x00000054 + -8);
    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x194) = __this_05;
    *(undefined8 *)((int)register0x00000054 + -0x19c) = unaff_d8;
    Weapon::DamageBoothByArmor(__this_04,(void *)0x0);
    if (__this_04->player != (Player *)0x0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_04->damage);
      pPVar11 = Player::GetSkills(__this_04->player,(void *)0x0);
      if (pPVar11 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(pPVar11,0xf,(void *)0x0);
        uVar33 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
        uVar33 = FloatVectorMult(unaff_d8,uVar33,2,0x20);
        __this_04->damage = (float)uVar33;
        return;
      }
    }
    uVar33 = func_0x00e899f0();
    pPVar11 = (PlayerSkill *)((ulonglong)uVar33 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0xb231b;
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -0x1a4);
    *unaff_r7 = (int *)((int)register0x00000054 + -400);
    *(Weapon **)((int)register0x00000054 + -0x1a8) = __this_04;
    *(undefined8 *)((int)register0x00000054 + -0x1b0) = unaff_d8;
    Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar33,pPVar11,(void *)0x0);
    if (pPVar11 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar11,0xf,(void *)0x0);
      uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
      FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar33,2,0x20);
      return;
    }
    unaff_lr = 0xb235b;
    __this = (AutoRocketLauncher *)func_0x00e899f0();
    unaff_r4 = 0;
    method = extraout_r1;
    unaff_r10 = fVar16;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1b0);
    deltaTime = extraout_s0_00;
  } while( true );
}



