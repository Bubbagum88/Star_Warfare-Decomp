// GlobalDependency - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GlobalDependency___ctor (GlobalDependency_o* __this, const MethodInfo* method);
// RVA 0x168b88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GlobalDependency::_ctor(GlobalDependency *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e6306d == '\0') {
    func_0x00b9583c(0x1369);
    cRam00e6306d = '\x01';
  }
  __this->Priority = 2;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e654dc);
  System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::_ctor
            (__this_00,_DAT_00e68e24);
  __this->m_dependency = __this_00;
  return;
}
