// FlyGrenadeShotScript.TrackedTarget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Transform_o* FlyGrenadeShotScript_TrackedTarget__get_trans (FlyGrenadeShotScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0x241120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
FlyGrenadeShotScript.TrackedTarget::get_trans
          (FlyGrenadeShotScript_TrackedTarget *__this,void *method)

{
  if (__this->enemy != (Enemy *)0x0) {
    return __this->enemy->enemyTransform;
  }
  if (__this->remotePlayer == (RemotePlayer *)0x0) {
    return (UnityEngine_Transform *)0x0;
  }
  return __this->remotePlayer->playerTransform;
}
