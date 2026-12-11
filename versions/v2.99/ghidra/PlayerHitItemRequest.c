// PlayerHitItemRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerHitItemRequest___ctor (PlayerHitItemRequest_o* __this, int16_t damage, int32_t itemID, bool criticalDamage, uint8_t weaponType, const MethodInfo* method);
// RVA 0x30fbf4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHitItemRequest::_ctor
               (PlayerHitItemRequest *__this,short damage,int itemID,bool criticalDamage,
               byte weaponType,void *method)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  LocalPlayer *pLVar6;
  Weapon *pWVar7;
  float extraout_r0;
  float extraout_r0_00;
  uint in_fpscr;
  uint uVar8;
  float fVar9;
  float fVar10;
  
  if (cRam00e72a12 == '\0') {
    func_0x00b9583c(0x1f4a);
    cRam00e72a12 = '\x01';
  }
  Request::_ctor((Request *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  if (pGVar5 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar6 = GameWorld::GetPlayer(pGVar5,(void *)0x0);
  if (pLVar6 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = Player::GetWeapon((Player *)pLVar6,(void *)0x0);
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar7->klass + 0xe4))(pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  if (pGVar5 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar6 = GameWorld::GetPlayer(pGVar5,(void *)0x0);
  if (pLVar6 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  Player::GetAttackItemAssist((Player *)pLVar6,(void *)0x0);
  uVar1 = in_fpscr & 0xfffffff | (uint)(extraout_r0 < 0.0) << 0x1f |
          (uint)(extraout_r0 == 0.0) << 0x1e;
  uVar8 = uVar1 | (uint)NAN(extraout_r0) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
    fVar10 = 1.0;
  }
  else {
    if (pLVar6 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::GetAttackItemAssist((Player *)pLVar6,(void *)0x0);
    fVar10 = extraout_r0_00 + 1.0;
  }
  if (pLVar6 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Player::IsPowerUp((Player *)pLVar6,0,(void *)0x0);
  fVar9 = (float)VectorSignedToFloat((int)damage,(byte)(uVar8 >> 0x16) & 3);
  if (bVar3) {
    fVar10 = fVar10 * 1.5;
  }
  __this->damage = (short)(int)(fVar9 * fVar10);
  __this->itemID = itemID;
  __this->criticalDamage = criticalDamage;
  __this->weaponType = weaponType;
  return;
}



// System_Byte_array* PlayerHitItemRequest__GetBytes (PlayerHitItemRequest_o* __this, const MethodInfo* method);
// RVA 0x30fe08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerHitItemRequest::GetBytes(PlayerHitItemRequest *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



