// BMFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BMFont__Clear (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::Clear(BMFont *__this,void *method)

{
  bool bVar1;
  BMFont *__this_00;
  int iVar2;
  BMGlyph *__this_01;
  void *method_00;
  int iVar3;
  int yMin;
  int extraout_r2;
  int xMax;
  int extraout_r3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int in_stack_ffffffb8;
  void *in_stack_ffffffbc;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_14;
  undefined4 *puStack_10;
  
  uVar9 = CONCAT44(method,__this);
  if (__this->mDict != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x1f);
    uVar9 = (*(code *)*puStack_10)(iStack_14);
    if (__this->mSaved != (void *)0x0) {
      func_0x00e97d5c(&iStack_14,0x17);
      (*(code *)*puStack_10)(iStack_14);
      return;
    }
  }
  uVar9 = func_0x00e899f0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  method_00 = (void *)((ulonglong)uVar9 >> 0x20);
  __this_00 = (BMFont *)uVar9;
  bVar1 = get_isValid(__this_00,method_00);
  if (bVar1) {
    if (__this_00->mSaved == (void *)0x0) {
LAB_0003e3d8:
      uVar9 = func_0x00e899f0();
      iVar3 = (int)((ulonglong)uVar9 >> 0x20);
      iVar6 = (int)uVar9;
      iVar5 = *(int *)(iVar6 + 0x14);
      iVar4 = *(int *)(iVar6 + 0xc);
      iVar7 = *(int *)(iVar6 + 0x10);
      iVar8 = *(int *)(iVar6 + 0x18);
      iVar2 = iVar5;
      if (iVar4 < iVar3) {
        *(int *)(iVar6 + 0xc) = iVar3;
        iVar2 = iVar5 - (iVar3 - iVar4);
        *(int *)(iVar6 + 0x14) = iVar2;
        *(int *)(iVar6 + 0x1c) = (iVar3 - iVar4) + *(int *)(iVar6 + 0x1c);
      }
      iVar3 = iVar8;
      if (iVar7 < extraout_r2) {
        *(int *)(iVar6 + 0x10) = extraout_r2;
        iVar3 = iVar8 - (extraout_r2 - iVar7);
        *(int *)(iVar6 + 0x18) = iVar3;
        *(int *)(iVar6 + 0x20) = (extraout_r2 - iVar7) + *(int *)(iVar6 + 0x20);
      }
      if (extraout_r3 < iVar4 + iVar5) {
        *(int *)(iVar6 + 0x14) = (extraout_r3 - (iVar4 + iVar5)) + iVar2;
      }
      if (in_stack_ffffffb8 < iVar8 + iVar7) {
        *(int *)(iVar6 + 0x18) = iVar3 + (in_stack_ffffffb8 - (iVar8 + iVar7));
      }
      return;
    }
    func_0x00e97d5c(&uStack_3c,0x14);
    iVar2 = (*(code *)*puStack_38)(uStack_3c);
    if (0 < iVar2) {
      iVar6 = 0;
      do {
        if (__this_00->mSaved == (void *)0x0) goto LAB_0003e3d8;
        func_0x00e97d5c(&uStack_3c,0x1f);
        __this_01 = (BMGlyph *)(*(code *)*puStack_38)(uStack_3c,iVar6);
        if (__this_01 != (BMGlyph *)0x0) {
          in_stack_ffffffb8 = iStack_14;
          BMGlyph::Trim(__this_01,(int)method_00,yMin,xMax,iStack_14,in_stack_ffffffbc);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
  }
  return;
}
