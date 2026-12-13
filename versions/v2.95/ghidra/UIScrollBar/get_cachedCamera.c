// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Camera_o* UIScrollBar__get_cachedCamera (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x3610c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * UIScrollBar::get_cachedCamera(UIScrollBar *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *__this_00;
  int iVar3;
  void *__this_01;
  UnityEngine_Camera *pUVar4;
  void *pvVar5;
  uint uVar6;
  uint extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar7;
  
  if (cRam0141bf44 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141bf44 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mCam,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return __this->mCam;
  }
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 != (UnityEngine_GameObject *)0x0) {
    iVar3 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
    __this_01 = *(void **)PTR_DAT_0127c7d4;
    pvVar5 = extraout_r2;
    if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) && (*(int *)((int)__this_01 + 0x60) == 0)) {
      __this_01 = (void *)func_0x00e97f1c();
      pvVar5 = extraout_r2_00;
    }
    pUVar4 = NGUITools::FindCameraForLayer(__this_01,iVar3,pvVar5);
    __this->mCam = pUVar4;
    return pUVar4;
  }
  func_0x00e899f0();
  if (cRam0141c040 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x8000009e);
    *(undefined4 *)PTR_DAT_0127c7bc = uVar2;
    cRam0141c040 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar5 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127c7bc);
  if (pvVar5 == (void *)0x0) {
LAB_0003a25e:
    iVar3 = func_0x00e899f0();
    return *(UnityEngine_Camera **)(iVar3 + 0x10);
  }
  iVar3 = *(int *)((int)pvVar5 + 0xc);
  if (0 < iVar3) {
    uVar7 = 0;
    do {
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar4 = *(UnityEngine_Camera **)((int)pvVar5 + uVar7 * 4 + 0x10);
      if (pUVar4 == (UnityEngine_Camera *)0x0) goto LAB_0003a25e;
      uVar6 = UnityEngine.Camera::get_cullingMask(pUVar4,(void *)0x0);
      if ((uVar6 & 1 << (extraout_r1 & 0x1f)) != 0) {
        return pUVar4;
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar3);
  }
  return (UnityEngine_Camera *)0x0;
}
