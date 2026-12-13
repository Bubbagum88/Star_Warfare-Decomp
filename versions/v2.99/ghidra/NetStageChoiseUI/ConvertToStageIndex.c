// NetStageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t NetStageChoiseUI__ConvertToStageIndex (NetStageChoiseUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x43ae08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte NetStageChoiseUI::ConvertToStageIndex(NetStageChoiseUI *__this,byte curId,void *method)

{
  if (cRam00e72e72 == '\0') {
    func_0x00b9583c(0x1c6f);
    cRam00e72e72 = '\x01';
  }
  if (__this->gameMode != 1) {
    if (__this->gameMode == 2) {
      if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      curId = (char)*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 100) + curId;
    }
    else {
      if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      curId = (char)*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 100) + curId +
              (char)*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
    }
  }
  return curId;
}
