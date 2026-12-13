// BMFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool BMFont__get_isValid (BMFont_o* __this, const MethodInfo* method);
// RVA 0x250948

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BMFont::get_isValid(BMFont *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *__this_00;
  
  puVar1 = (undefined *)(uint)bRam00e726ae;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x6f8);
    puVar1 = &UNK_00c11d26;
    method = (void *)0x1;
    bRam00e726ae = 1;
  }
  __this_00 = __this->mSaved;
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_00,_DAT_00e689fc);
  return 0 < iVar2;
}
