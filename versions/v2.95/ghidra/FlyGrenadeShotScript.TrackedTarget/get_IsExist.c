// FlyGrenadeShotScript.TrackedTarget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool FlyGrenadeShotScript_TrackedTarget__get_IsExist (FlyGrenadeShotScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0xb0f1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FlyGrenadeShotScript.TrackedTarget::get_IsExist
               (FlyGrenadeShotScript_TrackedTarget *__this,void *method)

{
  int iVar1;
  bool bVar2;
  
  if ((__this->enemy == (Enemy *)0x0) ||
     (iVar1 = Enemy::get_HP(__this->enemy,(void *)0x0), iVar1 < 1)) {
    bVar2 = false;
    if ((__this->remotePlayer != (RemotePlayer *)0x0) &&
       (iVar1 = Player::get_Hp((Player *)__this->remotePlayer,(void *)0x0), 0 < iVar1)) {
      bVar2 = true;
    }
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}
