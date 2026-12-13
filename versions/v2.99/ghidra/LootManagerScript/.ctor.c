// LootManagerScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LootManagerScript___ctor (LootManagerScript_o* __this, const MethodInfo* method);
// RVA 0x213af0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LootManagerScript::_ctor(LootManagerScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (cRam00e725b2 == '\0') {
    func_0x00b9583c(0x19d6);
    cRam00e725b2 = '\x01';
  }
  __this->dropRate = 1.0;
  uVar1 = _DAT_00e654d4;
  func_0x00b89484(_DAT_00e654d4);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,10);
  __this->itemTables = pvVar2;
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,10);
  __this->rateTables = pvVar2;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
