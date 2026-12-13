// UIAvatar3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAvatar3D__AddMixingTransformAnimation (UIAvatar3D_o* __this, UnityEngine_GameObject_o* playerObj, System_String_o* weaponSuffix, const MethodInfo* method);
// RVA 0x1a5824

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::AddMixingTransformAnimation
               (UIAvatar3D *__this,UnityEngine_GameObject *playerObj,System_String *weaponSuffix,
               void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  WWWBehaviorScript *pWVar3;
  UnityEngine_AnimationState *pUVar4;
  code *pcVar5;
  undefined4 uVar6;
  System_String *pSVar7;
  
  if (cRam00e72388 == '\0') {
    func_0x00b9583c(0x2bb5);
    cRam00e72388 = '\x01';
  }
  if (playerObj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pUVar2 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar2 = UnityEngine.GameObject::get_transform(playerObj,(void *)0x0);
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar7,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar4,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (playerObj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar7,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::Find(pUVar2,pSVar7,(void *)0x0);
  if (pUVar4 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::AddMixingTransform(pUVar4,pUVar2,(void *)0x0);
  if (playerObj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
  pSVar7 = System.String::Concat
                     ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20),
                      weaponSuffix,(void *)0x0);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar7,(void *)0x0);
  if (pUVar4 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e764b0 == (code *)0x0) {
    pcVar5 = (code *)func_0x00bebd04(&UNK_00cbf5fd);
    if (pcVar5 == (code *)0x0) {
      uVar6 = func_0x00bc07f0(&UNK_00cbf5fd);
      func_0x00bbf534(uVar6,0);
    }
    pcRam00e764b0 = pcVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7c528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e764b0)(pUVar4,2);
  return;
}
