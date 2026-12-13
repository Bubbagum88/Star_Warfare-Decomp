// FrGameObject.<WaitForDone>c__Iterator6 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FrGameObject__WaitForDone_c__Iterator6__Reset (FrGameObject__WaitForDone_c__Iterator6_o* __this, const MethodInfo* method);
// RVA 0x149db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrGameObject.<WaitForDone>c__Iterator6::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  
  if (cRam0141d6b4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141d6b4 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  func_0x0014db34(__this_00);
  return;
}
