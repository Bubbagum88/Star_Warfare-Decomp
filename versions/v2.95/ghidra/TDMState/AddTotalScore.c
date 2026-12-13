// TDMState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TDMState__AddTotalScore (TDMState_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x1514fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMState::AddTotalScore(TDMState *__this,int score,void *method)

{
  __this->score = score + __this->score;
  return;
}
