// EmptyGameSubUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EmptyGameSubUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x237c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmptyGameSubUI::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (cRam0141e9f0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f29c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x415);
    *(undefined4 *)PTR_DAT_0127f29c = uVar1;
    method = (void *)0x1;
    cRam0141e9f0 = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar1,method);
  GameSubUI::_ctor((GameSubUI *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  **(undefined4 **)(*(int *)PTR_DAT_0127f29c + 0x50) = (GameSubUI *)uVar2;
  return;
}
