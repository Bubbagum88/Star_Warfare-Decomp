// CoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopHUDBattle__OnCreate (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x252928

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::OnCreate(CoopHUDBattle *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  GameWorld *__this_00;
  LocalPlayer *pLVar4;
  HUDBattle *pHVar5;
  undefined4 uVar6;
  UnityEngine_GameObject *pUVar7;
  GameMode *__this_01;
  void *pvVar8;
  void *method_00;
  HUDBattle **ppHVar9;
  undefined4 uStack_1c;
  
  if (cRam00e72718 == '\0') {
    func_0x00b9583c(0xa80);
    cRam00e72718 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  __this->mUserState = pUVar3;
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar4 = GameWorld::GetPlayer(__this_00,(void *)0x0);
  __this->mPlayer = (Player *)pLVar4;
  pHVar5 = (HUDBattle *)GameSubUI::GetGameUI((GameSubUI *)__this,(void *)0x0);
  if (pHVar5 != (HUDBattle *)0x0) {
    pvVar8 = pHVar5->klass;
    if (((uint)*(byte *)(_DAT_00e650fc + 0xac) <= (uint)*(byte *)((int)pvVar8 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e650fc + 0xac) * 4 + -4) ==
        _DAT_00e650fc)) {
      __this->mHudBattle = pHVar5;
      goto LAB_00262a80;
    }
    func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pvVar8 + 0x18));
    uVar6 = func_0x00bc0478(uStack_1c);
    func_0x00bbf534(uVar6,0);
    func_0x00bf260c(&uStack_1c);
  }
  __this->mHudBattle = (HUDBattle *)0x0;
  func_0x00bbf674();
  pHVar5 = (HUDBattle *)0x0;
LAB_00262a80:
  ppHVar9 = &__this->mHudBattle;
  pUVar7 = HUDBattle::get_StateRemotePlayer(pHVar5,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar7,true,(void *)0x0);
  pHVar5 = *ppHVar9;
  if (pHVar5 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = HUDBattle::get_StateAmmo(pHVar5,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar7,true,(void *)0x0);
  pHVar5 = *ppHVar9;
  if (pHVar5 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = HUDBattle::get_StatePlayerHpLabel(pHVar5,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar7,true,(void *)0x0);
  InitEnergyMax(__this,method_00);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsCoopMode(__this_01,(void *)0x0);
  pHVar5 = *ppHVar9;
  if (pHVar5 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  if (bVar1) {
    pUVar7 = HUDBattle::get_ButtonExitRoom(pHVar5,(void *)0x0);
  }
  else {
    pUVar7 = HUDBattle::get_ButtonPause(pHVar5,(void *)0x0);
  }
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar7,true,(void *)0x0);
  return;
}
