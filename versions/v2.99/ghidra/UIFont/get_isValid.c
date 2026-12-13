// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIFont__get_isValid (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bc0b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_isValid(UIFont *__this,void *method)

{
  bool bVar1;
  BMFont *__this_00;
  UnityEngine_Font *x;
  
  if (cRam00e72f90 == '\0') {
    func_0x00b9583c(0x2ca2);
    cRam00e72f90 = '\x01';
  }
  x = __this->mDynamicFont;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return true;
  }
  __this_00 = __this->mFont;
  if (__this_00 == (BMFont *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = BMFont::get_isValid(__this_00,(void *)0x0);
  return bVar1;
}
