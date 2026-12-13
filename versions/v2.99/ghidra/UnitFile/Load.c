// UnitFile - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UnitFile__Load (UnitFile_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2b0fb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnitFile::Load(UnitFile *__this,System_IO_BinaryReader *br,void *method)

{
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uStack_1c;
  
  if (cRam00e72845 == '\0') {
    func_0x00b9583c(0x2f5d);
    cRam00e72845 = '\x01';
  }
  pvVar3 = (void *)0x0;
  piVar1 = Res2DManager::LoadData((void *)0x0,br,0,3,(void *)0x0);
  uVar2 = _DAT_00e635d8;
  if (piVar1 != (int *)0x0) {
    pvVar3 = (void *)func_0x00bcd4d4(piVar1,_DAT_00e635d8);
    if (pvVar3 == (void *)0x0) {
      func_0x00bec858(&uStack_1c,*(undefined4 *)(*piVar1 + 0x18),uVar2);
      uVar2 = func_0x00bc0478(uStack_1c);
      pvVar3 = (void *)0x0;
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_1c);
    }
  }
  __this->byData = pvVar3;
  return true;
}
