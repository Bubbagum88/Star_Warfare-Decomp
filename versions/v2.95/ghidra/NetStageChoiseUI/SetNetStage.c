// NetStageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStageChoiseUI__SetNetStage (NetStageChoiseUI_o* __this, int32_t mode, uint8_t stageIdx, const MethodInfo* method);
// RVA 0x1f6360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::SetNetStage(NetStageChoiseUI *__this,int mode,byte stageIdx,void *method)

{
  __this->gameMode = mode;
  __this->stageIdx = stageIdx;
  return;
}
