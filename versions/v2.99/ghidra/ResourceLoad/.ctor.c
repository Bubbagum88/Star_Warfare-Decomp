// ResourceLoad - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ResourceLoad___ctor (ResourceLoad_o* __this, const MethodInfo* method);
// RVA 0x399a58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResourceLoad::_ctor(ResourceLoad *__this,void *method)

{
  System_Collections_Hashtable *__this_00;
  
  if (cRam00e72bc4 == '\0') {
    func_0x00b9583c(0x22ae);
    method = (void *)0x1;
    cRam00e72bc4 = '\x01';
  }
  __this_00 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758,method);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  __this->resources = __this_00;
  return;
}
