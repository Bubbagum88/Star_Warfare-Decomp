// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Camera_o* NGUITools__FindCameraForLayer (Il2CppObject* __this, int32_t layer, const MethodInfo* method);
// RVA 0x2e6b28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * NGUITools::FindCameraForLayer(void *__this,int layer,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  UnityEngine_Camera *__this_00;
  int iVar5;
  
  if (cRam00e72968 == '\0') {
    func_0x00b9583c(0x1d36);
    cRam00e72968 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar1 = FindActive<UILabel>((void *)0x0,_DAT_00e69118);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *(int *)((int)pvVar1 + 0xc);
  if (0 < iVar5) {
    uVar4 = 0;
    do {
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar4) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      __this_00 = *(UnityEngine_Camera **)((int)pvVar1 + uVar4 * 4 + 0x10);
      if (__this_00 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      uVar3 = UnityEngine.Camera::get_cullingMask(__this_00,(void *)0x0);
      if ((uVar3 & 1 << (layer & 0x1fU)) != 0) {
        return __this_00;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar5);
  }
  return (UnityEngine_Camera *)0x0;
}
