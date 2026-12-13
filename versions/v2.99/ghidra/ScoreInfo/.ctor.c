// ScoreInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ScoreInfo___ctor (ScoreInfo_o* __this, const MethodInfo* method);
// RVA 0x1ca580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScoreInfo::_ctor(ScoreInfo *__this,void *method)

{
  if (cRam00e72449 == '\0') {
    func_0x00b9583c(0x23d8);
    cRam00e72449 = '\x01';
  }
  __this->id = _DAT_00e71ad4;
  __this->vskillsID = _DAT_00e71ad8;
  __this->vsscoresID = _DAT_00e71adc;
  return;
}
