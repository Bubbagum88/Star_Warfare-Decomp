// Configure.Section - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Configure_Section___ctor (Configure_Section_o* __this, const MethodInfo* method);
// RVA 0x25d8ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Configure.Section::_ctor(Configure_Section *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  
  if (cRam00e72705 == '\0') {
    func_0x00b9583c(0x241e);
    method = (void *)0x1;
    cRam00e72705 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0,method);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->values = __this_00;
  return;
}



