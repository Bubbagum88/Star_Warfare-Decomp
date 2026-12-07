// EmptyGameUIlistener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EmptyGameUIlistener___ctor (EmptyGameUIlistener_o* __this, const MethodInfo* method);
// RVA 0x2385e8

void EmptyGameUIlistener::_ctor(void)

{
  return;
}



// void EmptyGameUIlistener___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2385f0

void EmptyGameUIlistener::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141ea0c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f2a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar1;
    cRam0141ea0c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Object::_ctor(uVar1,0);
  **(undefined4 **)(*(int *)PTR_DAT_0127f2a0 + 0x50) = uVar1;
  return;
}



// void EmptyGameUIlistener__OnTouch (EmptyGameUIlistener_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x238650

void EmptyGameUIlistener::OnTouch(void)

{
  return;
}



