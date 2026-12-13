// EnemyOnHitRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyOnHitRequest___ctor (EnemyOnHitRequest_o* __this, int16_t enemyID, int16_t damage, uint8_t weaponType, bool criticalAttack, int32_t weaponid, const MethodInfo* method);
// RVA 0x224a04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyOnHitRequest::_ctor
               (EnemyOnHitRequest *__this,short enemyID,short damage,byte weaponType,
               bool criticalAttack,int weaponid,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  uint in_fpscr;
  float fVar2;
  
  if (cRam00e72609 == '\0') {
    func_0x00b9583c(0xfb4);
    cRam00e72609 = '\x01';
  }
  Request::_ctor((Request *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  if (__this_02 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Player::IsPowerUp((Player *)__this_02,4,(void *)0x0);
  if (bVar1) {
    fVar2 = (float)VectorSignedToFloat((int)damage,(byte)(in_fpscr >> 0x16) & 3);
    damage = (short)(int)(fVar2 * 0.65);
    __this->stealHealth = true;
  }
  else {
    __this->stealHealth = weaponType == 0x16;
  }
  __this->enemyID = enemyID;
  if (weaponid == 0x26) {
    weaponType = 0x26;
  }
  __this->damage = damage;
  __this->weaponType = weaponType;
  __this->criticalAttack = criticalAttack;
  return;
}
