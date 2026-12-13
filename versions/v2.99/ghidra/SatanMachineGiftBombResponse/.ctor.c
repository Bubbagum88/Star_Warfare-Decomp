// SatanMachineGiftBombResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineGiftBombResponse___ctor (SatanMachineGiftBombResponse_o* __this, const MethodInfo* method);
// RVA 0x1c6b4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGiftBombResponse::_ctor(SatanMachineGiftBombResponse *__this,void *method)

{
  void *pvVar1;
  
  if (cRam00e72434 == '\0') {
    func_0x00b9583c(0x23a3);
    method = (void *)0x1;
    cRam00e72434 = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65710,method);
  System.Collections.Generic.List<Vector3>::_ctor(pvVar1,_DAT_00e6929c);
  __this->forceList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e653ec);
  System.Collections.Generic.List<short>::_ctor(pvVar1,_DAT_00e68cc0);
  __this->typeList = pvVar1;
  return;
}
