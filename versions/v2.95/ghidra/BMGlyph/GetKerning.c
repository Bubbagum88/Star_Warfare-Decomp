// BMGlyph - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t BMGlyph__GetKerning (BMGlyph_o* __this, int32_t previousChar, const MethodInfo* method);
// RVA 0x3a43c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMGlyph::GetKerning(BMGlyph *__this,int previousChar,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r2;
  int unaff_r4;
  void *__this_00;
  undefined8 uVar6;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  undefined1 *puStack_44;
  BMGlyph *pBStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (__this->kerning != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x14);
    iVar1 = (*(code *)*uStack_24)(uStack_28);
    if (0 < iVar1) {
      iVar4 = 1;
      do {
        if (__this->kerning == (void *)0x0) {
LAB_0003e4b8:
          uVar6 = func_0x00e899f0();
          iVar5 = (int)((ulonglong)uVar6 >> 0x20);
          iVar2 = (int)uVar6;
          uStack_2c = 0x3e4bd;
          iStack_48 = previousChar;
          puStack_44 = (undefined1 *)&uStack_28;
          pBStack_40 = __this;
          iStack_3c = unaff_r4;
          iStack_38 = iVar1;
          iStack_34 = iVar4;
          iStack_30 = (int)register0x00000054 + -8;
          if (cRam0141bfc4 == '\0') {
            puStack_44 = (undefined1 *)&uStack_28;
            uVar3 = func_0x00e8e7f8(0x6b);
            *(undefined4 *)PTR_DAT_0127c794 = uVar3;
            uVar3 = func_0x00e8e864(0x80000097);
            *(undefined4 *)PTR_DAT_0127c77c = uVar3;
            cRam0141bfc4 = '\x01';
          }
          __this_00 = *(void **)(iVar2 + 0x2c);
          if (__this_00 == (void *)0x0) {
            __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c794);
            System.Collections.Generic.List<int>::_ctor(__this_00,*(void **)PTR_DAT_0127c77c);
            *(void **)(iVar2 + 0x2c) = __this_00;
            if (__this_00 == (void *)0x0) goto LAB_0003e5c8;
          }
          iVar1 = 1;
          goto LAB_0003e540;
        }
        unaff_r4 = iVar4 + -1;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar2 = (*(code *)*uStack_24)(uStack_28,unaff_r4);
        if (iVar2 == previousChar) {
          if (__this->kerning != (void *)0x0) {
            func_0x00e97d5c(&uStack_28,0x1f);
            iVar1 = (*(code *)*uStack_24)(uStack_28,iVar4);
            return iVar1;
          }
          goto LAB_0003e4b8;
        }
        iVar2 = iVar4 + 1;
        iVar4 = iVar4 + 2;
      } while (iVar2 < iVar1);
    }
  }
  return 0;
  while( true ) {
    if (iVar4 <= iVar1 + -1) {
      func_0x00e97d5c(&uStack_50,0x16);
      (*(code *)*puStack_4c)(uStack_50,iVar5);
      if (*(int *)(iVar2 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_50,0x16);
        iVar1 = (*(code *)*puStack_4c)(uStack_50,extraout_r2);
        return iVar1;
      }
      break;
    }
    func_0x00e97d5c(&uStack_50,0x1f);
    iVar4 = (*(code *)*puStack_4c)(uStack_50,iVar1 + -1);
    if (iVar4 == iVar5) {
      if (*(int *)(iVar2 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_50,0x20);
        iVar1 = (*(code *)*puStack_4c)(uStack_50,iVar1,extraout_r2);
        return iVar1;
      }
      break;
    }
    __this_00 = *(void **)(iVar2 + 0x2c);
    iVar1 = iVar1 + 2;
    if (__this_00 == (void *)0x0) break;
LAB_0003e540:
    func_0x00e97d5c(&uStack_50,0x14,__this_00);
    iVar4 = (*(code *)*puStack_4c)(uStack_50);
    if (*(int *)(iVar2 + 0x2c) == 0) break;
  }
LAB_0003e5c8:
  iVar1 = func_0x00e899f0();
  return iVar1;
}
