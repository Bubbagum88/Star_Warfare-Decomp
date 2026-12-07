// CMIConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CMIConfig___ctor (CMIConfig_o* __this, const MethodInfo* method);
// RVA 0x187c6c

void CMIConfig::_ctor(void)

{
  return;
}



// void CMIConfig___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x187c74

void CMIConfig::_cctor(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (cRam0141da74 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ddfc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x274);
    *(int *)PTR_DAT_0127ddfc = iVar1;
    cRam0141da74 = '\x01';
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x50);
  *puVar2 = 5;
  puVar2[1] = 10;
  puVar2[2] = 0x14;
  puVar2[3] = 0x14;
  puVar2[4] = 5;
  puVar2[5] = 10;
  puVar2[6] = 0x19;
  puVar2[7] = 0x32;
  return;
}



