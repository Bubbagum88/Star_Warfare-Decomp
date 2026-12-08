// AdvancedShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AdvancedShotGun___ctor (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5df8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::_ctor(AdvancedShotGun *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141c8c0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141c8c0 = '\x01';
  }
  __this->damageDeductRate = 0.08;
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  Weapon::set_IsSelectedForBattle((Weapon *)__this,false,(void *)0x0);
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->shotgunFireTimer = __this_00;
  return;
}



// int32_t AdvancedShotGun__GetWeaponType (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5e68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedShotGun::GetWeaponType(AdvancedShotGun *__this,void *method)

{
  return 0xf;
}



// System_String_o* AdvancedShotGun__GetAnimationSuffix (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5e6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AdvancedShotGun::GetAnimationSuffix(AdvancedShotGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c8c4 == '\x01') {
    return *(System_String **)PTR_DAT_0127d05c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x167);
  *(System_String **)PTR_DAT_0127d05c = pSVar1;
  cRam0141c8c4 = 1;
  return pSVar1;
}



// System_String_o* AdvancedShotGun__GetAnimationSuffixAlter (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5eac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AdvancedShotGun::GetAnimationSuffixAlter(AdvancedShotGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c8c8 == '\x01') {
    return *(System_String **)PTR_DAT_0127d054;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x165);
  *(System_String **)PTR_DAT_0127d054 = pSVar1;
  cRam0141c8c8 = 1;
  return pSVar1;
}



// bool AdvancedShotGun__IsTypeOfLoopShootingWeapon (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5eec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AdvancedShotGun::IsTypeOfLoopShootingWeapon(AdvancedShotGun *__this,void *method)

{
  return false;
}



// int32_t AdvancedShotGun__get_BulletCount (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedShotGun::get_BulletCount(AdvancedShotGun *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c8cc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d118;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48d);
    *(int *)PTR_DAT_0127d118 = iVar1;
    cRam0141c8cc = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}



// void AdvancedShotGun__set_BulletCount (AdvancedShotGun_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xa5f34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::set_BulletCount(AdvancedShotGun *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141c8d0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d118;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48d);
    *(int *)PTR_DAT_0127d118 = iVar1;
    cRam0141c8d0 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}



// void AdvancedShotGun__CreateTrajectory (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5f7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::CreateTrajectory(AdvancedShotGun *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *method_00;
  int iVar8;
  UnityEngine_Animation *pUVar9;
  UnityEngine_AnimationState *pUVar10;
  Weapon *pWVar11;
  UnityEngine_GameObject *pUVar12;
  System_String *pSVar13;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float fVar14;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  System_String *pSVar15;
  UnityEngine_GameObject *unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar16;
  UnityEngine_Vector3 pos;
  UnityEngine_Quaternion UVar17;
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar26 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  float z;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  void *apvStack_94 [4];
  undefined1 auStack_84 [16];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  UnityEngine_Transform UStack_68;
  UnityEngine_Transform UStack_58;
  undefined1 auStack_48 [16];
  UnityEngine_Transform UStack_38;
  UnityEngine_GameObject *pUStack_24;
  
  if (cRam0141c8d4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x603);
    *(undefined4 *)PTR_DAT_0127d460 = uVar4;
    uVar4 = func_0x00e8f1d0(0x604);
    *(undefined4 *)PTR_DAT_0127d464 = uVar4;
    cRam0141c8d4 = '\x01';
  }
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  PlayGunAnimation(__this,method_01);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->player == (Player *)0x0) ||
     (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar5 == (UnityEngine_Transform *)0x0)) {
LAB_000aa1d0:
    func_0x00e899f0();
LAB_000aa1d4:
    __this->gunfireObj = unaff_r8;
  }
  else {
    pos = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,
                     pUVar5);
    if (__this_00 == (AudioManager *)0x0) goto LAB_000aa1d0;
    AudioManager::PlaySoundAt
              (__this_00,*(System_String **)PTR_DAT_0127d460,pos,
               UStack_38.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d464,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      if (pUVar6->klass != *(void **)PTR_DAT_0127c750) {
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      pUVar7 = pUVar6;
    }
    unaff_r8 = pUStack_24;
    if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000aa1d0;
    unaff_r8 = (UnityEngine_GameObject *)0x0;
    UnityEngine.Transform::get_position(&UStack_38,__this->gunfire);
    UVar17 = UnityEngine.Quaternion::get_identity(auStack_48,(void *)0x0);
    UVar19.x = UVar17.w;
    UVar19.y = (float)extraout_s4;
    UVar19.w = (float)extraout_s6;
    UVar19.z = (float)extraout_s5;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar7,UVar17._0_12_,UVar19,UStack_38.klass);
    if ((pUVar7 == (UnityEngine_Object *)0x0) || (pUVar7->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_000aa1d4;
    __this->gunfireObj = (UnityEngine_GameObject *)pUVar7;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,__this->gunfire,(void *)0x0);
        if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
          pUVar5 = UnityEngine.GameObject::get_transform(__this->gunfireObj,(void *)0x0);
          if (((__this->player != (Player *)0x0) &&
              (method_00 = Player::GetTransform(__this->player,(void *)0x0),
              method_00 != (UnityEngine_Transform *)0x0)) &&
             (UVar17 = UnityEngine.Transform::get_rotation(&UStack_58,method_00),
             pUVar5 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::set_rotation(pUVar5,UVar17,UStack_58.klass);
            if ((__this->gunfireObj != (UnityEngine_GameObject *)0x0) &&
               (unaff_r8 = (UnityEngine_GameObject *)
                           UnityEngine.GameObject::get_transform(__this->gunfireObj,(void *)0x0),
               unaff_r8 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.Transform::get_localRotation(&UStack_68,unaff_r8);
              if (__this->player != (Player *)0x0) {
                auVar18._0_4_ = Player::get_AngleV(__this->player,(void *)0x0);
                auVar18._4_12_ = extraout_var;
                uStack_70 = 0;
                uStack_74 = 0;
                uStack_6c = 0;
                UnityEngine.Vector3::_ctor(auVar18._0_12_,extraout_var._8_4_,y,z,&uStack_74);
                UVar19 = UnityEngine.Quaternion::Euler(auStack_84,auVar18._0_12_,(void *)0x0);
                UVar17.y = (float)extraout_s5_00;
                UVar17.x = (float)extraout_s4_00;
                UVar17.z = (float)extraout_s6_00;
                UVar17.w = extraout_s7;
                UVar17 = UnityEngine.Quaternion::op_Multiply(apvStack_94,UVar19,UVar17,(void *)0x0);
                UnityEngine.Transform::set_localRotation
                          ((UnityEngine_Transform *)unaff_r8,UVar17,apvStack_94[0]);
                return;
              }
            }
          }
        }
      }
      goto LAB_000aa1d0;
    }
  }
  iVar8 = func_0x00e899f0();
  fVar14 = extraout_s0;
  if (cRam0141c8d8 == '\0') {
    uVar4 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar4;
    cRam0141c8d8 = '\x01';
    fVar14 = extraout_s0_00;
  }
  if (((*(UnityEngine_GameObject **)(iVar8 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar9 = UnityEngine.GameObject::get_animation
                          (*(UnityEngine_GameObject **)(iVar8 + 0x28),(void *)0x0),
      puVar2 = PTR_DAT_0127d528, pUVar9 != (UnityEngine_Animation *)0x0)) &&
     (pUVar10 = UnityEngine.Animation::get_Item
                          (pUVar9,*(System_String **)PTR_DAT_0127d528,(void *)0x0),
     pUVar10 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_wrapMode(pUVar10,1,(void *)0x0);
    if (((*(UnityEngine_GameObject **)(iVar8 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar9 = UnityEngine.GameObject::get_animation
                            (*(UnityEngine_GameObject **)(iVar8 + 0x28),(void *)0x0),
        pUVar9 != (UnityEngine_Animation *)0x0)) &&
       (pUVar10 = UnityEngine.Animation::get_Item(pUVar9,*(System_String **)puVar2,(void *)0x0),
       pUVar10 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_speed(pUVar10,fVar14,(void *)0x3f800000);
      if ((*(UnityEngine_GameObject **)(iVar8 + 0x28) != (UnityEngine_GameObject *)0x0) &&
         (pUVar9 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar8 + 0x28),(void *)0x0),
         pUVar9 != (UnityEngine_Animation *)0x0)) {
        uVar4 = *(undefined4 *)puVar2;
        if (pcRam01423df4 == (code *)0x0) {
          pcRam01423df4 =
               (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                       ,uVar4,0);
        }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423df4)(pUVar9,uVar4,0);
        return;
      }
    }
  }
  pWVar11 = (Weapon *)func_0x00e899f0();
  Weapon::GunOn(pWVar11,(void *)0x0);
  if (cRam0141cc74 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2,0x3f800000,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cc74 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if ((pWVar11->player != (Player *)0x0) &&
     (pUVar12 = Player::GetGameObject(pWVar11->player,(void *)0x0),
     pUVar12 != (UnityEngine_GameObject *)0x0)) {
    pUVar9 = UnityEngine.GameObject::get_animation(pUVar12,(void *)0x0);
    puVar2 = PTR_DAT_0127c980;
    iVar8 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar2;
    }
    pSVar15 = *(System_String **)(*(int *)(iVar8 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_f0,8,pWVar11);
    pSVar13 = (System_String *)(*(code *)*puStack_ec)(uStack_f0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar13 = System.String::Concat((void *)0x0,pSVar15,pSVar13,(void *)0x0);
    if (pUVar9 != (UnityEngine_Animation *)0x0) {
      pUVar10 = UnityEngine.Animation::get_Item(pUVar9,pSVar13,(void *)0x0);
      bVar3 = UnityEngine.TrackedReference::op_Inequality
                        ((void *)0x0,(UnityEngine_TrackedReference *)pUVar10,
                         (UnityEngine_TrackedReference *)0x0,(void *)0x0);
      if (bVar3) {
        if ((pWVar11->player != (Player *)0x0) &&
           (pUVar12 = Player::GetGameObject(pWVar11->player,(void *)0x0),
           pUVar12 != (UnityEngine_GameObject *)0x0)) {
          pUVar9 = UnityEngine.GameObject::get_animation(pUVar12,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          pSVar15 = *(System_String **)(*(int *)(iVar8 + 0x50) + 0x38);
          func_0x00e97d5c(&uStack_f0,8,pWVar11);
          pSVar13 = (System_String *)(*(code *)*puStack_ec)(uStack_f0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar13 = System.String::Concat((void *)0x0,pSVar15,pSVar13,(void *)0x0);
          if ((pUVar9 != (UnityEngine_Animation *)0x0) &&
             (pUVar10 = UnityEngine.Animation::get_Item(pUVar9,pSVar13,(void *)0x0),
             pUVar10 != (UnityEngine_AnimationState *)0x0)) {
            UnityEngine.AnimationState::get_speed(pUVar10,(void *)0x0);
            auVar20._0_4_ = 1.0 / pWVar11->attackFrenquency;
            auVar20._4_12_ = extraout_var_00;
            uVar16 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar20._0_8_,2,0x20);
            UnityEngine.AnimationState::set_speed(pUVar10,(float)uVar16,(void *)(float)uVar16);
            goto LAB_000d1b10;
          }
        }
      }
      else {
LAB_000d1b10:
        if ((pWVar11->player != (Player *)0x0) &&
           (pUVar12 = Player::GetGameObject(pWVar11->player,(void *)0x0),
           pUVar12 != (UnityEngine_GameObject *)0x0)) {
          pUVar9 = UnityEngine.GameObject::get_animation(pUVar12,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          pSVar15 = *(System_String **)(*(int *)(iVar8 + 0x50) + 8);
          func_0x00e97d5c(&uStack_f0,8,pWVar11);
          pSVar13 = (System_String *)(*(code *)*puStack_ec)(uStack_f0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar13 = System.String::Concat((void *)0x0,pSVar15,pSVar13,(void *)0x0);
          if (pUVar9 != (UnityEngine_Animation *)0x0) {
            pUVar10 = UnityEngine.Animation::get_Item(pUVar9,pSVar13,(void *)0x0);
            bVar3 = UnityEngine.TrackedReference::op_Inequality
                              ((void *)0x0,(UnityEngine_TrackedReference *)pUVar10,
                               (UnityEngine_TrackedReference *)0x0,(void *)0x0);
            if (bVar3) {
              if ((pWVar11->player != (Player *)0x0) &&
                 (pUVar12 = Player::GetGameObject(pWVar11->player,(void *)0x0),
                 pUVar12 != (UnityEngine_GameObject *)0x0)) {
                pUVar9 = UnityEngine.GameObject::get_animation(pUVar12,(void *)0x0);
                iVar8 = *(int *)puVar2;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar2;
                }
                pSVar15 = *(System_String **)(*(int *)(iVar8 + 0x50) + 8);
                func_0x00e97d5c(&uStack_f0,8,pWVar11);
                pSVar13 = (System_String *)(*(code *)*puStack_ec)(uStack_f0);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar13 = System.String::Concat((void *)0x0,pSVar15,pSVar13,(void *)0x0);
                if ((pUVar9 != (UnityEngine_Animation *)0x0) &&
                   (pUVar10 = UnityEngine.Animation::get_Item(pUVar9,pSVar13,(void *)0x0),
                   pUVar10 != (UnityEngine_AnimationState *)0x0)) {
                  UnityEngine.AnimationState::get_speed(pUVar10,(void *)0x0);
                  auVar21._0_4_ = 1.0 / pWVar11->attackFrenquency;
                  auVar21._4_12_ = extraout_var_01;
                  uVar16 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar21._0_8_,2,
                                           0x20);
                  UnityEngine.AnimationState::set_speed(pUVar10,(float)uVar16,(void *)(float)uVar16)
                  ;
                  goto LAB_000d1c56;
                }
              }
            }
            else {
LAB_000d1c56:
              if ((pWVar11->player != (Player *)0x0) &&
                 (pUVar12 = Player::GetGameObject(pWVar11->player,(void *)0x0),
                 pUVar12 != (UnityEngine_GameObject *)0x0)) {
                pUVar9 = UnityEngine.GameObject::get_animation(pUVar12,(void *)0x0);
                iVar8 = *(int *)puVar2;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar2;
                }
                pSVar15 = *(System_String **)(*(int *)(iVar8 + 0x50) + 0xc);
                func_0x00e97d5c(&uStack_f0,8,pWVar11);
                pSVar13 = (System_String *)(*(code *)*puStack_ec)(uStack_f0);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar13 = System.String::Concat((void *)0x0,pSVar15,pSVar13,(void *)0x0);
                if (pUVar9 != (UnityEngine_Animation *)0x0) {
                  pUVar10 = UnityEngine.Animation::get_Item(pUVar9,pSVar13,(void *)0x0);
                  bVar3 = UnityEngine.TrackedReference::op_Inequality
                                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar10,
                                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                  if (!bVar3) {
                    return;
                  }
                  if ((pWVar11->player != (Player *)0x0) &&
                     (pUVar12 = Player::GetGameObject(pWVar11->player,(void *)0x0),
                     pUVar12 != (UnityEngine_GameObject *)0x0)) {
                    pUVar9 = UnityEngine.GameObject::get_animation(pUVar12,(void *)0x0);
                    iVar8 = *(int *)puVar2;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar2;
                    }
                    pSVar15 = *(System_String **)(*(int *)(iVar8 + 0x50) + 0xc);
                    func_0x00e97d5c(&uStack_f0,8,pWVar11);
                    pSVar13 = (System_String *)(*(code *)*puStack_ec)(uStack_f0);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar13 = System.String::Concat((void *)0x0,pSVar15,pSVar13,(void *)0x0);
                    if ((pUVar9 != (UnityEngine_Animation *)0x0) &&
                       (pUVar10 = UnityEngine.Animation::get_Item(pUVar9,pSVar13,(void *)0x0),
                       pUVar10 != (UnityEngine_AnimationState *)0x0)) {
                      UnityEngine.AnimationState::get_speed(pUVar10,(void *)0x0);
                      auVar22._0_4_ = 1.0 / pWVar11->attackFrenquency;
                      auVar22._4_12_ = extraout_var_02;
                      uVar16 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),auVar22._0_8_
                                               ,2,0x20);
                      UnityEngine.AnimationState::set_speed
                                (pUVar10,(float)uVar16,(void *)(float)uVar16);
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
  uVar16 = func_0x00e899f0();
  pWVar11 = (Weapon *)uVar16;
  method_02 = extraout_r2;
  auVar26 = extraout_var_03;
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
    method_02 = extraout_r2_00;
    auVar26 = extraout_var_04;
  }
  Weapon::Init(pWVar11,(Player *)((ulonglong)uVar16 >> 0x20),method_02);
  auVar23._4_12_ = auVar26;
  auVar23._0_4_ = 0x42480000;
  auVar24._12_4_ = auVar26._8_4_;
  auVar24._0_8_ = auVar23._0_8_;
  auVar24._8_4_ = 0x3c23d70a;
  pWVar11->hitForce = 20.0;
  puVar2 = PTR_DAT_0127c380;
  auVar25._4_12_ = auVar24._4_12_;
  auVar25._0_4_ = 50.0 / pWVar11->range;
  uVar16 = FloatVectorMult(auVar25._0_8_,auVar24._8_8_,2,0x20);
  *(int *)&pWVar11[1].attacked = (int)uVar16;
  pSVar13 = pWVar11-><Name>k__BackingField;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar3 = System.String::op_Equality
                    ((void *)0x0,pSVar13,*(System_String **)PTR_DAT_0127d468,(void *)0x0);
  if (!bVar3) {
    pSVar13 = pWVar11-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar13,*(System_String **)PTR_DAT_0127d46c,(void *)0x0);
    if (bVar3) {
      fVar14 = 1.82169e-43;
      pUVar12 = (UnityEngine_GameObject *)0x64;
      goto LAB_000d1fcc;
    }
    pSVar13 = pWVar11-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar13,*(System_String **)PTR_DAT_0127d470,(void *)0x0);
    if (bVar3) {
      fVar14 = 8.40779e-44;
      pUVar12 = (UnityEngine_GameObject *)0x28;
      goto LAB_000d1fcc;
    }
    pSVar13 = pWVar11-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar13,*(System_String **)PTR_DAT_0127d474,(void *)0x0);
    if (bVar3) {
      fVar14 = 2.24208e-43;
      pUVar12 = (UnityEngine_GameObject *)0x78;
      goto LAB_000d1fcc;
    }
    pSVar13 = pWVar11-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar13,*(System_String **)PTR_DAT_0127d478,(void *)0x0);
    if (!bVar3) {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d47c,(void *)0x0);
    }
  }
  fVar14 = 1.4013e-43;
  pUVar12 = (UnityEngine_GameObject *)0x46;
LAB_000d1fcc:
  pWVar11[1].lastAttackTime = fVar14;
  pWVar11[1].hitParticles = pUVar12;
  return;
}



// void AdvancedShotGun__PlayGunAnimation (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa61dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::PlayGunAnimation(AdvancedShotGun *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Animation *pUVar5;
  UnityEngine_AnimationState *pUVar6;
  Weapon *pWVar7;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  System_String *pSVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float fVar11;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  System_String *pSVar12;
  float value;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  
  if (cRam0141c8d8 == '\0') {
    uVar4 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar4;
    cRam0141c8d8 = '\x01';
  }
  if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
      (pUVar5 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
      puVar2 = PTR_DAT_0127d528, pUVar5 != (UnityEngine_Animation *)0x0)) &&
     (pUVar6 = UnityEngine.Animation::get_Item
                         (pUVar5,*(System_String **)PTR_DAT_0127d528,(void *)0x0),
     pUVar6 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_wrapMode(pUVar6,1,(void *)0x0);
    if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
        (pUVar5 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
        pUVar5 != (UnityEngine_Animation *)0x0)) &&
       (pUVar6 = UnityEngine.Animation::get_Item(pUVar5,*(System_String **)puVar2,(void *)0x0),
       pUVar6 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_speed(pUVar6,value,(void *)0x3f800000);
      if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
         (pUVar5 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
         pUVar5 != (UnityEngine_Animation *)0x0)) {
        uVar4 = *(undefined4 *)puVar2;
        if (pcRam01423df4 == (code *)0x0) {
          pcRam01423df4 =
               (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                       ,uVar4,0);
        }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423df4)(pUVar5,uVar4,0);
        return;
      }
    }
  }
  pWVar7 = (Weapon *)func_0x00e899f0();
  Weapon::GunOn(pWVar7,(void *)0x0);
  if (cRam0141cc74 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2,0x3f800000,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cc74 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if ((pWVar7->player != (Player *)0x0) &&
     (pUVar8 = Player::GetGameObject(pWVar7->player,(void *)0x0),
     pUVar8 != (UnityEngine_GameObject *)0x0)) {
    pUVar5 = UnityEngine.GameObject::get_animation(pUVar8,(void *)0x0);
    puVar2 = PTR_DAT_0127c980;
    iVar9 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
    pSVar12 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_40,8,pWVar7);
    pSVar10 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat((void *)0x0,pSVar12,pSVar10,(void *)0x0);
    if (pUVar5 != (UnityEngine_Animation *)0x0) {
      pUVar6 = UnityEngine.Animation::get_Item(pUVar5,pSVar10,(void *)0x0);
      bVar3 = UnityEngine.TrackedReference::op_Inequality
                        ((void *)0x0,(UnityEngine_TrackedReference *)pUVar6,
                         (UnityEngine_TrackedReference *)0x0,(void *)0x0);
      if (bVar3) {
        if ((pWVar7->player != (Player *)0x0) &&
           (pUVar8 = Player::GetGameObject(pWVar7->player,(void *)0x0),
           pUVar8 != (UnityEngine_GameObject *)0x0)) {
          pUVar5 = UnityEngine.GameObject::get_animation(pUVar8,(void *)0x0);
          iVar9 = *(int *)puVar2;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          pSVar12 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0x38);
          func_0x00e97d5c(&uStack_40,8,pWVar7);
          pSVar10 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar10 = System.String::Concat((void *)0x0,pSVar12,pSVar10,(void *)0x0);
          if ((pUVar5 != (UnityEngine_Animation *)0x0) &&
             (pUVar6 = UnityEngine.Animation::get_Item(pUVar5,pSVar10,(void *)0x0),
             pUVar6 != (UnityEngine_AnimationState *)0x0)) {
            UnityEngine.AnimationState::get_speed(pUVar6,(void *)0x0);
            uVar13 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1,1.0 / pWVar7->attackFrenquency),2,0x20);
            UnityEngine.AnimationState::set_speed(pUVar6,(float)uVar13,(void *)(float)uVar13);
            goto LAB_000d1b10;
          }
        }
      }
      else {
LAB_000d1b10:
        if ((pWVar7->player != (Player *)0x0) &&
           (pUVar8 = Player::GetGameObject(pWVar7->player,(void *)0x0),
           pUVar8 != (UnityEngine_GameObject *)0x0)) {
          pUVar5 = UnityEngine.GameObject::get_animation(pUVar8,(void *)0x0);
          iVar9 = *(int *)puVar2;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          pSVar12 = *(System_String **)(*(int *)(iVar9 + 0x50) + 8);
          func_0x00e97d5c(&uStack_40,8,pWVar7);
          pSVar10 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar10 = System.String::Concat((void *)0x0,pSVar12,pSVar10,(void *)0x0);
          if (pUVar5 != (UnityEngine_Animation *)0x0) {
            pUVar6 = UnityEngine.Animation::get_Item(pUVar5,pSVar10,(void *)0x0);
            bVar3 = UnityEngine.TrackedReference::op_Inequality
                              ((void *)0x0,(UnityEngine_TrackedReference *)pUVar6,
                               (UnityEngine_TrackedReference *)0x0,(void *)0x0);
            if (bVar3) {
              if ((pWVar7->player != (Player *)0x0) &&
                 (pUVar8 = Player::GetGameObject(pWVar7->player,(void *)0x0),
                 pUVar8 != (UnityEngine_GameObject *)0x0)) {
                pUVar5 = UnityEngine.GameObject::get_animation(pUVar8,(void *)0x0);
                iVar9 = *(int *)puVar2;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar2;
                }
                pSVar12 = *(System_String **)(*(int *)(iVar9 + 0x50) + 8);
                func_0x00e97d5c(&uStack_40,8,pWVar7);
                pSVar10 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar10 = System.String::Concat((void *)0x0,pSVar12,pSVar10,(void *)0x0);
                if ((pUVar5 != (UnityEngine_Animation *)0x0) &&
                   (pUVar6 = UnityEngine.Animation::get_Item(pUVar5,pSVar10,(void *)0x0),
                   pUVar6 != (UnityEngine_AnimationState *)0x0)) {
                  UnityEngine.AnimationState::get_speed(pUVar6,(void *)0x0);
                  uVar13 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                           CONCAT44(extraout_s1_00,1.0 / pWVar7->attackFrenquency),2
                                           ,0x20);
                  UnityEngine.AnimationState::set_speed(pUVar6,(float)uVar13,(void *)(float)uVar13);
                  goto LAB_000d1c56;
                }
              }
            }
            else {
LAB_000d1c56:
              if ((pWVar7->player != (Player *)0x0) &&
                 (pUVar8 = Player::GetGameObject(pWVar7->player,(void *)0x0),
                 pUVar8 != (UnityEngine_GameObject *)0x0)) {
                pUVar5 = UnityEngine.GameObject::get_animation(pUVar8,(void *)0x0);
                iVar9 = *(int *)puVar2;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar2;
                }
                pSVar12 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0xc);
                func_0x00e97d5c(&uStack_40,8,pWVar7);
                pSVar10 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar10 = System.String::Concat((void *)0x0,pSVar12,pSVar10,(void *)0x0);
                if (pUVar5 != (UnityEngine_Animation *)0x0) {
                  pUVar6 = UnityEngine.Animation::get_Item(pUVar5,pSVar10,(void *)0x0);
                  bVar3 = UnityEngine.TrackedReference::op_Inequality
                                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar6,
                                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                  if (!bVar3) {
                    return;
                  }
                  if ((pWVar7->player != (Player *)0x0) &&
                     (pUVar8 = Player::GetGameObject(pWVar7->player,(void *)0x0),
                     pUVar8 != (UnityEngine_GameObject *)0x0)) {
                    pUVar5 = UnityEngine.GameObject::get_animation(pUVar8,(void *)0x0);
                    iVar9 = *(int *)puVar2;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *(int *)puVar2;
                    }
                    pSVar12 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0xc);
                    func_0x00e97d5c(&uStack_40,8,pWVar7);
                    pSVar10 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar10 = System.String::Concat((void *)0x0,pSVar12,pSVar10,(void *)0x0);
                    if ((pUVar5 != (UnityEngine_Animation *)0x0) &&
                       (pUVar6 = UnityEngine.Animation::get_Item(pUVar5,pSVar10,(void *)0x0),
                       pUVar6 != (UnityEngine_AnimationState *)0x0)) {
                      UnityEngine.AnimationState::get_speed(pUVar6,(void *)0x0);
                      uVar13 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),
                                               CONCAT44(extraout_s1_01,
                                                        1.0 / pWVar7->attackFrenquency),2,0x20);
                      UnityEngine.AnimationState::set_speed
                                (pUVar6,(float)uVar13,(void *)(float)uVar13);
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
  uVar13 = func_0x00e899f0();
  pWVar7 = (Weapon *)uVar13;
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
  Weapon::Init(pWVar7,(Player *)((ulonglong)uVar13 >> 0x20),method_00);
  pWVar7->hitForce = 20.0;
  puVar2 = PTR_DAT_0127c380;
  uVar13 = FloatVectorMult(CONCAT44(extraout_s1_02,50.0 / pWVar7->range),
                           CONCAT44(extraout_s3,0x3c23d70a),2,0x20);
  *(int *)&pWVar7[1].attacked = (int)uVar13;
  pSVar10 = pWVar7-><Name>k__BackingField;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c((int)uVar13);
  }
  bVar3 = System.String::op_Equality
                    ((void *)0x0,pSVar10,*(System_String **)PTR_DAT_0127d468,(void *)0x0);
  if (!bVar3) {
    pSVar10 = pWVar7-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar10,*(System_String **)PTR_DAT_0127d46c,(void *)0x0);
    if (bVar3) {
      fVar11 = 1.82169e-43;
      pUVar8 = (UnityEngine_GameObject *)0x64;
      goto LAB_000d1fcc;
    }
    pSVar10 = pWVar7-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar10,*(System_String **)PTR_DAT_0127d470,(void *)0x0);
    if (bVar3) {
      fVar11 = 8.40779e-44;
      pUVar8 = (UnityEngine_GameObject *)0x28;
      goto LAB_000d1fcc;
    }
    pSVar10 = pWVar7-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar10,*(System_String **)PTR_DAT_0127d474,(void *)0x0);
    if (bVar3) {
      fVar11 = 2.24208e-43;
      pUVar8 = (UnityEngine_GameObject *)0x78;
      goto LAB_000d1fcc;
    }
    pSVar10 = pWVar7-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar10,*(System_String **)PTR_DAT_0127d478,(void *)0x0);
    if (!bVar3) {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d47c,(void *)0x0);
    }
  }
  fVar11 = 1.4013e-43;
  pUVar8 = (UnityEngine_GameObject *)0x46;
LAB_000d1fcc:
  pWVar7[1].lastAttackTime = fVar11;
  pWVar7[1].hitParticles = pUVar8;
  return;
}



// void AdvancedShotGun__GunOn (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa6274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::GunOn(AdvancedShotGun *__this,void *method)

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



// void AdvancedShotGun__Init (AdvancedShotGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xa6290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::Init(AdvancedShotGun *__this,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s3;
  
  if (cRam0141c8dc == '\0') {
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
    cRam0141c8dc = '\x01';
    *(undefined4 *)PTR_DAT_0127d47c = uVar3;
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  __this->hitForce = 20.0;
  uVar7 = FloatVectorMult(CONCAT44(extraout_s1,50.0 / __this->range),
                          CONCAT44(extraout_s3,0x3c23d70a),2,0x20);
  __this->damageDeductRate = (float)uVar7;
  pSVar4 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::op_Equality
                    ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127d468,(void *)0x0);
  if (!bVar2) {
    pSVar4 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127d46c,(void *)0x0);
    if (bVar2) {
      iVar5 = 0x82;
      iVar6 = 100;
      goto LAB_000aa4e0;
    }
    pSVar4 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127d470,(void *)0x0);
    if (bVar2) {
      iVar5 = 0x3c;
      iVar6 = 0x28;
      goto LAB_000aa4e0;
    }
    pSVar4 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127d474,(void *)0x0);
    if (bVar2) {
      iVar5 = 0xa0;
      iVar6 = 0x78;
      goto LAB_000aa4e0;
    }
    pSVar4 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127d478,(void *)0x0);
    if (!bVar2) {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d47c,(void *)0x0);
    }
  }
  iVar5 = 100;
  iVar6 = 0x46;
LAB_000aa4e0:
  __this->reticleWidth = iVar5;
  __this->reticleHeight = iVar6;
  return;
}



// void AdvancedShotGun__DamageBoothByArmor (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa64f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::DamageBoothByArmor(AdvancedShotGun *__this,void *method)

{
  PlayerSkill *pPVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float fVar2;
  undefined8 unaff_d8;
  undefined8 uVar3;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    fVar2 = __this->damage;
    pPVar1 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar1 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar1,0xe,(void *)0x0);
      uVar3 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar2),uVar3,2,0x20);
      __this->damage = (float)uVar3;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  pPVar1 = (PlayerSkill *)((ulonglong)uVar3 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar3,pPVar1,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00e899f0();
    return;
  }
  PlayerSkill::GetSkill(pPVar1,0xe,(void *)0x0);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar3,2,0x20);
  return;
}



// float AdvancedShotGun__GetDamageAfterBoothByArmor (AdvancedShotGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xa6540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedShotGun::GetDamageAfterBoothByArmor
                (AdvancedShotGun *__this,PlayerSkill *skill,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float fVar1;
  undefined8 uVar2;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill == (PlayerSkill *)0x0) {
    fVar1 = (float)func_0x00e899f0();
    return fVar1;
  }
  PlayerSkill::GetSkill(skill,0xe,(void *)0x0);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar2,2,0x20);
  return (float)uVar2;
}



// void AdvancedShotGun__PlayPumpAnimation (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa6580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::PlayPumpAnimation(AdvancedShotGun *__this,void *method)

{
  return;
}



// void AdvancedShotGun__PlayBlankShootSound (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa6584

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::PlayBlankShootSound(AdvancedShotGun *__this,void *method)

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
  
  if (cRam0141c8e0 == '\0') {
    uVar20 = func_0x00e8f1d0(0x60b);
    *(undefined4 *)PTR_DAT_0127d480 = uVar20;
    cRam0141c8e0 = '\x01';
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



// void AdvancedShotGun__Loop (AdvancedShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xa65d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::Loop(AdvancedShotGun *__this,float deltaTime,void *method)

{
  return;
}



// void AdvancedShotGun__Attack (AdvancedShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xa65e0

/* WARNING: Removing unreachable block (ram,0x000ac146) */
/* WARNING: Removing unreachable block (ram,0x000ac610) */
/* WARNING: Removing unreachable block (ram,0x000ac956) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::Attack(AdvancedShotGun *__this,float deltaTime,void *method)

{
  undefined2 uVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_Ray __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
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
  float fVar15;
  AdvancedShotGun *pAVar16;
  AdvancedShotGun *pAVar17;
  AdvancedShotGun *pAVar18;
  bool bVar19;
  byte bVar20;
  short sVar21;
  undefined4 uVar22;
  AudioManager *__this_13;
  UnityEngine_Transform *pUVar23;
  GameApp *pGVar24;
  UserState *__this_14;
  UnityEngine_Object *pUVar25;
  UnityEngine_Object *pUVar26;
  UnityEngine_Transform *method_00;
  float extraout_r0;
  Timer *__this_15;
  System_Collections_Hashtable *__this_16;
  UnityEngine_Vector3 *pUVar27;
  int iVar28;
  void *pvVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  void *pvVar33;
  void *pvVar34;
  void *pvVar35;
  uint uVar36;
  UnityEngine_Collider *pUVar37;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  GameMode *pGVar38;
  System_String *pSVar39;
  RemotePlayer *__this_17;
  GameWorld *pGVar40;
  Enemy *pEVar41;
  EnemyState *pEVar42;
  DamageProperty *pDVar43;
  float extraout_r0_03;
  undefined4 uVar44;
  int *piVar45;
  undefined4 uVar46;
  int *piVar47;
  undefined2 *puVar48;
  DamageProperty *__this_18;
  void **ppvVar49;
  undefined4 *puVar50;
  PlayerHitItemRequest *__this_19;
  NetworkManager *pNVar51;
  PlayerHitPlayerRequest *__this_20;
  Weapon *__this_21;
  void *method_01;
  Enemy *__this_22;
  System_String *extraout_r1;
  DamageProperty *extraout_r1_00;
  Enemy *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  void **ppvVar52;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  int extraout_r2_12;
  int extraout_r2_13;
  int extraout_r2_14;
  undefined4 extraout_r2_15;
  void *pvVar53;
  GameWorld *extraout_r2_16;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  undefined4 extraout_r3_18;
  uint extraout_r3_19;
  int *extraout_r3_20;
  int *extraout_r3_21;
  int *extraout_r3_22;
  int *extraout_r3_23;
  int *extraout_r3_24;
  int *extraout_r3_25;
  uint uVar54;
  undefined1 (*pauVar55) [16];
  int iVar56;
  System_Collections_Hashtable *pSVar57;
  void *pvVar58;
  code *pcVar59;
  UnityEngine_GameObject *pUVar60;
  UnityEngine_Camera *method_02;
  uint uVar61;
  undefined4 unaff_r10;
  int iVar62;
  float distance;
  undefined8 uVar63;
  UnityEngine_Vector3 UVar64;
  UnityEngine_Quaternion UVar65;
  undefined1 extraout_var [12];
  undefined1 auVar66 [16];
  UnityEngine_Quaternion UVar67;
  undefined1 extraout_var_00 [12];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined8 extraout_d1;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar74 [16];
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar78 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar79 [16];
  undefined4 extraout_s3_04;
  undefined1 extraout_var_04 [12];
  undefined1 auVar80 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar81 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s5;
  float z;
  undefined4 extraout_s5_00;
  float z_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined4 uVar82;
  undefined8 unaff_d9;
  undefined8 unaff_d11;
  undefined8 uVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  undefined8 uVar86;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  undefined1 auStackY_480 [128];
  void *pvVar87;
  UnityEngine_AudioSource *pUVar88;
  undefined4 uVar89;
  undefined4 uVar90;
  void *in_stack_fffffc1c;
  System_Collections_Hashtable *pSStack_3e0;
  undefined *puStack_3dc;
  undefined4 uStack_3b4;
  int *piStack_394;
  UnityEngine_GameObject *pUStack_390;
  undefined4 *puStack_388;
  int iStack_384;
  int iStack_380;
  undefined8 uStack_37c;
  float fStack_374;
  undefined1 auStack_370 [12];
  UnityEngine_Transform UStack_364;
  undefined8 uStack_354;
  float fStack_34c;
  undefined2 auStack_348 [2];
  undefined4 uStack_344;
  int iStack_340;
  int iStack_33c;
  int iStack_338;
  int iStack_334;
  int iStack_330;
  undefined4 uStack_32c;
  int iStack_328;
  int iStack_324;
  int iStack_320;
  int iStack_31c;
  int iStack_318;
  int iStack_314;
  short asStack_310 [2];
  int iStack_30c;
  short asStack_308 [2];
  short asStack_304 [2];
  short asStack_300 [2];
  undefined1 auStack_2fc [24];
  undefined8 uStack_2e4;
  float fStack_2dc;
  undefined1 auStack_2d8 [12];
  undefined1 auStack_2cc [12];
  UnityEngine_Transform UStack_2c0;
  undefined8 uStack_2a8;
  bool bStack_2a0;
  bool bStack_29f;
  bool bStack_29e;
  undefined1 uStack_29d;
  undefined1 auStack_29c [12];
  undefined8 uStack_290;
  float fStack_288;
  undefined8 uStack_284;
  float fStack_27c;
  undefined4 uStack_278;
  undefined8 uStack_274;
  undefined1 auStack_26c [12];
  UnityEngine_Transform UStack_260;
  undefined4 uStack_250;
  void *pvStack_24c;
  undefined8 uStack_248;
  float fStack_240;
  undefined1 auStack_23c [24];
  void *pvStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [16];
  void *apvStack_208 [4];
  undefined1 auStack_1f8 [16];
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  UnityEngine_Transform UStack_1dc;
  UnityEngine_Transform UStack_1cc;
  undefined1 auStack_1bc [16];
  undefined1 auStack_1ac [24];
  undefined8 uStack_194;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  float fStack_180;
  UnityEngine_GameObject UStack_17c;
  int aiStack_16c [2];
  UnityEngine_Shader *pUStack_164;
  UnityEngine_Shader *pUStack_160;
  UnityEngine_Shader *pUStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  float fStack_148;
  UnityEngine_Transform *pUStack_144;
  UnityEngine_GameObject *pUStack_140;
  UnityEngine_AudioSource *pUStack_13c;
  UnityEngine_GameObject *pUStack_138;
  UnityEngine_AudioSource *pUStack_134;
  float fStack_130;
  float fStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  AdvancedShotGun *pAStack_b4;
  System_Collections_Hashtable *pSStack_b0;
  System_Collections_Hashtable *pSStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar14 = cRam0141c8e4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_480 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125872c;
  puStack_70 = &UNK_000ac459;
  pAStack_b4 = __this;
  __Unwind_SjLj_Register(deltaTime,auStack_94);
  if (cVar14 == '\0') {
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8f1d0(0x603);
    *(undefined4 *)PTR_DAT_0127d460 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8f1d0(0x604);
    *(undefined4 *)PTR_DAT_0127d464 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8f1d0(0x136);
    cRam0141c8e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar22;
  }
  piStack_394 = aiStack_16c;
  pUVar60 = (UnityEngine_GameObject *)0xffffffff;
  uStack_150._0_4_ = 0.0;
  uStack_150._4_4_ = 0.0;
  fStack_148 = 0.0;
  pUStack_144 = (UnityEngine_Transform *)0x0;
  pUStack_13c = (UnityEngine_AudioSource *)0x0;
  pUStack_15c = (UnityEngine_Shader *)0x0;
  uStack_158._0_4_ = 0.0;
  uStack_158._4_4_ = 0.0;
  aiStack_16c[0] = 0;
  aiStack_16c[1] = 0;
  pUStack_164 = (UnityEngine_Shader *)0x0;
  pUStack_160 = (UnityEngine_Shader *)0x0;
  UStack_17c.klass = (void *)0x0;
  UStack_17c.monitor = (void *)0x0;
  UStack_17c.m_UnityRuntimeReferenceData.instanceID = 0;
  UStack_17c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_188._0_4_ = 0.0;
  uStack_188._4_4_ = 0.0;
  uStack_194._0_4_ = 0.0;
  uStack_194._4_4_ = 0.0;
  pUStack_140 = (UnityEngine_GameObject *)0x0;
  fStack_180 = 0.0;
  uStack_18c._0_1_ = false;
  uStack_18c._1_1_ = false;
  uStack_18c._2_1_ = false;
  uStack_18c._3_1_ = 0;
  uStack_90 = 0xffffffff;
  __this_13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAStack_b4->player == (Player *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_000ac01c:
    uStack_90 = unaff_r10;
    func_0x00e899f0();
    goto LAB_000ac024;
  }
  uStack_90 = 0xffffffff;
  pUVar23 = Player::GetTransform(pAStack_b4->player,(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ac024;
  uStack_90 = 0xffffffff;
  UVar64 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1ac + 0xc),pUVar23)
  ;
  if (__this_13 == (AudioManager *)0x0) {
LAB_000ac006:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    AudioManager::PlaySoundAt
              (__this_13,*(System_String **)PTR_DAT_0127d460,UVar64,(void *)auStack_1ac._12_4_);
    uStack_90 = 0xffffffff;
    PlayGunAnimation(pAStack_b4,method_01);
    puVar9 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar24 == (GameApp *)0x0) goto LAB_000ac9d6;
    uStack_90 = 0xffffffff;
    __this_14 = GameApp::GetUserState(pGVar24,(void *)0x0);
    if (__this_14 == (UserState *)0x0) goto LAB_000ac024;
    uStack_90 = 0xffffffff;
    UserState::UseEnegy(__this_14,pAStack_b4->enegyConsume,(void *)0x0);
    uStack_90 = 0xffffffff;
    pUVar25 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d464,(void *)0x0);
    pUVar26 = (UnityEngine_Object *)0x0;
    if ((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar26 = pUVar25;
    }
    if (pAStack_b4->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000ac024;
    uStack_90 = 0xffffffff;
    pUVar60 = (UnityEngine_GameObject *)0x0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ac,pAStack_b4->gunfire);
    uStack_90 = 0xffffffff;
    UVar65 = UnityEngine.Quaternion::get_identity(auStack_1bc,(void *)0x0);
    uStack_90 = 0xffffffff;
    UVar67.x = UVar65.w;
    UVar67.y = (float)extraout_s4;
    UVar67.w = (float)extraout_s6;
    UVar67.z = (float)extraout_s5;
    pUVar26 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar26,UVar65._0_12_,UVar67,(void *)auStack_1ac._0_4_);
    if ((pUVar26 != (UnityEngine_Object *)0x0) && (pUVar26->klass == *(void **)PTR_DAT_0127c750)) {
      pAStack_b4->gunfireObj = (UnityEngine_GameObject *)pUVar26;
      if (pUVar26 == (UnityEngine_Object *)0x0) goto LAB_000ac024;
      uStack_90 = 0xffffffff;
      pUVar23 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar26,(void *)0x0)
      ;
      if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ac9d6;
      uStack_90 = 0xffffffff;
      UnityEngine.Transform::set_parent(pUVar23,pAStack_b4->gunfire,(void *)0x0);
      if (pAStack_b4->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000ac024;
      uStack_90 = 0xffffffff;
      pUVar23 = UnityEngine.GameObject::get_transform(pAStack_b4->gunfireObj,(void *)0x0);
      if (pAStack_b4->player != (Player *)0x0) {
        uStack_90 = 0xffffffff;
        method_00 = Player::GetTransform(pAStack_b4->player,(void *)0x0);
        if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_000ac024;
        uStack_90 = 0xffffffff;
        UVar65 = UnityEngine.Transform::get_rotation(&UStack_1cc,method_00);
        if (pUVar23 != (UnityEngine_Transform *)0x0) {
          uStack_90 = 0xffffffff;
          UnityEngine.Transform::set_rotation(pUVar23,UVar65,UStack_1cc.klass);
          if (pAStack_b4->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000ac024;
          uStack_90 = 0xffffffff;
          pUVar23 = UnityEngine.GameObject::get_transform(pAStack_b4->gunfireObj,(void *)0x0);
          pUVar60 = (UnityEngine_GameObject *)0x0;
          if (pUVar23 != (UnityEngine_Transform *)0x0) {
            uStack_90 = 0xffffffff;
            UnityEngine.Transform::get_localRotation(&UStack_1dc,pUVar23);
            pAVar16 = pAStack_b4;
            if (pAStack_b4->player == (Player *)0x0) goto LAB_000ac024;
            uStack_90 = 0xffffffff;
            auVar66._0_4_ = Player::get_AngleV(pAStack_b4->player,(void *)0x0);
            auVar66._4_12_ = extraout_var;
            fStack_1e4 = 0.0;
            fStack_1e8 = 0.0;
            fStack_1e0 = 0.0;
            uStack_90 = 0xffffffff;
            UnityEngine.Vector3::_ctor(auVar66._0_12_,extraout_var._8_4_,y,z,&fStack_1e8);
            uStack_90 = 0xffffffff;
            UVar67 = UnityEngine.Quaternion::Euler(auStack_1f8,auVar66._0_12_,(void *)0x0);
            uStack_90 = 0xffffffff;
            uVar22 = 0;
            UVar65.y = (float)extraout_s5_00;
            UVar65.x = (float)extraout_s4_00;
            UVar65.z = (float)extraout_s6_00;
            UVar65.w = extraout_s7;
            UVar65 = UnityEngine.Quaternion::op_Multiply(apvStack_208,UVar67,UVar65,(void *)0x0);
            uStack_90 = 0xffffffff;
            unaff_r10 = 0xffffffff;
            UnityEngine.Transform::set_localRotation(pUVar23,UVar65,apvStack_208[0]);
            uStack_90 = 0xffffffff;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            pAStack_b4->lastAttackTime = extraout_r0;
            uStack_90 = 0xffffffff;
            Weapon::SetLastAttackTimeShared((Weapon *)pAVar16,(void *)0x0);
            puVar5 = PTR_DAT_0127ccb4;
            pAStack_b4->readyforCock = true;
            uStack_90 = 0xffffffff;
            __this_15 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar5);
            auVar68._12_4_ = 0;
            auVar68._0_12_ = extraout_var_00;
            auVar68 = auVar68 << 0x20;
            uStack_90 = 0xffffffff;
            Timer::_ctor(__this_15,(void *)0x0);
            pAStack_b4->shotgunFireTimer = __this_15;
            if (__this_15 != (Timer *)0x0) {
              auVar69._4_12_ = auVar68._4_12_;
              auVar69._0_4_ = 0x3f333333;
              auVar70._12_4_ = auVar68._12_4_;
              auVar70._0_8_ = auVar69._0_8_;
              auVar70._8_4_ = pAStack_b4->attackFrenquency;
              uStack_90 = 0xffffffff;
              uVar63 = FloatVectorMult(auVar70._8_8_,auVar70._0_8_,2,0x20);
              Timer::SetTimer(__this_15,(float)uVar63,SUB81(uVar63,0),(void *)0x0);
              puVar5 = PTR_DAT_0127d284;
              uStack_90 = 0xffffffff;
              __this_16 = (System_Collections_Hashtable *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
              uStack_90 = 0xffffffff;
              System.Collections.Hashtable::_ctor(__this_16,(void *)0x0);
              uStack_90 = 0xffffffff;
              pSStack_b0 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)puVar5);
              uStack_90 = 0xffffffff;
              System.Collections.Hashtable::_ctor(pSStack_b0,(void *)0x0);
              uStack_90 = 0xffffffff;
              pSStack_ac = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)puVar5);
              uStack_90 = 0xffffffff;
              System.Collections.Hashtable::_ctor(pSStack_ac,(void *)0x0);
              pAVar16 = pAStack_b4;
              puVar13 = PTR_DAT_0127d378;
              puVar12 = PTR_DAT_0127d27c;
              puVar11 = PTR_DAT_0127d274;
              puVar2 = PTR_DAT_0127d268;
              puVar10 = PTR_DAT_0127cf98;
              puVar8 = PTR_DAT_0127cc1c;
              puVar4 = PTR_DAT_0127cb64;
              puVar6 = PTR_DAT_0127cac4;
              puVar3 = PTR_DAT_0127ca9c;
              puVar7 = PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390;
              puVar5 = PTR_DAT_0127c318;
              uVar82 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
              uVar63 = CONCAT44(uVar82,0x447a0000);
              pUVar27 = &pAStack_b4->aimTarget;
              puStack_3dc = PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390;
              iVar28 = 0;
LAB_000aacba:
              uStack_90 = 0xffffffff;
              pvVar29 = (void *)func_0x00e919f4(*(undefined4 *)puVar12);
              uStack_90 = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar29,*(void **)puVar11);
              pAVar17 = pAStack_b4;
              uStack_90 = 0xffffffff;
              iVar30 = UnityEngine.Random::Range((void *)0x0,0,pAStack_b4->reticleWidth,(void *)0x0)
              ;
              pAVar18 = pAStack_b4;
              iVar62 = pAVar17->reticleWidth;
              uStack_90 = 0xffffffff;
              iVar31 = UnityEngine.Random::Range
                                 ((void *)0x0,0,pAStack_b4->reticleHeight,(void *)0x0);
              iVar56 = pAVar18->reticleHeight;
              method_02 = pAStack_b4->cameraComponent;
              if (pAStack_b4->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                uStack_90 = 0xffffffff;
                ThirdPersonStandardCameraScript::get_ReticlePosition
                          ((ThirdPersonStandardCameraScript *)(auStack_218 + 8),
                           pAStack_b4->gameCamera);
                uVar85 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_218._8_4_);
                uStack_90 = 0xffffffff;
                iVar32 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                if (pAStack_b4->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                  iVar30 = iVar30 - iVar62 / 2;
                  iVar31 = iVar31 - iVar56 / 2;
                  uStack_90 = 0xffffffff;
                  auVar71._0_8_ =
                       ThirdPersonStandardCameraScript::get_ReticlePosition
                                 ((ThirdPersonStandardCameraScript *)auStack_218,
                                  pAStack_b4->gameCamera);
                  auVar71._8_8_ = extraout_d1;
                  auVar72._4_12_ = auVar71._4_12_;
                  auVar72._0_4_ = auStack_218._4_4_;
                  uVar83 = FixedToFP(CONCAT44(iVar32,iVar32),0,0,0,0x20);
                  uVar84 = FixedToFP(CONCAT44(iVar30,iVar30),0,0,0,0x20);
                  uVar83 = FloatVectorSub(uVar83,auVar72._0_8_,2,0x20);
                  uStack_220 = 0;
                  uVar86 = FixedToFP(CONCAT44(iVar31,iVar31),0,0,0,0x20);
                  pvStack_224 = (void *)0x0;
                  uStack_21c = 0;
                  auVar73._0_8_ = FloatVectorAdd(uVar84,uVar85,2);
                  uStack_90 = 0xffffffff;
                  auVar73._8_8_ = FloatVectorAdd(uVar86,uVar83,2);
                  UnityEngine.Vector3::_ctor
                            (auVar73._0_12_,(float)((ulonglong)auVar73._8_8_ >> 0x20),y_00,z_00,
                             &pvStack_224);
                  if (method_02 != (UnityEngine_Camera *)0x0) {
                    uStack_90 = 0xffffffff;
                    UnityEngine.Camera::ScreenToWorldPoint
                              ((UnityEngine_Camera *)(auStack_23c + 0xc),auVar73._0_12_,method_02);
                    if (pAStack_b4->cameraTransform != (UnityEngine_Transform *)0x0) {
                      uStack_90 = 0xffffffff;
                      UVar64 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_23c,
                                          pAStack_b4->cameraTransform);
                      uStack_90 = 0xffffffff;
                      b.y = (float)extraout_s4_01;
                      b.x = (float)extraout_s3;
                      b.z = extraout_s5_01;
                      UVar64 = UnityEngine.Vector3::op_Subtraction(&uStack_248,UVar64,b,(void *)0x0)
                      ;
                      fStack_180 = fStack_240;
                      uStack_188._0_4_ = (float)uStack_248;
                      uStack_188._4_4_ = uStack_248._4_4_;
                      uStack_90 = 0xffffffff;
                      UnityEngine.Vector3::get_normalized
                                (UVar64,&UStack_260.m_UnityRuntimeReferenceData.cachedPtr);
                      pvVar34 = pvStack_24c;
                      uVar89 = uStack_250;
                      pvVar33 = UStack_260.m_UnityRuntimeReferenceData.cachedPtr;
                      if (pAStack_b4->cameraTransform != (UnityEngine_Transform *)0x0) {
                        uStack_90 = 0xffffffff;
                        UVar64 = UnityEngine.Transform::get_position
                                           (&UStack_260,pAStack_b4->cameraTransform);
                        uStack_90 = 0xffffffff;
                        UVar64 = UnityEngine.Vector3::op_Multiply(auStack_26c,UVar64,d,(void *)0x0);
                        uStack_90 = 0xffffffff;
                        b_00.y = (float)extraout_s4_02;
                        b_00.x = (float)extraout_s3_00;
                        b_00.z = extraout_s5_02;
                        auVar74._0_12_ =
                             UnityEngine.Vector3::op_Addition(&uStack_278,UVar64,b_00,(void *)0x0);
                        uStack_90 = 0xffffffff;
                        __this_00.m_Direction.z = (float)uVar89;
                        __this_00.m_Direction.y = (float)pvVar33;
                        __this_00.m_Origin.y = (float)uStack_278;
                        __this_00.m_Origin.x = (float)&uStack_150;
                        __this_00.m_Origin.z = (float)(undefined4)uStack_274;
                        __this_00.m_Direction.x = (float)uStack_274._4_4_;
                        UVar64.y = (float)b_00.y;
                        UVar64.x = (float)extraout_s3_01;
                        UVar64.z = b_00.z;
                        auVar74._12_4_ = extraout_s3_01;
                        UnityEngine.Ray::_ctor(__this_00,auVar74._0_12_,UVar64,pvVar34);
                        distance = auVar74._0_4_;
                        if ((*(byte *)(*(int *)puVar13 + 0xac) & 1) == 0) {
                          UStack_17c._0_8_ = UStack_17c._0_8_ & 0xffffffff00000000;
                        }
                        else {
                          distance = (float)_memset(&UStack_17c,0,
                                                    *(int *)(*(int *)puVar13 + 0x78) + -8);
                        }
                        pUVar88 = pUStack_13c;
                        pUVar60 = pUStack_140;
                        uVar85 = uStack_150;
                        iVar30 = *(int *)puVar8;
                        fVar15 = fStack_148;
                        pUVar23 = pUStack_144;
                        if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0))
                        {
                          uStack_90 = 0xffffffff;
                          distance = (float)func_0x00e97f1c();
                          iVar30 = *(int *)puVar8;
                        }
                        uVar83 = uStack_150;
                        iVar30 = *(int *)(iVar30 + 0x50);
                        uStack_90 = 0xffffffff;
                        uVar89 = 0x447a0000;
                        uVar90 = 0;
                        pvVar33 = (void *)(1 << (*(uint *)(iVar30 + 0x24) & 0x1f) |
                                           1 << (*(uint *)(iVar30 + 8) & 0x1f) |
                                           1 << (*(uint *)(iVar30 + 0xc) & 0x1f) |
                                           1 << (*(uint *)(iVar30 + 4) & 0x1f) |
                                           1 << (*(uint *)(iVar30 + 0x10) & 0x1f) |
                                          1 << (*(uint *)(iVar30 + 0x40) & 0x1f));
                        ray.m_Direction.y = (float)pUVar60;
                        ray.m_Direction.x = (float)pUVar23;
                        ray.m_Direction.z = (float)pUVar88;
                        ray.m_Origin.z = fVar15;
                        uStack_150._0_4_ = (float)uVar85;
                        uStack_150._4_4_ = SUB84(uVar85,4);
                        ray.m_Origin.x = (float)uStack_150;
                        ray.m_Origin.y = uStack_150._4_4_;
                        uStack_150 = uVar83;
                        pvVar34 = UnityEngine.Physics::RaycastAll
                                            ((void *)0x0,ray,distance,0x447a0000,pvVar33);
                        if (pvVar34 != (void *)0x0) {
                          if (*(int *)((int)pvVar34 + 0xc) < 1) {
                            uStack_90 = 0xffffffff;
                            __this_01.m_Normal.z = (float)pUVar60;
                            __this_01.m_Normal.y = (float)pUVar23;
                            __this_01.m_FaceID = (int)pUVar88;
                            __this_01.m_Distance = (float)uVar89;
                            __this_01.m_UV.x = (float)pvVar33;
                            __this_01.m_UV.y = (float)uVar90;
                            __this_01.m_Collider = (UnityEngine_Collider *)uVar22;
                            __this_01.m_Point.y = (float)&UStack_17c;
                            __this_01.m_Point.x = (float)&uStack_290;
                            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                            __this_01.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffc1c);
                            (pAVar16->aimTarget).z = fStack_288;
                            pUVar27->x = (float)(undefined4)uStack_290;
                            pUVar27->y = (float)uStack_290._4_4_;
                          }
                          else {
                            uStack_90 = 0xffffffff;
                            __this_02.m_Normal.z = (float)pUVar60;
                            __this_02.m_Normal.y = (float)pUVar23;
                            __this_02.m_FaceID = (int)pUVar88;
                            __this_02.m_Distance = (float)uVar89;
                            __this_02.m_UV.x = (float)pvVar33;
                            __this_02.m_UV.y = (float)uVar90;
                            __this_02.m_Collider = (UnityEngine_Collider *)uVar22;
                            __this_02.m_Point.y =
                                 (float)((int)pvVar34 + *(int *)((int)pvVar34 + 0xc) * 0x2c + -0x1c)
                            ;
                            __this_02.m_Point.x = (float)&uStack_284;
                            __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                            __this_02.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffc1c);
                            (pAVar16->aimTarget).z = fStack_27c;
                            pUVar27->x = (float)(undefined4)uStack_284;
                            pUVar27->y = (float)uStack_284._4_4_;
                            iVar30 = *(int *)((int)pvVar34 + 0xc);
                            if (iVar30 == 0) {
                              uStack_90 = 0xffffffff;
                              func_0x00e89b48();
                              uStack_90 = 0xffffffff;
                              func_0x00e89944();
                              iVar30 = *(int *)((int)pvVar34 + 0xc);
                            }
                            iVar30 = iVar30 * 0x2c;
                            auVar68 = *(undefined1 (*) [16])((int)pvVar34 + iVar30 + -0x1c);
                            uStack_158 = *(undefined8 *)((int)pvVar34 + iVar30 + 8);
                            aiStack_16c = *(int (*) [2])((int)pvVar34 + iVar30 + -0xc);
                            uVar85 = *(undefined8 *)((int)pvVar34 + iVar30 + -4);
                            pUStack_15c = (UnityEngine_Shader *)
                                          ((ulonglong)*(undefined8 *)((int)pvVar34 + iVar30) >> 0x20
                                          );
                            pUStack_164 = (UnityEngine_Shader *)uVar85;
                            pUStack_160 = (UnityEngine_Shader *)((ulonglong)uVar85 >> 0x20);
                            UStack_17c._0_8_ = auVar68._0_8_;
                            UStack_17c.m_UnityRuntimeReferenceData = auVar68._8_8_;
                          }
                          if (pAStack_b4->gunfire != (UnityEngine_Transform *)0x0) {
                            uStack_90 = 0xffffffff;
                            UVar64 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_29c,
                                                pAStack_b4->gunfire);
                            uStack_90 = 0xffffffff;
                            uVar89 = 0;
                            b_01.y = (float)extraout_s4_03;
                            b_01.x = (float)extraout_s3_02;
                            b_01.z = extraout_s5_03;
                            pvVar33 = (void *)auStack_29c._4_4_;
                            iVar30 = auStack_29c._8_4_;
                            UVar64 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_2a8,UVar64,b_01,(void *)0x0);
                            uStack_18c._0_1_ = bStack_2a0;
                            uStack_18c._1_1_ = bStack_29f;
                            uStack_18c._2_1_ = bStack_29e;
                            uStack_18c._3_1_ = uStack_29d;
                            uStack_194._0_4_ = (float)uStack_2a8;
                            uStack_194._4_4_ = uStack_2a8._4_4_;
                            uStack_90 = 0xffffffff;
                            UVar64 = UnityEngine.Vector3::get_normalized
                                               (UVar64,&UStack_2c0.m_UnityRuntimeReferenceData.
                                                        cachedPtr);
                            if (pAStack_b4->gunfire != (UnityEngine_Transform *)0x0) {
                              uVar61 = 0;
                              pvVar35 = (void *)(pAStack_b4->aimTarget).z;
                              uStack_90 = 0xffffffff;
                              pvVar87 = (void *)0x0;
                              UnityEngine.Transform::InverseTransformPoint
                                        (&UStack_2c0,UVar64,pAStack_b4->gunfire);
                              uVar46 = extraout_r2;
                              uVar44 = extraout_r3_00;
                              uVar54 = (int)pvVar34 + 0x10U;
                              unaff_d9 = uVar63;
                              while( true ) {
                                uVar36 = *(uint *)((int)pvVar34 + 0xc);
                                if ((int)uVar36 <= (int)uVar61) break;
                                if (uVar36 <= uVar61) {
                                  uStack_90 = 0xffffffff;
                                  func_0x00e89b48();
                                  uStack_90 = 0xffffffff;
                                  func_0x00e89944();
                                  uVar46 = extraout_r2_00;
                                  uVar44 = extraout_r3_01;
                                }
                                uStack_90 = 0xffffffff;
                                __this_09.m_Normal.z = (float)pvVar87;
                                __this_09.m_Normal.y = (float)pvVar35;
                                __this_09.m_FaceID = (int)pvVar33;
                                __this_09.m_Distance = (float)iVar30;
                                __this_09.m_UV.x = (float)uVar89;
                                __this_09.m_UV.y = (float)uVar90;
                                __this_09.m_Collider = (UnityEngine_Collider *)uVar22;
                                __this_09.m_Point.y = 0.0;
                                __this_09.m_Point.x = (float)uVar54;
                                __this_09.m_Normal.x = (float)uVar44;
                                __this_09.m_Point.z = (float)uVar46;
                                pUVar37 = UnityEngine.RaycastHit::get_collider
                                                    (__this_09,in_stack_fffffc1c);
                                if (pUVar37 == (UnityEngine_Collider *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                pUVar60 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar37,(void *)0x0);
                                if (pUVar60 == (UnityEngine_GameObject *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                iVar31 = UnityEngine.GameObject::get_layer(pUVar60,(void *)0x0);
                                iVar56 = *(int *)puVar8;
                                uVar46 = extraout_r2_01;
                                uVar44 = extraout_r3_02;
                                if (((*(byte *)(iVar56 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar56 + 0x60) == 0)) {
                                  uStack_90 = 0xffffffff;
                                  func_0x00e97f1c();
                                  iVar56 = *(int *)puVar8;
                                  uVar46 = extraout_r2_02;
                                  uVar44 = extraout_r3_03;
                                }
                                if (iVar31 == *(int *)(*(int *)(iVar56 + 0x50) + 4)) {
LAB_000ab1a0:
                                  if (*(uint *)((int)pvVar34 + 0xc) <= uVar61) {
                                    uStack_90 = 0xffffffff;
                                    func_0x00e89b48();
                                    uStack_90 = 0xffffffff;
                                    func_0x00e89944();
                                    uVar46 = extraout_r2_06;
                                    uVar44 = extraout_r3_07;
                                  }
                                  uStack_90 = 0xffffffff;
                                  __this_11.m_Normal.z = (float)pvVar87;
                                  __this_11.m_Normal.y = (float)pvVar35;
                                  __this_11.m_FaceID = (int)pvVar33;
                                  __this_11.m_Distance = (float)iVar30;
                                  __this_11.m_UV.x = (float)uVar89;
                                  __this_11.m_UV.y = (float)uVar90;
                                  __this_11.m_Collider = (UnityEngine_Collider *)uVar22;
                                  __this_11.m_Point.y = 0.0;
                                  __this_11.m_Point.x = (float)uVar54;
                                  __this_11.m_Normal.x = (float)uVar44;
                                  __this_11.m_Point.z = (float)uVar46;
                                  UnityEngine.RaycastHit::get_distance(__this_11,in_stack_fffffc1c);
                                  uVar46 = extraout_r2_07;
                                  uVar44 = extraout_r3_08;
                                  if (extraout_r0_00 < (float)unaff_d9) {
                                    if (*(uint *)((int)pvVar34 + 0xc) <= uVar61) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e89b48();
                                      uStack_90 = 0xffffffff;
                                      func_0x00e89944();
                                      uVar46 = extraout_r2_08;
                                      uVar44 = extraout_r3_09;
                                    }
                                    uStack_90 = 0xffffffff;
                                    __this_12.m_Normal.z = (float)pvVar87;
                                    __this_12.m_Normal.y = (float)pvVar35;
                                    __this_12.m_FaceID = (int)pvVar33;
                                    __this_12.m_Distance = (float)iVar30;
                                    __this_12.m_UV.x = (float)uVar89;
                                    __this_12.m_UV.y = (float)uVar90;
                                    __this_12.m_Collider = (UnityEngine_Collider *)uVar22;
                                    __this_12.m_Point.y = 0.0;
                                    __this_12.m_Point.x = (float)uVar54;
                                    __this_12.m_Normal.x = (float)uVar44;
                                    __this_12.m_Point.z = (float)uVar46;
                                    UnityEngine.RaycastHit::get_distance
                                              (__this_12,in_stack_fffffc1c);
                                    unaff_d9 = CONCAT44(extraout_r0_01,extraout_r0_01);
                                    uVar46 = extraout_r2_09;
                                    uVar44 = extraout_r3_10;
                                  }
                                }
                                else {
                                  if (*(uint *)((int)pvVar34 + 0xc) <= uVar61) {
                                    uStack_90 = 0xffffffff;
                                    func_0x00e89b48();
                                    uStack_90 = 0xffffffff;
                                    func_0x00e89944();
                                    uVar46 = extraout_r2_03;
                                    uVar44 = extraout_r3_04;
                                  }
                                  uStack_90 = 0xffffffff;
                                  __this_10.m_Normal.z = (float)pvVar87;
                                  __this_10.m_Normal.y = (float)pvVar35;
                                  __this_10.m_FaceID = (int)pvVar33;
                                  __this_10.m_Distance = (float)iVar30;
                                  __this_10.m_UV.x = (float)uVar89;
                                  __this_10.m_UV.y = (float)uVar90;
                                  __this_10.m_Collider = (UnityEngine_Collider *)uVar22;
                                  __this_10.m_Point.y = 0.0;
                                  __this_10.m_Point.x = (float)uVar54;
                                  __this_10.m_Normal.x = (float)uVar44;
                                  __this_10.m_Point.z = (float)uVar46;
                                  pUVar37 = UnityEngine.RaycastHit::get_collider
                                                      (__this_10,in_stack_fffffc1c);
                                  if (pUVar37 == (UnityEngine_Collider *)0x0) goto LAB_000ac024;
                                  uStack_90 = 0xffffffff;
                                  pUVar60 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar37,(void *)0x0)
                                  ;
                                  if (pUVar60 == (UnityEngine_GameObject *)0x0) goto LAB_000ac024;
                                  uStack_90 = 0xffffffff;
                                  iVar31 = UnityEngine.GameObject::get_layer(pUVar60,(void *)0x0);
                                  iVar56 = *(int *)puVar8;
                                  uVar46 = extraout_r2_04;
                                  uVar44 = extraout_r3_05;
                                  if (((*(byte *)(iVar56 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar56 + 0x60) == 0)) {
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97f1c();
                                    iVar56 = *(int *)puVar8;
                                    uVar46 = extraout_r2_05;
                                    uVar44 = extraout_r3_06;
                                  }
                                  if (iVar31 == *(int *)(*(int *)(iVar56 + 0x50) + 0x10))
                                  goto LAB_000ab1a0;
                                }
                                uVar54 = uVar54 + 0x2c;
                                uVar61 = uVar61 + 1;
                              }
                              uVar54 = 0;
LAB_000ab220:
                              if ((int)uVar36 <= (int)uVar54) goto LAB_000abc56;
                              uStack_90 = 0xffffffff;
                              UnityEngine.Vector3::get_zero(auStack_2cc,(void *)0x0);
                              uVar46 = extraout_r2_10;
                              uVar44 = extraout_r3_11;
                              if (*(uint *)((int)pvVar34 + 0xc) <= uVar54) {
                                uStack_90 = 0xffffffff;
                                func_0x00e89b48();
                                uStack_90 = 0xffffffff;
                                func_0x00e89944();
                                uVar46 = extraout_r2_11;
                                uVar44 = extraout_r3_12;
                              }
                              pauVar55 = (undefined1 (*) [16])(uVar54 * 0x2c + (int)pvVar34 + 0x10U)
                              ;
                              uStack_90 = 0xffffffff;
                              __this_03.m_Normal.z = (float)pvVar87;
                              __this_03.m_Normal.y = (float)pvVar35;
                              __this_03.m_FaceID = (int)pvVar33;
                              __this_03.m_Distance = (float)iVar30;
                              __this_03.m_UV.x = (float)uVar89;
                              __this_03.m_UV.y = (float)uVar90;
                              __this_03.m_Collider = (UnityEngine_Collider *)uVar22;
                              __this_03.m_Point.y = 0.0;
                              __this_03.m_Point.x = (float)pauVar55;
                              __this_03.m_Normal.x = (float)uVar44;
                              __this_03.m_Point.z = (float)uVar46;
                              UnityEngine.RaycastHit::get_distance(__this_03,in_stack_fffffc1c);
                              if ((float)unaff_d9 < extraout_r0_02) goto LAB_000ab21c;
                              if (*(uint *)((int)pvVar34 + 0xc) <= uVar54) {
                                uStack_90 = 0xffffffff;
                                func_0x00e89b48();
                                uStack_90 = 0xffffffff;
                                func_0x00e89944();
                              }
                              aiStack_16c[0] = *(int *)((int)(pauVar55 + 1) + 0);
                              aiStack_16c[1] = *(int *)((int)(pauVar55 + 1) + 4);
                              uStack_158 = *(undefined8 *)(pauVar55[2] + 4);
                              UStack_17c._0_8_ = SUB168(*pauVar55,0);
                              UStack_17c.m_UnityRuntimeReferenceData = SUB168(*pauVar55,8);
                              pUStack_15c = (UnityEngine_Shader *)
                                            ((ulonglong)*(undefined8 *)(pauVar55[1] + 0xc) >> 0x20);
                              pUStack_164 = (UnityEngine_Shader *)*(undefined8 *)(pauVar55[1] + 8);
                              pUStack_160 = (UnityEngine_Shader *)
                                            ((ulonglong)*(undefined8 *)(pauVar55[1] + 8) >> 0x20);
                              if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                                uStack_90 = 0xffffffff;
                                func_0x00e97f1c();
                              }
                              uStack_90 = 0xffffffff;
                              pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if (pGVar24 == (GameApp *)0x0) goto LAB_000ac024;
                              uStack_90 = 0xffffffff;
                              pGVar38 = GameApp::GetGameMode(pGVar24,(void *)0x0);
                              if (pGVar38 == (GameMode *)0x0) goto LAB_000ac024;
                              uStack_90 = 0xffffffff;
                              bVar19 = GameMode::IsVSMode(pGVar38,(void *)0x0);
                              iVar31 = extraout_r2_12;
                              uVar46 = extraout_r3_13;
                              if (bVar19) {
                                if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                                  uStack_90 = 0xffffffff;
                                  func_0x00e97f1c();
                                }
                                uStack_90 = 0xffffffff;
                                pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if (pGVar24 == (GameApp *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                pGVar38 = GameApp::GetGameMode(pGVar24,(void *)0x0);
                                if (pGVar38 == (GameMode *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                bVar19 = GameMode::IsTeamMode(pGVar38,(void *)0x0);
                                iVar31 = extraout_r2_13;
                                uVar46 = extraout_r3_14;
                                if (!bVar19) goto LAB_000ab404;
                                uStack_90 = 0xffffffff;
                                __this_04.m_Normal.z = (float)pvVar87;
                                __this_04.m_Normal.y = (float)pvVar35;
                                __this_04.m_FaceID = (int)pvVar33;
                                __this_04.m_Distance = (float)iVar30;
                                __this_04.m_UV.x = (float)uVar89;
                                __this_04.m_UV.y = (float)uVar90;
                                __this_04.m_Collider = (UnityEngine_Collider *)uVar22;
                                __this_04.m_Point.y = 0.0;
                                __this_04.m_Point.x = (float)&UStack_17c;
                                __this_04.m_Normal.x = (float)extraout_r3_14;
                                __this_04.m_Point.z = (float)extraout_r2_13;
                                pUVar37 = UnityEngine.RaycastHit::get_collider
                                                    (__this_04,in_stack_fffffc1c);
                                if (pUVar37 == (UnityEngine_Collider *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                pUVar60 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar37,(void *)0x0);
                                if (pUVar60 == (UnityEngine_GameObject *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                iVar31 = UnityEngine.GameObject::get_layer(pUVar60,(void *)0x0);
                                iVar56 = *(int *)puVar8;
                                uVar46 = extraout_r3_15;
                                if (((*(byte *)(iVar56 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar56 + 0x60) == 0)) {
                                  uStack_90 = 0xffffffff;
                                  func_0x00e97f1c();
                                  iVar56 = *(int *)puVar8;
                                  uVar46 = extraout_r3_16;
                                }
                                if (iVar31 != *(int *)(*(int *)(iVar56 + 0x50) + 0x24))
                                goto LAB_000ab404;
                                uStack_90 = 0xffffffff;
                                __this_05.m_Normal.z = (float)pvVar87;
                                __this_05.m_Normal.y = (float)pvVar35;
                                __this_05.m_FaceID = (int)pvVar33;
                                __this_05.m_Distance = (float)iVar30;
                                __this_05.m_UV.x = (float)uVar89;
                                __this_05.m_UV.y = (float)uVar90;
                                __this_05.m_Collider = (UnityEngine_Collider *)uVar22;
                                __this_05.m_Point.y = 0.0;
                                __this_05.m_Point.x = (float)&UStack_17c;
                                __this_05.m_Normal.x = (float)uVar46;
                                __this_05.m_Point.z = (float)iVar31;
                                pUVar37 = UnityEngine.RaycastHit::get_collider
                                                    (__this_05,in_stack_fffffc1c);
                                if (pUVar37 == (UnityEngine_Collider *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                pUVar60 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar37,(void *)0x0);
                                if (pUVar60 == (UnityEngine_GameObject *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                pSVar39 = UnityEngine.Object::get_name
                                                    ((UnityEngine_Object *)pUVar60,(void *)0x0);
                                uStack_90 = 0xffffffff;
                                iVar31 = System.Int32::Parse((void *)0x0,pSVar39,(void *)0x0);
                                if (pAStack_b4->gameWorld == (GameWorld *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                __this_17 = GameWorld::GetRemotePlayerByUserID
                                                      (pAStack_b4->gameWorld,iVar31,(void *)0x0);
                                if (__this_17 != (RemotePlayer *)0x0) {
                                  uStack_90 = 0xffffffff;
                                  bVar19 = Player::IsSameTeam((Player *)__this_17,pAStack_b4->player
                                                              ,(void *)0x0);
                                  iVar31 = extraout_r2_14;
                                  uVar46 = extraout_r3_17;
                                  if (!bVar19) goto LAB_000ab404;
                                }
                              }
                              else {
LAB_000ab404:
                                uStack_90 = 0xffffffff;
                                __this_06.m_Normal.z = (float)pvVar87;
                                __this_06.m_Normal.y = (float)pvVar35;
                                __this_06.m_FaceID = (int)pvVar33;
                                __this_06.m_Distance = (float)iVar30;
                                __this_06.m_UV.x = (float)uVar89;
                                __this_06.m_UV.y = (float)uVar90;
                                __this_06.m_Collider = (UnityEngine_Collider *)uVar22;
                                __this_06.m_Point.y = 0.0;
                                __this_06.m_Point.x = (float)&UStack_17c;
                                __this_06.m_Normal.x = (float)uVar46;
                                __this_06.m_Point.z = (float)iVar31;
                                pUVar37 = UnityEngine.RaycastHit::get_collider
                                                    (__this_06,in_stack_fffffc1c);
                                uStack_90 = 0xffffffff;
                                bVar19 = UnityEngine.Object::op_Inequality
                                                   ((void *)0x0,(UnityEngine_Object *)pUVar37,
                                                    (UnityEngine_Object *)0x0,(void *)0x0);
                                if (bVar19) {
                                  uStack_90 = 0xffffffff;
                                  __this_07.m_Normal.z = (float)pvVar87;
                                  __this_07.m_Normal.y = (float)pvVar35;
                                  __this_07.m_FaceID = (int)pvVar33;
                                  __this_07.m_Distance = (float)iVar30;
                                  __this_07.m_UV.x = (float)uVar89;
                                  __this_07.m_UV.y = (float)uVar90;
                                  __this_07.m_Collider = (UnityEngine_Collider *)uVar22;
                                  __this_07.m_Point.y = 0.0;
                                  __this_07.m_Point.x = (float)&UStack_17c;
                                  __this_07.m_Normal.x = (float)extraout_r3_18;
                                  __this_07.m_Point.z = (float)extraout_r2_15;
                                  pUVar37 = UnityEngine.RaycastHit::get_collider
                                                      (__this_07,in_stack_fffffc1c);
                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97f1c();
                                  }
                                  uStack_90 = 0xffffffff;
                                  pUVar60 = Enemy::GetEnemyByCollider
                                                      ((void *)0x0,pUVar37,(void *)0x0);
                                  if (pUVar60 == (UnityEngine_GameObject *)0x0) goto LAB_000ac024;
                                  uStack_90 = 0xffffffff;
                                  pSVar39 = UnityEngine.Object::get_name
                                                      ((UnityEngine_Object *)pUVar60,(void *)0x0);
                                  if (pSVar39 == (System_String *)0x0) goto LAB_000ac024;
                                  uStack_90 = 0xffffffff;
                                  bVar19 = System.String::StartsWith
                                                     (pSVar39,*(System_String **)puVar10,(void *)0x0
                                                     );
                                  if (bVar19) {
                                    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    uStack_90 = 0xffffffff;
                                    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar24 == (GameApp *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    pGVar40 = GameApp::GetGameWorld(pGVar24,(void *)0x0);
                                    uStack_90 = 0xffffffff;
                                    pSVar39 = UnityEngine.Object::get_name
                                                        ((UnityEngine_Object *)pUVar60,(void *)0x0);
                                    if (pGVar40 == (GameWorld *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    pEVar41 = GameWorld::GetEnemyByID(pGVar40,pSVar39,(void *)0x0);
                                    if (pEVar41 == (Enemy *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    pEVar42 = Enemy::GetState(pEVar41,(void *)0x0);
                                    iVar31 = *(int *)puVar6;
                                    if (((*(byte *)(iVar31 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar31 + 0x60) == 0)) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e97f1c();
                                      iVar31 = *(int *)puVar6;
                                    }
                                    if (pEVar42 == *(EnemyState **)(*(int *)(iVar31 + 0x50) + 0x14))
                                    goto LAB_000ab21c;
                                    if (pvVar29 == (void *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97d5c(&uStack_e4,8);
                                    uStack_90 = 0xffffffff;
                                    iVar31 = (*(code *)*puStack_e0)(uStack_e4,pEVar41);
                                    if (iVar31 != 0) goto LAB_000ab21c;
                                    uStack_90 = 0xffffffff;
                                    System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                              (pvVar29,(PenerateHitInfo *)pEVar41,*(void **)puVar2);
                                    uStack_90 = 0xffffffff;
                                    pDVar43 = (DamageProperty *)
                                              func_0x00e919f4(*(undefined4 *)puVar3);
                                    uStack_90 = 0xffffffff;
                                    DamageProperty::_ctor(pDVar43,(void *)0x0);
                                    uStack_90 = 0xffffffff;
                                    __this_08.m_Direction.z = (float)pvVar87;
                                    __this_08.m_Direction.y = (float)pvVar35;
                                    __this_08.m_Origin.y = (float)&uStack_150;
                                    __this_08.m_Origin.x = (float)auStack_2d8;
                                    __this_08.m_Origin.z =
                                         (float)(int)((ulonglong)extraout_r3_19 << 0x20);
                                    __this_08.m_Direction.x =
                                         (float)(int)(((ulonglong)extraout_r3_19 << 0x20) >> 0x20);
                                    UVar64 = UnityEngine.Ray::get_direction(__this_08,pvVar33);
                                    uStack_90 = 0xffffffff;
                                    UnityEngine.Vector3::op_Multiply
                                              (&uStack_2e4,UVar64,d_00,(void *)0x0);
                                    if (pDVar43 == (DamageProperty *)0x0) goto LAB_000ac024;
                                    (pDVar43->hitForce).z = fStack_2dc;
                                    (pDVar43->hitForce).x = (float)(undefined4)uStack_2e4;
                                    (pDVar43->hitForce).y = (float)uStack_2e4._4_4_;
                                    uStack_90 = 0xffffffff;
                                    pUVar23 = Enemy::GetTransform(pEVar41,(void *)0x0);
                                    if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    UnityEngine.Transform::get_position
                                              ((UnityEngine_Transform *)(auStack_2fc + 0xc),pUVar23)
                                    ;
                                    if (pAStack_b4->player == (Player *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    pUVar23 = Player::GetTransform(pAStack_b4->player,(void *)0x0);
                                    if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    UVar64 = UnityEngine.Transform::get_position
                                                       ((UnityEngine_Transform *)auStack_2fc,pUVar23
                                                       );
                                    uStack_90 = 0xffffffff;
                                    iVar30 = 0;
                                    b_02.y = (float)extraout_s4_04;
                                    b_02.x = (float)extraout_s3_03;
                                    b_02.z = extraout_s5_04;
                                    pvVar35 = (void *)auStack_2fc._0_4_;
                                    pvVar87 = (void *)auStack_2fc._4_4_;
                                    pvVar33 = (void *)auStack_2fc._8_4_;
                                    UnityEngine.Vector3::Distance
                                              ((void *)0x0,UVar64,b_02,(void *)auStack_2fc._12_4_);
                                    auVar75._0_8_ = extraout_var_01._0_8_ << 0x20;
                                    auVar75._12_4_ = extraout_var_01._8_4_;
                                    auVar75._8_4_ = pAStack_b4->range;
                                    auVar76._4_12_ = auVar75._4_12_;
                                    auVar76._0_4_ = pAStack_b4->damage;
                                    if (extraout_r0_03 <= auVar75._8_4_) {
                                      uVar85 = FloatVectorMult(auVar76._0_8_,0x3e0000003e000000,2,
                                                               0x20);
                                    }
                                    else {
                                      uVar85 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03
                                                                      ),auVar75._8_8_,2,0x20);
                                      uVar83 = FPToFixed(auVar76._0_8_,0,0,3,0x20);
                                      auVar77._0_4_ = pAStack_b4->damageDeductRate;
                                      auVar77._4_12_ = auVar76._4_12_;
                                      uVar85 = FloatVectorMult(uVar85,auVar77._0_8_,2,0x20);
                                      uVar83 = FixedToFP(uVar83,0,0,0,0x20);
                                      uVar85 = FloatVectorSub(0x3f8000003f800000,uVar85,2,0x20);
                                      uVar85 = FloatVectorMult(uVar83,uVar85,2,0x20);
                                      uVar85 = FloatVectorMult(uVar85,0x3e0000003e000000,2,0x20);
                                    }
                                    uVar85 = FPToFixed(uVar85,0,0,3,0x20);
                                    pDVar43->damage = (int)uVar85;
                                    if ((int)uVar85 < 1) goto LAB_000ab21c;
                                    uStack_90 = 0xffffffff;
                                    asStack_300[0] = Enemy::get_EnemyID(pEVar41,(void *)0x0);
                                    uStack_90 = 0xffffffff;
                                    uVar46 = func_0x00e91990(*(undefined4 *)puVar4,asStack_300);
                                    if (__this_16 == (System_Collections_Hashtable *)0x0)
                                    goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97d5c(&uStack_e4,0x23,__this_16);
                                    uStack_90 = 0xffffffff;
                                    iVar31 = (*(code *)*puStack_e0)(uStack_e4,uVar46);
                                    uStack_90 = 0xffffffff;
                                    sVar21 = Enemy::get_EnemyID(pEVar41,(void *)0x0);
                                    if (iVar31 == 1) {
                                      uStack_90 = 0xffffffff;
                                      asStack_304[0] = sVar21;
                                      uStack_3b4 = func_0x00e91990(*(undefined4 *)puVar4,asStack_304
                                                                  );
                                      uStack_90 = 0xffffffff;
                                      asStack_308[0] = Enemy::get_EnemyID(pEVar41,(void *)0x0);
                                      uStack_90 = 0xffffffff;
                                      uVar46 = func_0x00e91990(*(undefined4 *)puVar4,asStack_308);
                                      uStack_90 = 0xffffffff;
                                      func_0x00e97d5c(&uStack_e4,0x1e,__this_16);
                                      uStack_90 = 0xffffffff;
                                      piVar47 = (int *)(*(code *)*puStack_e0)(uStack_e4,uVar46);
                                      if (piVar47 != (int *)0x0) {
                                        pvVar58 = (void *)pDVar43->damage;
                                        if (*(int *)(*piVar47 + 0x18) !=
                                            *(int *)(*(int *)puVar5 + 0x18)) {
                                          uStack_90 = 0xffffffff;
                                          func_0x00e89e94(&pUStack_138);
                                          uStack_90 = 1;
                                          func_0x00e89b0c(pUStack_138);
                                          uStack_90 = 2;
                                          func_0x00e89944();
                                          in_stack_fffffc1c = pvVar58;
                                          if (&pUStack_138[-1].monitor != (void **)puVar7) {
                                            ppvVar49 = &pUStack_138[-1].m_UnityRuntimeReferenceData.
                                                        cachedPtr;
                                            DataMemoryBarrier(0x1b);
                                            do {
                                              ExclusiveAccess(ppvVar49);
                                              pvVar53 = *ppvVar49;
                                              bVar19 = (bool)hasExclusiveAccess(ppvVar49);
                                            } while (!bVar19);
                                            *ppvVar49 = (void *)((int)pvVar53 + -1);
                                            DataMemoryBarrier(0x1b);
                                            if ((int)pvVar53 < 1) {
                                              __ZNSs4_Rep10_M_destroyERKSaIcE
                                                        (&pUStack_138[-1].monitor,&uStack_e4);
                                            }
                                          }
                                        }
                                        uStack_90 = 0xffffffff;
                                        piVar47 = (int *)func_0x00e91bd4(piVar47);
                                        iStack_30c = *piVar47 + (int)pvVar58;
                                        uStack_90 = 0xffffffff;
                                        uVar46 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_30c);
                                        uStack_90 = 0xffffffff;
                                        func_0x00e97d5c(&uStack_e4,0x1f,__this_16);
                                        pcVar59 = (code *)*puStack_e0;
                                        goto LAB_000abbd2;
                                      }
                                      goto LAB_000ac024;
                                    }
                                    uStack_90 = 0xffffffff;
                                    asStack_310[0] = sVar21;
                                    uStack_3b4 = func_0x00e91990(*(undefined4 *)puVar4,asStack_310);
                                    iStack_314 = pDVar43->damage;
                                    uStack_90 = 0xffffffff;
                                    uVar46 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_314);
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97d5c(&uStack_e4,0x21,__this_16);
                                    pcVar59 = (code *)*puStack_e0;
                                  }
                                  else {
                                    uStack_90 = 0xffffffff;
                                    iVar31 = UnityEngine.GameObject::get_layer(pUVar60,(void *)0x0);
                                    iVar56 = *(int *)puVar8;
                                    if (((*(byte *)(iVar56 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar56 + 0x60) == 0)) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e97f1c();
                                      iVar56 = *(int *)puVar8;
                                    }
                                    uVar46 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                                    if (iVar31 != *(int *)(*(int *)(iVar56 + 0x50) + 0x24)) {
                                      uStack_90 = 0xffffffff;
                                      iVar31 = UnityEngine.GameObject::get_layer
                                                         (pUVar60,(void *)0x0);
                                      iVar56 = *(int *)puVar8;
                                      if (((*(byte *)(iVar56 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar56 + 0x60) == 0)) {
                                        uStack_90 = 0xffffffff;
                                        func_0x00e97f1c();
                                        iVar56 = *(int *)puVar8;
                                      }
                                      pSVar57 = pSStack_ac;
                                      if (iVar31 == *(int *)(*(int *)(iVar56 + 0x50) + 0x40)) {
                                        uStack_90 = 0xffffffff;
                                        pSVar39 = UnityEngine.Object::get_name
                                                            ((UnityEngine_Object *)pUVar60,
                                                             (void *)0x0);
                                        uStack_90 = 0xffffffff;
                                        iVar31 = CMIGift::GetIdByName
                                                           ((void *)0x0,pSVar39,(void *)0x0);
                                        uStack_90 = 0xffffffff;
                                        iStack_330 = iVar31;
                                        uVar44 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_330);
                                        if (pSVar57 == (System_Collections_Hashtable *)0x0)
                                        goto LAB_000ac024;
                                        uStack_90 = 0xffffffff;
                                        func_0x00e97d5c(&uStack_e4,0x23,pSStack_ac);
                                        uStack_90 = 0xffffffff;
                                        iVar56 = (*(code *)*puStack_e0)(uStack_e4,uVar44);
                                        pSVar57 = pSStack_ac;
                                        if (iVar56 == 1) {
                                          uStack_90 = 0xffffffff;
                                          iStack_334 = iVar31;
                                          uStack_3b4 = func_0x00e91990(*(undefined4 *)puVar5,
                                                                       &iStack_334);
                                          uStack_90 = 0xffffffff;
                                          iStack_338 = iVar31;
                                          uVar44 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_338
                                                                  );
                                          uStack_90 = 0xffffffff;
                                          func_0x00e97d5c(&uStack_e4,0x1e,pSVar57);
                                          uStack_90 = 0xffffffff;
                                          piVar47 = (int *)(*(code *)*puStack_e0)(uStack_e4,uVar44);
                                          if (piVar47 != (int *)0x0) {
                                            unaff_d11 = CONCAT44(uVar46,pAStack_b4->damage);
                                            if (*(int *)(*piVar47 + 0x18) !=
                                                *(int *)(*(int *)puVar5 + 0x18)) {
                                              uStack_90 = 0xffffffff;
                                              func_0x00e89e94(&fStack_130);
                                              uStack_90 = 5;
                                              func_0x00e89b0c(fStack_130);
                                              uStack_90 = 6;
                                              func_0x00e89944();
                                              if ((undefined *)((int)fStack_130 + -0xc) != puVar7) {
                                                piVar45 = (int *)((int)fStack_130 + -4);
                                                DataMemoryBarrier(0x1b);
                                                do {
                                                  ExclusiveAccess(piVar45);
                                                  iVar31 = *piVar45;
                                                  bVar19 = (bool)hasExclusiveAccess(piVar45);
                                                } while (!bVar19);
                                                *piVar45 = iVar31 + -1;
                                                DataMemoryBarrier(0x1b);
                                                if (iVar31 < 1) {
                                                  __ZNSs4_Rep10_M_destroyERKSaIcE
                                                            ((undefined *)((int)fStack_130 + -0xc),
                                                             &uStack_e4);
                                                }
                                              }
                                            }
                                            uVar85 = FPToFixed(unaff_d11,0,0,3,0x20);
                                            pSStack_3e0 = pSStack_ac;
                                            uStack_90 = 0xffffffff;
                                            piVar45 = (int *)func_0x00e91bd4(piVar47);
                                            piVar47 = &iStack_33c;
                                            iStack_33c = *piVar45 + (int)uVar85;
                                            uVar46 = *(undefined4 *)puVar5;
                                            goto LAB_000ab972;
                                          }
                                          goto LAB_000ac024;
                                        }
                                        uStack_90 = 0xffffffff;
                                        iStack_340 = iVar31;
                                        uVar46 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_340);
                                        puVar50 = &uStack_344;
                                        auVar78._0_4_ = pAStack_b4->damage;
                                        auVar78._4_12_ = extraout_var_02;
                                        uVar44 = *(undefined4 *)puVar5;
                                        uVar85 = FPToFixed(auVar78._0_8_,0,0,3,0x20);
                                        uStack_344 = (undefined4)uVar85;
LAB_000abb66:
                                        uStack_90 = 0xffffffff;
                                        uVar44 = func_0x00e91990(uVar44,puVar50);
                                        uStack_90 = 0xffffffff;
                                        func_0x00e97d5c(&uStack_e4,0x21,pSVar57);
                                        uStack_90 = 0xffffffff;
                                        (*(code *)*puStack_e0)(uStack_e4,uVar46,uVar44);
                                      }
                                      goto LAB_000ab21c;
                                    }
                                    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    uStack_90 = 0xffffffff;
                                    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar24 == (GameApp *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    pGVar38 = GameApp::GetGameMode(pGVar24,(void *)0x0);
                                    if (pGVar38 == (GameMode *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    bVar19 = GameMode::IsVSMode(pGVar38,(void *)0x0);
                                    pSVar57 = pSStack_b0;
                                    if (!bVar19) goto LAB_000ab21c;
                                    uStack_90 = 0xffffffff;
                                    pSVar39 = UnityEngine.Object::get_name
                                                        ((UnityEngine_Object *)pUVar60,(void *)0x0);
                                    uStack_90 = 0xffffffff;
                                    iVar31 = System.Int32::Parse((void *)0x0,pSVar39,(void *)0x0);
                                    uStack_90 = 0xffffffff;
                                    iStack_318 = iVar31;
                                    uVar44 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_318);
                                    if (pSVar57 == (System_Collections_Hashtable *)0x0)
                                    goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97d5c(&uStack_e4,0x23,pSStack_b0);
                                    uStack_90 = 0xffffffff;
                                    iVar56 = (*(code *)*puStack_e0)(uStack_e4,uVar44);
                                    pSVar57 = pSStack_b0;
                                    if (iVar56 != 1) {
                                      uStack_90 = 0xffffffff;
                                      iStack_328 = iVar31;
                                      uVar46 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_328);
                                      puVar50 = &uStack_32c;
                                      auVar79._0_4_ = pAStack_b4->damage;
                                      auVar79._4_12_ = extraout_var_03;
                                      uVar44 = *(undefined4 *)puVar5;
                                      uVar85 = FPToFixed(auVar79._0_8_,0,0,3,0x20);
                                      uStack_32c = (undefined4)uVar85;
                                      goto LAB_000abb66;
                                    }
                                    uStack_90 = 0xffffffff;
                                    iStack_31c = iVar31;
                                    uStack_3b4 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_31c);
                                    uStack_90 = 0xffffffff;
                                    iStack_320 = iVar31;
                                    uVar44 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_320);
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97d5c(&uStack_e4,0x1e,pSVar57);
                                    uStack_90 = 0xffffffff;
                                    piVar47 = (int *)(*(code *)*puStack_e0)(uStack_e4,uVar44);
                                    if (piVar47 == (int *)0x0) goto LAB_000ac024;
                                    unaff_d11 = CONCAT44(uVar46,pAStack_b4->damage);
                                    if (*(int *)(*piVar47 + 0x18) != *(int *)(*(int *)puVar5 + 0x18)
                                       ) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e89e94(&pUStack_134);
                                      uStack_90 = 3;
                                      func_0x00e89b0c(pUStack_134);
                                      uStack_90 = 4;
                                      func_0x00e89944();
                                      if (&pUStack_134[-1].monitor != (void **)puVar7) {
                                        ppvVar49 = &pUStack_134[-1].m_UnityRuntimeReferenceData.
                                                    cachedPtr;
                                        DataMemoryBarrier(0x1b);
                                        do {
                                          ExclusiveAccess(ppvVar49);
                                          pvVar58 = *ppvVar49;
                                          bVar19 = (bool)hasExclusiveAccess(ppvVar49);
                                        } while (!bVar19);
                                        *ppvVar49 = (void *)((int)pvVar58 + -1);
                                        DataMemoryBarrier(0x1b);
                                        if ((int)pvVar58 < 1) {
                                          __ZNSs4_Rep10_M_destroyERKSaIcE
                                                    (&pUStack_134[-1].monitor,&uStack_e4);
                                        }
                                      }
                                    }
                                    uVar85 = FPToFixed(unaff_d11,0,0,3,0x20);
                                    pSStack_3e0 = pSStack_b0;
                                    uStack_90 = 0xffffffff;
                                    piVar45 = (int *)func_0x00e91bd4(piVar47);
                                    piVar47 = &iStack_324;
                                    iStack_324 = *piVar45 + (int)uVar85;
                                    uVar46 = *(undefined4 *)puVar5;
LAB_000ab972:
                                    uStack_90 = 0xffffffff;
                                    uVar46 = func_0x00e91990(uVar46,piVar47);
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97d5c(&uStack_e4,0x1f,pSStack_3e0);
                                    pcVar59 = (code *)*puStack_e0;
                                  }
LAB_000abbd2:
                                  uStack_90 = 0xffffffff;
                                  (*pcVar59)(uStack_e4,uStack_3b4,uVar46);
                                }
                              }
LAB_000ab21c:
                              uVar36 = *(uint *)((int)pvVar34 + 0xc);
                              uVar54 = uVar54 + 1;
                              goto LAB_000ab220;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_000ac024;
            }
            goto LAB_000ac01c;
          }
        }
      }
      goto LAB_000ac006;
    }
  }
  pAStack_b4->gunfireObj = pUVar60;
LAB_000ac024:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  ppvVar49 = &pUStack_138[-1].monitor;
  uVar22 = uStack_8c;
  if (ppvVar49 == (void **)puStack_3dc) goto LAB_000ac060;
  ppvVar52 = &pUStack_138[-1].m_UnityRuntimeReferenceData.cachedPtr;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(ppvVar52);
    pvVar29 = *ppvVar52;
    bVar19 = (bool)hasExclusiveAccess(ppvVar52);
  } while (!bVar19);
  *ppvVar52 = (void *)((int)pvVar29 + -1);
  do {
    uVar22 = uStack_8c;
    DataMemoryBarrier(0x1b);
    if ((int)pvVar29 < 1) {
      __ZNSs4_Rep10_M_destroyERKSaIcE(ppvVar49,&uStack_e4);
    }
LAB_000ac060:
    do {
      uStack_90 = 0xffffffff;
      __Unwind_SjLj_Resume(uVar22);
      ppvVar49 = &pUStack_134[-1].monitor;
      uVar22 = uStack_8c;
    } while (ppvVar49 == (void **)puStack_3dc);
    ppvVar52 = &pUStack_134[-1].m_UnityRuntimeReferenceData.cachedPtr;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(ppvVar52);
      pvVar29 = *ppvVar52;
      bVar19 = (bool)hasExclusiveAccess(ppvVar52);
    } while (!bVar19);
    *ppvVar52 = (void *)((int)pvVar29 + -1);
  } while( true );
LAB_000abc56:
  iVar28 = iVar28 + 1;
  if (7 < iVar28) goto code_r0x000abc60;
  goto LAB_000aacba;
code_r0x000abc60:
  if (__this_16 != (System_Collections_Hashtable *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_e4,0x1c);
    uStack_90 = 0xffffffff;
    iVar28 = (*(code *)*puStack_e0)(uStack_e4);
    pUVar60 = &UStack_17c;
    if (iVar28 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)PTR_DAT_0127d28c);
      uStack_90 = 0xffffffff;
      iStack_a8 = (*(code *)*puStack_e0)(uStack_e4);
      puVar8 = PTR_DAT_0127c754;
      puVar6 = PTR_DAT_0127c380;
      puStack_388 = (undefined4 *)PTR_DAT_0127c754;
      pUStack_390 = (UnityEngine_GameObject *)PTR_DAT_0127c380;
      while( true ) {
        if (iStack_a8 == 0) {
          uStack_90 = 0x2b;
          func_0x00e899f0();
        }
        uStack_90 = 0x2c;
        func_0x00e97d9c(&uStack_114,1,*(undefined4 *)puVar8,iStack_a8);
        uStack_90 = 0x2d;
        iVar28 = (*(code *)*puStack_110)(uStack_114);
        puVar2 = PTR_DAT_0127c314;
        if (iVar28 == 0) break;
        uStack_90 = 7;
        func_0x00e97d9c(&fStack_12c,0,*(undefined4 *)puVar8,iStack_a8);
        uStack_90 = 8;
        piVar47 = (int *)(*(code *)*puStack_128)(fStack_12c);
        if (piVar47 == (int *)0x0) {
          uStack_90 = 9;
          func_0x00e899f0();
          piVar47 = extraout_r3_20;
        }
        if (*(int *)(*piVar47 + 0x18) != *(int *)(*(int *)puVar4 + 0x18)) {
          uStack_90 = 10;
          func_0x00e89e94(&iStack_124);
          uStack_90 = 0xb;
          func_0x00e89b0c(iStack_124);
          uStack_90 = 0xc;
          func_0x00e89944();
          if ((undefined *)(iStack_124 + -0xc) != puVar7) {
            piVar45 = (int *)(iStack_124 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar45);
              iVar28 = *piVar45;
              bVar19 = (bool)hasExclusiveAccess(piVar45);
            } while (!bVar19);
            *piVar45 = iVar28 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar28 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_124 + -0xc),&uStack_e4);
            }
          }
        }
        uStack_90 = 0xd;
        puVar48 = (undefined2 *)func_0x00e91bd4(piVar47);
        uVar1 = *puVar48;
        if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0))
        {
          uStack_90 = 0xe;
          func_0x00e97f1c();
        }
        uStack_90 = 0xf;
        pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar24 == (GameApp *)0x0) {
          uStack_90 = 0x10;
          pGVar24 = (GameApp *)func_0x00e899f0();
        }
        uStack_90 = 0x11;
        pGVar40 = GameApp::GetGameWorld(pGVar24,(void *)0x0);
        uStack_90 = 0x12;
        auStack_348[0] = uVar1;
        pvVar29 = (void *)func_0x00e91990(*(undefined4 *)puVar4,auStack_348);
        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
        {
          uStack_90 = 0x13;
          func_0x00e97f1c();
        }
        uStack_90 = 0x14;
        pSVar39 = System.String::Concat((void *)0x0,*(void **)puVar10,pvVar29,(void *)0x0);
        if (pGVar40 == (GameWorld *)0x0) {
          uStack_90 = 0x15;
          func_0x00e899f0();
          pSVar39 = extraout_r1;
          pGVar40 = extraout_r2_16;
        }
        uStack_90 = 0x16;
        pEVar41 = GameWorld::GetEnemyByID(pGVar40,pSVar39,(void *)0x0);
        uStack_90 = 0x17;
        iVar28 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        uStack_90 = 0x18;
        __this_18 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)puVar3);
        uStack_90 = 0x19;
        DamageProperty::_ctor(__this_18,(void *)0x0);
        uStack_90 = 0x1a;
        UnityEngine.Vector3::get_zero(&uStack_354,(void *)0x0);
        pDVar43 = __this_18;
        if (__this_18 == (DamageProperty *)0x0) {
          uStack_90 = 0x1b;
          func_0x00e899f0();
          pDVar43 = extraout_r1_00;
        }
        (pDVar43->hitForce).z = fStack_34c;
        (pDVar43->hitForce).x = (float)(undefined4)uStack_354;
        (pDVar43->hitForce).y = (float)uStack_354._4_4_;
        uStack_90 = 0x1c;
        UStack_364.m_UnityRuntimeReferenceData.cachedPtr._0_2_ = uVar1;
        piStack_394 = (int *)func_0x00e91990(*(undefined4 *)puVar4,
                                             &UStack_364.m_UnityRuntimeReferenceData.cachedPtr);
        uStack_90 = 0x1d;
        func_0x00e97d5c(&uStack_120,0x1e,__this_16);
        uStack_90 = 0x1e;
        piVar47 = (int *)(*(code *)*puStack_11c)(uStack_120,piStack_394);
        if (piVar47 == (int *)0x0) {
          uStack_90 = 0x1f;
          func_0x00e899f0();
          piVar47 = extraout_r3_21;
        }
        if (*(int *)(*piVar47 + 0x18) != *(int *)(*(int *)puVar5 + 0x18)) {
          uStack_90 = 0x20;
          func_0x00e89e94(&iStack_118);
          uStack_90 = 0x21;
          func_0x00e89b0c(iStack_118);
          uStack_90 = 0x22;
          func_0x00e89944();
          piStack_394 = piVar47;
          if ((undefined *)(iStack_118 + -0xc) != puVar7) {
            piVar45 = (int *)(iStack_118 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar45);
              iVar30 = *piVar45;
              bVar19 = (bool)hasExclusiveAccess(piVar45);
            } while (!bVar19);
            *piVar45 = iVar30 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar30 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_118 + -0xc),&uStack_e4);
            }
          }
        }
        uStack_90 = 0x23;
        piVar47 = (int *)func_0x00e91bd4(piVar47);
        __this_18->damage = *piVar47;
        __this_18->wType = 0xf;
        __this_22 = pEVar41;
        if (pEVar41 == (Enemy *)0x0) {
          uStack_90 = 0x24;
          func_0x00e899f0();
          __this_22 = extraout_r1_01;
        }
        uStack_90 = 0x25;
        pUVar23 = Enemy::GetTransform(__this_22,(void *)0x0);
        if (pUVar23 == (UnityEngine_Transform *)0x0) {
          uStack_90 = 0x26;
          func_0x00e899f0();
          pUVar23 = extraout_r1_02;
        }
        uStack_90 = 0x27;
        UnityEngine.Transform::get_position(&UStack_364,pUVar23);
        uStack_90 = 0x28;
        UVar64 = UnityEngine.Vector3::get_up(auStack_370,(void *)0x0);
        uStack_90 = 0x29;
        b_03.y = (float)extraout_s4_05;
        b_03.x = (float)extraout_s3_04;
        b_03.z = extraout_s5_05;
        UnityEngine.Vector3::op_Addition(&uStack_37c,UVar64,b_03,(void *)0x0);
        (__this_18->hitpoint).z = fStack_374;
        (__this_18->hitpoint).x = (float)(undefined4)uStack_37c;
        (__this_18->hitpoint).y = (float)uStack_37c._4_4_;
        __this_18->criticalAttack = iVar28 < 0x3c;
        __this_18->isLocal = true;
        uStack_90 = 0x2a;
        Enemy::HitEnemy(pEVar41,__this_18,(void *)0x0);
      }
      uStack_90 = 0xffffffff;
      iVar28 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar28 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)puVar2);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_e0)(uStack_e4);
      }
      uStack_a4 = 0;
      if (pSStack_ac == (System_Collections_Hashtable *)0x0) goto LAB_000ac024;
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_e4,0x1c,pSStack_ac);
      uStack_90 = 0xffffffff;
      iVar28 = (*(code *)*puStack_e0)(uStack_e4);
      pUVar60 = (UnityEngine_GameObject *)0x0;
      if (iVar28 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)PTR_DAT_0127d28c);
        uStack_90 = 0xffffffff;
        iStack_a0 = (*(code *)*puStack_e0)(uStack_e4);
        if (iStack_a0 == 0) {
          uStack_90 = 0x4d;
          func_0x00e899f0();
        }
        else {
          pUStack_390 = (UnityEngine_GameObject *)0x0;
          uVar63 = CONCAT44(uVar82,0x3eb33333);
          puStack_388 = (undefined4 *)PTR_DAT_0127c754;
          piStack_394 = (int *)PTR_DAT_0127d374;
        }
        while( true ) {
          uStack_90 = 0x4e;
          func_0x00e97d9c(&uStack_ec,1,*puStack_388,iStack_a0);
          uStack_90 = 0x4f;
          iVar28 = (*(code *)*puStack_e8)(uStack_ec);
          puVar3 = PTR_DAT_0127c314;
          if (iVar28 == 0) break;
          uStack_90 = 0x2e;
          func_0x00e97d9c(&uStack_10c,0,*puStack_388,iStack_a0);
          uStack_90 = 0x2f;
          piVar47 = (int *)(*(code *)*puStack_108)(uStack_10c);
          if (piVar47 == (int *)0x0) {
            uStack_90 = 0x30;
            func_0x00e899f0();
            piVar47 = extraout_r3_22;
          }
          if (*(int *)(*piVar47 + 0x18) != *(int *)(*(int *)puVar5 + 0x18)) {
            uStack_90 = 0x31;
            func_0x00e89e94(&iStack_104);
            uStack_90 = 0x32;
            func_0x00e89b0c(iStack_104);
            uStack_90 = 0x33;
            func_0x00e89944();
            if ((undefined *)(iStack_104 + -0xc) != puVar7) {
              piVar45 = (int *)(iStack_104 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar45);
                iVar28 = *piVar45;
                bVar19 = (bool)hasExclusiveAccess(piVar45);
              } while (!bVar19);
              *piVar45 = iVar28 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar28 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_104 + -0xc),&uStack_e4);
              }
            }
          }
          uStack_90 = 0x34;
          piVar47 = (int *)func_0x00e91bd4(piVar47);
          iVar28 = *piVar47;
          if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
            uStack_90 = 0x35;
            func_0x00e97f1c();
          }
          uStack_90 = 0x36;
          pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar24 == (GameApp *)0x0) {
            uStack_90 = 0x37;
            pGVar24 = (GameApp *)func_0x00e899f0();
          }
          uStack_90 = 0x38;
          pGVar38 = GameApp::GetGameMode(pGVar24,(void *)0x0);
          if (pGVar38 == (GameMode *)0x0) {
            uStack_90 = 0x39;
            pGVar38 = (GameMode *)func_0x00e899f0();
          }
          uStack_90 = 0x3a;
          iVar30 = GameMode::get_ModePlay(pGVar38,(void *)0x0);
          if (iVar30 == 9) {
            uStack_90 = 0x3b;
            iStack_380 = iVar28;
            uVar22 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_380);
            uStack_90 = 0x3c;
            func_0x00e97d5c(&uStack_100,0x1e,pSStack_ac);
            uStack_90 = 0x3d;
            piVar47 = (int *)(*(code *)*puStack_fc)(uStack_100,uVar22);
            if (piVar47 == (int *)0x0) {
              uStack_90 = 0x3e;
              func_0x00e899f0();
              piVar47 = extraout_r3_23;
            }
            if (*(int *)(*piVar47 + 0x18) != *(int *)(*(int *)puVar5 + 0x18)) {
              uStack_90 = 0x3f;
              func_0x00e89e94(&iStack_f8);
              uStack_90 = 0x40;
              func_0x00e89b0c(iStack_f8);
              uStack_90 = 0x41;
              func_0x00e89944();
              if ((undefined *)(iStack_f8 + -0xc) != puVar7) {
                piVar45 = (int *)(iStack_f8 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar45);
                  iVar30 = *piVar45;
                  bVar19 = (bool)hasExclusiveAccess(piVar45);
                } while (!bVar19);
                *piVar45 = iVar30 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar30 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_f8 + -0xc),&uStack_e4);
                }
              }
            }
            uStack_90 = 0x42;
            puVar50 = (undefined4 *)func_0x00e91bd4(piVar47);
            auVar80._0_4_ = *puVar50;
            auVar80._4_12_ = extraout_var_04;
            uStack_90 = 0x43;
            uVar85 = FixedToFP(auVar80._0_8_,0,0,0,0x20);
            uVar85 = FloatVectorMult(uVar85,uVar63,2,0x20);
            func_0x00e97d5c(&uStack_f4,6,pAStack_b4);
            uStack_90 = 0x44;
            bVar20 = (*(code *)*puStack_f0)(uStack_f4);
            uStack_90 = 0x45;
            __this_19 = (PlayerHitItemRequest *)func_0x00e919f4(*piStack_394);
            uVar85 = FPToFixed(uVar85,0,0,3,0x20);
            uStack_90 = 0x46;
            PlayerHitItemRequest::_ctor(__this_19,(short)uVar85,iVar28,false,bVar20,(void *)0x0);
            if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
              uStack_90 = 0x47;
              func_0x00e97f1c();
            }
            uStack_90 = 0x48;
            pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar24 == (GameApp *)0x0) {
              uStack_90 = 0x49;
              pGVar24 = (GameApp *)func_0x00e899f0();
            }
            uStack_90 = 0x4a;
            pNVar51 = GameApp::GetNetworkManager(pGVar24,(void *)0x0);
            if (pNVar51 == (NetworkManager *)0x0) {
              uStack_90 = 0x4b;
              pNVar51 = (NetworkManager *)func_0x00e899f0();
            }
            uStack_90 = 0x4c;
            NetworkManager::SendRequest(pNVar51,__this_19,(void *)0x0);
          }
        }
        uStack_90 = 0xffffffff;
        iVar28 = func_0x00e91ac4(iStack_a0,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar28 != 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)puVar3);
          uStack_90 = 0xffffffff;
          (*(code *)*puStack_e0)(uStack_e4);
        }
        uStack_9c = 0;
        if (pSStack_b0 == (System_Collections_Hashtable *)0x0) goto LAB_000ac024;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_e4,0x1c,pSStack_b0);
        uStack_90 = 0xffffffff;
        iVar28 = (*(code *)*puStack_e0)(uStack_e4);
        pUVar60 = pUStack_390;
        if (iVar28 != 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)PTR_DAT_0127d28c);
          uStack_90 = 0xffffffff;
          iStack_98 = (*(code *)*puStack_e0)(uStack_e4);
          puVar6 = PTR_DAT_0127cc34;
          puVar3 = PTR_DAT_0127c754;
          while( true ) {
            if (iStack_98 == 0) {
              uStack_90 = 0x69;
              func_0x00e899f0();
            }
            uStack_90 = 0x6a;
            func_0x00e97d9c(&uStack_bc,1,*(undefined4 *)puVar3,iStack_98);
            uStack_90 = 0x6b;
            iVar28 = (*(code *)*puStack_b8)(uStack_bc);
            puVar4 = PTR_DAT_0127c314;
            if (iVar28 == 0) break;
            uStack_90 = 0x50;
            func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)puVar3,iStack_98);
            uStack_90 = 0x51;
            piVar47 = (int *)(*(code *)*puStack_d8)(uStack_dc);
            if (piVar47 == (int *)0x0) {
              uStack_90 = 0x52;
              func_0x00e899f0();
              piVar47 = extraout_r3_24;
            }
            if (*(int *)(*piVar47 + 0x18) != *(int *)(*(int *)puVar5 + 0x18)) {
              uStack_90 = 0x53;
              func_0x00e89e94(&iStack_d4);
              uStack_90 = 0x54;
              func_0x00e89b0c(iStack_d4);
              uStack_90 = 0x55;
              func_0x00e89944();
              if ((undefined *)(iStack_d4 + -0xc) != puVar7) {
                piVar45 = (int *)(iStack_d4 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar45);
                  iVar28 = *piVar45;
                  bVar19 = (bool)hasExclusiveAccess(piVar45);
                } while (!bVar19);
                *piVar45 = iVar28 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar28 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_d4 + -0xc),&uStack_e4);
                }
              }
            }
            uStack_90 = 0x56;
            piVar47 = (int *)func_0x00e91bd4(piVar47);
            iVar28 = *piVar47;
            uStack_90 = 0x57;
            iStack_384 = iVar28;
            uVar22 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_384);
            uStack_90 = 0x58;
            func_0x00e97d5c(&uStack_d0,0x1e,pSStack_b0);
            uStack_90 = 0x59;
            piVar47 = (int *)(*(code *)*puStack_cc)(uStack_d0,uVar22);
            if (piVar47 == (int *)0x0) {
              uStack_90 = 0x5a;
              func_0x00e899f0();
              piVar47 = extraout_r3_25;
            }
            if (*(int *)(*piVar47 + 0x18) != *(int *)(*(int *)puVar5 + 0x18)) {
              uStack_90 = 0x5b;
              func_0x00e89e94(&iStack_c8);
              uStack_90 = 0x5c;
              func_0x00e89b0c(iStack_c8);
              uStack_90 = 0x5d;
              func_0x00e89944();
              if ((undefined *)(iStack_c8 + -0xc) != puVar7) {
                piVar45 = (int *)(iStack_c8 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar45);
                  iVar30 = *piVar45;
                  bVar19 = (bool)hasExclusiveAccess(piVar45);
                } while (!bVar19);
                *piVar45 = iVar30 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar30 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_c8 + -0xc),&uStack_e4);
                }
              }
            }
            uStack_90 = 0x5e;
            puVar50 = (undefined4 *)func_0x00e91bd4(piVar47);
            auVar81._0_4_ = *puVar50;
            auVar81._4_12_ = extraout_var_05;
            uStack_90 = 0x5f;
            uVar85 = FixedToFP(auVar81._0_8_,0,0,0,0x20);
            uVar85 = FloatVectorMult(uVar85,CONCAT44((int)((ulonglong)uVar63 >> 0x20),0x3eb33333),2,
                                     0x20);
            func_0x00e97d5c(&uStack_c4,6,pAStack_b4);
            uStack_90 = 0x60;
            bVar20 = (*(code *)*puStack_c0)(uStack_c4);
            uStack_90 = 0x61;
            __this_20 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar6);
            uVar85 = FPToFixed(uVar85,0,0,3,0x20);
            uStack_90 = 0x62;
            PlayerHitPlayerRequest::_ctor(__this_20,(short)uVar85,iVar28,false,bVar20,(void *)0x0);
            if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
              uStack_90 = 99;
              func_0x00e97f1c();
            }
            uStack_90 = 100;
            pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar24 == (GameApp *)0x0) {
              uStack_90 = 0x65;
              pGVar24 = (GameApp *)func_0x00e899f0();
            }
            uStack_90 = 0x66;
            pNVar51 = GameApp::GetNetworkManager(pGVar24,(void *)0x0);
            if (pNVar51 == (NetworkManager *)0x0) {
              uStack_90 = 0x67;
              pNVar51 = (NetworkManager *)func_0x00e899f0();
            }
            uStack_90 = 0x68;
            NetworkManager::SendRequest(pNVar51,__this_20,(void *)0x0);
          }
          uStack_90 = 0xffffffff;
          iVar28 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar28 != 0) {
            uStack_90 = 0xffffffff;
            func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)puVar4);
            uStack_90 = 0xffffffff;
            (*(code *)*puStack_e0)(uStack_e4);
          }
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
      }
    }
LAB_000ac9d6:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __this_21 = (Weapon *)func_0x00085808(pUVar60);
    Weapon::GunOff(__this_21,(void *)0x0);
    *(undefined1 *)&__this_21[1].monitor = 0;
    return;
  }
  goto LAB_000ac024;
}



// void AdvancedShotGun__GunOff (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa89ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::GunOff(AdvancedShotGun *__this,void *method)

{
  Weapon::GunOff((Weapon *)__this,(void *)0x0);
  __this->readyforCock = false;
  return;
}



