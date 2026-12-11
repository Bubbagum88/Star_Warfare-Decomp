// PlayerHitPlayerRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerHitPlayerRequest___ctor (PlayerHitPlayerRequest_o* __this, int16_t damage, int32_t playerID, bool criticalDamage, uint8_t weaponType, const MethodInfo* method);
// RVA 0x310d54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHitPlayerRequest::_ctor
               (PlayerHitPlayerRequest *__this,short damage,int playerID,bool criticalDamage,
               byte weaponType,void *method)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  TeamSkill *pTVar6;
  RemotePlayer *__this_00;
  PlayerSkill *__this_01;
  LocalPlayer *pLVar7;
  Weapon *pWVar8;
  int wType;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float min;
  float extraout_r0_04;
  float extraout_r0_05;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *pvVar9;
  uint in_fpscr;
  uint uVar10;
  short sVar11;
  float max;
  float fVar12;
  float fVar13;
  undefined3 in_stack_00000001;
  
  if (cRam00e72a16 == '\0') {
    func_0x00b9583c(0x1f4f);
    cRam00e72a16 = '\x01';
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
  pTVar6 = GameWorld::get_OtherTeamSkill(pGVar5,(void *)0x0);
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  if (pGVar5 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameWorld::GetRemotePlayerByUserID(pGVar5,playerID,(void *)0x0);
  if (__this_00 == (RemotePlayer *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = Player::GetSkills((Player *)__this_00,(void *)0x0);
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  if (pGVar5 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar7 = GameWorld::GetPlayer(pGVar5,(void *)0x0);
  if (pLVar7 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pWVar8 = Player::GetWeapon((Player *)pLVar7,(void *)0x0);
  if (pWVar8 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  wType = (**(code **)((int)pWVar8->klass + 0xe4))
                    (pWVar8,*(undefined4 *)((int)pWVar8->klass + 0xe8));
  if (__this_00 == (RemotePlayer *)0x0) {
    func_0x00bbf674();
  }
  Player::GetDefenceSkillByWeaponType((Player *)__this_00,wType,(void *)0x0);
  pvVar9 = extraout_r2;
  if (__this_01 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
    pvVar9 = extraout_r2_00;
  }
  PlayerSkill::GetSkill(__this_01,8,pvVar9);
  if (__this_00 == (RemotePlayer *)0x0) {
    func_0x00bbf674();
  }
  Player::GetDamageReduceItemAssist((Player *)__this_00,(void *)0x0);
  if (pTVar6 == (TeamSkill *)0x0) {
    func_0x00bbf674();
  }
  fVar13 = (extraout_r0 + 1.0) *
           (extraout_r0_00 + 1.0) * (extraout_r0_01 + 1.0) * (pTVar6->teamDamageReduce + 1.0);
  if (__this_00 == (RemotePlayer *)0x0) {
    func_0x00bbf674();
    bVar3 = Player::IsPowerUp((Player *)0x0,2,(void *)0x0);
    if (bVar3) {
      fVar13 = fVar13 * 0.14999998;
    }
    func_0x00bbf674();
  }
  else {
    bVar3 = Player::IsPowerUp((Player *)__this_00,2,(void *)0x0);
    if (bVar3) {
      fVar13 = fVar13 * 0.14999998;
    }
  }
  bVar3 = Player::IsPowerUp((Player *)__this_00,3,(void *)0x0);
  if (bVar3) {
    fVar13 = fVar13 * 0.7;
  }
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
  pLVar7 = GameWorld::GetPlayer(pGVar5,(void *)0x0);
  if (pLVar7 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  Player::GetAttackItemAssist((Player *)pLVar7,(void *)0x0);
  uVar1 = in_fpscr & 0xfffffff | (uint)(extraout_r0_02 < 0.0) << 0x1f |
          (uint)(extraout_r0_02 == 0.0) << 0x1e;
  uVar10 = uVar1 | (uint)NAN(extraout_r0_02) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
    if (pLVar7 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::GetAttackItemAssist((Player *)pLVar7,(void *)0x0);
    fVar13 = fVar13 * (extraout_r0_03 + 1.0);
  }
  if (pLVar7 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Player::IsPowerUp((Player *)pLVar7,4,(void *)0x0);
  if (bVar3) {
    __this->stealHeath = true;
    fVar13 = fVar13 * 0.65;
  }
  if (__this_00 == (RemotePlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Player::IsPowerUp((Player *)__this_00,8,(void *)0x0);
  if (bVar3) {
    fVar13 = fVar13 * -0.6;
  }
  else {
    __this->stealHeath = _weaponType == 0x16;
  }
  if (pLVar7 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Player::IsPowerUp((Player *)pLVar7,0,(void *)0x0);
  fVar12 = (float)VectorSignedToFloat((int)damage,(byte)(uVar10 >> 0x16) & 3);
  if (bVar3) {
    fVar13 = fVar13 * 1.5;
  }
  sVar11 = (short)(int)(fVar12 * fVar13);
  pvVar9 = extraout_r2_01;
  if (__this_01 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
    pvVar9 = extraout_r2_02;
  }
  PlayerSkill::GetSkill(__this_01,10,pvVar9);
  if (0.0 < min) {
    UnityEngine.Random::Range((void *)0x0,min,max,(void *)0x0);
    pvVar9 = extraout_r2_03;
    if (__this_01 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      pvVar9 = extraout_r2_04;
    }
    PlayerSkill::GetSkill(__this_01,10,pvVar9);
    if (extraout_r0_04 < extraout_r0_05) {
      sVar11 = 0;
    }
  }
  __this->damage = sVar11;
  __this->playerID = playerID;
  __this->criticalDamage = criticalDamage;
  __this->weaponType = weaponType;
  return;
}



// void PlayerHitPlayerRequest___ctor (PlayerHitPlayerRequest_o* __this, int16_t damage, int32_t playerID, uint8_t weaponType, const MethodInfo* method);
// RVA 0x3112d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHitPlayerRequest::_ctor
               (PlayerHitPlayerRequest *__this,short damage,int playerID,byte weaponType,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* PlayerHitPlayerRequest__GetBytes (PlayerHitPlayerRequest_o* __this, const MethodInfo* method);
// RVA 0x311440

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerHitPlayerRequest::GetBytes(PlayerHitPlayerRequest *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



