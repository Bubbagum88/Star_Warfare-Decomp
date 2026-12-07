// ObjectNamePrefix - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ObjectNamePrefix___ctor (ObjectNamePrefix_o* __this, const MethodInfo* method);
// RVA 0x15fba8

void ObjectNamePrefix::_ctor(void)

{
  return;
}



// void ObjectNamePrefix___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x15fbb0

void ObjectNamePrefix::_cctor(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d85c == '\0') {
    uVar2 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar2;
    uVar2 = func_0x00e8f1d0(0x336);
    *(undefined4 *)PTR_DAT_0127e4e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x337);
    *(undefined4 *)PTR_DAT_0127e4ec = uVar2;
    uVar2 = func_0x00e8f1d0(0x338);
    *(undefined4 *)PTR_DAT_0127e4f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x339);
    *(undefined4 *)PTR_DAT_0127e4f4 = uVar2;
    cRam0141d85c = '\x01';
  }
  puVar1 = PTR_DAT_0127cc0c;
  **(undefined4 **)(*(int *)PTR_DAT_0127cc0c + 0x50) = *(undefined4 *)PTR_DAT_0127e4e8;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e4ec;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = *(undefined4 *)PTR_DAT_0127e4f0;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = *(undefined4 *)PTR_DAT_0127e4f4;
  return;
}



