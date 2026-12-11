// PlayerVSStatistics - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerVSStatistics__AddHitItemScore (PlayerVSStatistics_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x3108e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::AddHitItemScore(PlayerVSStatistics *__this,int score,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t PlayerVSStatistics__get_CMIGiftHit (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x3108f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_CMIGiftHit(PlayerVSStatistics *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  GameWorld *pGVar4;
  LocalPlayer *pLVar5;
  Weapon *pWVar6;
  int iVar7;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  GameApp *__this_00;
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
  void *pvVar8;
  PlayerSkill *unaff_r4;
  GameApp *unaff_r5;
  int unaff_r6;
  Player *unaff_r7;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  uint in_fpscr;
  uint uVar9;
  undefined2 uVar10;
  float max;
  float fVar11;
  float fVar12;
  int iStack00000000;
  int in_stack_00000004;
  
  iStack00000000 = (int)unaff_r4 >> 0xe;
  func_0x00bbf674(0);
  pGVar4 = GameApp::GetGameWorld(unaff_r5,(void *)0x0);
  if (pGVar4 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar5 = GameWorld::GetPlayer(pGVar4,(void *)0x0);
  if (pLVar5 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pWVar6 = Player::GetWeapon((Player *)pLVar5,(void *)0x0);
  if (pWVar6 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = (**(code **)((int)pWVar6->klass + 0xe4))
                    (pWVar6,*(undefined4 *)((int)pWVar6->klass + 0xe8));
  if (unaff_r7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::GetDefenceSkillByWeaponType(unaff_r7,iVar7,(void *)0x0);
  pvVar8 = extraout_r2;
  if (unaff_r4 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r2_00;
  }
  PlayerSkill::GetSkill(unaff_r4,8,pvVar8);
  if (unaff_r7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::GetDamageReduceItemAssist(unaff_r7,(void *)0x0);
  if (unaff_r6 == 0) {
    func_0x00bbf674();
  }
  fVar12 = (extraout_r0 + 1.0) *
           (extraout_r0_00 + 1.0) * (extraout_r0_01 + 1.0) * (*(float *)(unaff_r6 + 0x10) + 1.0);
  if (unaff_r7 == (Player *)0x0) {
    func_0x00bbf674();
    bVar3 = Player::IsPowerUp((Player *)0x0,2,(void *)0x0);
    if (bVar3) {
      fVar12 = fVar12 * 0.14999998;
    }
    func_0x00bbf674();
  }
  else {
    bVar3 = Player::IsPowerUp(unaff_r7,2,(void *)0x0);
    if (bVar3) {
      fVar12 = fVar12 * 0.14999998;
    }
  }
  bVar3 = Player::IsPowerUp(unaff_r7,3,(void *)0x0);
  if (bVar3) {
    fVar12 = fVar12 * 0.7;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (pGVar4 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar5 = GameWorld::GetPlayer(pGVar4,(void *)0x0);
  if (pLVar5 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  Player::GetAttackItemAssist((Player *)pLVar5,(void *)0x0);
  uVar1 = in_fpscr & 0xfffffff | (uint)(extraout_r0_02 < 0.0) << 0x1f |
          (uint)(extraout_r0_02 == 0.0) << 0x1e;
  uVar9 = uVar1 | (uint)NAN(extraout_r0_02) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
    if (pLVar5 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::GetAttackItemAssist((Player *)pLVar5,(void *)0x0);
    fVar12 = fVar12 * (extraout_r0_03 + 1.0);
  }
  if (pLVar5 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Player::IsPowerUp((Player *)pLVar5,4,(void *)0x0);
  if (bVar3) {
    *(undefined1 *)(unaff_r9 + 0x12) = 1;
    fVar12 = fVar12 * 0.65;
  }
  if (unaff_r7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = *(int *)(unaff_r11 + 8);
  bVar3 = Player::IsPowerUp(unaff_r7,8,(void *)0x0);
  if (bVar3) {
    fVar12 = fVar12 * -0.6;
  }
  else {
    *(bool *)(unaff_r9 + 0x12) = iVar7 == 0x16;
  }
  if (pLVar5 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Player::IsPowerUp((Player *)pLVar5,0,(void *)0x0);
  fVar11 = (float)VectorSignedToFloat(iStack00000000,(byte)(uVar9 >> 0x16) & 3);
  if (bVar3) {
    fVar12 = fVar12 * 1.5;
  }
  uVar10 = (undefined2)(int)(fVar11 * fVar12);
  pvVar8 = extraout_r2_01;
  if (unaff_r4 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r2_02;
  }
  PlayerSkill::GetSkill(unaff_r4,10,pvVar8);
  if (0.0 < min) {
    UnityEngine.Random::Range((void *)0x0,min,max,(void *)0x0);
    pvVar8 = extraout_r2_03;
    if (unaff_r4 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      pvVar8 = extraout_r2_04;
    }
    PlayerSkill::GetSkill(unaff_r4,10,pvVar8);
    if (extraout_r0_04 < extraout_r0_05) {
      uVar10 = 0;
    }
  }
  *(undefined2 *)(unaff_r9 + 8) = uVar10;
  *(undefined4 *)(unaff_r9 + 0xc) = unaff_r10;
  *(char *)(unaff_r9 + 0x10) = (char)in_stack_00000004;
  *(char *)(unaff_r9 + 0x11) = (char)iVar7;
  return in_stack_00000004;
}



// void PlayerVSStatistics__set_CMIGiftHit (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3108f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_CMIGiftHit(PlayerVSStatistics *__this,int value,void *method)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  GameWorld *pGVar4;
  LocalPlayer *pLVar5;
  Weapon *pWVar6;
  int iVar7;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  GameApp *__this_00;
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
  void *pvVar8;
  PlayerSkill *__this_01;
  GameApp *unaff_r5;
  int unaff_r6;
  Player *unaff_r7;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  uint in_fpscr;
  uint uVar9;
  undefined2 uVar10;
  float max;
  float fVar11;
  float fVar12;
  undefined4 uStack00000000;
  undefined1 in_stack_00000004;
  
  __this_01 = (PlayerSkill *)((int)((uint)((int)unaff_r7 >> 0x20) >> 8) >> 0x12);
  uStack00000000 = 0;
  func_0x00bbf674(0);
  pGVar4 = GameApp::GetGameWorld(unaff_r5,(void *)0x0);
  if (pGVar4 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar5 = GameWorld::GetPlayer(pGVar4,(void *)0x0);
  if (pLVar5 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pWVar6 = Player::GetWeapon((Player *)pLVar5,(void *)0x0);
  if (pWVar6 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = (**(code **)((int)pWVar6->klass + 0xe4))
                    (pWVar6,*(undefined4 *)((int)pWVar6->klass + 0xe8));
  if (unaff_r7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::GetDefenceSkillByWeaponType(unaff_r7,iVar7,(void *)0x0);
  pvVar8 = extraout_r2;
  if (__this_01 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r2_00;
  }
  PlayerSkill::GetSkill(__this_01,8,pvVar8);
  if (unaff_r7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::GetDamageReduceItemAssist(unaff_r7,(void *)0x0);
  if (unaff_r6 == 0) {
    func_0x00bbf674();
  }
  fVar12 = (extraout_r0 + 1.0) *
           (extraout_r0_00 + 1.0) * (extraout_r0_01 + 1.0) * (*(float *)(unaff_r6 + 0x10) + 1.0);
  if (unaff_r7 == (Player *)0x0) {
    func_0x00bbf674();
    bVar3 = Player::IsPowerUp((Player *)0x0,2,(void *)0x0);
    if (bVar3) {
      fVar12 = fVar12 * 0.14999998;
    }
    func_0x00bbf674();
  }
  else {
    bVar3 = Player::IsPowerUp(unaff_r7,2,(void *)0x0);
    if (bVar3) {
      fVar12 = fVar12 * 0.14999998;
    }
  }
  bVar3 = Player::IsPowerUp(unaff_r7,3,(void *)0x0);
  if (bVar3) {
    fVar12 = fVar12 * 0.7;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (pGVar4 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar5 = GameWorld::GetPlayer(pGVar4,(void *)0x0);
  if (pLVar5 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  Player::GetAttackItemAssist((Player *)pLVar5,(void *)0x0);
  uVar1 = in_fpscr & 0xfffffff | (uint)(extraout_r0_02 < 0.0) << 0x1f |
          (uint)(extraout_r0_02 == 0.0) << 0x1e;
  uVar9 = uVar1 | (uint)NAN(extraout_r0_02) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
    if (pLVar5 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::GetAttackItemAssist((Player *)pLVar5,(void *)0x0);
    fVar12 = fVar12 * (extraout_r0_03 + 1.0);
  }
  if (pLVar5 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Player::IsPowerUp((Player *)pLVar5,4,(void *)0x0);
  if (bVar3) {
    *(undefined1 *)(unaff_r9 + 0x12) = 1;
    fVar12 = fVar12 * 0.65;
  }
  if (unaff_r7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = *(int *)(unaff_r11 + 8);
  bVar3 = Player::IsPowerUp(unaff_r7,8,(void *)0x0);
  if (bVar3) {
    fVar12 = fVar12 * -0.6;
  }
  else {
    *(bool *)(unaff_r9 + 0x12) = iVar7 == 0x16;
  }
  if (pLVar5 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Player::IsPowerUp((Player *)pLVar5,0,(void *)0x0);
  fVar11 = (float)VectorSignedToFloat(uStack00000000,(byte)(uVar9 >> 0x16) & 3);
  if (bVar3) {
    fVar12 = fVar12 * 1.5;
  }
  uVar10 = (undefined2)(int)(fVar11 * fVar12);
  pvVar8 = extraout_r2_01;
  if (__this_01 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r2_02;
  }
  PlayerSkill::GetSkill(__this_01,10,pvVar8);
  if (0.0 < min) {
    UnityEngine.Random::Range((void *)0x0,min,max,(void *)0x0);
    pvVar8 = extraout_r2_03;
    if (__this_01 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      pvVar8 = extraout_r2_04;
    }
    PlayerSkill::GetSkill(__this_01,10,pvVar8);
    if (extraout_r0_04 < extraout_r0_05) {
      uVar10 = 0;
    }
  }
  *(undefined2 *)(unaff_r9 + 8) = uVar10;
  *(undefined4 *)(unaff_r9 + 0xc) = unaff_r10;
  *(undefined1 *)(unaff_r9 + 0x10) = in_stack_00000004;
  *(char *)(unaff_r9 + 0x11) = (char)iVar7;
  return;
}



// void PlayerVSStatistics__UpdateCashReward (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x310900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::UpdateCashReward(PlayerVSStatistics *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  RemotePlayer *__this_00;
  PlayerSkill *__this_01;
  LocalPlayer *pLVar6;
  Weapon *pWVar7;
  int iVar8;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float min;
  float extraout_r0_04;
  float extraout_r0_05;
  undefined4 in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *pvVar9;
  undefined1 in_r3;
  int unaff_r6;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint in_fpscr;
  uint uVar10;
  undefined2 uVar11;
  float max;
  float fVar12;
  float fVar13;
  
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  if (pGVar5 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameWorld::GetRemotePlayerByUserID(pGVar5,unaff_r10,(void *)0x0);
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
  pLVar6 = GameWorld::GetPlayer(pGVar5,(void *)0x0);
  if (pLVar6 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = Player::GetWeapon((Player *)pLVar6,(void *)0x0);
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = (**(code **)((int)pWVar7->klass + 0xe4))
                    (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
  if (__this_00 == (RemotePlayer *)0x0) {
    func_0x00bbf674();
  }
  Player::GetDefenceSkillByWeaponType((Player *)__this_00,iVar8,(void *)0x0);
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
  if (unaff_r6 == 0) {
    func_0x00bbf674();
  }
  fVar13 = (extraout_r0 + 1.0) *
           (extraout_r0_00 + 1.0) * (extraout_r0_01 + 1.0) * (*(float *)(unaff_r6 + 0x10) + 1.0);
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
  pLVar6 = GameWorld::GetPlayer(pGVar5,(void *)0x0);
  if (pLVar6 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  Player::GetAttackItemAssist((Player *)pLVar6,(void *)0x0);
  uVar1 = in_fpscr & 0xfffffff | (uint)(extraout_r0_02 < 0.0) << 0x1f |
          (uint)(extraout_r0_02 == 0.0) << 0x1e;
  uVar10 = uVar1 | (uint)NAN(extraout_r0_02) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
    if (pLVar6 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::GetAttackItemAssist((Player *)pLVar6,(void *)0x0);
    fVar13 = fVar13 * (extraout_r0_03 + 1.0);
  }
  if (pLVar6 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Player::IsPowerUp((Player *)pLVar6,4,(void *)0x0);
  if (bVar3) {
    *(undefined1 *)(unaff_r9 + 0x12) = 1;
    fVar13 = fVar13 * 0.65;
  }
  if (__this_00 == (RemotePlayer *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = *(int *)(unaff_r11 + 8);
  bVar3 = Player::IsPowerUp((Player *)__this_00,8,(void *)0x0);
  if (bVar3) {
    fVar13 = fVar13 * -0.6;
  }
  else {
    *(bool *)(unaff_r9 + 0x12) = iVar8 == 0x16;
  }
  if (pLVar6 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Player::IsPowerUp((Player *)pLVar6,0,(void *)0x0);
  fVar12 = (float)VectorSignedToFloat(in_r2,(byte)(uVar10 >> 0x16) & 3);
  if (bVar3) {
    fVar13 = fVar13 * 1.5;
  }
  uVar11 = (undefined2)(int)(fVar12 * fVar13);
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
      uVar11 = 0;
    }
  }
  *(undefined2 *)(unaff_r9 + 8) = uVar11;
  *(int *)(unaff_r9 + 0xc) = unaff_r10;
  *(undefined1 *)(unaff_r9 + 0x10) = in_r3;
  *(char *)(unaff_r9 + 0x11) = (char)iVar8;
  return;
}



// int32_t PlayerVSStatistics__get_Kills (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x313814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_Kills(PlayerVSStatistics *__this,void *method)

{
  return __this-><Kills>k__BackingField;
}



// void PlayerVSStatistics__set_Kills (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x31381c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_Kills(PlayerVSStatistics *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics__MakeCombo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x313824

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::MakeCombo(PlayerVSStatistics *__this,void *method)

{
  *(PlayerVSStatistics **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics__AddKillScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31385c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::AddKillScore(PlayerVSStatistics *__this,void *method)

{
  int unaff_r4;
  
  *(char *)(unaff_r4 >> 1) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t PlayerVSStatistics__get_VIPAssist (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x313a9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_VIPAssist(PlayerVSStatistics *__this,void *method)

{
  int *piVar1;
  undefined1 unaff_r5;
  int unaff_pc;
  undefined8 uVar2;
  
  uVar2 = func_0x006f58f8(__this);
  piVar1 = (int *)((ulonglong)uVar2 >> 0x20);
  *(int **)((int)uVar2 * 2) = piVar1;
  *piVar1 = unaff_pc + (int)piVar1 >> 0x20;
  *(undefined1 *)(((unaff_pc + (int)piVar1 & 0x7fffffffU) >> 7) + 7) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics__set_VIPAssist (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x313aa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_VIPAssist(PlayerVSStatistics *__this,int value,void *method)

{
  undefined1 unaff_r5;
  int unaff_pc;
  
  *(int *)value = unaff_pc + value >> 0x20;
  *(undefined1 *)(((unaff_pc + value & 0x7fffffffU) >> 7) + 7) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics__AddKillVIPScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x313aac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::AddKillVIPScore(PlayerVSStatistics *__this,void *method)

{
  int unaff_pc;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined8 uVar1;
  undefined8 in_d3;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
  uVar1 = VectorAdd(in_d21,in_d20,2,0);
  SatQ(uVar1,2,0);
  coprocessor_moveto(0,7,5,unaff_pc + (int)__this * 0x1000000,in_cr13,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t PlayerVSStatistics__get_Assist (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x313abc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_Assist(PlayerVSStatistics *__this,void *method)

{
  return __this-><Assist>k__BackingField;
}



// void PlayerVSStatistics__set_Assist (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x313ac4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_Assist(PlayerVSStatistics *__this,int value,void *method)

{
  undefined1 unaff_r6;
  
  *(undefined1 *)(value + 2) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t PlayerVSStatistics__get_PlayerHit (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x313acc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_PlayerHit(PlayerVSStatistics *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics__set_PlayerHit (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x313ad4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_PlayerHit(PlayerVSStatistics *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t PlayerVSStatistics__get_Death (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x313adc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_Death(PlayerVSStatistics *__this,void *method)

{
  return __this-><Death>k__BackingField;
}



// void PlayerVSStatistics__set_Death (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x313ae4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_Death(PlayerVSStatistics *__this,int value,void *method)

{
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined8 uVar1;
  undefined8 in_d3;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
  uVar1 = VectorAdd(in_d21,in_d20,2,0);
  SatQ(uVar1,2,0);
  coprocessor_moveto(0,7,5,__this,in_cr13,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics___ctor (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31a448

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::_ctor(PlayerVSStatistics *__this,void *method)

{
  __this->COMBO_INTERVAL = 3.0;
  return;
}



// int32_t PlayerVSStatistics__get_Score (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31a45c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_Score(PlayerVSStatistics *__this,void *method)

{
  return __this-><Score>k__BackingField;
}



// void PlayerVSStatistics__set_Score (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x31a464

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_Score(PlayerVSStatistics *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t PlayerVSStatistics__get_Bonus (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31a46c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_Bonus(PlayerVSStatistics *__this,void *method)

{
  return __this-><Bonus>k__BackingField;
}



// void PlayerVSStatistics__set_Bonus (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x31a474

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_Bonus(PlayerVSStatistics *__this,int value,void *method)

{
  func_0x0010927c(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t PlayerVSStatistics__get_Combo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31a47c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_Combo(PlayerVSStatistics *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics__set_Combo (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x31a484

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_Combo(PlayerVSStatistics *__this,int value,void *method)

{
  int unaff_r6;
  
  *(int *)(((int)method >> 0x20) * 2) = (int)method >> 0x20;
  *(uint *)(uint)*(byte *)(unaff_r6 + 0x1e) = (uint)*(byte *)(unaff_r6 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t PlayerVSStatistics__get_TotalCombo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31a48c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_TotalCombo(PlayerVSStatistics *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics__set_TotalCombo (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x31a494

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_TotalCombo(PlayerVSStatistics *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t PlayerVSStatistics__get_CashReward (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31a49c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_CashReward(PlayerVSStatistics *__this,void *method)

{
  return __this-><CashReward>k__BackingField;
}



// void PlayerVSStatistics__set_CashReward (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x31a4a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_CashReward(PlayerVSStatistics *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t PlayerVSStatistics__get_SecureFlags (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31a4ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_SecureFlags(PlayerVSStatistics *__this,void *method)

{
  int unaff_r6;
  
  *(uint *)(uint)*(byte *)(unaff_r6 + 0x1e) = (uint)*(byte *)(unaff_r6 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics__set_SecureFlags (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x31a4b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_SecureFlags(PlayerVSStatistics *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t PlayerVSStatistics__get_AssistFlags (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31a4bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_AssistFlags(PlayerVSStatistics *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics__set_AssistFlags (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x31a4c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_AssistFlags(PlayerVSStatistics *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics__AddSecureFlagScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31a4cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::AddSecureFlagScore(PlayerVSStatistics *__this,void *method)

{
  undefined4 in_r3;
  
  *(undefined4 *)in_r3 = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics__AddSecureVIPScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31a614

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::AddSecureVIPScore(PlayerVSStatistics *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics__CalculateBonus (PlayerVSStatistics_o* __this, int32_t mode, bool win, const MethodInfo* method);
// RVA 0x31a624

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::CalculateBonus(PlayerVSStatistics *__this,int mode,bool win,void *method)

{
  *(int *)((mode >> 0x20) * 2) = mode >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics__ClearAll (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31a78c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::ClearAll(PlayerVSStatistics *__this,void *method)

{
  int unaff_r6;
  
  *(uint *)(uint)*(byte *)(unaff_r6 + 0x1e) = (uint)*(byte *)(unaff_r6 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerVSStatistics__UpdateCombo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31a7a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::UpdateCombo(PlayerVSStatistics *__this,void *method)

{
  func_0x000e530c(0xe59f01cc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



