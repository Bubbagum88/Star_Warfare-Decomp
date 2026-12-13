// PrefabDependency - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PrefabDependency___ctor (PrefabDependency_o* __this, const MethodInfo* method);
// RVA 0x31b99c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PrefabDependency::_ctor(PrefabDependency *__this,void *method)

{
  if (cRam00e72a5b == '\0') {
    func_0x00b9583c(0x1fc3);
    cRam00e72a5b = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->m_name = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  return;
}
