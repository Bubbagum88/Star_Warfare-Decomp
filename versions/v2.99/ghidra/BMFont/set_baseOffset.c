// BMFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BMFont__set_baseOffset (BMFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2509e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::set_baseOffset(BMFont *__this,int value,void *method)

{
  void *__this_00;
  
  if (*(char *)&__this->klass == '\0') {
    func_0x00b9583c(0x674);
    uRam00e726ab = 1;
  }
  if (**(int **)(_DAT_00e650e4 + 0x50) == 0) {
    __this_00 = (void *)func_0x00bcd2dc();
    System.Object::_ctor(__this_00,(void *)0x0);
    **(undefined4 **)(_DAT_00e650e4 + 0x50) = __this_00;
  }
  return;
}
