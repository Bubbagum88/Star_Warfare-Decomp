// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__UseEnegy (UserState_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x2baaa8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UseEnegy(UserState *__this,int count,void *method)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  LocalPlayer *pLVar6;
  PlayerSkill *pPVar7;
  float extraout_r0;
  GameMode *__this_00;
  float extraout_r0_00;
  int iVar8;
  int max;
  uint in_fpscr;
  uint uVar9;
  float fVar10;
  
  if (cRam00e72876 == '\0') {
    func_0x00b9583c(0x303a);
    cRam00e72876 = '\x01';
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
  pPVar7 = Player::GetSkills((Player *)pLVar6,(void *)0x0);
  if (pPVar7 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar7,0x1a,(void *)0x0);
  uVar1 = in_fpscr & 0xfffffff | (uint)(extraout_r0 < 0.0) << 0x1f |
          (uint)(extraout_r0 == 0.0) << 0x1e;
  uVar9 = uVar1 | (uint)NAN(extraout_r0) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (__this_00 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = GameMode::IsVSMode(__this_00,(void *)0x0);
    if (!bVar3) {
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
      pPVar7 = Player::GetSkills((Player *)pLVar6,(void *)0x0);
      if (pPVar7 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::GetSkill(pPVar7,5,(void *)0x0);
      fVar10 = (float)VectorSignedToFloat(-count,(byte)(uVar9 >> 0x16) & 3);
      fVar10 = fVar10 * extraout_r0_00;
      iVar8 = (int)fVar10;
      if (0.0 < fVar10) {
        iVar8 = 1;
      }
      if (1.0 <= fVar10) {
        iVar8 = (int)fVar10;
      }
      iVar8 = (iVar8 - count) + __this-><Enegy>k__BackingField;
      __this-><Enegy>k__BackingField = iVar8;
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      max = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x7c);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar8 = UnityEngine.Mathf::Clamp((void *)0x0,iVar8,0,max,(void *)0x0);
      __this-><Enegy>k__BackingField = iVar8;
    }
  }
  return;
}
