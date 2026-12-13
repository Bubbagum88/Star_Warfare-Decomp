// VIPState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VIPState__AddTotalScore (VIPState_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x151738

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::AddTotalScore(VIPState *__this,int score,void *method)

{
  __this->score = score + __this->score;
  return;
}
