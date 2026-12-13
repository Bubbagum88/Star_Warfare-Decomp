// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
