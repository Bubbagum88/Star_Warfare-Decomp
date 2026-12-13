// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UnitUI__Load (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2b12cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnitUI::Load(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
  int *piVar1;
  undefined4 uVar2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  void *method_01;
  void *method_02;
  void *pvVar3;
  undefined4 uStack_24;
  
  if (cRam00e72848 == '\0') {
    func_0x00b9583c(0x2f68);
    cRam00e72848 = '\x01';
  }
  pvVar3 = (void *)0x0;
  piVar1 = Res2DManager::LoadData((void *)0x0,br,0,2,(void *)0x0);
  uVar2 = _DAT_00e638d4;
  method_00 = extraout_r2;
  if (piVar1 != (int *)0x0) {
    pvVar3 = (void *)func_0x00bcd4d4(piVar1,_DAT_00e638d4);
    method_00 = extraout_r2_00;
    if (pvVar3 == (void *)0x0) {
      func_0x00bec858(&uStack_24,*(undefined4 *)(*piVar1 + 0x18),uVar2);
      uVar2 = func_0x00bc0478(uStack_24);
      pvVar3 = (void *)0x0;
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_24);
      method_00 = extraout_r2_01;
    }
  }
  __this->sDibInfo = pvVar3;
  LoadModule(__this,br,method_00);
  LoadFrame(__this,br,method_01);
  LoadAnim(__this,br,method_02);
  return true;
}
