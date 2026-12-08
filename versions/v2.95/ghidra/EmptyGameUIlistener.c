// EmptyGameUIlistener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EmptyGameUIlistener___ctor (EmptyGameUIlistener_o* __this, const MethodInfo* method);
// RVA 0x2385e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmptyGameUIlistener::_ctor(EmptyGameUIlistener *__this,void *method)

{
  return;
}



// void EmptyGameUIlistener___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2385f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmptyGameUIlistener::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141ea0c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f2a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar1;
    method = (void *)0x1;
    cRam0141ea0c = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(*(int *)PTR_DAT_0127f2a0 + 0x50) = __this_00;
  return;
}



// void EmptyGameUIlistener__OnTouch (EmptyGameUIlistener_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x238650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmptyGameUIlistener::OnTouch
               (EmptyGameUIlistener *__this,GameUITouchEvent *touchEvent,void *method)

{
  return;
}



