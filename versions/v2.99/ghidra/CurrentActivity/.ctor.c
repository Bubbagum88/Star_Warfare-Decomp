// CurrentActivity - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CurrentActivity___ctor (CurrentActivity_o* __this, const MethodInfo* method);
// RVA 0x33fab4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CurrentActivity::_ctor(CurrentActivity *__this,void *method)

{
  UnityEngine_AndroidJavaClass *__this_00;
  UnityEngine_AndroidJavaObject *pUVar1;
  
  if (cRam00e72abb == '\0') {
    func_0x00b9583c(0xb03);
    cRam00e72abb = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65028 + 0x50) != 0) {
    return;
  }
  __this_00 = (UnityEngine_AndroidJavaClass *)func_0x00bcd2dc(_DAT_00e6434c);
  UnityEngine.AndroidJavaClass::_ctor(__this_00,_DAT_00e708d0,(void *)0x0);
  if (__this_00 == (UnityEngine_AndroidJavaClass *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.AndroidJavaObject::GetStatic<AndroidJavaObject>
                     ((UnityEngine_AndroidJavaObject *)__this_00,_DAT_00e708d4,_DAT_00e6885c);
  __this->JavaObject = pUVar1;
  return;
}
