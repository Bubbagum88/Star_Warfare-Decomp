// EmptyGameUIlistener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
