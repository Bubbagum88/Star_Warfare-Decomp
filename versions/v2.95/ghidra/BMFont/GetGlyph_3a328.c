// BMFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// BMGlyph_o* BMFont__GetGlyph (BMFont_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x3a328

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMGlyph * BMFont::GetGlyph(BMFont *__this,int index,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  BMGlyph *pBVar4;
  void *extraout_r2;
  void *pvVar5;
  void *extraout_r2_00;
  int iVar6;
  int iStack_34;
  BMGlyph *pBStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iStack_34 = 0;
  if (cRam0141bfc0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x68);
    *(undefined4 *)PTR_DAT_0127c5c4 = uVar1;
    cRam0141bfc0 = '\x01';
  }
  pBStack_2c = (BMGlyph *)0x0;
  if (__this->mDict != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,10);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 0) {
      if (__this->mSaved == (void *)0x0) goto LAB_0003e31c;
      func_0x00e97d5c(&uStack_28,0x14);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (0 < iVar2) {
        iVar6 = 0;
        do {
          if (__this->mSaved == (void *)0x0) goto LAB_0003e31c;
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar3 = (*(code *)*puStack_24)(uStack_28,iVar6);
          pvVar5 = extraout_r2;
          if (iVar3 != 0) {
            pvVar5 = __this->mDict;
          }
          if (iVar3 == 0 || pvVar5 == (void *)0x0) goto LAB_0003e31c;
          uVar1 = *(undefined4 *)(iVar3 + 8);
          func_0x00e97d5c(&uStack_28,0x12);
          (*(code *)*puStack_24)(uStack_28,uVar1,iVar3);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar2);
      }
    }
    if (__this->mDict != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x27);
      iVar6 = (*(code *)*puStack_24)(uStack_28,index,&pBStack_2c);
      iVar2 = iVar6;
      if (iVar6 == 0) {
        iVar2 = iStack_34;
      }
      if (iVar6 != 0 || iVar2 != 1) {
        return pBStack_2c;
      }
      pBVar4 = (BMGlyph *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c5c4);
      System.Object::_ctor(pBVar4,(void *)0x0);
      pvVar5 = extraout_r2_00;
      if (pBVar4 != (BMGlyph *)0x0) {
        pBVar4->index = index;
        pvVar5 = __this->mSaved;
      }
      pBStack_2c = pBVar4;
      if (pBVar4 != (BMGlyph *)0x0 && pvVar5 != (void *)0x0) {
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,pBVar4);
        pBVar4 = pBStack_2c;
        if (__this->mDict != (void *)0x0) {
          func_0x00e97d5c(&uStack_28,0x12);
          (*(code *)*puStack_24)(uStack_28,index,pBVar4);
          return pBStack_2c;
        }
      }
    }
  }
LAB_0003e31c:
  pBVar4 = (BMGlyph *)func_0x00e899f0();
  return pBVar4;
}
