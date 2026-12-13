// MLine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MLine__Load (MLine_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2a2d8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MLine::Load(MLine *__this,System_IO_BinaryReader *br,void *method)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  uint uVar8;
  int iVar9;
  
  if (cRam00e72808 == '\0') {
    func_0x00b9583c(0x1b89);
    cRam00e72808 = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
  uVar5 = _DAT_00e635fc;
  if (0 < iVar3) {
    func_0x00b89484(_DAT_00e635fc);
    pvVar4 = (void *)func_0x00bd28a4(uVar5,iVar3);
    __this->nColor = pvVar4;
    uVar5 = _DAT_00e635d8;
    func_0x00b89484(_DAT_00e635d8);
    pvVar4 = (void *)func_0x00bd28a4(uVar5,iVar3);
    __this->byLineThick = pvVar4;
    uVar5 = _DAT_00e638d4;
    func_0x00b89484(_DAT_00e638d4);
    pvVar4 = (void *)func_0x00bd28a4(uVar5,iVar3);
    __this->sPx = pvVar4;
    uVar5 = _DAT_00e638d4;
    func_0x00b89484(_DAT_00e638d4);
    pvVar4 = (void *)func_0x00bd28a4(uVar5,iVar3);
    __this->sPy = pvVar4;
    uVar5 = _DAT_00e638d4;
    func_0x00b89484(_DAT_00e638d4);
    pvVar4 = (void *)func_0x00bd28a4(uVar5,iVar3);
    __this->sWidth = pvVar4;
    uVar5 = _DAT_00e638d4;
    func_0x00b89484(_DAT_00e638d4);
    pvVar4 = (void *)func_0x00bd28a4(uVar5,iVar3);
    uVar8 = 0;
    iVar9 = 0x10;
    __this->sHeight = pvVar4;
    do {
      pvVar4 = __this->nColor;
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar5 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar8) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)((int)pvVar4 + uVar8 * 4 + 0x10) = uVar5;
      pvVar4 = __this->byLineThick;
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(undefined1 *)((int)pvVar4 + uVar8 + 0x10) = uVar1;
      pvVar4 = __this->sPx;
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar2 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(undefined2 *)((int)pvVar4 + iVar9) = uVar2;
      pvVar4 = __this->sPy;
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar2 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(undefined2 *)((int)pvVar4 + iVar9) = uVar2;
      pvVar4 = __this->sWidth;
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar2 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(undefined2 *)((int)pvVar4 + iVar9) = uVar2;
      pvVar4 = __this->sHeight;
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar2 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      puVar7 = (undefined2 *)((int)pvVar4 + iVar9);
      uVar8 = uVar8 + 1;
      iVar9 = iVar9 + 2;
      *puVar7 = uVar2;
    } while ((int)uVar8 < iVar3);
  }
  return;
}
