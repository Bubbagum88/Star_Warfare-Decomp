// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__StopContinuousShot (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x11406c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::StopContinuousShot(Earthworm *__this,void *method)

{
  __this->isContinuousShot = false;
  return;
}
