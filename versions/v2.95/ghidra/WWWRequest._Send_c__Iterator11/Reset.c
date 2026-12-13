// WWWRequest.<Send>c__Iterator11 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WWWRequest__Send_c__Iterator11__Reset (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a5e24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest.<Send>c__Iterator11::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  
  if (cRam0141de38 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141de38 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  func_0x00199dc4(__this_00);
  return;
}
