// UITweenX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITweenX__Reset (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x23df7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Reset(UITweenX *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *__this_00;
  void *pvVar3;
  UITweener *__this_01;
  void *__this_02;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (cRam0141ea98 == '\0') {
    uVar2 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar2;
    uVar2 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    cRam0141ea98 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    __this_00 = __this->tweenTarget;
  }
  if (__this_00 != (UnityEngine_GameObject *)0x0) {
    if (__this->includeChildren == false) {
      pvVar3 = UnityEngine.GameObject::GetComponents<UITweener>
                         (__this_00,*(void **)PTR_DAT_0127c748);
    }
    else {
      pvVar3 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (__this_00,*(void **)PTR_DAT_0127c740);
    }
    if (__this != (UITweenX *)0x0) {
      __this->mTweens = pvVar3;
    }
    if (__this != (UITweenX *)0x0 && pvVar3 != (void *)0x0) {
      iVar5 = *(int *)((int)pvVar3 + 0xc);
      if (iVar5 < 1) {
LAB_00242066:
        __this->mTweens = (void *)0x0;
        return;
      }
      uVar4 = 0;
      while (pvVar3 != (void *)0x0) {
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_01 = *(UITweener **)((int)pvVar3 + uVar4 * 4 + 0x10);
        if (__this_01 == (UITweener *)0x0) break;
        if (__this_01->tweenGroup == __this->tweenGroup) {
          UITweener::Reset(__this_01,(void *)0x0);
        }
        uVar4 = uVar4 + 1;
        if (iVar5 <= (int)uVar4) goto LAB_00242066;
        pvVar3 = __this->mTweens;
      }
    }
  }
  uVar6 = func_0x00e899f0();
  pvVar3 = (void *)uVar6;
  if (cRam0141ea9c == '\0') {
    uVar2 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar2;
    uVar2 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar2;
    cRam0141ea9c = '\x01';
  }
  __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127df04);
  *(void **)((int)pvVar3 + 0x34) = __this_02;
  System.Object::_ctor(pvVar3,(void *)0x0);
  *(int *)((int)pvVar3 + 8) = (int)((ulonglong)uVar6 >> 0x20);
  *(undefined1 *)((int)pvVar3 + 0x2c) = 0;
  return;
}
