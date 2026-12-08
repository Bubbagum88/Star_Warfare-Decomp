// FlyGrenadeShotScript.TrackedTarget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyGrenadeShotScript_TrackedTarget___ctor (FlyGrenadeShotScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0xb0f14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript.TrackedTarget::_ctor
               (FlyGrenadeShotScript_TrackedTarget *__this,void *method)

{
  return;
}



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



// UnityEngine_Transform_o* FlyGrenadeShotScript_TrackedTarget__get_trans (FlyGrenadeShotScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0xb0f4c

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



