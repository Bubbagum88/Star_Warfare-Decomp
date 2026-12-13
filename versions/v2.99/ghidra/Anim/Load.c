// Anim - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Anim__Load (Anim_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x3e6874

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Anim::Load(Anim *__this,System_IO_BinaryReader *br,void *method)

{
  undefined2 uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  uint in_fpscr;
  int iStack_2c;
  int iStack_28;
  
  if (cRam00e72cde == '\0') {
    func_0x00b9583c(0xf2);
    cRam00e72cde = '\x01';
  }
  uVar5 = _DAT_00e65030;
  func_0x00b89484(_DAT_00e65030);
  pvVar2 = (void *)func_0x00bd28a4(uVar5,1);
  __this->sData = pvVar2;
  uVar5 = _DAT_00e65034;
  func_0x00b89484(_DAT_00e65034);
  pvVar2 = (void *)func_0x00bd28a4(uVar5,1);
  __this->pos = pvVar2;
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
  piVar7 = __this->sData;
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = _DAT_00e638d4;
  func_0x00b89484(_DAT_00e638d4);
  iVar4 = func_0x00bd28a4(uVar5,iVar3);
  if ((iVar4 != 0) && (iVar4 = func_0x00bcd4d4(iVar4,*(undefined4 *)(*piVar7 + 0x18)), iVar4 == 0))
  {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  uVar5 = _DAT_00e638d4;
  func_0x00b89484(_DAT_00e638d4);
  iVar4 = func_0x00bd28a4(uVar5,iVar3);
  if (piVar7[3] == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar7[4] = iVar4;
  piVar7 = __this->pos;
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = _DAT_00e64e10;
  func_0x00b89484(_DAT_00e64e10);
  iVar4 = func_0x00bd28a4(uVar5,iVar3);
  if ((iVar4 != 0) && (iVar4 = func_0x00bcd4d4(iVar4,*(undefined4 *)(*piVar7 + 0x18)), iVar4 == 0))
  {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  uVar5 = _DAT_00e64e10;
  func_0x00b89484(_DAT_00e64e10);
  iVar4 = func_0x00bd28a4(uVar5,iVar3);
  if (piVar7[3] == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar7[4] = iVar4;
  if (0 < iVar3) {
    uVar8 = 0;
    iStack_2c = 0x10;
    iStack_28 = 0x10;
    do {
      pvVar2 = __this->sData;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar2 + 0xc) == 0) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      iVar4 = *(int *)((int)pvVar2 + 0x10);
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(undefined2 *)(iVar4 + iStack_28) = uVar1;
      pvVar2 = __this->pos;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar2 + 0xc) == 0) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      iVar4 = *(int *)((int)pvVar2 + 0x10);
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar5 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      if (*(uint *)(iVar4 + 0xc) <= uVar8) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      uVar5 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)(iVar4 + iStack_2c) = uVar5;
      pvVar2 = __this->pos;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar2 + 0xc) == 0) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      iVar4 = *(int *)((int)pvVar2 + 0x10);
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar5 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      if (*(uint *)(iVar4 + 0xc) <= uVar8) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      uVar8 = uVar8 + 1;
      uVar5 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = iVar4 + iStack_2c;
      iStack_2c = iStack_2c + 8;
      *(undefined4 *)(iVar4 + 4) = uVar5;
      iStack_28 = iStack_28 + 2;
    } while ((int)uVar8 < iVar3);
  }
  return;
}
