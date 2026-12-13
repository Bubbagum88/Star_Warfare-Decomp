// PrefabDependencys - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PrefabDependencys___ctor (PrefabDependencys_o* __this, const MethodInfo* method);
// RVA 0x31ba3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PrefabDependencys::_ctor(PrefabDependencys *__this,void *method)

{
  void *__this_00;
  undefined8 uVar1;
  
  if (cRam00e72a5c == '\0') {
    func_0x00b9583c(0x1fc4);
    method = (void *)0x1;
    cRam00e72a5c = '\x01';
  }
  uVar1 = func_0x00bcd2dc(_DAT_00e653e4,method);
  PrefabDependency::_ctor((PrefabDependency *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  __this->m_prefab = (PrefabDependency *)uVar1;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e6588c);
  System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::_ctor
            (__this_00,_DAT_00e69218);
  __this->m_dependency = __this_00;
  return;
}
