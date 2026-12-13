// LightFist - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Player_o* LightFist__GetAimPlayer (LightFist_o* __this, const MethodInfo* method);
// RVA 0x207f44

/* WARNING: Removing unreachable block (ram,0x002181a4) */
/* WARNING: Removing unreachable block (ram,0x002181ac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * LightFist::GetAimPlayer(LightFist *__this,void *method)

{
  bool bVar1;
  void *method_00;
  int iVar2;
  int iVar3;
  Player *__this_00;
  GameApp *__this_01;
  GameMode *__this_02;
  GameWorld *__this_03;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72587 == '\0') {
    func_0x00b9583c(0x183f);
    method = (void *)0x1;
    cRam00e72587 = '\x01';
  }
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_30 = 0;
  uStack_40 = 0;
  __this_03 = __this->gameWorld;
  if (__this_03 == (GameWorld *)0x0) {
    func_0x00bbf674(__this,method);
  }
  method_00 = GameWorld::GetRemotePlayers(__this_03,(void *)0x0);
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar4 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae916c(&uStack_30,fVar4 * 0.5,fVar5 * 0.5,0);
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_50,method_00);
  uStack_40 = uStack_50;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  do {
    do {
      iVar2 = func_0x0097fc68(&uStack_40,_DAT_00e68928);
      if (iVar2 == 0) {
        __this_00 = (Player *)0x0;
        goto LAB_00218188;
      }
      __this_00 = (Player *)func_0x0097fd2c(&uStack_40,_DAT_00e68924);
    } while (__this_00 == (Player *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameApp::GetGameMode(__this_01,(void *)0x0);
    if (__this_02 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsTeamMode(__this_02,(void *)0x0);
  } while (((bVar1) && (bVar1 = Player::IsSameTeam(__this_00,__this->player,(void *)0x0), bVar1)) ||
          (__this_00->isAiming == false));
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e715ec,(void *)0x0);
LAB_00218188:
  func_0x0097fc48(&uStack_40,_DAT_00e6892c);
  return __this_00;
}
