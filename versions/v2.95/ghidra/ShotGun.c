// ShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ShotGun___ctor (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd4f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::_ctor(ShotGun *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141cb48 == '\0') {
    uVar1 = func_0x00e8e7f8(0xda);
    method = PTR_DAT_0127ccb4;
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cb48 = '\x01';
  }
  __this->damageDeductRate = 0.08;
  Weapon::_ctor((Weapon *)__this,method);
  __this->maxCapacity = 9999;
  __this-><IsSelectedForBattle>k__BackingField = false;
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->shotgunFireTimer = __this_00;
  return;
}



// int32_t ShotGun__GetWeaponType (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd5d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ShotGun::GetWeaponType(ShotGun *__this,void *method)

{
  return 2;
}



// System_String_o* ShotGun__GetAnimationSuffix (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd5d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ShotGun::GetAnimationSuffix(ShotGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb4c == '\x01') {
    return *(System_String **)PTR_DAT_0127d054;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x165);
  *(System_String **)PTR_DAT_0127d054 = pSVar1;
  cRam0141cb4c = 1;
  return pSVar1;
}



// System_String_o* ShotGun__GetAnimationSuffixAlter (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ShotGun::GetAnimationSuffixAlter(ShotGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb50 == '\x01') {
    return *(System_String **)PTR_DAT_0127d054;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x165);
  *(System_String **)PTR_DAT_0127d054 = pSVar1;
  cRam0141cb50 = 1;
  return pSVar1;
}



// bool ShotGun__IsTypeOfLoopShootingWeapon (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd658

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShotGun::IsTypeOfLoopShootingWeapon(ShotGun *__this,void *method)

{
  return false;
}



// int32_t ShotGun__get_BulletCount (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd65c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ShotGun::get_BulletCount(ShotGun *__this,void *method)

{
  int iVar1;
  
  if (cRam0141cb54 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d57c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a3);
    *(int *)PTR_DAT_0127d57c = iVar1;
    cRam0141cb54 = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}



// void ShotGun__set_BulletCount (ShotGun_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xcd6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::set_BulletCount(ShotGun *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141cb58 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d57c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a3);
    *(int *)PTR_DAT_0127d57c = iVar1;
    cRam0141cb58 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}



// void ShotGun__CreateTrajectory (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd6e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::CreateTrajectory(ShotGun *__this,void *method)

{
  undefined4 uVar1;
  float extraout_r0;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  float extraout_r0_00;
  System_String *pSVar5;
  UnityEngine_GameObject *unaff_r10;
  UnityEngine_Vector3 pos;
  UnityEngine_Quaternion UVar6;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined8 uVar7;
  undefined1 auStack_48 [16];
  UnityEngine_Transform UStack_38;
  
  if (cRam0141cb5c == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x635);
    *(undefined4 *)PTR_DAT_0127d5b8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x5fb);
    *(undefined4 *)PTR_DAT_0127d440 = uVar1;
    uVar1 = func_0x00e8f1d0(0x636);
    method = PTR_DAT_0127d5bc;
    cRam0141cb5c = '\x01';
    *(undefined4 *)PTR_DAT_0127d5bc = uVar1;
  }
  Weapon::SetLastAttackTimeShared((Weapon *)__this,method);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar5 = __this-><Name>k__BackingField;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = System.String::Concat
                     ((void *)0x0,*(System_String **)PTR_DAT_0127d5b8,pSVar5,
                      *(System_String **)PTR_DAT_0127d440,(void *)0x0);
  if ((__this->player == (Player *)0x0) ||
     (pUVar2 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar2 == (UnityEngine_Transform *)0x0)) {
LAB_000d18b6:
    func_0x00e899f0();
  }
  else {
    pos = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,
                     pUVar2);
    if (__this_00 == (AudioManager *)0x0) goto LAB_000d18b6;
    AudioManager::PlaySoundAt(__this_00,pSVar5,pos,UStack_38.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d5bc,(void *)0x0);
    pUVar4 = (UnityEngine_Object *)0x0;
    if (pUVar3 != (UnityEngine_Object *)0x0) {
      if (pUVar3->klass != *(void **)PTR_DAT_0127c750) {
        pUVar3 = (UnityEngine_Object *)0x0;
      }
      pUVar4 = pUVar3;
    }
    if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d18b6;
    unaff_r10 = (UnityEngine_GameObject *)0x0;
    UnityEngine.Transform::get_position(&UStack_38,__this->gunfire);
    UVar6 = UnityEngine.Quaternion::get_identity(auStack_48,(void *)0x0);
    rotation.x = UVar6.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar4 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar4,UVar6._0_12_,rotation,UStack_38.klass);
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass == *(void **)PTR_DAT_0127c750) {
        __this->gunfireObj = (UnityEngine_GameObject *)pUVar4;
        if (pUVar4 == (UnityEngine_Object *)0x0) goto LAB_000d18be;
        pUVar2 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar4,(void *)0x0)
        ;
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_parent(pUVar2,__this->gunfire,(void *)0x0);
          return;
        }
        goto LAB_000d18b6;
      }
    }
  }
  __this->gunfireObj = unaff_r10;
LAB_000d18be:
  uVar7 = func_0x00e899f0();
  Weapon::SetLastAttackTimeShared((Weapon *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  ((Weapon *)uVar7)->lastAttackTime = extraout_r0_00;
  return;
}



// void ShotGun__GunOn (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd8e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::GunOn(ShotGun *__this,void *method)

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
  
  Weapon::GunOn((Weapon *)__this,method);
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



// void ShotGun__Init (ShotGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xcdd9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::Init(ShotGun *__this,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *extraout_r2;
  System_String *pSVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s3;
  
  if (cRam0141cb60 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x605);
    *(undefined4 *)PTR_DAT_0127d468 = uVar3;
    uVar3 = func_0x00e8f1d0(0x606);
    *(undefined4 *)PTR_DAT_0127d46c = uVar3;
    uVar3 = func_0x00e8f1d0(0x607);
    *(undefined4 *)PTR_DAT_0127d470 = uVar3;
    uVar3 = func_0x00e8f1d0(0x608);
    *(undefined4 *)PTR_DAT_0127d474 = uVar3;
    uVar3 = func_0x00e8f1d0(0x609);
    *(undefined4 *)PTR_DAT_0127d478 = uVar3;
    uVar3 = func_0x00e8f1d0(0x60a);
    cRam0141cb60 = '\x01';
    *(undefined4 *)PTR_DAT_0127d47c = uVar3;
    method = extraout_r2;
  }
  Weapon::Init((Weapon *)__this,player,method);
  __this->hitForce = 20.0;
  puVar1 = PTR_DAT_0127c380;
  uVar7 = FloatVectorMult(CONCAT44(extraout_s1,50.0 / __this->range),
                          CONCAT44(extraout_s3,0x3c23d70a),2,0x20);
  __this->damageDeductRate = (float)uVar7;
  pSVar6 = __this-><Name>k__BackingField;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c((float)uVar7);
  }
  bVar2 = System.String::op_Equality
                    ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127d468,(void *)0x0);
  if (!bVar2) {
    pSVar6 = __this-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127d46c,(void *)0x0);
    if (bVar2) {
      iVar4 = 0x82;
      iVar5 = 100;
      goto LAB_000d1fcc;
    }
    pSVar6 = __this-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127d470,(void *)0x0);
    if (bVar2) {
      iVar4 = 0x3c;
      iVar5 = 0x28;
      goto LAB_000d1fcc;
    }
    pSVar6 = __this-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127d474,(void *)0x0);
    if (bVar2) {
      iVar4 = 0xa0;
      iVar5 = 0x78;
      goto LAB_000d1fcc;
    }
    pSVar6 = __this-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127d478,(void *)0x0);
    if (!bVar2) {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d47c,(void *)0x0);
    }
  }
  iVar4 = 100;
  iVar5 = 0x46;
LAB_000d1fcc:
  __this->reticleWidth = iVar4;
  __this->reticleHeight = iVar5;
  return;
}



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



// float ShotGun__GetDamageAfterBoothByArmor (ShotGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xce7dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ShotGun::GetDamageAfterBoothByArmor(ShotGun *__this,PlayerSkill *skill,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar1;
  undefined4 extraout_r0_01;
  PlayerSkill *__this_00;
  float fVar2;
  undefined8 uVar3;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,method);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0xe,(void *)0x0);
    uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar3 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar3,2,0x20);
    return (float)uVar3;
  }
  uVar3 = func_0x00e899f0();
  __this_00 = (PlayerSkill *)((ulonglong)uVar3 >> 0x20);
  func_0x00e97d5c(&uStack_30,0xe,(int)uVar3);
  uVar1 = (*(code *)*puStack_2c)(uStack_30);
  if (__this_00 == (PlayerSkill *)0x0) {
    fVar2 = (float)func_0x00e899f0();
    return fVar2;
  }
  PlayerSkill::GetSkill(__this_00,1,(void *)0x0);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar3,2,0x20);
  return (float)uVar3;
}



// void ShotGun__PlayPumpAnimation (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xce868

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::PlayPumpAnimation(ShotGun *__this,void *method)

{
  return;
}



// void ShotGun__PlayBlankShootSound (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xce86c

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::PlayBlankShootSound(ShotGun *__this,void *method)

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
  
  if (cRam0141cb64 == '\0') {
    uVar20 = func_0x00e8f1d0(0x60b);
    *(undefined4 *)PTR_DAT_0127d480 = uVar20;
    cRam0141cb64 = '\x01';
  }
  pAStack_a0 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAStack_a0 == (AudioManager *)0x0) {
    pAStack_a0 = (AudioManager *)func_0x00e899f0();
  }
  cVar2 = cRam0141c408;
  pSStack_9c = *(System_String **)PTR_DAT_0127d480;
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



// void ShotGun__Loop (ShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xce8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::Loop(ShotGun *__this,float deltaTime,void *method)

{
  return;
}



// void ShotGun__Attack (ShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xce8c8

/* WARNING: Removing unreachable block (ram,0x000d3edc) */
/* WARNING: Removing unreachable block (ram,0x000d42ae) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::Attack(ShotGun *__this,float deltaTime,void *method)

{
  undefined2 uVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Ray __this_05;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  char cVar14;
  ShotGun *pSVar15;
  ShotGun *pSVar16;
  bool bVar17;
  undefined1 uVar18;
  byte bVar19;
  short sVar20;
  undefined4 uVar21;
  AudioManager *__this_06;
  UnityEngine_Transform *pUVar22;
  GameApp *pGVar23;
  UserState *__this_07;
  UnityEngine_Object *pUVar24;
  UnityEngine_Object *pUVar25;
  float extraout_r0;
  Timer *__this_08;
  System_Collections_Hashtable *__this_09;
  int iVar26;
  void *pvVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  void *pvVar31;
  GameMode *pGVar32;
  UnityEngine_Collider *pUVar33;
  UnityEngine_GameObject *pUVar34;
  RemotePlayer *__this_10;
  GameWorld *pGVar35;
  Enemy *pEVar36;
  EnemyState *pEVar37;
  System_Collections_Hashtable *pSVar38;
  float extraout_r0_00;
  PlayerHitItemRequest *__this_11;
  int *piVar39;
  undefined2 *puVar40;
  DamageProperty *__this_12;
  undefined *puVar41;
  undefined4 *puVar42;
  PlayerHitPlayerRequest *__this_13;
  NetworkManager *pNVar43;
  undefined4 extraout_r0_01;
  void *method_00;
  DamageProperty *pDVar44;
  Enemy *__this_14;
  int *piVar45;
  System_String *extraout_r1;
  DamageProperty *extraout_r1_00;
  void **ppvVar46;
  Enemy *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 uVar47;
  undefined4 extraout_r2_04;
  System_Collections_Hashtable *pSVar48;
  GameWorld *extraout_r2_05;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 uVar49;
  undefined4 extraout_r3_04;
  uint extraout_r3_05;
  int *extraout_r3_06;
  int *extraout_r3_07;
  int *extraout_r3_08;
  int *extraout_r3_09;
  int iVar50;
  System_String *pSVar51;
  float fVar52;
  code *pcVar53;
  int iVar54;
  UnityEngine_Camera *method_01;
  float distance;
  undefined8 uVar55;
  UnityEngine_Vector3 UVar56;
  UnityEngine_Quaternion UVar57;
  undefined1 extraout_var [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined8 extraout_d1;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar64 [16];
  float d_00;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_00 [12];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar68 [16];
  undefined4 extraout_s3_03;
  undefined1 extraout_var_02 [12];
  undefined1 auVar69 [16];
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined4 extraout_s6;
  undefined8 unaff_d9;
  undefined8 uVar70;
  undefined8 uVar71;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined1 auStackY_370 [128];
  void *pvVar72;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar73;
  undefined4 uVar74;
  void *in_stack_fffffd2c;
  undefined *puStack_2b4;
  undefined4 uStack_290;
  int iStack_284;
  undefined8 uStack_280;
  float fStack_278;
  undefined1 auStack_274 [12];
  UnityEngine_Transform UStack_268;
  undefined8 uStack_258;
  float fStack_250;
  undefined2 auStack_24c [2];
  undefined4 uStack_248;
  int iStack_244;
  int iStack_240;
  int iStack_23c;
  int iStack_238;
  int iStack_234;
  void *pvStack_230;
  short asStack_22c [2];
  int iStack_228;
  short asStack_224 [2];
  short asStack_220 [2];
  short asStack_21c [2];
  undefined1 auStack_218 [24];
  undefined8 uStack_200;
  float fStack_1f8;
  undefined1 auStack_1f4 [12];
  undefined4 uStack_1e8;
  undefined8 uStack_1e4;
  undefined1 auStack_1dc [12];
  UnityEngine_Transform UStack_1d0;
  undefined4 uStack_1c0;
  void *pvStack_1bc;
  UnityEngine_Vector3 UStack_1b8;
  undefined1 auStack_1ac [24];
  void *pvStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [24];
  UnityEngine_Vector3 UStack_150;
  UnityEngine_RaycastHit UStack_144;
  float afStack_118 [2];
  UnityEngine_Transform *pUStack_110;
  void *pvStack_10c;
  float fStack_108;
  System_Collections_Hashtable *pSStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 *puStack_f4;
  float fStack_f0;
  float fStack_ec;
  UnityEngine_Texture *pUStack_e8;
  UnityEngine_Texture *pUStack_e4;
  UnityEngine_Texture *pUStack_e0;
  UnityEngine_Texture *pUStack_dc;
  UnityEngine_Texture *pUStack_d8;
  UnityEngine_Shader *pUStack_d4;
  UnityEngine_Shader *pUStack_d0;
  UnityEngine_Shader *pUStack_cc;
  UnityEngine_Shader *pUStack_c8;
  UnityEngine_Shader *pUStack_c4;
  undefined4 *puStack_c0;
  float fStack_bc;
  float fStack_b8;
  UnityEngine_Transform *pUStack_b4;
  UnityEngine_GameObject *pUStack_b0;
  UnityEngine_AudioSource *pUStack_ac;
  ShotGun *pSStack_a8;
  System_Collections_Hashtable *pSStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  float fStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar14 = cRam0141cb68;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_370 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258d88;
  puStack_70 = &UNK_000d418d;
  pSStack_a8 = __this;
  __Unwind_SjLj_Register(deltaTime,auStack_94);
  if (cVar14 == '\0') {
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8f1d0(0x635);
    *(undefined4 *)PTR_DAT_0127d5b8 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8f1d0(0x5fb);
    *(undefined4 *)PTR_DAT_0127d440 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8f1d0(0x636);
    *(undefined4 *)PTR_DAT_0127d5bc = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8f1d0(0x136);
    cRam0141cb68 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar21;
  }
  afStack_118[0] = 0.0;
  afStack_118[1] = 0.0;
  pUStack_110 = (UnityEngine_Transform *)0x0;
  pvStack_10c = (void *)0x0;
  UStack_144.m_UV.x = 0.0;
  UStack_144.m_UV.y = 0.0;
  UStack_144.m_Collider = (UnityEngine_Collider *)0x0;
  UStack_144.m_Normal.y = 0.0;
  UStack_144.m_Normal.z = 0.0;
  UStack_144.m_FaceID = 0;
  UStack_144.m_Distance = 0.0;
  UStack_144.m_Point.x = 0.0;
  UStack_144.m_Point.y = 0.0;
  UStack_144.m_Point.z = 0.0;
  UStack_144.m_Normal.x = 0.0;
  pSStack_104 = (System_Collections_Hashtable *)0x0;
  UStack_150.x = 0.0;
  UStack_150.y = 0.0;
  fStack_108 = 0.0;
  UStack_150.z = 0.0;
  fStack_90 = -NAN;
  __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar41 = PTR_DAT_0127c380;
  pSVar51 = pSStack_a8-><Name>k__BackingField;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    fStack_90 = -NAN;
    func_0x00e97f1c();
  }
  fStack_90 = -NAN;
  pSVar51 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127d5b8,pSVar51,
                       *(System_String **)PTR_DAT_0127d440,(void *)0x0);
  if (pSStack_a8->player == (Player *)0x0) goto LAB_000d3dde;
  fVar52 = -NAN;
  fStack_90 = -NAN;
  pUVar22 = Player::GetTransform(pSStack_a8->player,(void *)0x0);
  if (pUVar22 != (UnityEngine_Transform *)0x0) {
    fStack_90 = -NAN;
    UVar56 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_168 + 0xc),pUVar22);
    if (__this_06 == (AudioManager *)0x0) goto LAB_000d3dde;
    fStack_90 = -NAN;
    AudioManager::PlaySoundAt(__this_06,pSVar51,UVar56,(void *)auStack_168._12_4_);
    puVar7 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      fStack_90 = -NAN;
      func_0x00e97f1c();
    }
    fStack_90 = -NAN;
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar23 == (GameApp *)0x0) goto LAB_000d3dde;
    fStack_90 = -NAN;
    __this_07 = GameApp::GetUserState(pGVar23,(void *)0x0);
    fVar52 = -NAN;
    if (__this_07 != (UserState *)0x0) {
      fStack_90 = -NAN;
      UserState::UseEnegy(__this_07,pSStack_a8->enegyConsume,(void *)0x0);
      fStack_90 = -NAN;
      pUVar24 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127d5bc,(void *)0x0);
      pUVar25 = (UnityEngine_Object *)0x0;
      if ((pUVar24 != (UnityEngine_Object *)0x0) && (pUVar24->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar25 = pUVar24;
      }
      if (pSStack_a8->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d3dde;
      fStack_90 = -NAN;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_168,pSStack_a8->gunfire);
      fStack_90 = -NAN;
      UVar57 = UnityEngine.Quaternion::get_identity(auStack_178,(void *)0x0);
      fStack_90 = -NAN;
      rotation.x = UVar57.w;
      rotation.y = (undefined4)extraout_d2;
      rotation.z = (undefined4)((ulonglong)extraout_d2 >> 0x20);
      rotation.w = (float)extraout_s6;
      pUVar25 = UnityEngine.Object::Instantiate
                          ((void *)0x0,pUVar25,UVar57._0_12_,rotation,(void *)auStack_168._0_4_);
      if ((pUVar25 == (UnityEngine_Object *)0x0) || (pUVar25->klass != *(void **)PTR_DAT_0127c750))
      {
        pSStack_a8->gunfireObj = (UnityEngine_GameObject *)0x0;
        goto LAB_000d3dde;
      }
      pSStack_a8->gunfireObj = (UnityEngine_GameObject *)pUVar25;
      if (pUVar25 == (UnityEngine_Object *)0x0) goto LAB_000d3dde;
      fStack_90 = -NAN;
      pUVar22 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar25,(void *)0x0)
      ;
      pSVar15 = pSStack_a8;
      fVar52 = (float)auStack_168._8_4_;
      if (pUVar22 != (UnityEngine_Transform *)0x0) {
        fStack_90 = -NAN;
        UnityEngine.Transform::set_parent(pUVar22,pSStack_a8->gunfire,(void *)0x0);
        fStack_90 = -NAN;
        Weapon::SetLastAttackTimeShared((Weapon *)pSVar15,method_00);
        fStack_90 = -NAN;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pSStack_a8->lastAttackTime = extraout_r0;
        puVar4 = PTR_DAT_0127ccb4;
        pSStack_a8->readyforCock = true;
        fStack_90 = -NAN;
        __this_08 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar4);
        auVar58._12_4_ = 0;
        auVar58._0_12_ = extraout_var;
        auVar58 = auVar58 << 0x20;
        fStack_90 = -NAN;
        Timer::_ctor(__this_08,(void *)0x0);
        pSStack_a8->shotgunFireTimer = __this_08;
        if (__this_08 != (Timer *)0x0) {
          auVar59._4_12_ = auVar58._4_12_;
          auVar59._0_4_ = 0x3f333333;
          auVar60._12_4_ = auVar58._12_4_;
          auVar60._0_8_ = auVar59._0_8_;
          auVar60._8_4_ = pSStack_a8->attackFrenquency;
          fStack_90 = -NAN;
          uVar55 = FloatVectorMult(auVar60._8_8_,auVar60._0_8_,2,0x20);
          Timer::SetTimer(__this_08,(float)uVar55,SUB81(uVar55,0),(void *)0x0);
          puVar4 = PTR_DAT_0127d284;
          fStack_90 = -NAN;
          __this_09 = (System_Collections_Hashtable *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
          fStack_90 = -NAN;
          System.Collections.Hashtable::_ctor(__this_09,(void *)0x0);
          fStack_90 = -NAN;
          pSStack_a4 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)puVar4);
          fStack_90 = -NAN;
          System.Collections.Hashtable::_ctor(pSStack_a4,(void *)0x0);
          puVar13 = PTR_DAT_0127d374;
          puVar12 = PTR_DAT_0127d27c;
          puVar11 = PTR_DAT_0127d274;
          puVar10 = PTR_DAT_0127d268;
          puVar9 = PTR_DAT_0127cf98;
          puVar2 = PTR_DAT_0127cc1c;
          puVar8 = PTR_DAT_0127cb64;
          puVar3 = PTR_DAT_0127cac4;
          puVar6 = PTR_DAT_0127ca9c;
          puVar5 = PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390;
          puVar4 = PTR_DAT_0127c318;
          puStack_2b4 = PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390;
          iVar26 = 0;
          do {
            fStack_90 = -NAN;
            pvVar27 = (void *)func_0x00e919f4(*(undefined4 *)puVar12);
            fStack_90 = -NAN;
            System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar27,*(void **)puVar11);
            pSVar15 = pSStack_a8;
            fStack_90 = -NAN;
            iVar28 = UnityEngine.Random::Range((void *)0x0,0,pSStack_a8->reticleWidth,(void *)0x0);
            pSVar16 = pSStack_a8;
            iVar54 = pSVar15->reticleWidth;
            fStack_90 = -NAN;
            iVar29 = UnityEngine.Random::Range((void *)0x0,0,pSStack_a8->reticleHeight,(void *)0x0);
            iVar50 = pSVar16->reticleHeight;
            method_01 = pSStack_a8->cameraComponent;
            if (pSStack_a8->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d3dde;
            fStack_90 = -NAN;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)(auStack_188 + 8),pSStack_a8->gameCamera);
            uVar21 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            unaff_d9 = CONCAT44(uVar21,auStack_188._8_4_);
            fStack_90 = -NAN;
            iVar30 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            if (pSStack_a8->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d3dde;
            iVar28 = iVar28 - iVar54 / 2;
            iVar29 = iVar29 - iVar50 / 2;
            fStack_90 = -NAN;
            auVar61._0_8_ =
                 ThirdPersonStandardCameraScript::get_ReticlePosition
                           ((ThirdPersonStandardCameraScript *)auStack_188,pSStack_a8->gameCamera);
            auVar61._8_8_ = extraout_d1;
            auVar62._4_12_ = auVar61._4_12_;
            auVar62._0_4_ = auStack_188._4_4_;
            uVar55 = FixedToFP(CONCAT44(iVar30,iVar30),0,0,0,0x20);
            uVar70 = FixedToFP(CONCAT44(iVar28,iVar28),0,0,0,0x20);
            uVar55 = FloatVectorSub(uVar55,auVar62._0_8_,2,0x20);
            uStack_190 = 0;
            uVar71 = FixedToFP(CONCAT44(iVar29,iVar29),0,0,0,0x20);
            pvStack_194 = (void *)0x0;
            uStack_18c = 0;
            auVar63._0_8_ = FloatVectorAdd(uVar70,unaff_d9,2);
            fStack_90 = -NAN;
            auVar63._8_8_ = FloatVectorAdd(uVar71,uVar55,2);
            UnityEngine.Vector3::_ctor
                      (auVar63._0_12_,(float)((ulonglong)auVar63._8_8_ >> 0x20),
                       (float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),&pvStack_194
                      );
            if (method_01 == (UnityEngine_Camera *)0x0) goto LAB_000d3dde;
            fStack_90 = -NAN;
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)(auStack_1ac + 0xc),auVar63._0_12_,method_01);
            if (pSStack_a8->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d3dde;
            fStack_90 = -NAN;
            UVar56 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_1ac,pSStack_a8->cameraTransform);
            fStack_90 = -NAN;
            b.y = (undefined4)extraout_d2_01;
            b.x = (float)extraout_s3;
            b.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
            UVar56 = UnityEngine.Vector3::op_Subtraction(&UStack_1b8,UVar56,b,(void *)0x0);
            UStack_150.z = UStack_1b8.z;
            UStack_150.x = UStack_1b8.x;
            UStack_150.y = UStack_1b8.y;
            fStack_90 = -NAN;
            UnityEngine.Vector3::get_normalized
                      (UVar56,&UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr);
            pvVar31 = pvStack_1bc;
            uVar73 = uStack_1c0;
            pvVar72 = UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr;
            if (pSStack_a8->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d3dde;
            fStack_90 = -NAN;
            UVar56 = UnityEngine.Transform::get_position(&UStack_1d0,pSStack_a8->cameraTransform);
            fStack_90 = -NAN;
            UVar56 = UnityEngine.Vector3::op_Multiply(auStack_1dc,UVar56,d,(void *)0x0);
            fStack_90 = -NAN;
            b_00.y = (undefined4)extraout_d2_02;
            b_00.x = (float)extraout_s3_00;
            b_00.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
            auVar64._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_1e8,UVar56,b_00,(void *)0x0);
            fStack_90 = -NAN;
            __this_00.m_Direction.z = (float)uVar73;
            __this_00.m_Direction.y = (float)pvVar72;
            __this_00.m_Origin.y = (float)uStack_1e8;
            __this_00.m_Origin.x = (float)afStack_118;
            __this_00.m_Origin.z = (float)(undefined4)uStack_1e4;
            __this_00.m_Direction.x = (float)uStack_1e4._4_4_;
            UVar56.y = (undefined4)b_00._4_8_;
            UVar56.x = (float)extraout_s3_01;
            UVar56.z = (float)((ulonglong)b_00._4_8_ >> 0x20);
            auVar64._12_4_ = extraout_s3_01;
            UnityEngine.Ray::_ctor(__this_00,auVar64._0_12_,UVar56,pvVar31);
            pSVar38 = pSStack_104;
            fVar52 = fStack_108;
            pvVar72 = pvStack_10c;
            distance = auVar64._0_4_;
            iVar28 = *(int *)puVar2;
            ray.m_Origin.y = afStack_118[1];
            ray.m_Origin.x = afStack_118[0];
            ray.m_Origin.z = (float)pUStack_110;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              fStack_90 = -NAN;
              distance = (float)func_0x00e97f1c();
              iVar28 = *(int *)puVar2;
            }
            iVar28 = *(int *)(iVar28 + 0x50);
            fStack_90 = -NAN;
            uVar73 = 0x447a0000;
            hitInfo = &UStack_144;
            uVar74 = 0;
            pvVar31 = (void *)(1 << (*(uint *)(iVar28 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar28 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar28 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar28 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar28 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar28 + 0x40) & 0x1f));
            ray.m_Direction.y = fVar52;
            ray.m_Direction.x = (float)pvVar72;
            ray.m_Direction.z = (float)pSVar38;
            pSVar48 = pSVar38;
            bVar17 = UnityEngine.Physics::Raycast
                               ((void *)0x0,ray,hitInfo,distance,0x447a0000,pvVar31);
            if (!bVar17) goto LAB_000d3a2a;
            if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
              fStack_90 = -NAN;
              func_0x00e97f1c();
            }
            fStack_90 = -NAN;
            pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar23 == (GameApp *)0x0) goto LAB_000d3dde;
            fStack_90 = -NAN;
            pGVar32 = GameApp::GetGameMode(pGVar23,(void *)0x0);
            if (pGVar32 == (GameMode *)0x0) goto LAB_000d3dde;
            fStack_90 = -NAN;
            bVar17 = GameMode::IsVSMode(pGVar32,(void *)0x0);
            uVar47 = extraout_r2;
            uVar49 = extraout_r3;
            if (bVar17) {
              if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                fStack_90 = -NAN;
                func_0x00e97f1c();
              }
              fStack_90 = -NAN;
              pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar23 == (GameApp *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              pGVar32 = GameApp::GetGameMode(pGVar23,(void *)0x0);
              if (pGVar32 == (GameMode *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              bVar17 = GameMode::IsTeamMode(pGVar32,(void *)0x0);
              uVar47 = extraout_r2_00;
              uVar49 = extraout_r3_00;
              if (!bVar17) goto LAB_000d32de;
              fStack_90 = -NAN;
              __this_01.m_Normal.z = fVar52;
              __this_01.m_Normal.y = (float)pvVar72;
              __this_01.m_FaceID = (int)pSVar48;
              __this_01.m_Distance = (float)hitInfo;
              __this_01.m_UV.x = (float)uVar73;
              __this_01.m_UV.y = (float)pvVar31;
              __this_01.m_Collider = (UnityEngine_Collider *)uVar74;
              __this_01.m_Point.y = 0.0;
              __this_01.m_Point.x = (float)&UStack_144;
              __this_01.m_Normal.x = (float)extraout_r3_00;
              __this_01.m_Point.z = (float)extraout_r2_00;
              pUVar33 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffd2c);
              if (pUVar33 == (UnityEngine_Collider *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              pUVar34 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar33,(void *)0x0);
              if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              iVar28 = UnityEngine.GameObject::get_layer(pUVar34,(void *)0x0);
              iVar29 = *(int *)puVar2;
              uVar47 = extraout_r2_01;
              uVar49 = extraout_r3_01;
              if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                fStack_90 = -NAN;
                func_0x00e97f1c();
                iVar29 = *(int *)puVar2;
                uVar47 = extraout_r2_02;
                uVar49 = extraout_r3_02;
              }
              if (iVar28 != *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) goto LAB_000d32de;
              fStack_90 = -NAN;
              __this_02.m_Normal.z = fVar52;
              __this_02.m_Normal.y = (float)pvVar72;
              __this_02.m_FaceID = (int)pSVar48;
              __this_02.m_Distance = (float)hitInfo;
              __this_02.m_UV.x = (float)uVar73;
              __this_02.m_UV.y = (float)pvVar31;
              __this_02.m_Collider = (UnityEngine_Collider *)uVar74;
              __this_02.m_Point.y = 0.0;
              __this_02.m_Point.x = (float)&UStack_144;
              __this_02.m_Normal.x = (float)uVar49;
              __this_02.m_Point.z = (float)uVar47;
              pUVar33 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffd2c);
              if (pUVar33 == (UnityEngine_Collider *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              pUVar34 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar33,(void *)0x0);
              if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              pSVar51 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar34,(void *)0x0);
              fStack_90 = -NAN;
              iVar28 = System.Int32::Parse((void *)0x0,pSVar51,(void *)0x0);
              if (pSStack_a8->gameWorld == (GameWorld *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              __this_10 = GameWorld::GetRemotePlayerByUserID
                                    (pSStack_a8->gameWorld,iVar28,(void *)0x0);
              if (__this_10 != (RemotePlayer *)0x0) {
                fStack_90 = -NAN;
                bVar17 = Player::IsSameTeam((Player *)__this_10,pSStack_a8->player,(void *)0x0);
                uVar47 = extraout_r2_03;
                uVar49 = extraout_r3_03;
                if (!bVar17) goto LAB_000d32de;
              }
            }
            else {
LAB_000d32de:
              fStack_90 = -NAN;
              __this_03.m_Normal.z = fVar52;
              __this_03.m_Normal.y = (float)pvVar72;
              __this_03.m_FaceID = (int)pSVar48;
              __this_03.m_Distance = (float)hitInfo;
              __this_03.m_UV.x = (float)uVar73;
              __this_03.m_UV.y = (float)pvVar31;
              __this_03.m_Collider = (UnityEngine_Collider *)uVar74;
              __this_03.m_Point.y = 0.0;
              __this_03.m_Point.x = (float)&UStack_144;
              __this_03.m_Normal.x = (float)uVar49;
              __this_03.m_Point.z = (float)uVar47;
              pUVar33 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffd2c);
              fStack_90 = -NAN;
              bVar17 = UnityEngine.Object::op_Inequality
                                 ((void *)0x0,(UnityEngine_Object *)pUVar33,
                                  (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar17) {
                fStack_90 = -NAN;
                __this_04.m_Normal.z = fVar52;
                __this_04.m_Normal.y = (float)pvVar72;
                __this_04.m_FaceID = (int)pSVar48;
                __this_04.m_Distance = (float)hitInfo;
                __this_04.m_UV.x = (float)uVar73;
                __this_04.m_UV.y = (float)pvVar31;
                __this_04.m_Collider = (UnityEngine_Collider *)uVar74;
                __this_04.m_Point.y = 0.0;
                __this_04.m_Point.x = (float)&UStack_144;
                __this_04.m_Normal.x = (float)extraout_r3_04;
                __this_04.m_Point.z = (float)extraout_r2_04;
                pUVar33 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffd2c);
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  fStack_90 = -NAN;
                  func_0x00e97f1c();
                }
                fStack_90 = -NAN;
                pUVar34 = Enemy::GetEnemyByCollider((void *)0x0,pUVar33,(void *)0x0);
                if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_000d3dde;
                fStack_90 = -NAN;
                pSVar51 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar34,(void *)0x0);
                if (pSVar51 == (System_String *)0x0) goto LAB_000d3dde;
                fStack_90 = -NAN;
                bVar17 = System.String::StartsWith(pSVar51,*(System_String **)puVar9,(void *)0x0);
                if (bVar17) {
                  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                    fStack_90 = -NAN;
                    func_0x00e97f1c();
                  }
                  fStack_90 = -NAN;
                  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar23 == (GameApp *)0x0) goto LAB_000d3dde;
                  fStack_90 = -NAN;
                  pGVar35 = GameApp::GetGameWorld(pGVar23,(void *)0x0);
                  fStack_90 = -NAN;
                  pSVar51 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar34,(void *)0x0);
                  if (pGVar35 == (GameWorld *)0x0) goto LAB_000d3dde;
                  fStack_90 = -NAN;
                  pEVar36 = GameWorld::GetEnemyByID(pGVar35,pSVar51,(void *)0x0);
                  if (pEVar36 == (Enemy *)0x0) goto LAB_000d3dde;
                  fStack_90 = -NAN;
                  pEVar37 = Enemy::GetState(pEVar36,(void *)0x0);
                  iVar28 = *(int *)puVar3;
                  if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                    fStack_90 = -NAN;
                    func_0x00e97f1c();
                    iVar28 = *(int *)puVar3;
                  }
                  if (pEVar37 != *(EnemyState **)(*(int *)(iVar28 + 0x50) + 0x14)) {
                    if (pvVar27 == (void *)0x0) goto LAB_000d3dde;
                    fStack_90 = -NAN;
                    func_0x00e97d5c(&pUStack_d8,8);
                    fStack_90 = -NAN;
                    iVar28 = (*pUStack_d4->klass)(pUStack_d8,pEVar36);
                    if (iVar28 == 0) {
                      fStack_90 = -NAN;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (pvVar27,(PenerateHitInfo *)pEVar36,*(void **)puVar10);
                      fStack_90 = -NAN;
                      pSVar38 = (System_Collections_Hashtable *)
                                func_0x00e919f4(*(undefined4 *)puVar6);
                      fStack_90 = -NAN;
                      DamageProperty::_ctor((DamageProperty *)pSVar38,(void *)0x0);
                      fStack_90 = -NAN;
                      __this_05.m_Direction.z = fVar52;
                      __this_05.m_Direction.y = (float)pvVar72;
                      __this_05.m_Origin.y = (float)afStack_118;
                      __this_05.m_Origin.x = (float)auStack_1f4;
                      __this_05.m_Origin.z = (float)(int)((ulonglong)extraout_r3_05 << 0x20);
                      __this_05.m_Direction.x =
                           (float)(int)(((ulonglong)extraout_r3_05 << 0x20) >> 0x20);
                      UVar56 = UnityEngine.Ray::get_direction(__this_05,pSVar48);
                      fStack_90 = -NAN;
                      UnityEngine.Vector3::op_Multiply(&uStack_200,UVar56,d_00,(void *)0x0);
                      if (pSVar38 == (System_Collections_Hashtable *)0x0) goto LAB_000d3dde;
                      pSVar38->loadFactor = fStack_1f8;
                      pSVar38->inUse = (undefined4)uStack_200;
                      pSVar38->modificationCount = uStack_200._4_4_;
                      fStack_90 = -NAN;
                      pUVar22 = Enemy::GetTransform(pEVar36,(void *)0x0);
                      if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000d3dde;
                      fStack_90 = -NAN;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_218 + 0xc),pUVar22);
                      if (pSStack_a8->player == (Player *)0x0) goto LAB_000d3dde;
                      fStack_90 = -NAN;
                      pUVar22 = Player::GetTransform(pSStack_a8->player,(void *)0x0);
                      if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000d3dde;
                      fStack_90 = -NAN;
                      UVar56 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_218,pUVar22);
                      fStack_90 = -NAN;
                      b_01.y = (undefined4)extraout_d2_03;
                      b_01.x = (float)extraout_s3_02;
                      b_01.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
                      UnityEngine.Vector3::Distance
                                ((void *)0x0,UVar56,b_01,(void *)auStack_218._12_4_);
                      auVar65._0_8_ = extraout_var_00._0_8_ << 0x20;
                      auVar65._12_4_ = extraout_var_00._8_4_;
                      auVar65._8_4_ = pSStack_a8->range;
                      auVar66._4_12_ = auVar65._4_12_;
                      auVar66._0_4_ = pSStack_a8->damage;
                      if (extraout_r0_00 <= auVar65._8_4_) {
                        uVar55 = FloatVectorMult(auVar66._0_8_,0x3e0000003e000000,2,0x20);
                      }
                      else {
                        uVar55 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                                auVar65._8_8_,2,0x20);
                        uVar70 = FPToFixed(auVar66._0_8_,0,0,3,0x20);
                        auVar67._0_4_ = pSStack_a8->damageDeductRate;
                        auVar67._4_12_ = auVar66._4_12_;
                        uVar55 = FloatVectorMult(uVar55,auVar67._0_8_,2,0x20);
                        uVar70 = FixedToFP(uVar70,0,0,0,0x20);
                        uVar55 = FloatVectorSub(0x3f8000003f800000,uVar55,2,0x20);
                        uVar55 = FloatVectorMult(uVar70,uVar55,2,0x20);
                        uVar55 = FloatVectorMult(uVar55,0x3e0000003e000000,2,0x20);
                      }
                      uVar55 = FPToFixed(uVar55,0,0,3,0x20);
                      pSVar38->table = (void *)uVar55;
                      if (0 < (int)(void *)uVar55) {
                        fStack_90 = -NAN;
                        asStack_21c[0] = Enemy::get_EnemyID(pEVar36,(void *)0x0);
                        fStack_90 = -NAN;
                        uVar21 = func_0x00e91990(*(undefined4 *)puVar8,asStack_21c);
                        if (__this_09 != (System_Collections_Hashtable *)0x0) {
                          fStack_90 = -NAN;
                          func_0x00e97d5c(&pUStack_d8,0x23);
                          fStack_90 = -NAN;
                          iVar28 = (*pUStack_d4->klass)(pUStack_d8,uVar21);
                          fStack_90 = -NAN;
                          sVar20 = Enemy::get_EnemyID(pEVar36,(void *)0x0);
                          if (iVar28 != 1) {
                            fStack_90 = -NAN;
                            asStack_22c[0] = sVar20;
                            uStack_290 = func_0x00e91990(*(undefined4 *)puVar8,asStack_22c);
                            pvStack_230 = pSVar38->table;
                            fStack_90 = -NAN;
                            uVar21 = func_0x00e91990(*(undefined4 *)puVar4,&pvStack_230);
                            uVar73 = 0x21;
                            pSVar48 = __this_09;
                            goto LAB_000d3a12;
                          }
                          fStack_90 = -NAN;
                          asStack_220[0] = sVar20;
                          uStack_290 = func_0x00e91990(*(undefined4 *)puVar8,asStack_220);
                          fStack_90 = -NAN;
                          asStack_224[0] = Enemy::get_EnemyID(pEVar36,(void *)0x0);
                          fStack_90 = -NAN;
                          uVar21 = func_0x00e91990(*(undefined4 *)puVar8,asStack_224);
                          fStack_90 = -NAN;
                          func_0x00e97d5c(&pUStack_d8,0x1e,__this_09);
                          fStack_90 = -NAN;
                          piVar39 = (int *)(*pUStack_d4->klass)(pUStack_d8,uVar21);
                          if (piVar39 != (int *)0x0) {
                            pSVar38 = pSVar38->table;
                            if (*(int *)(*piVar39 + 0x18) != *(int *)(*(int *)puVar4 + 0x18)) {
                              fStack_90 = -NAN;
                              func_0x00e89e94(&fStack_100);
                              fStack_90 = 1.4013e-45;
                              func_0x00e89b0c(fStack_100);
                              fStack_90 = 2.8026e-45;
                              func_0x00e89944();
                              if ((undefined *)((int)fStack_100 + -0xc) != puVar5) {
                                piVar45 = (int *)((int)fStack_100 + -4);
                                DataMemoryBarrier(0x1b);
                                do {
                                  ExclusiveAccess(piVar45);
                                  iVar28 = *piVar45;
                                  bVar17 = (bool)hasExclusiveAccess(piVar45);
                                } while (!bVar17);
                                *piVar45 = iVar28 + -1;
                                DataMemoryBarrier(0x1b);
                                if (iVar28 < 1) {
                                  __ZNSs4_Rep10_M_destroyERKSaIcE
                                            ((undefined *)((int)fStack_100 + -0xc),&pUStack_d8);
                                }
                              }
                            }
                            fStack_90 = -NAN;
                            piVar39 = (int *)func_0x00e91bd4(piVar39);
                            iStack_228 = (int)&pSVar38->klass + *piVar39;
                            fStack_90 = -NAN;
                            uVar21 = func_0x00e91990(*(undefined4 *)puVar4,&iStack_228);
                            fStack_90 = -NAN;
                            func_0x00e97d5c(&pUStack_d8,0x1f,__this_09);
                            pcVar53 = pUStack_d4->klass;
                            goto LAB_000d3a24;
                          }
                        }
                        goto LAB_000d3dde;
                      }
                    }
                  }
                }
                else {
                  fStack_90 = -NAN;
                  iVar28 = UnityEngine.GameObject::get_layer(pUVar34,(void *)0x0);
                  iVar29 = *(int *)puVar2;
                  if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                    fStack_90 = -NAN;
                    func_0x00e97f1c();
                    iVar29 = *(int *)puVar2;
                  }
                  if (iVar28 == *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) {
                    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                      fStack_90 = -NAN;
                      func_0x00e97f1c();
                    }
                    fStack_90 = -NAN;
                    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar23 == (GameApp *)0x0) goto LAB_000d3dde;
                    fStack_90 = -NAN;
                    pGVar32 = GameApp::GetGameMode(pGVar23,(void *)0x0);
                    if (pGVar32 == (GameMode *)0x0) goto LAB_000d3dde;
                    fStack_90 = -NAN;
                    bVar17 = GameMode::IsVSMode(pGVar32,(void *)0x0);
                    pSVar48 = pSStack_a4;
                    if (bVar17) {
                      fStack_90 = -NAN;
                      pSVar51 = UnityEngine.Object::get_name
                                          ((UnityEngine_Object *)pUVar34,(void *)0x0);
                      fStack_90 = -NAN;
                      iVar28 = System.Int32::Parse((void *)0x0,pSVar51,(void *)0x0);
                      fStack_90 = -NAN;
                      iStack_234 = iVar28;
                      uVar73 = func_0x00e91990(*(undefined4 *)puVar4,&iStack_234);
                      if (pSVar48 == (System_Collections_Hashtable *)0x0) goto LAB_000d3dde;
                      fStack_90 = -NAN;
                      func_0x00e97d5c(&pUStack_d8,0x23,pSStack_a4);
                      fStack_90 = -NAN;
                      iVar29 = (*pUStack_d4->klass)(pUStack_d8,uVar73);
                      pSVar38 = pSStack_a4;
                      if (iVar29 == 1) {
                        fStack_90 = -NAN;
                        iStack_238 = iVar28;
                        uStack_290 = func_0x00e91990(*(undefined4 *)puVar4,&iStack_238);
                        fStack_90 = -NAN;
                        iStack_23c = iVar28;
                        uVar73 = func_0x00e91990(*(undefined4 *)puVar4,&iStack_23c);
                        fStack_90 = -NAN;
                        func_0x00e97d5c(&pUStack_d8,0x1e,pSVar38);
                        fStack_90 = -NAN;
                        piVar39 = (int *)(*pUStack_d4->klass)(pUStack_d8,uVar73);
                        if (piVar39 == (int *)0x0) goto LAB_000d3dde;
                        unaff_d9 = CONCAT44(uVar21,pSStack_a8->damage);
                        if (*(int *)(*piVar39 + 0x18) != *(int *)(*(int *)puVar4 + 0x18)) {
                          fStack_90 = -NAN;
                          func_0x00e89e94(&fStack_fc);
                          fStack_90 = 4.2039e-45;
                          func_0x00e89b0c(fStack_fc);
                          fStack_90 = 5.60519e-45;
                          func_0x00e89944();
                          if ((undefined *)((int)fStack_fc + -0xc) != puVar5) {
                            piVar45 = (int *)((int)fStack_fc + -4);
                            DataMemoryBarrier(0x1b);
                            do {
                              ExclusiveAccess(piVar45);
                              iVar28 = *piVar45;
                              bVar17 = (bool)hasExclusiveAccess(piVar45);
                            } while (!bVar17);
                            *piVar45 = iVar28 + -1;
                            DataMemoryBarrier(0x1b);
                            if (iVar28 < 1) {
                              __ZNSs4_Rep10_M_destroyERKSaIcE
                                        ((undefined *)((int)fStack_fc + -0xc),&pUStack_d8);
                            }
                          }
                        }
                        pSVar48 = pSStack_a4;
                        uVar55 = FPToFixed(unaff_d9,0,0,3,0x20);
                        fStack_90 = -NAN;
                        piVar39 = (int *)func_0x00e91bd4(piVar39);
                        iStack_240 = *piVar39 + (int)uVar55;
                        fStack_90 = -NAN;
                        uVar21 = func_0x00e91990(*(undefined4 *)puVar4,&iStack_240);
                        uVar73 = 0x1f;
                        pSVar38 = pSVar48;
LAB_000d3a12:
                        fStack_90 = -NAN;
                        func_0x00e97d5c(&pUStack_d8,uVar73,pSVar48);
                        pcVar53 = pUStack_d4->klass;
LAB_000d3a24:
                        fStack_90 = -NAN;
                        (*pcVar53)(pUStack_d8,uStack_290,uVar21);
                      }
                      else {
                        fStack_90 = -NAN;
                        iStack_244 = iVar28;
                        uVar21 = func_0x00e91990(*(undefined4 *)puVar4,&iStack_244);
                        auVar68._0_4_ = pSStack_a8->damage;
                        auVar68._4_12_ = extraout_var_01;
                        uVar55 = FPToFixed(auVar68._0_8_,0,0,3,0x20);
                        uStack_248 = (undefined4)uVar55;
                        fStack_90 = -NAN;
                        uVar73 = func_0x00e91990(*(undefined4 *)puVar4,&uStack_248);
                        fStack_90 = -NAN;
                        func_0x00e97d5c(&pUStack_d8,0x21,pSVar38);
                        fStack_90 = -NAN;
                        (*pUStack_d4->klass)(pUStack_d8,uVar21,uVar73);
                        pSVar38 = pSVar48;
                      }
                    }
                  }
                  else {
                    fStack_90 = -NAN;
                    iVar28 = UnityEngine.GameObject::get_layer(pUVar34,(void *)0x0);
                    iVar29 = *(int *)puVar2;
                    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                      fStack_90 = -NAN;
                      func_0x00e97f1c();
                      iVar29 = *(int *)puVar2;
                    }
                    if (iVar28 == *(int *)(*(int *)(iVar29 + 0x50) + 0x40)) {
                      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                        fStack_90 = -NAN;
                        func_0x00e97f1c();
                      }
                      fStack_90 = -NAN;
                      pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar23 == (GameApp *)0x0) goto LAB_000d3dde;
                      fStack_90 = -NAN;
                      pGVar32 = GameApp::GetGameMode(pGVar23,(void *)0x0);
                      if (pGVar32 == (GameMode *)0x0) goto LAB_000d3dde;
                      fStack_90 = -NAN;
                      iVar28 = GameMode::get_ModePlay(pGVar32,(void *)0x0);
                      pSVar15 = pSStack_a8;
                      if (iVar28 == 9) {
                        fStack_90 = -NAN;
                        pSVar51 = UnityEngine.Object::get_name
                                            ((UnityEngine_Object *)pUVar34,(void *)0x0);
                        fStack_90 = -NAN;
                        pSVar38 = (System_Collections_Hashtable *)
                                  CMIGift::GetIdByName((void *)0x0,pSVar51,(void *)0x0);
                        fVar52 = pSStack_a8->damage;
                        fStack_90 = -NAN;
                        func_0x00e97d5c(&pUStack_d8,6,pSVar15);
                        fStack_90 = -NAN;
                        bVar19 = (*pUStack_d4->klass)(pUStack_d8);
                        unaff_d9 = FPToFixed(CONCAT44(uVar21,fVar52),0,0,3,0x20);
                        fStack_90 = -NAN;
                        __this_11 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)puVar13);
                        fStack_90 = -NAN;
                        PlayerHitItemRequest::_ctor
                                  (__this_11,(short)unaff_d9,(int)pSVar38,false,bVar19,(void *)0x0);
                        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                          fStack_90 = -NAN;
                          func_0x00e97f1c();
                        }
                        fStack_90 = -NAN;
                        pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar23 == (GameApp *)0x0) goto LAB_000d3dde;
                        fStack_90 = -NAN;
                        pNVar43 = GameApp::GetNetworkManager(pGVar23,(void *)0x0);
                        if (pNVar43 == (NetworkManager *)0x0) goto LAB_000d3dde;
                        fStack_90 = -NAN;
                        NetworkManager::SendRequest(pNVar43,__this_11,(void *)0x0);
                      }
                    }
                  }
                }
              }
            }
LAB_000d3a2a:
            iVar26 = iVar26 + 1;
          } while (iVar26 < 8);
          if (__this_09 != (System_Collections_Hashtable *)0x0) {
            fStack_90 = -NAN;
            func_0x00e97d5c(&pUStack_d8,0x1c);
            fStack_90 = -NAN;
            iVar26 = (*pUStack_d4->klass)(pUStack_d8);
            if (iVar26 != 0) {
              fStack_90 = -NAN;
              func_0x00e97d9c(&pUStack_d8,0,*(undefined4 *)PTR_DAT_0127d28c);
              fStack_90 = -NAN;
              fStack_a0 = (float)(*pUStack_d4->klass)(pUStack_d8);
              puVar3 = PTR_DAT_0127c754;
              while( true ) {
                if (fStack_a0 == 0.0) {
                  fStack_90 = 5.74532e-44;
                  func_0x00e899f0();
                }
                fStack_90 = 5.88545e-44;
                func_0x00e97d9c(&pUStack_e0,1,*(undefined4 *)puVar3,fStack_a0);
                fStack_90 = 6.02558e-44;
                iVar26 = (*pUStack_dc->klass)(pUStack_e0);
                puVar2 = PTR_DAT_0127c314;
                if (iVar26 == 0) break;
                fStack_90 = 7.00649e-45;
                func_0x00e97d9c(&fStack_f8,0,*(undefined4 *)puVar3,fStack_a0);
                fStack_90 = 8.40779e-45;
                piVar39 = (int *)(*(code *)*puStack_f4)(fStack_f8);
                if (piVar39 == (int *)0x0) {
                  fStack_90 = 9.80909e-45;
                  func_0x00e899f0();
                  piVar39 = extraout_r3_06;
                }
                if (*(int *)(*piVar39 + 0x18) != *(int *)(*(int *)puVar8 + 0x18)) {
                  fStack_90 = 1.12104e-44;
                  func_0x00e89e94(&fStack_f0);
                  fStack_90 = 1.26117e-44;
                  func_0x00e89b0c(fStack_f0);
                  fStack_90 = 1.4013e-44;
                  func_0x00e89944();
                  if ((undefined *)((int)fStack_f0 + -0xc) != puVar5) {
                    piVar45 = (int *)((int)fStack_f0 + -4);
                    DataMemoryBarrier(0x1b);
                    do {
                      ExclusiveAccess(piVar45);
                      iVar26 = *piVar45;
                      bVar17 = (bool)hasExclusiveAccess(piVar45);
                    } while (!bVar17);
                    *piVar45 = iVar26 + -1;
                    DataMemoryBarrier(0x1b);
                    if (iVar26 < 1) {
                      __ZNSs4_Rep10_M_destroyERKSaIcE
                                ((undefined *)((int)fStack_f0 + -0xc),&pUStack_d8);
                    }
                  }
                }
                fStack_90 = 1.54143e-44;
                puVar40 = (undefined2 *)func_0x00e91bd4(piVar39);
                uVar1 = *puVar40;
                if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                  fStack_90 = 1.68156e-44;
                  func_0x00e97f1c();
                }
                fStack_90 = 1.82169e-44;
                pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar23 == (GameApp *)0x0) {
                  fStack_90 = 1.96182e-44;
                  pGVar23 = (GameApp *)func_0x00e899f0();
                }
                fStack_90 = 2.10195e-44;
                pGVar35 = GameApp::GetGameWorld(pGVar23,(void *)0x0);
                fStack_90 = 2.24208e-44;
                auStack_24c[0] = uVar1;
                pvVar27 = (void *)func_0x00e91990(*(undefined4 *)puVar8,auStack_24c);
                if (((*(byte *)(*(int *)puVar41 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar41 + 0x60) == 0)) {
                  fStack_90 = 2.38221e-44;
                  func_0x00e97f1c();
                }
                fStack_90 = 2.52234e-44;
                pSVar51 = System.String::Concat((void *)0x0,*(void **)puVar9,pvVar27,(void *)0x0);
                if (pGVar35 == (GameWorld *)0x0) {
                  fStack_90 = 2.66247e-44;
                  func_0x00e899f0();
                  pSVar51 = extraout_r1;
                  pGVar35 = extraout_r2_05;
                }
                fStack_90 = 2.8026e-44;
                pEVar36 = GameWorld::GetEnemyByID(pGVar35,pSVar51,(void *)0x0);
                fStack_90 = 2.94273e-44;
                __this_12 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)puVar6);
                fStack_90 = 3.08286e-44;
                DamageProperty::_ctor(__this_12,(void *)0x0);
                fStack_90 = 3.22299e-44;
                UnityEngine.Vector3::get_zero(&uStack_258,(void *)0x0);
                pDVar44 = __this_12;
                if (__this_12 == (DamageProperty *)0x0) {
                  fStack_90 = 3.36312e-44;
                  func_0x00e899f0();
                  pDVar44 = extraout_r1_00;
                }
                (pDVar44->hitForce).z = fStack_250;
                (pDVar44->hitForce).x = (float)(undefined4)uStack_258;
                (pDVar44->hitForce).y = (float)uStack_258._4_4_;
                fStack_90 = 3.50325e-44;
                UStack_268.m_UnityRuntimeReferenceData.cachedPtr._0_2_ = uVar1;
                uVar21 = func_0x00e91990(*(undefined4 *)puVar8,
                                         &UStack_268.m_UnityRuntimeReferenceData.cachedPtr);
                fStack_90 = 3.64338e-44;
                func_0x00e97d5c(&fStack_ec,0x1e,__this_09);
                fStack_90 = 3.78351e-44;
                piVar39 = (int *)(*pUStack_e8->klass)(fStack_ec,uVar21);
                if (piVar39 == (int *)0x0) {
                  fStack_90 = 3.92364e-44;
                  func_0x00e899f0();
                  piVar39 = extraout_r3_07;
                }
                if (*(int *)(*piVar39 + 0x18) != *(int *)(*(int *)puVar4 + 0x18)) {
                  fStack_90 = 4.06377e-44;
                  func_0x00e89e94(&pUStack_e4);
                  fStack_90 = 4.2039e-44;
                  func_0x00e89b0c(pUStack_e4);
                  fStack_90 = 4.34403e-44;
                  func_0x00e89944();
                  if (&pUStack_e4[-1].monitor != (void **)puVar5) {
                    ppvVar46 = &pUStack_e4[-1].m_UnityRuntimeReferenceData.cachedPtr;
                    DataMemoryBarrier(0x1b);
                    do {
                      ExclusiveAccess(ppvVar46);
                      pvVar27 = *ppvVar46;
                      bVar17 = (bool)hasExclusiveAccess(ppvVar46);
                    } while (!bVar17);
                    *ppvVar46 = (void *)((int)pvVar27 + -1);
                    DataMemoryBarrier(0x1b);
                    if ((int)pvVar27 < 1) {
                      __ZNSs4_Rep10_M_destroyERKSaIcE(&pUStack_e4[-1].monitor,&pUStack_d8);
                    }
                  }
                }
                fStack_90 = 4.48416e-44;
                piVar39 = (int *)func_0x00e91bd4(piVar39);
                __this_12->damage = *piVar39;
                fStack_90 = 4.62428e-44;
                iVar26 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                __this_12->wType = 2;
                uVar18 = iVar26 < 0x3c;
                __this_14 = pEVar36;
                if (pEVar36 == (Enemy *)0x0) {
                  fStack_90 = 4.76441e-44;
                  uVar18 = func_0x00e899f0();
                  __this_14 = extraout_r1_01;
                }
                fStack_90 = 4.90454e-44;
                pUVar22 = Enemy::GetTransform(__this_14,(void *)0x0);
                if (pUVar22 == (UnityEngine_Transform *)0x0) {
                  fStack_90 = 5.04467e-44;
                  func_0x00e899f0();
                  pUVar22 = extraout_r1_02;
                }
                fStack_90 = 5.1848e-44;
                UnityEngine.Transform::get_position(&UStack_268,pUVar22);
                fStack_90 = 5.32493e-44;
                UVar56 = UnityEngine.Vector3::get_up(auStack_274,(void *)0x0);
                fStack_90 = 5.46506e-44;
                b_02.y = (undefined4)extraout_d2_04;
                b_02.x = (float)extraout_s3_03;
                b_02.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
                UnityEngine.Vector3::op_Addition(&uStack_280,UVar56,b_02,(void *)0x0);
                (__this_12->hitpoint).z = fStack_278;
                (__this_12->hitpoint).x = (float)(undefined4)uStack_280;
                (__this_12->hitpoint).y = (float)uStack_280._4_4_;
                __this_12->criticalAttack = (bool)uVar18;
                __this_12->isLocal = true;
                fStack_90 = 5.60519e-44;
                Enemy::HitEnemy(pEVar36,__this_12,(void *)0x0);
              }
              pSVar38 = (System_Collections_Hashtable *)0x0;
              fStack_90 = -NAN;
              iVar26 = func_0x00e91ac4(fStack_a0,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar26 != 0) {
                fStack_90 = -NAN;
                func_0x00e97d9c(&pUStack_d8,0,*(undefined4 *)puVar2);
                fStack_90 = -NAN;
                (*pUStack_d4->klass)(pUStack_d8);
              }
              uStack_9c = 0;
              if (pSStack_a4 == (System_Collections_Hashtable *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              func_0x00e97d5c(&pUStack_d8,0x1c,pSStack_a4);
              fStack_90 = -NAN;
              iVar26 = (*pUStack_d4->klass)(pUStack_d8);
              if (iVar26 != 0) {
                fStack_90 = -NAN;
                func_0x00e97d9c(&pUStack_d8,0,*(undefined4 *)PTR_DAT_0127d28c);
                fStack_90 = -NAN;
                iStack_98 = (*pUStack_d4->klass)(pUStack_d8);
                puVar6 = PTR_DAT_0127cc34;
                puVar41 = PTR_DAT_0127c754;
                while( true ) {
                  if (iStack_98 == 0) {
                    fStack_90 = 9.66896e-44;
                    func_0x00e899f0();
                  }
                  fStack_90 = 9.80909e-44;
                  func_0x00e97d9c(&pUStack_b0,1,*(undefined4 *)puVar41,iStack_98);
                  fStack_90 = 9.94922e-44;
                  iVar26 = (*pUStack_ac->klass)(pUStack_b0);
                  puVar3 = PTR_DAT_0127c314;
                  if (iVar26 == 0) break;
                  fStack_90 = 6.16571e-44;
                  func_0x00e97d9c(&pUStack_d0,0,*(undefined4 *)puVar41,iStack_98);
                  fStack_90 = 6.30584e-44;
                  piVar39 = (int *)(*pUStack_cc->klass)(pUStack_d0);
                  if (piVar39 == (int *)0x0) {
                    fStack_90 = 6.44597e-44;
                    func_0x00e899f0();
                    piVar39 = extraout_r3_08;
                  }
                  if (*(int *)(*piVar39 + 0x18) != *(int *)(*(int *)puVar4 + 0x18)) {
                    fStack_90 = 6.5861e-44;
                    func_0x00e89e94(&pUStack_c8);
                    fStack_90 = 6.72623e-44;
                    func_0x00e89b0c(pUStack_c8);
                    fStack_90 = 6.86636e-44;
                    func_0x00e89944();
                    if (&pUStack_c8[-1].monitor != (void **)puVar5) {
                      ppvVar46 = &pUStack_c8[-1].m_UnityRuntimeReferenceData.cachedPtr;
                      DataMemoryBarrier(0x1b);
                      do {
                        ExclusiveAccess(ppvVar46);
                        pvVar27 = *ppvVar46;
                        bVar17 = (bool)hasExclusiveAccess(ppvVar46);
                      } while (!bVar17);
                      *ppvVar46 = (void *)((int)pvVar27 + -1);
                      DataMemoryBarrier(0x1b);
                      if ((int)pvVar27 < 1) {
                        __ZNSs4_Rep10_M_destroyERKSaIcE(&pUStack_c8[-1].monitor,&pUStack_d8);
                      }
                    }
                  }
                  fStack_90 = 7.00649e-44;
                  piVar39 = (int *)func_0x00e91bd4(piVar39);
                  iVar26 = *piVar39;
                  fStack_90 = 7.14662e-44;
                  iStack_284 = iVar26;
                  uVar21 = func_0x00e91990(*(undefined4 *)puVar4,&iStack_284);
                  fStack_90 = 7.28675e-44;
                  func_0x00e97d5c(&pUStack_c4,0x1e,pSStack_a4);
                  fStack_90 = 7.42688e-44;
                  piVar39 = (int *)(*(code *)*puStack_c0)(pUStack_c4,uVar21);
                  if (piVar39 == (int *)0x0) {
                    fStack_90 = 7.56701e-44;
                    func_0x00e899f0();
                    piVar39 = extraout_r3_09;
                  }
                  if (*(int *)(*piVar39 + 0x18) != *(int *)(*(int *)puVar4 + 0x18)) {
                    fStack_90 = 7.70714e-44;
                    func_0x00e89e94(&fStack_bc);
                    fStack_90 = 7.84727e-44;
                    func_0x00e89b0c(fStack_bc);
                    fStack_90 = 7.9874e-44;
                    func_0x00e89944();
                    if ((undefined *)((int)fStack_bc + -0xc) != puVar5) {
                      piVar45 = (int *)((int)fStack_bc + -4);
                      DataMemoryBarrier(0x1b);
                      do {
                        ExclusiveAccess(piVar45);
                        iVar28 = *piVar45;
                        bVar17 = (bool)hasExclusiveAccess(piVar45);
                      } while (!bVar17);
                      *piVar45 = iVar28 + -1;
                      DataMemoryBarrier(0x1b);
                      if (iVar28 < 1) {
                        __ZNSs4_Rep10_M_destroyERKSaIcE
                                  ((undefined *)((int)fStack_bc + -0xc),&pUStack_d8);
                      }
                    }
                  }
                  fStack_90 = 8.12753e-44;
                  puVar42 = (undefined4 *)func_0x00e91bd4(piVar39);
                  auVar69._0_4_ = *puVar42;
                  auVar69._4_12_ = extraout_var_02;
                  fStack_90 = 8.26766e-44;
                  uVar55 = FixedToFP(auVar69._0_8_,0,0,0,0x20);
                  uVar55 = FloatVectorMult(uVar55,0x3f8000003eb33333,2,0x20);
                  func_0x00e97d5c(&fStack_b8,6,pSStack_a8);
                  fStack_90 = 8.40779e-44;
                  bVar19 = (*pUStack_b4->klass)(fStack_b8);
                  fStack_90 = 8.54792e-44;
                  __this_13 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar6);
                  uVar55 = FPToFixed(uVar55,0,0,3,0x20);
                  fStack_90 = 8.68805e-44;
                  PlayerHitPlayerRequest::_ctor
                            (__this_13,(short)uVar55,iVar26,false,bVar19,(void *)0x0);
                  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                    fStack_90 = 8.82818e-44;
                    func_0x00e97f1c();
                  }
                  fStack_90 = 8.96831e-44;
                  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar23 == (GameApp *)0x0) {
                    fStack_90 = 9.10844e-44;
                    pGVar23 = (GameApp *)func_0x00e899f0();
                  }
                  fStack_90 = 9.24857e-44;
                  pNVar43 = GameApp::GetNetworkManager(pGVar23,(void *)0x0);
                  if (pNVar43 == (NetworkManager *)0x0) {
                    fStack_90 = 9.3887e-44;
                    pNVar43 = (NetworkManager *)func_0x00e899f0();
                  }
                  fStack_90 = 9.52883e-44;
                  NetworkManager::SendRequest(pNVar43,__this_13,(void *)0x0);
                }
                fStack_90 = -NAN;
                iVar26 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
                if (iVar26 != 0) {
                  fStack_90 = -NAN;
                  func_0x00e97d9c(&pUStack_d8,0,*(undefined4 *)puVar3);
                  fStack_90 = -NAN;
                  (*pUStack_d4->klass)(pUStack_d8);
                }
                __Unwind_SjLj_Unregister(auStack_94);
                return;
              }
            }
            fStack_90 = -NAN;
            func_0x00e899f0();
            fStack_90 = -NAN;
            iVar26 = func_0x000d4334(pSVar38);
            iVar26 = *(int *)(iVar26 + 0x40);
            if (iVar26 == 0) {
              return;
            }
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            *(undefined4 *)(iVar26 + 0x150) = extraout_r0_01;
            return;
          }
        }
        goto LAB_000d3dde;
      }
    }
    fStack_90 = -NAN;
    func_0x00e899f0();
  }
  fStack_90 = fVar52;
  func_0x00e899f0();
LAB_000d3dde:
  fStack_90 = -NAN;
  func_0x00e899f0();
  puVar41 = (undefined *)((int)fStack_100 + -0xc);
  uVar21 = uStack_8c;
  if (puVar41 == puStack_2b4) goto LAB_000d3e1a;
  piVar39 = (int *)((int)fStack_100 + -4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar39);
    iVar26 = *piVar39;
    bVar17 = (bool)hasExclusiveAccess(piVar39);
  } while (!bVar17);
  *piVar39 = iVar26 + -1;
  do {
    uVar21 = uStack_8c;
    DataMemoryBarrier(0x1b);
    if (iVar26 < 1) {
      __ZNSs4_Rep10_M_destroyERKSaIcE(puVar41,&pUStack_d8);
    }
LAB_000d3e1a:
    do {
      fStack_90 = -NAN;
      __Unwind_SjLj_Resume(uVar21);
      puVar41 = (undefined *)((int)fStack_fc + -0xc);
      uVar21 = uStack_8c;
    } while (puVar41 == puStack_2b4);
    piVar39 = (int *)((int)fStack_fc + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar39);
      iVar26 = *piVar39;
      bVar17 = (bool)hasExclusiveAccess(piVar39);
    } while (!bVar17);
    *piVar39 = iVar26 + -1;
  } while( true );
}



// void ShotGun__GunOff (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xd033c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::GunOff(ShotGun *__this,void *method)

{
  Weapon::GunOff((Weapon *)__this,method);
  __this->readyforCock = false;
  return;
}



