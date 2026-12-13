// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Configure__CountArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0x25d394

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Configure::CountArray2(Configure *__this,System_String *section,System_String *key,void *method)

{
  System_Collections_ArrayList *__this_00;
  
  if (cRam00e72705 == '\0') {
    func_0x00b9583c(0x241e);
    section = (System_String *)0x1;
    cRam00e72705 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0,section);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pSRame12fff26 = __this_00;
  return -0x1ed000ee;
}
