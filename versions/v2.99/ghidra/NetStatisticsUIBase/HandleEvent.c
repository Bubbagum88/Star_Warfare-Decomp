// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIBase__HandleEvent (NetStatisticsUIBase_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x43ce6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::HandleEvent
               (NetStatisticsUIBase *__this,UIControl *control,int command,float wparam,float lparam
               ,void *method)

{
  byte bVar1;
  bool bVar2;
  AudioManager *__this_00;
  System_String *pSVar3;
  GameApp *pGVar4;
  void *pvVar5;
  NetStatisticsUIBase *pNVar6;
  Lobby *pLVar7;
  int iVar8;
  void *method_00;
  void *method_01;
  MessageBoxUI *pMVar9;
  System_String *pSVar10;
  undefined8 uVar11;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  uVar11 = CONCAT44(lparam,wparam);
  if (cRam00e72e7c == '\0') {
    uVar11 = func_0x00b9583c(0x1c79);
    cRam00e72e7c = '\x01';
  }
  if ((UIClickButton *)control == __this->twitterImg) {
    pSVar10 = AndroidSwPluginScript::GetVersionUrl((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.String::Concat((void *)0x0,_DAT_00e717b8,pSVar10,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameApp::IsConnectedToInternet(pGVar4,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e717bc,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fa8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = TwitterAndroid::isLoggedIn((void *)0x0,(void *)0x0);
    uStack_19 = bVar2;
    pvVar5 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_19);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,_DAT_00e717c0,pvVar5,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar7 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    Lobby::set_IsPostingScoreToSocialNetwork(pLVar7,true,(void *)0x0);
    if (!bVar2) {
      if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,_DAT_00e717c4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fa8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      TwitterAndroid::showLoginDialog((void *)0x0,(void *)0x0);
      return;
    }
    if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e717c8,(void *)0x0);
    UnityEngine.ScreenCapture::CaptureScreenshot((void *)0x0,_DAT_00e71064,(void *)0x0);
    pSVar3 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pNVar6 = (NetStatisticsUIBase *)
             System.String::Concat((void *)0x0,pSVar3,_DAT_00e71068,(void *)0x0);
    pvVar5 = PostTwitter(pNVar6,(System_String *)pNVar6,pSVar10,method_01);
    UnityEngine.MonoBehaviour::StartCoroutine
              ((UnityEngine_MonoBehaviour *)__this,pvVar5,(void *)0x0);
    return;
  }
  if ((UIClickButton *)control == __this->facebookImg) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameApp::IsConnectedToInternet(pGVar4,(void *)0x0);
    if (!bVar2) {
      return;
    }
    UnityEngine.ScreenCapture::CaptureScreenshot((void *)0x0,_DAT_00e71064,(void *)0x0);
    if (((*(byte *)(_DAT_00e64f6c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64f6c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = FacebookAndroid::isLoggedIn((void *)0x0,(void *)0x0);
    uStack_1a = bVar2;
    pvVar5 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_1a);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.String::Concat((void *)0x0,_DAT_00e717c0,pvVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar10,(void *)0x0);
    if (!bVar2) {
      if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,_DAT_00e717c4,(void *)0x0);
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar7 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      Lobby::set_IsPostingScoreToSocialNetwork(pLVar7,true,(void *)0x0);
      if (((*(byte *)(_DAT_00e64f6c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64f6c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      FacebookAndroid::login((void *)0x0,(void *)0x0);
      return;
    }
    if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e717cc,(void *)0x0);
    pSVar10 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pNVar6 = (NetStatisticsUIBase *)
             System.String::Concat((void *)0x0,pSVar10,_DAT_00e71068,(void *)0x0);
    pvVar5 = PostFacebook(pNVar6,(System_String *)pNVar6,method_00);
    UnityEngine.MonoBehaviour::StartCoroutine
              ((UnityEngine_MonoBehaviour *)__this,pvVar5,(void *)0x0);
    return;
  }
  pMVar9 = __this->msgUI;
  if ((MessageBoxUI *)control != pMVar9) {
    return;
  }
  if (pMVar9 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = MessageBoxUI::GetEventID(pMVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar8 = *(int *)(_DAT_00e650c4 + 0x50);
  if (bVar1 == *(byte *)(iVar8 + 0x17)) {
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
  }
  else {
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar8 = *(int *)(_DAT_00e650c4 + 0x50);
    }
    if (bVar1 != *(byte *)(iVar8 + 0x1a)) {
      return;
    }
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
  }
  pSVar10 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::PlaySound(__this_00,pSVar10,(void *)0x0);
  if (command != 9) {
    return;
  }
  pMVar9 = __this->msgUI;
  if (pMVar9 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0044d688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pMVar9->klass + 0x11c))(pMVar9,*(undefined4 *)((int)pMVar9->klass + 0x120));
  return;
}
