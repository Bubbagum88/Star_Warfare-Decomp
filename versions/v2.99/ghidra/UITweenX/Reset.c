// UITweenX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweenX__Reset (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x527c50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Reset(UITweenX *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *__this_00;
  void *pvVar2;
  undefined4 uVar3;
  UnityEngine_Object *x;
  UITweener *__this_01;
  uint uVar4;
  uint uVar5;
  
  if (cRam00e731c0 == '\0') {
    func_0x00b9583c(0x2f12);
    cRam00e731c0 = '\x01';
  }
  x = (UnityEngine_Object *)__this->tweenTarget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    __this_00 = __this->tweenTarget;
  }
  bVar1 = __this->includeChildren;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (bVar1 == false) {
    pvVar2 = UnityEngine.GameObject::GetComponents<UITweener>(__this_00,_DAT_00e6948c);
  }
  else {
    pvVar2 = UnityEngine.GameObject::GetComponentsInChildren<Collider>(__this_00,_DAT_00e69488);
  }
  if (__this == (UITweenX *)0x0) {
    func_0x00bbf674();
  }
  __this->mTweens = pvVar2;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = *(uint *)((int)pvVar2 + 0xc);
  if (0 < (int)uVar4) {
    uVar5 = 0;
    do {
      pvVar2 = __this->mTweens;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar5) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      __this_01 = *(UITweener **)((int)pvVar2 + uVar5 * 4 + 0x10);
      if (__this_01 == (UITweener *)0x0) {
        func_0x00bbf674();
      }
      if ((void *)__this_01->tweenGroup == (void *)__this->tweenGroup) {
        UITweener::Reset(__this_01,(void *)__this_01->tweenGroup);
      }
      uVar5 = uVar5 + 1;
    } while (uVar4 != uVar5);
  }
  __this->mTweens = (void *)0x0;
  return;
}
