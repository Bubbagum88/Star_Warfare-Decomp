// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__AddMixingTransformAnimation (Player_o* __this, System_String_o* weaponSuffix, const MethodInfo* method);
// RVA 0x76e84

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddMixingTransformAnimation(Player *__this,System_String *weaponSuffix,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Animation *pUVar6;
  int iVar7;
  UnityEngine_AnimationState *pUVar8;
  System_String *pSVar9;
  UnityEngine_Transform *pUVar10;
  
  if (cRam0141c558 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcb);
    cRam0141c558 = '\x01';
    *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
  }
  if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
    pUVar6 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
    puVar2 = PTR_DAT_0127c980;
    iVar7 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127c380;
    pSVar9 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0xc);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,weaponSuffix,(void *)0x0);
    if (pUVar6 != (UnityEngine_Animation *)0x0) {
      pUVar8 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
      bVar4 = UnityEngine.TrackedReference::op_Inequality
                        ((void *)0x0,(UnityEngine_TrackedReference *)pUVar8,
                         (UnityEngine_TrackedReference *)0x0,(void *)0x0);
      if (bVar4) {
        if (__this->playerObj == (UnityEngine_GameObject *)0x0) goto LAB_0007b3b6;
        pUVar6 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
        iVar7 = *(int *)puVar2;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        pSVar9 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0xc);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar9 = System.String::Concat((void *)0x0,pSVar9,weaponSuffix,(void *)0x0);
        if (pUVar6 == (UnityEngine_Animation *)0x0) goto LAB_0007b3b6;
        pUVar8 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
        puVar3 = PTR_DAT_0127ca34;
        pUVar10 = __this->playerTransform;
        if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pUVar10 == (UnityEngine_Transform *)0x0) ||
           (pUVar10 = UnityEngine.Transform::Find
                                (pUVar10,*(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 8),
                                 (void *)0x0), pUVar8 == (UnityEngine_AnimationState *)0x0))
        goto LAB_0007b3b6;
        UnityEngine.AnimationState::AddMixingTransform(pUVar8,pUVar10,(void *)0x0);
      }
      if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
        pUVar6 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
        iVar7 = *(int *)puVar2;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        pSVar9 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x38);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar9 = System.String::Concat((void *)0x0,pSVar9,weaponSuffix,(void *)0x0);
        if (pUVar6 != (UnityEngine_Animation *)0x0) {
          pUVar8 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
          bVar4 = UnityEngine.TrackedReference::op_Inequality
                            ((void *)0x0,(UnityEngine_TrackedReference *)pUVar8,
                             (UnityEngine_TrackedReference *)0x0,(void *)0x0);
          if (bVar4) {
            if (__this->playerObj == (UnityEngine_GameObject *)0x0) goto LAB_0007b3b6;
            pUVar6 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
            iVar7 = *(int *)puVar2;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar2;
            }
            pSVar9 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x38);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,weaponSuffix,(void *)0x0);
            if (pUVar6 == (UnityEngine_Animation *)0x0) goto LAB_0007b3b6;
            pUVar8 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
            puVar3 = PTR_DAT_0127ca34;
            pUVar10 = __this->playerTransform;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if ((pUVar10 == (UnityEngine_Transform *)0x0) ||
               (pUVar10 = UnityEngine.Transform::Find
                                    (pUVar10,*(System_String **)
                                              (*(int *)(*(int *)puVar3 + 0x50) + 8),(void *)0x0),
               pUVar8 == (UnityEngine_AnimationState *)0x0)) goto LAB_0007b3b6;
            UnityEngine.AnimationState::AddMixingTransform(pUVar8,pUVar10,(void *)0x0);
          }
          if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
            pUVar6 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
            iVar7 = *(int *)puVar2;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar2;
            }
            pSVar9 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x20);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,weaponSuffix,(void *)0x0);
            if (pUVar6 != (UnityEngine_Animation *)0x0) {
              pUVar8 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
              bVar4 = UnityEngine.TrackedReference::op_Inequality
                                ((void *)0x0,(UnityEngine_TrackedReference *)pUVar8,
                                 (UnityEngine_TrackedReference *)0x0,(void *)0x0);
              if (bVar4) {
                if (__this->playerObj == (UnityEngine_GameObject *)0x0) goto LAB_0007b3b6;
                pUVar6 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
                iVar7 = *(int *)puVar2;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar2;
                }
                pSVar9 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x20);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar9 = System.String::Concat((void *)0x0,pSVar9,weaponSuffix,(void *)0x0);
                if (pUVar6 == (UnityEngine_Animation *)0x0) goto LAB_0007b3b6;
                pUVar8 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
                puVar3 = PTR_DAT_0127ca34;
                pUVar10 = __this->playerTransform;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if ((pUVar10 == (UnityEngine_Transform *)0x0) ||
                   (pUVar10 = UnityEngine.Transform::Find
                                        (pUVar10,*(System_String **)
                                                  (*(int *)(*(int *)puVar3 + 0x50) + 8),(void *)0x0)
                   , pUVar8 == (UnityEngine_AnimationState *)0x0)) goto LAB_0007b3b6;
                UnityEngine.AnimationState::AddMixingTransform(pUVar8,pUVar10,(void *)0x0);
              }
              if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
                pUVar6 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
                iVar7 = *(int *)puVar2;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar2;
                }
                pSVar9 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x34);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar9 = System.String::Concat((void *)0x0,pSVar9,weaponSuffix,(void *)0x0);
                if (pUVar6 != (UnityEngine_Animation *)0x0) {
                  pUVar8 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
                  bVar4 = UnityEngine.TrackedReference::op_Inequality
                                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar8,
                                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                  if (!bVar4) {
                    return;
                  }
                  if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
                    pUVar6 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
                    iVar7 = *(int *)puVar2;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar7 = *(int *)puVar2;
                    }
                    pSVar9 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x34);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar9 = System.String::Concat((void *)0x0,pSVar9,weaponSuffix,(void *)0x0);
                    if (pUVar6 != (UnityEngine_Animation *)0x0) {
                      pUVar8 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
                      puVar2 = PTR_DAT_0127ca34;
                      pUVar10 = __this->playerTransform;
                      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if ((pUVar10 != (UnityEngine_Transform *)0x0) &&
                         (pUVar10 = UnityEngine.Transform::Find
                                              (pUVar10,*(System_String **)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 8),
                                               (void *)0x0),
                         pUVar8 != (UnityEngine_AnimationState *)0x0)) {
                        if (pcRam01423e3c == (code *)0x0) {
                          pcRam01423e3c =
                               (code *)func_0x00e8c184(
                                                  "UnityEngine.AnimationState::AddMixingTransform(UnityEngine.Transform,System.Boolean)"
                                                  ,pUVar10,0);
                        }
                    /* WARNING: Could not recover jumptable at 0x004f075e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam01423e3c)(pUVar8,pUVar10,1);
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
LAB_0007b3b6:
  func_0x00e899f0();
  return;
}
