// BMFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t BMFont__get_glyphCount (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_glyphCount(BMFont *__this,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  bVar1 = get_isValid(__this,method);
  if (bVar1) {
    if (__this->mSaved == (void *)0x0) {
      iVar2 = func_0x00e899f0();
      return *(int *)(iVar2 + 0x18);
    }
    func_0x00e97d5c(&uStack_14,0x14);
    iVar2 = (*(code *)*puStack_10)(uStack_14);
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
