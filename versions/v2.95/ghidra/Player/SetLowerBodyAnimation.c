// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__SetLowerBodyAnimation (Player_o* __this, System_String_o* weaponSuffix, int32_t layer, const MethodInfo* method);
// RVA 0x773c4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetLowerBodyAnimation
               (Player *__this,System_String *weaponSuffix,int layer,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Animation *pUVar5;
  int iVar6;
  UnityEngine_AnimationState *pUVar7;
  System_String *pSVar8;
  
  if (cRam0141c55c == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141c55c = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
    pUVar5 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
    puVar2 = PTR_DAT_0127c980;
    iVar6 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127c380;
    pSVar8 = *(System_String **)(*(int *)(iVar6 + 0x50) + 4);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat((void *)0x0,pSVar8,weaponSuffix,(void *)0x0);
    if (pUVar5 != (UnityEngine_Animation *)0x0) {
      pUVar7 = UnityEngine.Animation::get_Item(pUVar5,pSVar8,(void *)0x0);
      bVar3 = UnityEngine.TrackedReference::op_Inequality
                        ((void *)0x0,(UnityEngine_TrackedReference *)pUVar7,
                         (UnityEngine_TrackedReference *)0x0,(void *)0x0);
      if (bVar3) {
        if (__this->playerObj == (UnityEngine_GameObject *)0x0) goto LAB_0007b6c0;
        pUVar5 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
        iVar6 = *(int *)puVar2;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar2;
        }
        pSVar8 = *(System_String **)(*(int *)(iVar6 + 0x50) + 4);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar8 = System.String::Concat((void *)0x0,pSVar8,weaponSuffix,(void *)0x0);
        if ((pUVar5 == (UnityEngine_Animation *)0x0) ||
           (pUVar7 = UnityEngine.Animation::get_Item(pUVar5,pSVar8,(void *)0x0),
           pUVar7 == (UnityEngine_AnimationState *)0x0)) goto LAB_0007b6c0;
        UnityEngine.AnimationState::set_layer(pUVar7,layer,(void *)0x0);
      }
      if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
        pUVar5 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
        iVar6 = *(int *)puVar2;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar2;
        }
        pSVar8 = (System_String *)**(undefined4 **)(iVar6 + 0x50);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar8 = System.String::Concat((void *)0x0,pSVar8,weaponSuffix,(void *)0x0);
        if (pUVar5 != (UnityEngine_Animation *)0x0) {
          pUVar7 = UnityEngine.Animation::get_Item(pUVar5,pSVar8,(void *)0x0);
          bVar3 = UnityEngine.TrackedReference::op_Inequality
                            ((void *)0x0,(UnityEngine_TrackedReference *)pUVar7,
                             (UnityEngine_TrackedReference *)0x0,(void *)0x0);
          if (bVar3) {
            if (__this->playerObj == (UnityEngine_GameObject *)0x0) goto LAB_0007b6c0;
            pUVar5 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
            iVar6 = *(int *)puVar2;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar2;
            }
            pSVar8 = (System_String *)**(undefined4 **)(iVar6 + 0x50);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Concat((void *)0x0,pSVar8,weaponSuffix,(void *)0x0);
            if ((pUVar5 == (UnityEngine_Animation *)0x0) ||
               (pUVar7 = UnityEngine.Animation::get_Item(pUVar5,pSVar8,(void *)0x0),
               pUVar7 == (UnityEngine_AnimationState *)0x0)) goto LAB_0007b6c0;
            UnityEngine.AnimationState::set_layer(pUVar7,layer,(void *)0x0);
          }
          if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
            pUVar5 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
            iVar6 = *(int *)puVar2;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar2;
            }
            pSVar8 = *(System_String **)(*(int *)(iVar6 + 0x50) + 8);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Concat((void *)0x0,pSVar8,weaponSuffix,(void *)0x0);
            if (pUVar5 != (UnityEngine_Animation *)0x0) {
              pUVar7 = UnityEngine.Animation::get_Item(pUVar5,pSVar8,(void *)0x0);
              bVar3 = UnityEngine.TrackedReference::op_Inequality
                                ((void *)0x0,(UnityEngine_TrackedReference *)pUVar7,
                                 (UnityEngine_TrackedReference *)0x0,(void *)0x0);
              if (!bVar3) {
                return;
              }
              if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
                pUVar5 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
                iVar6 = *(int *)puVar2;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *(int *)puVar2;
                }
                pSVar8 = *(System_String **)(*(int *)(iVar6 + 0x50) + 8);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar8 = System.String::Concat((void *)0x0,pSVar8,weaponSuffix,(void *)0x0);
                if ((pUVar5 != (UnityEngine_Animation *)0x0) &&
                   (pUVar7 = UnityEngine.Animation::get_Item(pUVar5,pSVar8,(void *)0x0),
                   pUVar7 != (UnityEngine_AnimationState *)0x0)) {
                  if (pcRam01423e34 == (code *)0x0) {
                    pcRam01423e34 =
                         (code *)func_0x00e8c184(
                                                "UnityEngine.AnimationState::set_layer(System.Int32)"
                                                );
                  }
                    /* WARNING: Could not recover jumptable at 0x004f06ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam01423e34)(pUVar7,layer);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0007b6c0:
  func_0x00e899f0();
  return;
}
