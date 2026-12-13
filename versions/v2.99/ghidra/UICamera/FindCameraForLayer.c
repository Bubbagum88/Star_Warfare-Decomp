// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UICamera_o* UICamera__FindCameraForLayer (Il2CppObject* __this, int32_t layer, const MethodInfo* method);
// RVA 0x1abf90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UICamera * UICamera::FindCameraForLayer(void *__this,int layer,void *method)

{
  bool bVar1;
  int iVar2;
  UICamera *__this_00;
  UnityEngine_Camera *x;
  uint uVar3;
  void *extraout_r1;
  void *extraout_r1_00;
  int index;
  void *pvVar4;
  
  if (cRam00e723c1 == '\0') {
    func_0x00b9583c(0x2bec);
    cRam00e723c1 = '\x01';
  }
  index = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar4 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x58);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e6949c);
    if (iVar2 <= index) break;
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar4 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x58);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar4,index,_DAT_00e69498);
    pvVar4 = extraout_r1;
    if (__this_00 == (UICamera *)0x0) {
      func_0x00bbf674();
      pvVar4 = extraout_r1_00;
    }
    x = get_cachedCamera(__this_00,pvVar4);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (x == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      uVar3 = UnityEngine.Camera::get_cullingMask(x,(void *)0x0);
      if ((uVar3 & 1 << (layer & 0x1fU)) != 0) {
        return __this_00;
      }
    }
    index = index + 1;
  }
  return (UICamera *)0x0;
}
