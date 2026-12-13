// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__LoginBackground (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x118f2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::LoginBackground(StartMenuScript *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  int *args;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  System_String *message;
  SwBackgroundLoginRequest *__this_00;
  WWWManager *__this_01;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uStack_60;
  longlong lStack_58;
  longlong lStack_50;
  System_DateTime SStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e62f57 == '\0') {
    func_0x00b9583c(0x275c);
    cRam00e62f57 = '\x01';
  }
  uStack_2c = 0;
  iStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  lVar8 = UserState::GetLastLoginTicks(pUVar3,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  lVar9 = UserState::GetNextLoginInterval(pUVar3,(void *)0x0);
  iVar7 = (int)((ulonglong)lVar9 >> 0x20);
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_48,(void *)0x0,(void *)0x0);
  uStack_38 = (undefined4)SStack_48.ticks._ticks;
  uStack_34 = SStack_48.ticks._ticks._4_4_;
  iStack_30 = SStack_48.kind;
  uStack_2c = uStack_3c;
  uVar10 = func_0x008c2480(&uStack_38,0);
  uVar5 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  args = (int *)func_0x00bd28a4(uVar5,6);
  if (args == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((_DAT_00e71bec != 0) &&
     (iVar4 = func_0x00bcd4d4(_DAT_00e71bec,*(undefined4 *)(*args + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  iVar4 = _DAT_00e71bec;
  if (args[3] == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  args[4] = iVar4;
  lStack_50 = lVar8;
  iVar4 = func_0x00bcd24c(_DAT_00e63864,&lStack_50);
  if ((iVar4 != 0) && (iVar6 = func_0x00bcd4d4(iVar4,*(undefined4 *)(*args + 0x18)), iVar6 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)args[3] < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  args[5] = iVar4;
  if ((_DAT_00e71bf0 != 0) &&
     (iVar4 = func_0x00bcd4d4(_DAT_00e71bf0,*(undefined4 *)(*args + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  iVar4 = _DAT_00e71bf0;
  if ((uint)args[3] < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  args[6] = iVar4;
  lStack_58 = lVar9;
  iVar4 = func_0x00bcd24c(_DAT_00e63864,&lStack_58);
  if ((iVar4 != 0) && (iVar6 = func_0x00bcd4d4(iVar4,*(undefined4 *)(*args + 0x18)), iVar6 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)args[3] < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  args[7] = iVar4;
  if ((_DAT_00e71bf4 != 0) &&
     (iVar4 = func_0x00bcd4d4(_DAT_00e71bf4,*(undefined4 *)(*args + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  iVar4 = _DAT_00e71bf4;
  if ((uint)args[3] < 5) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  args[8] = iVar4;
  uStack_60 = uVar10;
  iVar4 = func_0x00bcd24c(_DAT_00e63864,&uStack_60);
  if (iVar4 != 0) {
    iVar6 = func_0x00bcd4d4(iVar4,*(undefined4 *)(*args + 0x18));
    if (iVar6 == 0) {
      uVar5 = func_0x00bc061c();
      func_0x00bbf534(uVar5,0);
    }
  }
  if ((uint)args[3] < 6) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  args[9] = iVar4;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Concat((void *)0x0,args,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  iVar4 = (int)((ulonglong)uVar10 >> 0x20) -
          ((int)((ulonglong)lVar8 >> 0x20) + (uint)((uint)uVar10 < (uint)lVar8));
  bVar1 = iVar4 <= iVar7;
  if (iVar4 == iVar7) {
    bVar1 = (uint)uVar10 - (uint)lVar8 <= (uint)lVar9;
  }
  if (!bVar1) {
    __this_00 = (SwBackgroundLoginRequest *)func_0x00bcd2dc(_DAT_00e65b58);
    SwBackgroundLoginRequest::_ctor(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetWWWManager(pGVar2,(void *)0x0);
    if (__this_01 == (WWWManager *)0x0) {
      func_0x00bbf674();
    }
    WWWManager::SendRequest(__this_01,(WWWRequest *)__this_00,(void *)0x0);
  }
  return;
}
