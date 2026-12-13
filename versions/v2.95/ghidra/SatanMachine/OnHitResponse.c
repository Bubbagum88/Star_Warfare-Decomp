// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__OnHitResponse (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x130058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::OnHitResponse(SatanMachine *__this,void *method)

{
  __this->beWokeUp = true;
  return;
}
