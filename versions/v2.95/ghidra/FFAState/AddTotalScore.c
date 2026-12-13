// FFAState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FFAState__AddTotalScore (FFAState_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x1512c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::AddTotalScore(FFAState *__this,int score,void *method)

{
  __this->score = score + __this->score;
  return;
}
