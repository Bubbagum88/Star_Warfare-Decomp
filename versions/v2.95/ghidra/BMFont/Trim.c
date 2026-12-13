// BMFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BMFont__Trim (BMFont_o* __this, int32_t xMin, int32_t yMin, int32_t xMax, int32_t yMax, const MethodInfo* method);
// RVA 0x3a368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::Trim(BMFont *__this,int xMin,int yMin,int xMax,int yMax,void *method)

{
  bool bVar1;
  int iVar2;
  BMGlyph *__this_00;
  int iVar3;
  int extraout_r2;
  int extraout_r3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int in_stack_ffffffcc;
  void *in_stack_ffffffd0;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  bVar1 = get_isValid(__this,(void *)xMin);
  if (bVar1) {
    if (__this->mSaved == (void *)0x0) {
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
      if (in_stack_ffffffcc < iVar8 + iVar7) {
        *(int *)(iVar6 + 0x18) = iVar3 + (in_stack_ffffffcc - (iVar8 + iVar7));
      }
      return;
    }
    func_0x00e97d5c(&uStack_28,0x14);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (0 < iVar2) {
      iVar6 = 0;
      do {
        if (__this->mSaved == (void *)0x0) goto LAB_0003e3d8;
        func_0x00e97d5c(&uStack_28,0x1f);
        __this_00 = (BMGlyph *)(*(code *)*puStack_24)(uStack_28,iVar6);
        if (__this_00 != (BMGlyph *)0x0) {
          in_stack_ffffffcc = yMax;
          BMGlyph::Trim(__this_00,xMin,yMin,xMax,yMax,in_stack_ffffffd0);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
  }
  return;
}
