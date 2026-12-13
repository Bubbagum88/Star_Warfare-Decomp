// FlyGrenadeShotScript.TrackedTarget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t FlyGrenadeShotScript_TrackedTarget__get_ID (FlyGrenadeShotScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0x241150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int FlyGrenadeShotScript.TrackedTarget::get_ID
              (FlyGrenadeShotScript_TrackedTarget *__this,void *method)

{
  if (__this->enemy != (Enemy *)0x0) {
    return (int)__this->enemy-><EnemyID>k__BackingField;
  }
  if (__this->remotePlayer == (RemotePlayer *)0x0) {
    return -1;
  }
  return __this->remotePlayer->userID;
}
