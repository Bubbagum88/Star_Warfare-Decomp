// Configure.Value - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Configure_Value___ctor (Configure_Value_o* __this, const MethodInfo* method);
// RVA 0xe2c7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Configure.Value::_ctor(Configure_Value *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *pSVar2;
  
  if (cRam0141ccc0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    method = (void *)0x1;
    cRam0141ccc0 = '\x01';
  }
  pSVar2 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1,method);
  System.Collections.ArrayList::_ctor(pSVar2,(void *)0x0);
  __this->val_array = pSVar2;
  pSVar2 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(pSVar2,(void *)0x0);
  __this->val_array2 = pSVar2;
  return;
}



