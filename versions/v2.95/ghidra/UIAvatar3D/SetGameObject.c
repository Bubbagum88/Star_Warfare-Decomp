// UIAvatar3D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAvatar3D__SetGameObject (UIAvatar3D_o* __this, UnityEngine_GameObject_o* playerObj, const MethodInfo* method);
// RVA 0x272488

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::SetGameObject(UIAvatar3D *__this,UnityEngine_GameObject *playerObj,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  undefined4 uVar11;
  UnityEngine_Animation *pUVar12;
  UnityEngine_AnimationState *pUVar13;
  UIAvatar3D *__this_00;
  UIAvatar3D *__this_01;
  UIAvatar3D *__this_02;
  UIAvatar3D *__this_03;
  UIAvatar3D *__this_04;
  UnityEngine_Transform *pUVar14;
  int iVar15;
  UnityEngine_Transform *mix;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_16;
  System_String *pSVar16;
  System_String *pSVar17;
  
  if (cRam0141ee00 == '\0') {
    uVar11 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar11;
    uVar11 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x165);
    *(undefined4 *)PTR_DAT_0127d054 = uVar11;
    uVar11 = func_0x00e8f1d0(0x166);
    *(undefined4 *)PTR_DAT_0127d058 = uVar11;
    uVar11 = func_0x00e8f1d0(0x167);
    *(undefined4 *)PTR_DAT_0127d05c = uVar11;
    uVar11 = func_0x00e8f1d0(0x169);
    *(undefined4 *)PTR_DAT_0127d064 = uVar11;
    uVar11 = func_0x00e8f1d0(0x16a);
    *(undefined4 *)PTR_DAT_0127d068 = uVar11;
    uVar11 = func_0x00e8f1d0(0x16b);
    *(undefined4 *)PTR_DAT_0127d06c = uVar11;
    uVar11 = func_0x00e8f1d0(0x16c);
    *(undefined4 *)PTR_DAT_0127d070 = uVar11;
    uVar11 = func_0x00e8f1d0(0x5f0);
    *(undefined4 *)PTR_DAT_0127f8f0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x16d);
    *(undefined4 *)PTR_DAT_0127d074 = uVar11;
    uVar11 = func_0x00e8f1d0(0x16e);
    cRam0141ee00 = '\x01';
    *(undefined4 *)PTR_DAT_0127d078 = uVar11;
  }
  if (playerObj != (UnityEngine_GameObject *)0x0) {
    pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
    puVar2 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar12 != (UnityEngine_Animation *)0x0) &&
       (pUVar13 = UnityEngine.Animation::get_Item
                            (pUVar12,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20),
                             (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_layer(pUVar13,-1,(void *)0x0);
      pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
      if ((pUVar12 != (UnityEngine_Animation *)0x0) &&
         (pUVar13 = UnityEngine.Animation::get_Item
                              (pUVar12,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20),
                               (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_wrapMode(pUVar13,2,(void *)0x0);
        puVar1 = PTR_DAT_0127cdb8;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127cdb8,playerObj,*(System_String **)PTR_DAT_0127cdb8,
                   method_00);
        puVar4 = PTR_DAT_0127d054;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127d054,playerObj,*(System_String **)PTR_DAT_0127d054,
                   method_01);
        puVar3 = PTR_DAT_0127d058;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127d058,playerObj,*(System_String **)PTR_DAT_0127d058,
                   method_02);
        puVar5 = PTR_DAT_0127d05c;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d05c,playerObj,*(System_String **)PTR_DAT_0127d05c,
                   method_03);
        puVar6 = PTR_DAT_0127d064;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d064,playerObj,*(System_String **)PTR_DAT_0127d064,
                   method_04);
        puVar7 = PTR_DAT_0127d068;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d068,playerObj,*(System_String **)PTR_DAT_0127d068,
                   method_05);
        puVar8 = PTR_DAT_0127d06c;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d06c,playerObj,*(System_String **)PTR_DAT_0127d06c,
                   method_06);
        puVar9 = PTR_DAT_0127d070;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d070,playerObj,*(System_String **)PTR_DAT_0127d070,
                   method_07);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar1,playerObj,*(System_String **)puVar1,method_08);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar4,playerObj,*(System_String **)puVar4,method_09);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar3,playerObj,*(System_String **)puVar3,method_10);
        AddMixingTransformAnimation(__this_00,playerObj,*(System_String **)puVar5,method_11);
        AddMixingTransformAnimation(__this_01,playerObj,*(System_String **)puVar6,method_12);
        AddMixingTransformAnimation(__this_02,playerObj,*(System_String **)puVar7,method_13);
        AddMixingTransformAnimation(__this_03,playerObj,*(System_String **)puVar8,method_14);
        AddMixingTransformAnimation(__this_04,playerObj,*(System_String **)puVar9,method_15);
        pUVar14 = UnityEngine.GameObject::get_transform(playerObj,(void *)0x0);
        pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
        puVar1 = PTR_DAT_0127c380;
        pSVar16 = *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x34);
        pSVar17 = *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar4 = PTR_DAT_0127f8f0;
        pSVar16 = System.String::Concat
                            ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127f8f0,pSVar17,
                             (void *)0x0);
        if (pUVar12 != (UnityEngine_Animation *)0x0) {
          pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar16,(void *)0x0);
          bVar10 = UnityEngine.TrackedReference::op_Inequality
                             ((void *)0x0,(UnityEngine_TrackedReference *)pUVar13,
                              (UnityEngine_TrackedReference *)0x0,(void *)0x0);
          if (bVar10) {
            pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
            iVar15 = *(int *)puVar2;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar2;
            }
            pSVar16 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x34);
            pSVar17 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x50);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar16 = System.String::Concat
                                ((void *)0x0,pSVar16,*(System_String **)puVar4,pSVar17,(void *)0x0);
            if (pUVar12 == (UnityEngine_Animation *)0x0) goto UI3DFrame_ClearModels;
            pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar16,(void *)0x0);
            puVar3 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if ((pUVar14 == (UnityEngine_Transform *)0x0) ||
               (mix = UnityEngine.Transform::Find
                                (pUVar14,*(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 8),
                                 (void *)0x0), pUVar13 == (UnityEngine_AnimationState *)0x0))
            goto UI3DFrame_ClearModels;
            UnityEngine.AnimationState::AddMixingTransform(pUVar13,mix,(void *)0x0);
            pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
            pSVar16 = System.String::Concat
                                ((void *)0x0,
                                 *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x34),
                                 *(System_String **)puVar4,
                                 *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x50),
                                 (void *)0x0);
            if ((pUVar12 == (UnityEngine_Animation *)0x0) ||
               (pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar16,(void *)0x0),
               pUVar13 == (UnityEngine_AnimationState *)0x0)) goto UI3DFrame_ClearModels;
            UnityEngine.AnimationState::set_wrapMode(pUVar13,2,(void *)0x0);
          }
          pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
          iVar15 = *(int *)puVar2;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar2;
          }
          pSVar16 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x34);
          pSVar17 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x54);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar16 = System.String::Concat
                              ((void *)0x0,pSVar16,*(System_String **)puVar4,pSVar17,(void *)0x0);
          if (pUVar12 != (UnityEngine_Animation *)0x0) {
            pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar16,(void *)0x0);
            bVar10 = UnityEngine.TrackedReference::op_Inequality
                               ((void *)0x0,(UnityEngine_TrackedReference *)pUVar13,
                                (UnityEngine_TrackedReference *)0x0,(void *)0x0);
            method_16 = extraout_r3;
            if (!bVar10) {
LAB_00276a20:
              if (__this->enableFly == false) {
                return;
              }
              AddMixingTransformAnimation
                        ((UIAvatar3D *)PTR_DAT_0127d074,playerObj,
                         *(System_String **)PTR_DAT_0127d074,method_16);
              pSVar16 = *(System_String **)PTR_DAT_0127d078;
              if (cRam0141edf8 == '\0') {
                uVar11 = func_0x00e8e7f8(0xc2);
                *(undefined4 *)PTR_DAT_0127c980 = uVar11;
                uVar11 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar11;
                uVar11 = func_0x00e8e7f8(0xcb);
                cRam0141edf8 = '\x01';
                *(undefined4 *)PTR_DAT_0127ca34 = uVar11;
              }
              if (playerObj != (UnityEngine_GameObject *)0x0) {
                pUVar14 = UnityEngine.GameObject::get_transform(playerObj,(void *)0x0);
                pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
                puVar2 = PTR_DAT_0127c980;
                iVar15 = *(int *)PTR_DAT_0127c980;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)puVar2;
                }
                puVar1 = PTR_DAT_0127c380;
                pSVar17 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x20);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar17 = System.String::Concat((void *)0x0,pSVar17,pSVar16,(void *)0x0);
                if (pUVar12 != (UnityEngine_Animation *)0x0) {
                  pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar17,(void *)0x0);
                  bVar10 = UnityEngine.TrackedReference::op_Inequality
                                     ((void *)0x0,(UnityEngine_TrackedReference *)pUVar13,
                                      (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                  if (!bVar10) {
                    return;
                  }
                  pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
                  iVar15 = *(int *)puVar2;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *(int *)puVar2;
                  }
                  pSVar17 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x20);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar17 = System.String::Concat((void *)0x0,pSVar17,pSVar16,(void *)0x0);
                  if (pUVar12 != (UnityEngine_Animation *)0x0) {
                    pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar17,(void *)0x0);
                    puVar1 = PTR_DAT_0127ca34;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if ((pUVar14 != (UnityEngine_Transform *)0x0) &&
                       (pUVar14 = UnityEngine.Transform::Find
                                            (pUVar14,*(System_String **)
                                                      (*(int *)(*(int *)puVar1 + 0x50) + 8),
                                             (void *)0x0),
                       pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                      UnityEngine.AnimationState::AddMixingTransform(pUVar13,pUVar14,(void *)0x0);
                      pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
                      pSVar16 = System.String::Concat
                                          ((void *)0x0,
                                           *(System_String **)
                                            (*(int *)(*(int *)puVar2 + 0x50) + 0x20),pSVar16,
                                           (void *)0x0);
                      if ((pUVar12 != (UnityEngine_Animation *)0x0) &&
                         (pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar16,(void *)0x0),
                         pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                        if (pcRam01423e18 == (code *)0x0) {
                          pcRam01423e18 =
                               (code *)func_0x00e8c184(
                                                  "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                                  );
                        }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam01423e18)(pUVar13,2);
                        return;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              return;
            }
            pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
            iVar15 = *(int *)puVar2;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar2;
            }
            pSVar16 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x34);
            pSVar17 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x54);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar16 = System.String::Concat
                                ((void *)0x0,pSVar16,*(System_String **)puVar4,pSVar17,(void *)0x0);
            if (pUVar12 != (UnityEngine_Animation *)0x0) {
              pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar16,(void *)0x0);
              puVar1 = PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if ((pUVar14 != (UnityEngine_Transform *)0x0) &&
                 (pUVar14 = UnityEngine.Transform::Find
                                      (pUVar14,*(System_String **)
                                                (*(int *)(*(int *)puVar1 + 0x50) + 8),(void *)0x0),
                 pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                UnityEngine.AnimationState::AddMixingTransform(pUVar13,pUVar14,(void *)0x0);
                pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
                pSVar16 = System.String::Concat
                                    ((void *)0x0,
                                     *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x34),
                                     *(System_String **)puVar4,
                                     *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x54),
                                     (void *)0x0);
                if ((pUVar12 != (UnityEngine_Animation *)0x0) &&
                   (pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar16,(void *)0x0),
                   pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                  UnityEngine.AnimationState::set_wrapMode(pUVar13,2,(void *)0x0);
                  method_16 = extraout_r3_00;
                  goto LAB_00276a20;
                }
              }
            }
          }
        }
      }
    }
  }
UI3DFrame_ClearModels:
  iVar15 = func_0x00e899f0();
  bVar10 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,*(UnityEngine_Object **)(iVar15 + 0x3c),(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (bVar10) {
    UnityEngine.Object::Destroy((void *)0x0,*(UnityEngine_Object **)(iVar15 + 0x3c),(void *)0x0);
    *(undefined4 *)(iVar15 + 0x3c) = 0;
    return;
  }
  return;
}
