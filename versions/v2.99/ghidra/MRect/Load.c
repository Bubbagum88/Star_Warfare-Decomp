// MRect - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MRect__Load (MRect_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2a3728

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MRect::Load(MRect *__this,System_IO_BinaryReader *br,void *method)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  uint uVar9;
  int iVar10;
  
  if (cRam00e7280c == '\0') {
    func_0x00b9583c(0x1bf6);
    cRam00e7280c = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
  uVar5 = _DAT_00e638d4;
  if (0 < iVar3) {
    func_0x00b89484(_DAT_00e638d4);
    pvVar4 = (void *)func_0x00bd28a4(uVar5,iVar3);
    __this->sWidth = pvVar4;
    uVar5 = _DAT_00e638d4;
    func_0x00b89484(_DAT_00e638d4);
    pvVar4 = (void *)func_0x00bd28a4(uVar5,iVar3);
    __this->sHeight = pvVar4;
    uVar5 = _DAT_00e637c4;
    func_0x00b89484(_DAT_00e637c4);
    pvVar4 = (void *)func_0x00bd28a4(uVar5,iVar3);
    __this->bHasBGColor = pvVar4;
    uVar5 = _DAT_00e635fc;
    func_0x00b89484(_DAT_00e635fc);
    pvVar4 = (void *)func_0x00bd28a4(uVar5,iVar3);
    __this->nBGColor = pvVar4;
    uVar5 = _DAT_00e635d8;
    func_0x00b89484(_DAT_00e635d8);
    pvVar4 = (void *)func_0x00bd28a4(uVar5,iVar3);
    __this->byBorderThick = pvVar4;
    uVar5 = _DAT_00e635fc;
    func_0x00b89484(_DAT_00e635fc);
    pvVar4 = (void *)func_0x00bd28a4(uVar5,iVar3);
    __this->nBorderColor = pvVar4;
    uVar5 = _DAT_00e638d4;
    func_0x00b89484(_DAT_00e638d4);
    pvVar4 = (void *)func_0x00bd28a4(uVar5,iVar3);
    uVar9 = 0;
    iVar10 = 0x10;
    __this->sArcLen = pvVar4;
    do {
      pvVar4 = __this->sWidth;
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar2 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(undefined2 *)((int)pvVar4 + iVar10) = uVar2;
      pvVar4 = __this->sHeight;
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar2 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(undefined2 *)((int)pvVar4 + iVar10) = uVar2;
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (iVar6 == 1) {
        pvVar4 = __this->bHasBGColor;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        *(undefined1 *)((int)pvVar4 + uVar9 + 0x10) = 1;
      }
      pvVar4 = __this->nBGColor;
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar5 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      *(undefined4 *)((int)pvVar4 + uVar9 * 4 + 0x10) = uVar5;
      pvVar4 = __this->byBorderThick;
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(undefined1 *)((int)pvVar4 + uVar9 + 0x10) = uVar1;
      pvVar4 = __this->nBorderColor;
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar5 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      *(undefined4 *)((int)pvVar4 + uVar9 * 4 + 0x10) = uVar5;
      pvVar4 = __this->sArcLen;
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar2 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      puVar8 = (undefined2 *)((int)pvVar4 + iVar10);
      iVar10 = iVar10 + 2;
      uVar9 = uVar9 + 1;
      *puVar8 = uVar2;
    } while ((int)uVar9 < iVar3);
  }
  return;
}
