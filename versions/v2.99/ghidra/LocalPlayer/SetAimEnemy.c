// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__SetAimEnemy (LocalPlayer_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x21308c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SetAimEnemy(LocalPlayer *__this,Enemy *enemy,void *method)

{
  __this->mAimEnemy = enemy;
  return;
}
