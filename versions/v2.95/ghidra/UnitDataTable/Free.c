// UnitDataTable - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UnitDataTable__Free (UnitDataTable_o* __this, const MethodInfo* method);
// RVA 0xf1444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitDataTable::Free(UnitDataTable *__this,void *method)

{
  __this->strLabel = (void *)0x0;
  __this->nFormat = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->strData = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->nData = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
