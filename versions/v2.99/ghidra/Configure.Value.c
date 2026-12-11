// Configure.Value - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Configure_Value___ctor (Configure_Value_o* __this, const MethodInfo* method);
// RVA 0x25d928

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Configure.Value::_ctor(Configure_Value *__this,void *method)

{
  System_Collections_ArrayList *pSVar1;
  
  if (cRam00e72706 == '\0') {
    func_0x00b9583c(0x3099);
    method = (void *)0x1;
    cRam00e72706 = '\x01';
  }
  pSVar1 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0,method);
  System.Collections.ArrayList::_ctor(pSVar1,(void *)0x0);
  __this->val_array = pSVar1;
  pSVar1 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar1,(void *)0x0);
  __this->val_array2 = pSVar1;
  return;
}



