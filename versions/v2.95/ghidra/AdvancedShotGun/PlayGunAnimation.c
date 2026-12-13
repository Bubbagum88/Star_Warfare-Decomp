// AdvancedShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
