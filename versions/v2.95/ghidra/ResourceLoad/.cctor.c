// ResourceLoad - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ResourceLoad___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1bf070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResourceLoad::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (cRam0141e230 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ebe0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x36f);
    *(undefined4 *)PTR_DAT_0127ebe0 = uVar1;
    method = (void *)0x1;
    cRam0141e230 = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar1,method);
  _ctor((ResourceLoad *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  **(undefined4 **)(*(int *)PTR_DAT_0127ebe0 + 0x50) = (ResourceLoad *)uVar2;
  return;
}
