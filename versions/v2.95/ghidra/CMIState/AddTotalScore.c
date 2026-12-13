// CMIState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CMIState__AddTotalScore (CMIState_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x150f04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::AddTotalScore(CMIState *__this,int score,void *method)

{
  __this->score = score + __this->score;
  return;
}
