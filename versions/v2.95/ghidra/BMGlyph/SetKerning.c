// BMGlyph - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BMGlyph__SetKerning (BMGlyph_o* __this, int32_t previousChar, int32_t amount, const MethodInfo* method);
// RVA 0x3a4bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMGlyph::SetKerning(BMGlyph *__this,int previousChar,int amount,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *__this_00;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141bfc4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x6b);
    *(undefined4 *)PTR_DAT_0127c794 = uVar1;
    uVar1 = func_0x00e8e864(0x80000097);
    *(undefined4 *)PTR_DAT_0127c77c = uVar1;
    cRam0141bfc4 = '\x01';
  }
  __this_00 = __this->kerning;
  if (__this_00 == (void *)0x0) {
    __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c794);
    System.Collections.Generic.List<int>::_ctor(__this_00,*(void **)PTR_DAT_0127c77c);
    __this->kerning = __this_00;
    if (__this_00 == (void *)0x0) goto LAB_0003e5c8;
  }
  iVar3 = 1;
  do {
    func_0x00e97d5c(&uStack_28,0x14,__this_00);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (__this->kerning == (void *)0x0) break;
    if (iVar2 <= iVar3 + -1) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,previousChar);
      if (__this->kerning != (void *)0x0) {
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,amount);
        return;
      }
      break;
    }
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar2 = (*(code *)*puStack_24)(uStack_28,iVar3 + -1);
    if (iVar2 == previousChar) {
      if (__this->kerning != (void *)0x0) {
        func_0x00e97d5c(&uStack_28,0x20);
        (*(code *)*puStack_24)(uStack_28,iVar3,amount);
        return;
      }
      break;
    }
    __this_00 = __this->kerning;
    iVar3 = iVar3 + 2;
  } while (__this_00 != (void *)0x0);
LAB_0003e5c8:
  func_0x00e899f0();
  return;
}
