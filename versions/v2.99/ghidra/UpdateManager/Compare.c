// UpdateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UpdateManager__Compare (Il2CppObject* __this, UpdateManager_UpdateEntry_o* a, UpdateManager_UpdateEntry_o* b, const MethodInfo* method);
// RVA 0x2b2ec4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UpdateManager::Compare
              (void *__this,UpdateManager_UpdateEntry *a,UpdateManager_UpdateEntry *b,void *method)

{
  int iVar1;
  int iVar2;
  
  if (a == (UpdateManager_UpdateEntry *)0x0) {
    __this = (void *)func_0x00bbf674();
  }
  iVar2 = a->index;
  if (b == (UpdateManager_UpdateEntry *)0x0) {
    __this = (void *)func_0x00bbf674(__this);
  }
  iVar1 = b->index;
  if (iVar2 < iVar1) {
    return 1;
  }
  if (a == (UpdateManager_UpdateEntry *)0x0) {
    func_0x00bbf674(__this);
    iVar1 = b->index;
  }
  iVar2 = 0;
  if (iVar1 < a->index) {
    iVar2 = -1;
  }
  return iVar2;
}
