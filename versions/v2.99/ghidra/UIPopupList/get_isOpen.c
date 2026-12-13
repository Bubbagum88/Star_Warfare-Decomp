// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPopupList__get_isOpen (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x41d11c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPopupList::get_isOpen(UIPopupList *__this,void *method)

{
  bool bVar1;
  void *__this_00;
  void *method_00;
  void *extraout_r3;
  void *extraout_r3_00;
  UnityEngine_Object *lhs;
  
  if (cRam00e72de8 == '\0') {
    func_0x00b9583c(0x2dd5);
    cRam00e72de8 = '\x01';
  }
  lhs = (UnityEngine_Object *)__this->mChild;
  if (((*(byte *)((int)_DAT_00e64378 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  method_00 = (void *)0x0;
  if (cRam00e75c45 == '\0') {
    func_0x00b9583c(0x1dc5);
    cRam00e75c45 = '\x01';
    method_00 = extraout_r3;
  }
  __this_00 = _DAT_00e64378;
  if (((*(byte *)((int)_DAT_00e64378 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64378 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00ba83b8();
    method_00 = extraout_r3_00;
  }
  bVar1 = UnityEngine.Object::CompareBaseObjects(__this_00,lhs,(UnityEngine_Object *)0x0,method_00);
  return !bVar1;
}
