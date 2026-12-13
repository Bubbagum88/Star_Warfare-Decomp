// Worm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Worm__NeedShowDefent (Worm_o* __this, const MethodInfo* method);
// RVA 0xb31e1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Worm::NeedShowDefent(Worm *__this,void *method)

{
  EnemyState *pEVar1;
  
  if (cRam00e761db == '\0') {
    func_0x00b9583c(0x3204);
    cRam00e761db = '\x01';
  }
  pEVar1 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return pEVar1 == *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 8);
}
