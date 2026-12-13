// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UICamera__get_handlesEvents (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1abc14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::get_handlesEvents(UICamera *__this,void *method)

{
  bool bVar1;
  UICamera *o;
  void *pvVar2;
  UICamera *extraout_r2;
  UICamera *extraout_r2_00;
  UICamera *extraout_r2_01;
  UICamera *method_00;
  ulonglong uVar3;
  
  if (cRam00e723b7 == '\0') {
    func_0x00b9583c(0x2bf0);
    cRam00e723b7 = '\x01';
  }
  uVar3 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65258 + 0xb2),_DAT_00e65258);
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (uVar3 = CONCAT44(*(int *)(_DAT_00e65258 + 0x60),_DAT_00e65258),
     *(int *)(_DAT_00e65258 + 0x60) == 0)) {
    uVar3 = func_0x00ba83b8();
  }
  o = get_eventHandler((void *)uVar3,(void *)(uVar3 >> 0x20));
  if (((*(byte *)((int)_DAT_00e64378 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e75c44 == '\0') {
    func_0x00b9583c(0x1dc3,o,__this,0);
    cRam00e75c44 = '\x01';
  }
  if (((*(byte *)((int)_DAT_00e64378 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  method_00 = __this;
  if (cRam00e75c3e == '\0') {
    func_0x00b9583c(0x1db7);
    cRam00e75c3e = '\x01';
    method_00 = extraout_r2;
  }
  if (o == (UICamera *)0x0 && __this == (UICamera *)0x0) {
    return true;
  }
  pvVar2 = _DAT_00e64378;
  if (__this == (UICamera *)0x0) {
    if (((*(byte *)((int)_DAT_00e64378 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64378 + 0x60) == 0)) {
      pvVar2 = (void *)func_0x00ba83b8();
      method_00 = extraout_r2_00;
    }
  }
  else {
    if (o != (UICamera *)0x0) {
      bVar1 = System.Object::ReferenceEquals((void *)0x0,o,__this,(void *)0x0);
      return bVar1;
    }
    if (((*(byte *)((int)_DAT_00e64378 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64378 + 0x60) == 0)) {
      pvVar2 = (void *)func_0x00ba83b8();
      method_00 = extraout_r2_01;
    }
    o = __this;
  }
  bVar1 = UnityEngine.Object::IsNativeObjectAlive(pvVar2,(UnityEngine_Object *)o,method_00);
  return !bVar1;
}
