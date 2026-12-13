// UIAvatar3D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAvatar3D__UpdateAnimation (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x272e8c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::UpdateAnimation(UIAvatar3D *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *__this_00;
  UserState *__this_01;
  void *pvVar5;
  UnityEngine_Animation *pUVar6;
  int iVar7;
  System_String *pSVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_AnimationState *pUVar10;
  UnityEngine_GameObject *__this_02;
  System_String *str1;
  System_String *pSVar11;
  UnityEngine_GameObject *__this_03;
  float fadeLength;
  float extraout_s0;
  float fVar12;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141edf4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141edf4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  __this_03 = __this->m_Model;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) &&
     (pvVar5 = UserState::GetBattleWeapons(__this_01,(void *)0x0), pvVar5 != (void *)0x0)) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24,0);
    if ((__this_03 != (UnityEngine_GameObject *)0x0) &&
       (pUVar6 = UnityEngine.GameObject::get_animation(__this_03,(void *)0x0),
       pUVar6 != (UnityEngine_Animation *)0x0)) {
      UnityEngine.Animation::CrossFade
                (pUVar6,__this->idleAnimationName,fadeLength,(void *)0x3e4ccccd);
      bVar3 = __this->enableFly;
      pUVar6 = UnityEngine.GameObject::get_animation(__this_03,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar7 = *(int *)PTR_DAT_0127c980;
      if (bVar3 == false) {
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        if (__this->currentWeapon != (Weapon *)0x0) {
          pSVar11 = (System_String *)**(undefined4 **)(iVar7 + 0x50);
          func_0x00e97d5c(&uStack_24,9);
          pSVar8 = (System_String *)(*(code *)*puStack_20)(uStack_24);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar8 = System.String::Concat((void *)0x0,pSVar11,pSVar8,(void *)0x0);
          if (pUVar6 != (UnityEngine_Animation *)0x0) {
            fVar12 = extraout_s0_01;
LAB_00277098:
            UnityEngine.Animation::CrossFade(pUVar6,pSVar8,fVar12,(void *)0x3e4ccccd);
            return;
          }
        }
      }
      else {
        fVar12 = extraout_s0;
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          fVar12 = (float)func_0x00e97f1c();
        }
        if (pUVar6 != (UnityEngine_Animation *)0x0) {
          UnityEngine.Animation::CrossFade
                    (pUVar6,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20),fVar12,
                     (void *)0x3e4ccccd);
          pUVar6 = UnityEngine.GameObject::get_animation(__this_03,(void *)0x0);
          if (__this->currentWeapon != (Weapon *)0x0) {
            pSVar11 = *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
            func_0x00e97d5c(&uStack_24,9);
            pSVar8 = (System_String *)(*(code *)*puStack_20)(uStack_24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Concat((void *)0x0,pSVar11,pSVar8,(void *)0x0);
            if (pUVar6 != (UnityEngine_Animation *)0x0) {
              fVar12 = extraout_s0_00;
              goto LAB_00277098;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141edf8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcb);
    cRam0141edf8 = '\x01';
    *(undefined4 *)PTR_DAT_0127ca34 = uVar4;
  }
  if (__this_02 != (UnityEngine_GameObject *)0x0) {
    pUVar9 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    pUVar6 = UnityEngine.GameObject::get_animation(__this_02,(void *)0x0);
    puVar2 = PTR_DAT_0127c980;
    iVar7 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127c380;
    pSVar8 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x20);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat((void *)0x0,pSVar8,str1,(void *)0x0);
    if (pUVar6 != (UnityEngine_Animation *)0x0) {
      pUVar10 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0);
      bVar3 = UnityEngine.TrackedReference::op_Inequality
                        ((void *)0x0,(UnityEngine_TrackedReference *)pUVar10,
                         (UnityEngine_TrackedReference *)0x0,(void *)0x0);
      if (!bVar3) {
        return;
      }
      pUVar6 = UnityEngine.GameObject::get_animation(__this_02,(void *)0x0);
      iVar7 = *(int *)puVar2;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x20);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar8 = System.String::Concat((void *)0x0,pSVar8,str1,(void *)0x0);
      if (pUVar6 != (UnityEngine_Animation *)0x0) {
        pUVar10 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0);
        puVar1 = PTR_DAT_0127ca34;
        if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
           (pUVar9 = UnityEngine.Transform::Find
                               (pUVar9,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 8),
                                (void *)0x0), pUVar10 != (UnityEngine_AnimationState *)0x0)) {
          UnityEngine.AnimationState::AddMixingTransform(pUVar10,pUVar9,(void *)0x0);
          pUVar6 = UnityEngine.GameObject::get_animation(__this_02,(void *)0x0);
          pSVar8 = System.String::Concat
                             ((void *)0x0,
                              *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20),str1,
                              (void *)0x0);
          if ((pUVar6 != (UnityEngine_Animation *)0x0) &&
             (pUVar10 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0),
             pUVar10 != (UnityEngine_AnimationState *)0x0)) {
            if (pcRam01423e18 == (code *)0x0) {
              pcRam01423e18 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e18)(pUVar10,2);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
