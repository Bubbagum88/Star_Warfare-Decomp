// UIAvatar3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAvatar3D__SetLowerBodyAnimation (UIAvatar3D_o* __this, UnityEngine_GameObject_o* playerObj, System_String_o* weaponSuffix, const MethodInfo* method);
// RVA 0x1a5b64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::SetLowerBodyAnimation
               (UIAvatar3D *__this,UnityEngine_GameObject *playerObj,System_String *weaponSuffix,
               void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *pUVar3;
  code *pcVar4;
  undefined4 uVar5;
  System_String *pSVar6;
  
  if (cRam00e72389 == '\0') {
    func_0x00b9583c(0x2bb9);
    cRam00e72389 = '\x01';
  }
  if (playerObj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = System.String::Concat((void *)0x0,pSVar6,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar6,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (playerObj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = System.String::Concat((void *)0x0,pSVar6,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar6,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e764b0 == (code *)0x0) {
    pcVar4 = (code *)func_0x00bebd04(&UNK_00cbf5fd);
    if (pcVar4 == (code *)0x0) {
      uVar5 = func_0x00bc07f0(&UNK_00cbf5fd);
      func_0x00bbf534(uVar5,0);
    }
    pcRam00e764b0 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7c528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e764b0)(pUVar3,2);
  return;
}
