// InputInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void InputInfo___ctor (InputInfo_o* __this, const MethodInfo* method);
// RVA 0xe1088

void InputInfo::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141ccac == '\0') {
    uVar2 = func_0x00e8e7f8(0x137);
    *(undefined4 *)PTR_DAT_0127d87c = uVar2;
    cRam0141ccac = '\x01';
  }
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  *(undefined4 *)(param_1 + 0x14) = uStack_18;
  puVar1 = PTR_DAT_0127d87c;
  *(undefined8 *)(param_1 + 0xc) = uStack_20;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  TouchInfo::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  TouchInfo::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  System.Object::_ctor(param_1,0);
  return;
}



// bool InputInfo__IsMoving (InputInfo_o* __this, const MethodInfo* method);
// RVA 0xe1108

undefined4 InputInfo::IsMoving(int param_1)

{
  if ((*(float *)(param_1 + 0xc) == 0.0) && (*(float *)(param_1 + 0x14) == 0.0)) {
    return 0;
  }
  return 1;
}



