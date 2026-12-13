// PlayerVSStatistics - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
