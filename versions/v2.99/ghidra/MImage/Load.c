// MImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MImage__Load (MImage_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x29e110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MImage::Load(MImage *__this,System_IO_BinaryReader *br,void *method)

{
  undefined2 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint in_fpscr;
  undefined4 uVar11;
  int iStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e727e2 == '\0') {
    func_0x00b9583c(0x1b37);
    cRam00e727e2 = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
  uVar4 = _DAT_00e65720;
  func_0x00b89484(_DAT_00e65720);
  pvVar3 = (void *)func_0x00bd28a4(uVar4,iVar2);
  __this->rect = pvVar3;
  uVar4 = _DAT_00e638d4;
  func_0x00b89484(_DAT_00e638d4);
  pvVar3 = (void *)func_0x00bd28a4(uVar4,iVar2);
  __this->sData = pvVar3;
  if (0 < iVar2) {
    iVar9 = 0x10;
    uVar10 = 0;
    iStack_40 = 0x10;
    while( true ) {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar10) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      *(undefined2 *)((int)pvVar3 + iVar9) = uVar1;
      pvVar3 = __this->rect;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar4 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      uVar5 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      uVar6 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      uVar7 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      uVar4 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      uVar11 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      uVar6 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      uStack_2c = 0;
      uVar5 = VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
      uStack_30 = 0;
      uStack_34 = 0;
      uStack_38 = 0;
      func_0x00ae90c0(&uStack_38,uVar4,uVar11,uVar6,uVar5,0);
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar10) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      uVar10 = uVar10 + 1;
      puVar8 = (undefined4 *)((int)pvVar3 + iStack_40);
      *puVar8 = uStack_38;
      puVar8[1] = uStack_34;
      puVar8[2] = uStack_30;
      puVar8[3] = uStack_2c;
      if (iVar2 <= (int)uVar10) break;
      iStack_40 = iStack_40 + 0x10;
      iVar9 = iVar9 + 2;
      pvVar3 = __this->sData;
    }
  }
  return;
}
