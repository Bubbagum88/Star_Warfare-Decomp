// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Camera_o* NGUITools__FindCameraForLayer (Il2CppObject* __this, int32_t layer, const MethodInfo* method);
// RVA 0x36190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * NGUITools::FindCameraForLayer(void *__this,int layer,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  UnityEngine_Camera *__this_00;
  uint uVar4;
  int iVar5;
  
  if (cRam0141c040 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x8000009e);
    *(undefined4 *)PTR_DAT_0127c7bc = uVar1;
    cRam0141c040 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar2 = FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127c7bc);
  if (pvVar2 == (void *)0x0) {
LAB_0003a25e:
    iVar5 = func_0x00e899f0();
    return *(UnityEngine_Camera **)(iVar5 + 0x10);
  }
  iVar5 = *(int *)((int)pvVar2 + 0xc);
  if (0 < iVar5) {
    uVar4 = 0;
    do {
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UnityEngine_Camera **)((int)pvVar2 + uVar4 * 4 + 0x10);
      if (__this_00 == (UnityEngine_Camera *)0x0) goto LAB_0003a25e;
      uVar3 = UnityEngine.Camera::get_cullingMask(__this_00,(void *)0x0);
      if ((uVar3 & 1 << (layer & 0x1fU)) != 0) {
        return __this_00;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar5);
  }
  return (UnityEngine_Camera *)0x0;
}
