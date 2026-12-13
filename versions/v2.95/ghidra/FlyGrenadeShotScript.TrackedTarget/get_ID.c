// FlyGrenadeShotScript.TrackedTarget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t FlyGrenadeShotScript_TrackedTarget__get_ID (FlyGrenadeShotScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0xb0f6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int FlyGrenadeShotScript.TrackedTarget::get_ID
              (FlyGrenadeShotScript_TrackedTarget *__this,void *method)

{
  short sVar1;
  
  if (__this->enemy != (Enemy *)0x0) {
    sVar1 = Enemy::get_EnemyID(__this->enemy,(void *)0x0);
    return (int)sVar1;
  }
  if (__this->remotePlayer == (RemotePlayer *)0x0) {
    return -1;
  }
  return __this->remotePlayer->userID;
}
