// PlayerGravityForceResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
