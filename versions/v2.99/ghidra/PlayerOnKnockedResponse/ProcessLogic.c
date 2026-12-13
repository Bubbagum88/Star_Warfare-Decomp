// PlayerOnKnockedResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerOnKnockedResponse__ProcessLogic (PlayerOnKnockedResponse_o* __this, const MethodInfo* method);
// RVA 0x316d8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOnKnockedResponse::ProcessLogic(PlayerOnKnockedResponse *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameWorld *pGVar3;
  Lobby *__this_00;
  int iVar4;
  RemotePlayer *__this_01;
  void *method_00;
  Weapon *pWVar5;
  uint in_fpscr;
  float fVar6;
  void *pvVar7;
  
  if (cRam00e72a37 == '\0') {
    func_0x00b9583c(0x1f6e);
    cRam00e72a37 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (pGVar3 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  GameWorld::GetPlayer(pGVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Lobby::GetChannelID(__this_00,(void *)0x0);
  if (__this->playerID == iVar4) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  iVar4 = __this->playerID;
  if (pGVar3 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameWorld::GetRemotePlayerByUserID(pGVar3,iVar4,(void *)0x0);
  if (__this_01 == (RemotePlayer *)0x0) {
    return;
  }
  fVar6 = (float)VectorSignedToFloat((int)__this->speed,(byte)(in_fpscr >> 0x16) & 3);
  pvVar7 = (void *)(fVar6 / 100.0);
  method_00 = pvVar7;
  if (cRam00e729f8 == '\0') {
    func_0x00b9583c(0x1f18,pvVar7,0);
    method_00 = (void *)0x1;
    cRam00e729f8 = '\x01';
  }
  bVar1 = Player::InPlayingState((Player *)__this_01,method_00);
  if (!bVar1) {
    return;
  }
  __this_01->knockedSpeed = (float)pvVar7;
  pWVar5 = __this_01->weapon;
  if (pWVar5 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar5->klass + 0xdc))(pWVar5,*(undefined4 *)((int)pWVar5->klass + 0xe0));
  pWVar5 = __this_01->weapon;
  if (pWVar5 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar5->klass + 0x144))(pWVar5,*(undefined4 *)((int)pWVar5->klass + 0x148));
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x0031b934. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this_01->klass + 0xdc))
            (__this_01,*(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x14),
             *(undefined4 *)((int)__this_01->klass + 0xe0));
  return;
}
