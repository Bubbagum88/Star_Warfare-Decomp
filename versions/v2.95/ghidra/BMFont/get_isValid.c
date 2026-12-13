// BMFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool BMFont__get_isValid (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a154

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BMFont::get_isValid(BMFont *__this,void *method)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->mSaved == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    return SUB41(*(undefined4 *)(iVar1 + 8),0);
  }
  func_0x00e97d5c(&uStack_10,0x14);
  iVar1 = (*(code *)*puStack_c)(uStack_10);
  return 0 < iVar1;
}
