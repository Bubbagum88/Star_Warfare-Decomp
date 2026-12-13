// TrackingGrenadeScript.TrackedTarget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool TrackingGrenadeScript_TrackedTarget__get_IsExist (TrackingGrenadeScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0x1908d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TrackingGrenadeScript.TrackedTarget::get_IsExist
               (TrackingGrenadeScript_TrackedTarget *__this,void *method)

{
  int iVar1;
  bool bVar2;
  
  if ((__this->enemy == (Enemy *)0x0) ||
     (iVar1 = Enemy::get_HP(__this->enemy,(void *)0x0), iVar1 < 1)) {
    bVar2 = false;
    if (__this->remotePlayer != (RemotePlayer *)0x0) {
      bVar2 = false;
      iVar1 = Player::get_Hp((Player *)__this->remotePlayer,(void *)0x0);
      if (0 < iVar1) {
        bVar2 = true;
      }
    }
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}
