// ResourceLoad - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ResourceLoad___ctor (ResourceLoad_o* __this, const MethodInfo* method);
// RVA 0x1bf014

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResourceLoad::_ctor(ResourceLoad *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_Hashtable *__this_00;
  
  if (cRam0141e22c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d284;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar1;
    method = (void *)0x1;
    cRam0141e22c = '\x01';
  }
  __this_00 = (System_Collections_Hashtable *)func_0x00e919f4(uVar1,method);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  __this->resources = __this_00;
  return;
}
