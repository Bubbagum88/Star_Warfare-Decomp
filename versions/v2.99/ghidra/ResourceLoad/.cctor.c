// ResourceLoad - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ResourceLoad___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x399d2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResourceLoad::_cctor(void *__this,void *method)

{
  undefined8 uVar1;
  
  if (cRam00e72bc7 == '\0') {
    func_0x00b9583c(0x22ad);
    method = (void *)0x1;
    cRam00e72bc7 = '\x01';
  }
  uVar1 = func_0x00bcd2dc(_DAT_00e6594c,method);
  _ctor((ResourceLoad *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  **(undefined4 **)(_DAT_00e6594c + 0x50) = (ResourceLoad *)uVar1;
  return;
}
