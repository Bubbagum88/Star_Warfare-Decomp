// FrFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float FrFont__getCharWidth (FrFont_o* __this, uint16_t c, const MethodInfo* method);
// RVA 0x147814

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrFont::getCharWidth(FrFont *__this,ushort c,void *method)

{
  longlong lVar1;
  ushort c_00;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  FrFont *__this_00;
  undefined4 extraout_r0;
  int iVar5;
  uint uVar6;
  System_String *extraout_r1;
  System_String *__this_01;
  uint uVar7;
  void *method_00;
  System_Collections_ArrayList *pSVar8;
  int iVar9;
  int unaff_r7;
  undefined1 uVar10;
  bool bVar11;
  undefined1 uVar12;
  uint in_fpscr;
  float fVar13;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float fVar14;
  undefined4 uStack_24;
  
  if (cRam00e62fcf == '\0') {
    func_0x00b9583c(0x1263);
    cRam00e62fcf = '\x01';
  }
  pSVar8 = __this->_widths;
  if (pSVar8 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  piVar2 = (int *)(**(code **)((int)pSVar8->klass + 0x15c))
                            (pSVar8,c - 0x20,*(undefined4 *)((int)pSVar8->klass + 0x160));
  iVar9 = __this->_cellxOffset;
  if (((*(byte *)(_DAT_00e653c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653c8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar5 = _DAT_00e637f0;
  fVar14 = **(float **)(_DAT_00e653c8 + 0x50);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = *(uint *)(iVar5 + 0x18);
  uVar6 = *(uint *)(*piVar2 + 0x18);
  uVar12 = uVar7 <= uVar6;
  uVar10 = uVar6 == uVar7;
  if ((bool)uVar10) {
    pfVar3 = (float *)func_0x00bcd704(piVar2);
    fVar13 = (float)VectorSignedToFloat(iVar9 << 1,(byte)(in_fpscr >> 0x16) & 3);
    return fVar14 * (fVar13 + *pfVar3);
  }
  func_0x00bec858(&uStack_24,uVar6,iVar5);
  uVar4 = func_0x00bc0478(uStack_24);
  func_0x00bbf534(uVar4,0);
  uVar4 = func_0x00bf260c(&uStack_24);
  func_0x00bf260c(&uStack_24);
  uVar6 = func_0x00112bc8(uVar4);
  lVar1 = (ulonglong)uVar6 << 0x20;
  bVar11 = false;
  if ((bool)uVar10) {
    lVar1 = (longlong)unaff_r7 * (longlong)unaff_r7;
    bVar11 = lVar1 == 0;
  }
  __this_00 = (FrFont *)((ulonglong)lVar1 >> 0x20);
  __this_01 = extraout_r1;
  if (bVar11 && __this_00 == (FrFont *)(!(bool)uVar12 + 0xe5c00055)) {
    __this_00 = (FrFont *)&UNK_00d0b797;
    __this_01 = (System_String *)&UNK_00cd4c10;
  }
  iVar9 = 0;
  uVar4 = extraout_s0;
  while( true ) {
    if (__this_01 == (System_String *)0x0) {
      func_0x00bbf674(uVar4);
    }
    iVar5 = System.String::get_Length(__this_01,(void *)0x0);
    if (iVar5 <= iVar9) break;
    if (__this_01 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    c_00 = System.String::get_Chars(__this_01,iVar9,(void *)0x0);
    getCharWidth(__this_00,c_00,method_00);
    iVar9 = iVar9 + 1;
    uVar4 = extraout_r0;
  }
  return extraout_s0_00;
}
