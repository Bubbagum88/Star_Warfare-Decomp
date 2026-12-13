// AdvancedShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
