// MText - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MText__Load (MText_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2a3c90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MText::Load(MText *__this,System_IO_BinaryReader *br,void *method)

{
  int iVar1;
  void *pvVar2;
  System_String *pSVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  
  if (cRam00e7280d == '\0') {
    func_0x00b9583c(0x1c07);
    cRam00e7280d = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
  uVar5 = _DAT_00e6372c;
  if (0 < iVar1) {
    func_0x00b89484(_DAT_00e6372c);
    pvVar2 = (void *)func_0x00bd28a4(uVar5,iVar1);
    __this->strData = pvVar2;
    uVar5 = _DAT_00e635fc;
    func_0x00b89484(_DAT_00e635fc);
    pvVar2 = (void *)func_0x00bd28a4(uVar5,iVar1);
    __this->nColor = pvVar2;
    iVar8 = 4;
    do {
      piVar7 = __this->strData;
      pSVar3 = Res2DManager::ReadUncode((void *)0x0,br,(void *)0x0);
      if (piVar7 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((pSVar3 != (System_String *)0x0) &&
         (iVar4 = func_0x00bcd4d4(pSVar3,*(undefined4 *)(*piVar7 + 0x18)), iVar4 == 0)) {
        uVar5 = func_0x00bc061c();
        func_0x00bbf534(uVar5,0);
      }
      if ((uint)piVar7[3] <= iVar8 - 4U) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      piVar7[iVar8] = (int)pSVar3;
      pvVar2 = __this->nColor;
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar5 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= iVar8 - 4U) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      iVar4 = iVar8 + -3;
      *(undefined4 *)((int)pvVar2 + iVar8 * 4) = uVar5;
      iVar8 = iVar8 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}
