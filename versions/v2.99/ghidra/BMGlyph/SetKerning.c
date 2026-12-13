// BMGlyph - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BMGlyph__SetKerning (BMGlyph_o* __this, int32_t previousChar, int32_t amount, const MethodInfo* method);
// RVA 0x251024

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMGlyph::SetKerning(BMGlyph *__this,int previousChar,int amount,void *method)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  System_ArgumentOutOfRangeException *__this_00;
  undefined4 *puVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_2c;
  System_ArgumentOutOfRangeException *pSStack_28;
  
  if (cRam00e726b4 == '\0') {
    func_0x00b9583c(0x6fc);
    cRam00e726b4 = '\x01';
  }
  pvVar5 = __this->kerning;
  uVar6 = 1;
  if (pvVar5 == (void *)0x0) {
    pvVar5 = (void *)func_0x00bcd2dc(_DAT_00e64440);
    System.Collections.Generic.List<int>::_ctor(pvVar5,_DAT_00e67a40);
    __this->kerning = pvVar5;
  }
  while( true ) {
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<int>::get_Count(pvVar5,_DAT_00e68a1c);
    pvVar5 = __this->kerning;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iVar2 <= (int)(uVar6 - 1)) {
      System.Collections.Generic.List<int>::Add(pvVar5,previousChar,_DAT_00e67a4c);
      pvVar5 = __this->kerning;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar1 = _DAT_00e67a4c;
      iVar2 = *(int *)((int)pvVar5 + 8);
      iVar7 = *(int *)((int)pvVar5 + 0xc);
      if (iVar2 == 0) {
        func_0x00bbf674();
      }
      if (iVar7 == *(int *)(iVar2 + 0xc)) {
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        (*(code *)**(undefined4 **)(*(int *)(*(int *)((int)pvVar1 + 0xc) + 0x54) + 0x44))(pvVar5,1);
      }
      iVar2 = *(int *)((int)pvVar5 + 8);
      uVar6 = *(uint *)((int)pvVar5 + 0xc);
      *(uint *)((int)pvVar5 + 0xc) = uVar6 + 1;
      if (iVar2 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar6) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      *(int *)(iVar2 + uVar6 * 4 + 0x10) = amount;
      *(int *)((int)pvVar5 + 0x10) = *(int *)((int)pvVar5 + 0x10) + 1;
      return;
    }
    iVar2 = System.Collections.Generic.List<int>::get_Item(pvVar5,uVar6 - 1,_DAT_00e68a20);
    if (iVar2 == previousChar) break;
    pvVar5 = __this->kerning;
    uVar6 = uVar6 + 2;
  }
  pvVar5 = __this->kerning;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = _DAT_00e68a24;
  if (cRam00e7525a == '\0') {
    func_0x00b9583c(0x18fb);
    cRam00e7525a = '\x01';
  }
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar2 + 0xc) + 0x54) + 0x30))(pvVar5,uVar6);
  if (*(uint *)((int)pvVar5 + 0xc) == uVar6) {
    __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
    System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c054,(void *)0x0);
    puVar4 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e68a24);
    pSStack_28 = __this_00;
    func_0x00111f0c(&uStack_2c,0);
    *puVar4 = uStack_2c;
    return;
  }
  iVar2 = *(int *)((int)pvVar5 + 8);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) <= uVar6) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(int *)(iVar2 + uVar6 * 4 + 0x10) = amount;
  return;
}
