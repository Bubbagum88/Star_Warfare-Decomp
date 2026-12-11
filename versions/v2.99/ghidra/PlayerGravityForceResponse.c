// PlayerGravityForceResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerGravityForceResponse___ctor (PlayerGravityForceResponse_o* __this, const MethodInfo* method);
// RVA 0x30f7c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerGravityForceResponse::_ctor(PlayerGravityForceResponse *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerGravityForceResponse__ReadData (PlayerGravityForceResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x30f7c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerGravityForceResponse::ReadData
               (PlayerGravityForceResponse *__this,void *data,void *method)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 uVar4;
  undefined4 unaff_r7;
  undefined1 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r11;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  float fVar7;
  
  (*method)();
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
  Player::GetAttackItemAssist((Player *)__this_02,(void *)0x0);
  uVar1 = in_fpscr & 0xfffffff | (uint)(extraout_r0 < 0.0) << 0x1f |
          (uint)(extraout_r0 == 0.0) << 0x1e;
  uVar5 = uVar1 | (uint)NAN(extraout_r0) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) {
    fVar7 = 1.0;
  }
  else {
    if (__this_02 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::GetAttackItemAssist((Player *)__this_02,(void *)0x0);
    fVar7 = extraout_r0_00 + 1.0;
  }
  uVar4 = *(undefined4 *)(unaff_r11 + 8);
  if (__this_02 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Player::IsPowerUp((Player *)__this_02,0,(void *)0x0);
  fVar6 = (float)VectorSignedToFloat(unaff_r7,(byte)(uVar5 >> 0x16) & 3);
  if (bVar3) {
    fVar7 = fVar7 * 1.5;
  }
  uRameb227ec0 = (short)(int)(fVar6 * fVar7);
  uRameb227ec4 = unaff_r9;
  uRameb227ec8 = unaff_r8;
  uRameb227ec9 = (char)uVar4;
  return;
}



// void PlayerGravityForceResponse__ProcessLogic (PlayerGravityForceResponse_o* __this, const MethodInfo* method);
// RVA 0x30f930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerGravityForceResponse::ProcessLogic(PlayerGravityForceResponse *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  GameWorld *pGVar4;
  RemotePlayer *__this_00;
  PlayerSkill *__this_01;
  GameApp *pGVar5;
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
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *pvVar9;
  undefined4 in_r3;
  undefined1 unaff_r4;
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
  
  pGVar4 = GameApp::GetGameWorld((GameApp *)((int)method >> 0x20),(void *)0x0);
  if (pGVar4 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameWorld::GetRemotePlayerByUserID(pGVar4,unaff_r10,(void *)0x0);
  if (__this_00 == (RemotePlayer *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = Player::GetSkills((Player *)__this_00,(void *)0x0);
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  if (pGVar4 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar6 = GameWorld::GetPlayer(pGVar4,(void *)0x0);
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
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  if (pGVar4 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar6 = GameWorld::GetPlayer(pGVar4,(void *)0x0);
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
  fVar12 = (float)VectorSignedToFloat(in_r3,(byte)(uVar10 >> 0x16) & 3);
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
  *(undefined1 *)(unaff_r9 + 0x10) = unaff_r4;
  *(char *)(unaff_r9 + 0x11) = (char)iVar8;
  return;
}



