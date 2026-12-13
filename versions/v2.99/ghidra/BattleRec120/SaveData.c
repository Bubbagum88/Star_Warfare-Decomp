// BattleRec120 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleRec120__SaveData (BattleRec120_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x25019c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleRec120::SaveData(BattleRec120 *__this,System_IO_BinaryWriter *bw,void *method)

{
  void *__this_00;
  
  if (*(char *)&__this[0x32b3b].monitor == '\0') {
    func_0x00b9583c(0x674);
    uRam00e726ab = 1;
  }
  if (**(int **)(_DAT_00e650e4 + 0x50) == 0) {
    __this_00 = (void *)func_0x00bcd2dc();
    System.Object::_ctor(__this_00,(void *)0x0);
    **(undefined4 **)(_DAT_00e650e4 + 0x50) = __this_00;
  }
  return;
}
