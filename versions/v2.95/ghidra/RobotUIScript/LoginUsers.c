// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_IEnumerator_o* RobotUIScript__LoginUsers (RobotUIScript_o* __this, int32_t number, const MethodInfo* method);
// RVA 0x25dc24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * RobotUIScript::LoginUsers(RobotUIScript *__this,int number,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141ec90 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f52c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x45b);
    *(undefined4 *)PTR_DAT_0127f52c = uVar1;
    cRam0141ec90 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    return pvVar2;
  }
  *(int *)((int)pvVar2 + 0xc) = number;
  *(int *)((int)pvVar2 + 0x18) = number;
  *(RobotUIScript **)((int)pvVar2 + 0x1c) = __this;
  return pvVar2;
}
