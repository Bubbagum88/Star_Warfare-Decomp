// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UnitUI__Load (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xf0e94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnitUI::Load(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  void *method_00;
  void *method_01;
  void *method_02;
  void *in_stack_ffffffe8;
  
  pvVar1 = (void *)(uint)bRam0141cefc;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141cefc = 1;
  }
  pvVar1 = Res2DManager::LoadData(pvVar1,br,0,2,in_stack_ffffffe8);
  pvVar1 = (void *)func_0x000f3138(pvVar1,*(undefined4 *)PTR_DAT_0127d7c4);
  __this->sDibInfo = pvVar1;
  LoadModule(__this,br,method_00);
  LoadFrame(__this,br,method_01);
  LoadAnim(__this,br,method_02);
  return true;
}
