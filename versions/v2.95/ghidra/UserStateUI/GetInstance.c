// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UserStateUI_o* UserStateUI__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x232d9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI * UserStateUI::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  UserStateUI *pUVar3;
  undefined8 uVar4;
  
  if (cRam0141ea38 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127f5c4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x42a);
    *(int *)PTR_DAT_0127f5c4 = iVar2;
    cRam0141ea38 = '\x01';
  }
  pUVar3 = (UserStateUI *)**(undefined4 **)(iVar2 + 0x50);
  if (pUVar3 == (UserStateUI *)0x0) {
    uVar4 = func_0x00e919f4();
    _ctor((UserStateUI *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
    puVar1 = PTR_DAT_0127f5c4;
    **(undefined4 **)(*(int *)PTR_DAT_0127f5c4 + 0x50) = (UserStateUI *)uVar4;
    pUVar3 = (UserStateUI *)**(undefined4 **)(*(int *)puVar1 + 0x50);
  }
  return pUVar3;
}
