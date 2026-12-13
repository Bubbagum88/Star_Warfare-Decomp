// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_UIRoot__o* UIRoot__get_list (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x422a20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIRoot::get_list(void *__this,void *method)

{
  if (cRam00e72e05 == '\0') {
    func_0x00b9583c(0x2dfc);
    cRam00e72e05 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (void *)**(undefined4 **)(_DAT_00e65634 + 0x50);
}
