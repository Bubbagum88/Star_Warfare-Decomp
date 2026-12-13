// FADScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_IEnumerator_o* FADScript__Start (FADScript_o* __this, const MethodInfo* method);
// RVA 0x149b44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FADScript::Start(FADScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141d6a8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df88;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x236);
    *(undefined4 *)PTR_DAT_0127df88 = uVar1;
    method = (void *)0x1;
    cRam0141d6a8 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    return pvVar2;
  }
  *(FADScript **)((int)pvVar2 + 0x14) = __this;
  return pvVar2;
}
