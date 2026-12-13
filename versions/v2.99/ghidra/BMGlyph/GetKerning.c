// BMGlyph - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t BMGlyph__GetKerning (BMGlyph_o* __this, int32_t previousChar, const MethodInfo* method);
// RVA 0x250f18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMGlyph::GetKerning(BMGlyph *__this,int previousChar,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  System_ArgumentOutOfRangeException *__this_00;
  undefined4 *puVar4;
  undefined4 unaff_r4;
  void *pvVar5;
  uint uVar6;
  undefined1 auStack_a4 [128];
  
  if (cRam00e726b3 == '\0') {
    func_0x00b9583c(0x6fb);
    cRam00e726b3 = '\x01';
  }
  if ((__this->kerning != (void *)0x0) &&
     (iVar1 = System.Collections.Generic.List<int>::get_Count(__this->kerning,_DAT_00e68a1c),
     0 < iVar1)) {
    uVar6 = 1;
    do {
      pvVar5 = __this->kerning;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = System.Collections.Generic.List<int>::get_Item(pvVar5,uVar6 - 1,_DAT_00e68a20);
      if (iVar2 == previousChar) {
        pvVar5 = __this->kerning;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (cRam00e75259 == '\0') {
          func_0x00b9583c(0x18cc,uVar6,_DAT_00e68a20);
          cRam00e75259 = '\x01';
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
          __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
          System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c054,(void *)0x0);
          puVar4 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e68a20);
          func_0x00111f0c(auStack_a4 + 0x80,0);
          *puVar4 = unaff_r4;
          return (int)puVar4;
        }
        iVar1 = *(int *)((int)pvVar5 + 8);
        if (iVar1 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar1 + 0xc) <= uVar6) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        return *(int *)(iVar1 + uVar6 * 4 + 0x10);
      }
      iVar2 = uVar6 + 1;
      uVar6 = uVar6 + 2;
    } while (iVar2 < iVar1);
  }
  return 0;
}
