// EmptyGameSubUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EmptyGameSubUI___ctor (EmptyGameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237c7c

int EmptyGameSubUI::_ctor(int param_1)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(iVar1 + 0x50);
  return param_1;
}



// void EmptyGameSubUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x237c80

void EmptyGameSubUI::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141e9f0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f29c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x415);
    *(undefined4 *)PTR_DAT_0127f29c = uVar1;
    cRam0141e9f0 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  GameSubUI::_ctor();
  **(undefined4 **)(*(int *)PTR_DAT_0127f29c + 0x50) = uVar1;
  return;
}



// void EmptyGameSubUI__OnCreate (EmptyGameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237cdc

void EmptyGameSubUI::OnCreate(void)

{
  return;
}



