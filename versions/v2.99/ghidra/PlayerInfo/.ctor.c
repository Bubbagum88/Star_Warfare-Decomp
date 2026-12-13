// PlayerInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerInfo___ctor (PlayerInfo_o* __this, const MethodInfo* method);
// RVA 0x31299c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerInfo::_ctor(PlayerInfo *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  if (cRam00e72a21 == '\0') {
    func_0x00b9583c(0x1f59);
    cRam00e72a21 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = _DAT_00e635d8;
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 4);
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,uVar3);
  __this->bags = pvVar2;
  uVar1 = _DAT_00e635d8;
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 8);
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,uVar3);
  __this->armors = pvVar2;
  return;
}
