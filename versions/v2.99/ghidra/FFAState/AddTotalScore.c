// FFAState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAState__AddTotalScore (FFAState_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x238b0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::AddTotalScore(FFAState *__this,int score,void *method)

{
  __this->score = __this->score + score;
  return;
}
