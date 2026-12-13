// UnitFile - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UnitFile__Load (UnitFile_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xf1458

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnitFile::Load(UnitFile *__this,System_IO_BinaryReader *br,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  void *in_stack_ffffffe8;
  
  pvVar1 = (void *)(uint)bRam0141cef0;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141cef0 = 1;
  }
  pvVar1 = Res2DManager::LoadData(pvVar1,br,0,3,in_stack_ffffffe8);
  pvVar1 = (void *)func_0x000f3138(pvVar1,*(undefined4 *)PTR_DAT_0127ca38);
  __this->byData = pvVar1;
  return true;
}
