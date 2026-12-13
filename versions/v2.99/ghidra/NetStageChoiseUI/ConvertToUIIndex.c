// NetStageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t NetStageChoiseUI__ConvertToUIIndex (NetStageChoiseUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x43acc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte NetStageChoiseUI::ConvertToUIIndex(NetStageChoiseUI *__this,byte curId,void *method)

{
  if (cRam00e72e71 == '\0') {
    func_0x00b9583c(0x1c70);
    cRam00e72e71 = '\x01';
  }
  if (__this->gameMode != 1) {
    if (__this->gameMode == 2) {
      if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      curId = curId - (char)*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
    }
    else {
      if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      curId = (curId - (char)*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 100)) -
              (char)*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
    }
  }
  return curId;
}
