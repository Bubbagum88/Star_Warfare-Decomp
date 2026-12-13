// UIAvatar3D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAvatar3D__AddMixingTransformAnimation (UIAvatar3D_o* __this, UnityEngine_GameObject_o* playerObj, System_String_o* weaponSuffix, const MethodInfo* method);
// RVA 0x2730ac

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::AddMixingTransformAnimation
               (UIAvatar3D *__this,UnityEngine_GameObject *playerObj,System_String *weaponSuffix,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Animation *pUVar6;
  int iVar7;
  UnityEngine_AnimationState *pUVar8;
  System_String *pSVar9;
  
  if (cRam0141edf8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcb);
    cRam0141edf8 = '\x01';
    *(undefined4 *)PTR_DAT_0127ca34 = uVar4;
  }
  if (playerObj != (UnityEngine_GameObject *)0x0) {
    pUVar5 = UnityEngine.GameObject::get_transform(playerObj,(void *)0x0);
    pUVar6 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
    puVar2 = PTR_DAT_0127c980;
    iVar7 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127c380;
    pSVar9 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x20);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,weaponSuffix,(void *)0x0);
    if (pUVar6 != (UnityEngine_Animation *)0x0) {
      pUVar8 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
      bVar3 = UnityEngine.TrackedReference::op_Inequality
                        ((void *)0x0,(UnityEngine_TrackedReference *)pUVar8,
                         (UnityEngine_TrackedReference *)0x0,(void *)0x0);
      if (!bVar3) {
        return;
      }
      pUVar6 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
      iVar7 = *(int *)puVar2;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      pSVar9 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x20);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar9 = System.String::Concat((void *)0x0,pSVar9,weaponSuffix,(void *)0x0);
      if (pUVar6 != (UnityEngine_Animation *)0x0) {
        pUVar8 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
        puVar1 = PTR_DAT_0127ca34;
        if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
           (pUVar5 = UnityEngine.Transform::Find
                               (pUVar5,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 8),
                                (void *)0x0), pUVar8 != (UnityEngine_AnimationState *)0x0)) {
          UnityEngine.AnimationState::AddMixingTransform(pUVar8,pUVar5,(void *)0x0);
          pUVar6 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
          pSVar9 = System.String::Concat
                             ((void *)0x0,
                              *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20),
                              weaponSuffix,(void *)0x0);
          if ((pUVar6 != (UnityEngine_Animation *)0x0) &&
             (pUVar8 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0),
             pUVar8 != (UnityEngine_AnimationState *)0x0)) {
            if (pcRam01423e18 == (code *)0x0) {
              pcRam01423e18 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e18)(pUVar8,2);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
