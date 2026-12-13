// UIAvatar3D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAvatar3D__Update (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x272a70

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::Update(UIAvatar3D *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r0;
  UnityEngine_Animation *pUVar7;
  System_String *pSVar8;
  float extraout_r0_00;
  UnityEngine_Animation *extraout_r0_01;
  UnityEngine_AnimationState *pUVar9;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_02;
  GameApp *pGVar10;
  UserState *pUVar11;
  int iVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_GameObject *__this_01;
  void *pvVar14;
  System_String *str1;
  System_String *pSVar15;
  UnityEngine_Animation *pUVar16;
  UnityEngine_Animation *unaff_r6;
  UnityEngine_Animation *unaff_r8;
  System_String *unaff_r10;
  UnityEngine_GameObject *pUVar17;
  float extraout_s0;
  float fVar18;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fadeLength;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s3;
  undefined8 uVar19;
  undefined8 unaff_d8;
  undefined4 uStackY_58;
  undefined4 *puStackY_54;
  UnityEngine_Animation *pUStackY_50;
  System_String *pSStackY_4c;
  UIAvatar3D *pUStackY_48;
  UnityEngine_Animation *pUStackY_44;
  UnityEngine_Animation *pUStackY_40;
  int iStackY_3c;
  undefined4 uStackY_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pUVar16 = (UnityEngine_Animation *)&cRam0141edf0;
  if (cRam0141edf0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    unaff_r6 = (UnityEngine_Animation *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8f1d0(0x5f0);
    method = PTR_DAT_0127f8f0;
    cRam0141edf0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f8f0 = uVar5;
  }
  if (__this->justCreateNewAvatar != false) {
    UpdateAnimation(__this,method);
    __this->justCreateNewAvatar = false;
  }
  if (__this->currentWeapon == (Weapon *)0x0) {
LAB_00276b8a:
    pUVar17 = __this->m_Model;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar19 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                            CONCAT44(extraout_s3,__this->lastMotionTime),2,0x20);
    if ((float)uVar19 <= 10.0) {
LAB_00276c92:
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      unaff_r6 = extraout_r0_01;
      if (pUVar17 != (UnityEngine_GameObject *)0x0) {
        fVar18 = __this->lastMotionTime;
        pUVar7 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
        if (((pUVar7 != (UnityEngine_Animation *)0x0) &&
            (pUVar9 = UnityEngine.Animation::get_Item(pUVar7,__this->idleAnimationName,(void *)0x0),
            pUVar9 != (UnityEngine_AnimationState *)0x0)) &&
           (__this_00 = UnityEngine.AnimationState::get_clip(pUVar9,(void *)0x0),
           __this_00 != (UnityEngine_AnimationClip *)0x0)) {
          uVar19 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                  CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar18),2,0x20);
          UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
          if ((float)uVar19 <= extraout_r0_02) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar10 != (GameApp *)0x0) &&
              (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0))
             && (pvVar14 = UserState::GetBattleWeapons(pUVar11,(void *)0x0), pvVar14 != (void *)0x0)
             ) {
            func_0x00e97d5c(&uStack_30,0x1f);
            (*(code *)*uStack_2c)(uStack_30,0);
            pUVar16 = (UnityEngine_Animation *)(uint)__this->enableFly;
            unaff_r8 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
            unaff_r6 = (UnityEngine_Animation *)PTR_DAT_0127c980;
            iVar6 = *(int *)PTR_DAT_0127c980;
            if (pUVar16 == (UnityEngine_Animation *)0x0) {
              if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)unaff_r6;
              }
              if (__this->currentWeapon != (Weapon *)0x0) {
                __this = (UIAvatar3D *)**(undefined4 **)(iVar6 + 0x50);
                func_0x00e97d5c(&uStack_30,9);
                pUVar16 = (UnityEngine_Animation *)(*(code *)*uStack_2c)(uStack_30);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar8 = System.String::Concat
                                   ((void *)0x0,(System_String *)__this,(System_String *)pUVar16,
                                    (void *)0x0);
                if (unaff_r8 != (UnityEngine_Animation *)0x0) {
                  fVar18 = extraout_s0_03;
LAB_00276e74:
                  UnityEngine.Animation::CrossFade(unaff_r8,pSVar8,fVar18,(void *)0x3e4ccccd);
                  return;
                }
              }
            }
            else {
              fVar18 = extraout_s0_01;
              if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                fVar18 = (float)func_0x00e97f1c();
              }
              if (unaff_r8 != (UnityEngine_Animation *)0x0) {
                UnityEngine.Animation::CrossFade
                          (unaff_r8,*(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x20),
                           fVar18,(void *)0x3e4ccccd);
                pUVar16 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
                if (__this->currentWeapon != (Weapon *)0x0) {
                  __this = *(UIAvatar3D **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x20);
                  func_0x00e97d5c(&uStack_30,9);
                  unaff_r6 = (UnityEngine_Animation *)(*(code *)*uStack_2c)(uStack_30);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar8 = System.String::Concat
                                     ((void *)0x0,(System_String *)__this,(System_String *)unaff_r6,
                                      (void *)0x0);
                  if (pUVar16 != (UnityEngine_Animation *)0x0) {
                    unaff_r8 = pUVar16;
                    fVar18 = extraout_s0_02;
                    goto LAB_00276e74;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (pUVar17 != (UnityEngine_GameObject *)0x0) {
      bVar4 = __this->enableFly;
      unaff_r6 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
      pUVar16 = (UnityEngine_Animation *)PTR_DAT_0127c980;
      if (bVar4 == false) {
        pUVar16 = (UnityEngine_Animation *)0x0;
        if (unaff_r6 != (UnityEngine_Animation *)0x0) {
          pSVar8 = __this->idleAnimationName;
          pvVar14 = (void *)0x3f19999a;
          fVar18 = extraout_s0;
LAB_00276c80:
          UnityEngine.Animation::CrossFade(unaff_r6,pSVar8,fVar18,pvVar14);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->lastMotionTime = extraout_r0_00;
          goto LAB_00276c92;
        }
      }
      else {
        fVar18 = extraout_s0;
        if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
          fVar18 = (float)func_0x00e97f1c();
        }
        if (unaff_r6 != (UnityEngine_Animation *)0x0) {
          UnityEngine.Animation::CrossFade
                    (unaff_r6,*(System_String **)(*(int *)(*(int *)pUVar16 + 0x50) + 0x20),fVar18,
                     (void *)0x3e4ccccd);
          pUVar7 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
          unaff_r8 = __this->idleAnimationName;
          unaff_r10 = *(System_String **)(*(int *)(*(int *)pUVar16 + 0x50) + 0x34);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar8 = System.String::Concat
                             ((void *)0x0,unaff_r10,*(System_String **)PTR_DAT_0127f8f0,
                              (System_String *)unaff_r8,(void *)0x0);
          unaff_r6 = (UnityEngine_Animation *)0x0;
          if (pUVar7 != (UnityEngine_Animation *)0x0) {
            pvVar14 = (void *)0x3e4ccccd;
            unaff_r6 = pUVar7;
            fVar18 = extraout_s0_00;
            goto LAB_00276c80;
          }
        }
      }
    }
  }
  else {
    func_0x00e97d5c(&uStack_30,6);
    iVar6 = (*(code *)*uStack_2c)(uStack_30);
    if (iVar6 == 0xe) {
      return;
    }
    if (__this->currentWeapon != (Weapon *)0x0) {
      func_0x00e97d5c(&uStack_30,6);
      iVar6 = (*(code *)*uStack_2c)(uStack_30);
      if (iVar6 == 3) {
        return;
      }
      if (__this->currentWeapon != (Weapon *)0x0) {
        func_0x00e97d5c(&uStack_30,6);
        iVar6 = (*(code *)*uStack_2c)(uStack_30);
        if (iVar6 == 9) {
          return;
        }
        if (__this->currentWeapon != (Weapon *)0x0) {
          func_0x00e97d5c(&uStack_30,6);
          iVar6 = (*(code *)*uStack_2c)(uStack_30);
          if (iVar6 == 0xd) {
            return;
          }
          if (__this->currentWeapon != (Weapon *)0x0) {
            func_0x00e97d5c(&uStack_30,6);
            iVar6 = (*(code *)*uStack_2c)(uStack_30);
            if (iVar6 == 0x2a) {
              return;
            }
            goto LAB_00276b8a;
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStackY_38 = 0x276e8b;
  pUStackY_50 = unaff_r8;
  pSStackY_4c = unaff_r10;
  pUStackY_48 = __this;
  pUStackY_44 = pUVar16;
  pUStackY_40 = unaff_r6;
  iStackY_3c = (int)register0x00000054 + -8;
  if (cRam0141edf4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    cRam0141edf4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
  }
  pUVar17 = *(UnityEngine_GameObject **)(iVar6 + 0x3c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar10 != (GameApp *)0x0) &&
      (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) &&
     (pvVar14 = UserState::GetBattleWeapons(pUVar11,(void *)0x0), pvVar14 != (void *)0x0)) {
    func_0x00e97d5c(&uStackY_58,0x1f);
    (*(code *)*puStackY_54)(uStackY_58,0);
    if ((pUVar17 != (UnityEngine_GameObject *)0x0) &&
       (pUVar16 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0),
       pUVar16 != (UnityEngine_Animation *)0x0)) {
      UnityEngine.Animation::CrossFade
                (pUVar16,*(System_String **)(iVar6 + 0x88),fadeLength,(void *)0x3e4ccccd);
      cVar1 = *(char *)(iVar6 + 0x84);
      pUVar16 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
      puVar3 = PTR_DAT_0127c980;
      iVar12 = *(int *)PTR_DAT_0127c980;
      if (cVar1 == '\0') {
        if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar3;
        }
        if (*(int *)(iVar6 + 0x7c) != 0) {
          pSVar15 = (System_String *)**(undefined4 **)(iVar12 + 0x50);
          func_0x00e97d5c(&uStackY_58,9);
          pSVar8 = (System_String *)(*(code *)*puStackY_54)(uStackY_58);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar8 = System.String::Concat((void *)0x0,pSVar15,pSVar8,(void *)0x0);
          if (pUVar16 != (UnityEngine_Animation *)0x0) {
            fVar18 = extraout_s0_06;
LAB_00277098:
            UnityEngine.Animation::CrossFade(pUVar16,pSVar8,fVar18,(void *)0x3e4ccccd);
            return;
          }
        }
      }
      else {
        fVar18 = extraout_s0_04;
        if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          fVar18 = (float)func_0x00e97f1c();
        }
        if (pUVar16 != (UnityEngine_Animation *)0x0) {
          UnityEngine.Animation::CrossFade
                    (pUVar16,*(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20),fVar18,
                     (void *)0x3e4ccccd);
          pUVar16 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
          if (*(int *)(iVar6 + 0x7c) != 0) {
            pSVar15 = *(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20);
            func_0x00e97d5c(&uStackY_58,9);
            pSVar8 = (System_String *)(*(code *)*puStackY_54)(uStackY_58);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Concat((void *)0x0,pSVar15,pSVar8,(void *)0x0);
            if (pUVar16 != (UnityEngine_Animation *)0x0) {
              fVar18 = extraout_s0_05;
              goto LAB_00277098;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141edf8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcb);
    cRam0141edf8 = '\x01';
    *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
  }
  if (__this_01 != (UnityEngine_GameObject *)0x0) {
    pUVar13 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
    pUVar16 = UnityEngine.GameObject::get_animation(__this_01,(void *)0x0);
    puVar3 = PTR_DAT_0127c980;
    iVar6 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127c380;
    pSVar8 = *(System_String **)(*(int *)(iVar6 + 0x50) + 0x20);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat((void *)0x0,pSVar8,str1,(void *)0x0);
    if (pUVar16 != (UnityEngine_Animation *)0x0) {
      pUVar9 = UnityEngine.Animation::get_Item(pUVar16,pSVar8,(void *)0x0);
      bVar4 = UnityEngine.TrackedReference::op_Inequality
                        ((void *)0x0,(UnityEngine_TrackedReference *)pUVar9,
                         (UnityEngine_TrackedReference *)0x0,(void *)0x0);
      if (!bVar4) {
        return;
      }
      pUVar16 = UnityEngine.GameObject::get_animation(__this_01,(void *)0x0);
      iVar6 = *(int *)puVar3;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar6 + 0x50) + 0x20);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar8 = System.String::Concat((void *)0x0,pSVar8,str1,(void *)0x0);
      if (pUVar16 != (UnityEngine_Animation *)0x0) {
        pUVar9 = UnityEngine.Animation::get_Item(pUVar16,pSVar8,(void *)0x0);
        puVar2 = PTR_DAT_0127ca34;
        if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pUVar13 != (UnityEngine_Transform *)0x0) &&
           (pUVar13 = UnityEngine.Transform::Find
                                (pUVar13,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 8),
                                 (void *)0x0), pUVar9 != (UnityEngine_AnimationState *)0x0)) {
          UnityEngine.AnimationState::AddMixingTransform(pUVar9,pUVar13,(void *)0x0);
          pUVar16 = UnityEngine.GameObject::get_animation(__this_01,(void *)0x0);
          pSVar8 = System.String::Concat
                             ((void *)0x0,
                              *(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20),str1,
                              (void *)0x0);
          if ((pUVar16 != (UnityEngine_Animation *)0x0) &&
             (pUVar9 = UnityEngine.Animation::get_Item(pUVar16,pSVar8,(void *)0x0),
             pUVar9 != (UnityEngine_AnimationState *)0x0)) {
            if (pcRam01423e18 == (code *)0x0) {
              pcRam01423e18 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e18)(pUVar9,2);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
