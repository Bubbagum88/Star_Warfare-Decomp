// FrGameObject - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_IEnumerator_o* FrGameObject__WaitForDone (FrGameObject_o* __this, const MethodInfo* method);
// RVA 0x14a008

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FrGameObject::WaitForDone(FrGameObject *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  
  if (cRam0141d6c0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df8c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x239);
    *(undefined4 *)PTR_DAT_0127df8c = uVar1;
    method = (void *)0x1;
    cRam0141d6c0 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(FrGameObject **)((int)pvVar2 + 0x10) = __this;
    return pvVar2;
  }
  pvVar2 = (void *)func_0x00e899f0();
  if (cRam0141d6c4 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar3 = func_0x00e8e7f8(1);
    cRam0141d6c4 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar3;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)((int)pvVar2 + 8) = **(undefined4 **)(iVar3 + 0x50);
  return pvVar2;
}
