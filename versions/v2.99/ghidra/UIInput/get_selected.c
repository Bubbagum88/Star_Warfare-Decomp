// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIInput__get_selected (UIInput_o* __this, const MethodInfo* method);
// RVA 0x401a70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIInput::get_selected(UIInput *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *o;
  UnityEngine_GameObject *objB;
  void *pvVar2;
  UnityEngine_GameObject *extraout_r2;
  UnityEngine_GameObject *extraout_r2_00;
  UnityEngine_GameObject *extraout_r2_01;
  UnityEngine_GameObject *method_00;
  
  if (cRam00e72d51 == '\0') {
    func_0x00b9583c(0x2cf5);
    cRam00e72d51 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  o = UICamera::get_selectedObject((void *)0x0,(void *)0x0);
  objB = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)((int)_DAT_00e64378 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e75c44 == '\0') {
    func_0x00b9583c(0x1dc3,o,objB,0);
    cRam00e75c44 = '\x01';
  }
  if (((*(byte *)((int)_DAT_00e64378 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  method_00 = objB;
  if (cRam00e75c3e == '\0') {
    func_0x00b9583c(0x1db7);
    cRam00e75c3e = '\x01';
    method_00 = extraout_r2;
  }
  if (o == (UnityEngine_GameObject *)0x0 && objB == (UnityEngine_GameObject *)0x0) {
    return true;
  }
  pvVar2 = _DAT_00e64378;
  if (objB == (UnityEngine_GameObject *)0x0) {
    if (((*(byte *)((int)_DAT_00e64378 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64378 + 0x60) == 0)) {
      pvVar2 = (void *)func_0x00ba83b8();
      method_00 = extraout_r2_00;
    }
  }
  else {
    if (o != (UnityEngine_GameObject *)0x0) {
      bVar1 = System.Object::ReferenceEquals((void *)0x0,o,objB,(void *)0x0);
      return bVar1;
    }
    if (((*(byte *)((int)_DAT_00e64378 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64378 + 0x60) == 0)) {
      pvVar2 = (void *)func_0x00ba83b8();
      method_00 = extraout_r2_01;
    }
    o = objB;
  }
  bVar1 = UnityEngine.Object::IsNativeObjectAlive(pvVar2,(UnityEngine_Object *)o,method_00);
  return !bVar1;
}
