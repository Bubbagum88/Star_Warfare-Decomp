// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Enemy__IsBoss (Enemy_o* __this, const MethodInfo* method);
// RVA 0x118e54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::IsBoss(Enemy *__this,void *method)

{
  if (__this->enemyType - 8U < 6) {
    return true;
  }
  return __this->enemyType == 0xe;
}
