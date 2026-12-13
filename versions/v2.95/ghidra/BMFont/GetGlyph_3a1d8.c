// BMFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// BMGlyph_o* BMFont__GetGlyph (BMFont_o* __this, int32_t index, bool createIfMissing, const MethodInfo* method);
// RVA 0x3a1d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMGlyph * BMFont::GetGlyph(BMFont *__this,int index,bool createIfMissing,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  BMGlyph *pBVar6;
  void *extraout_r2;
  void *pvVar7;
  void *extraout_r2_00;
  int iVar8;
  BMGlyph *pBStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141bfc0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x68);
    *(undefined4 *)PTR_DAT_0127c5c4 = uVar2;
    cRam0141bfc0 = '\x01';
  }
  pBStack_2c = (BMGlyph *)0x0;
  if (__this->mDict != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,10);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    if (iVar3 == 0) {
      if (__this->mSaved == (void *)0x0) goto LAB_0003e31c;
      func_0x00e97d5c(&uStack_28,0x14);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (0 < iVar3) {
        iVar8 = 0;
        do {
          if (__this->mSaved == (void *)0x0) goto LAB_0003e31c;
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar4 = (*(code *)*puStack_24)(uStack_28,iVar8);
          pvVar7 = extraout_r2;
          if (iVar4 != 0) {
            pvVar7 = __this->mDict;
          }
          if (iVar4 == 0 || pvVar7 == (void *)0x0) goto LAB_0003e31c;
          uVar2 = *(undefined4 *)(iVar4 + 8);
          func_0x00e97d5c(&uStack_28,0x12);
          (*(code *)*puStack_24)(uStack_28,uVar2,iVar4);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar3);
      }
    }
    if (__this->mDict != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x27);
      uVar5 = (*(code *)*puStack_24)(uStack_28,index,&pBStack_2c);
      uVar1 = uVar5;
      if (uVar5 == 0) {
        uVar1 = (uint)createIfMissing;
      }
      if (uVar5 != 0 || uVar1 != 1) {
        return pBStack_2c;
      }
      pBVar6 = (BMGlyph *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c5c4);
      System.Object::_ctor(pBVar6,(void *)0x0);
      pvVar7 = extraout_r2_00;
      if (pBVar6 != (BMGlyph *)0x0) {
        pBVar6->index = index;
        pvVar7 = __this->mSaved;
      }
      pBStack_2c = pBVar6;
      if (pBVar6 != (BMGlyph *)0x0 && pvVar7 != (void *)0x0) {
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,pBVar6);
        pBVar6 = pBStack_2c;
        if (__this->mDict != (void *)0x0) {
          func_0x00e97d5c(&uStack_28,0x12);
          (*(code *)*puStack_24)(uStack_28,index,pBVar6);
          return pBStack_2c;
        }
      }
    }
  }
LAB_0003e31c:
  pBVar6 = (BMGlyph *)func_0x00e899f0();
  return pBVar6;
}
