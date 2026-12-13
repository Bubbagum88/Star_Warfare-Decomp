// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__ShowMsgFacebookPosted (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1efa18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::ShowMsgFacebookPosted(InGameUIScript *__this,void *method)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar4;
  StatisticsBaseUI *pSVar5;
  System_String *pSVar6;
  NetStatisticsUIBase *pNVar7;
  MessageBoxUI *pMVar8;
  
  if (cRam00e724fb == '\0') {
    func_0x00b9583c(0x158f);
    cRam00e724fb = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
  iVar4 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (bVar3) {
    if (iVar4 == 0x10) {
      pNVar7 = __this->netStatisticsUI;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pNVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        pNVar7 = __this->netStatisticsUI;
        if (pNVar7 == (NetStatisticsUIBase *)0x0) {
          func_0x00bbf674();
        }
        if (cRam00e72e79 == '\0') {
          func_0x00b9583c(0x1c7c,0);
          cRam00e72e79 = '\x01';
        }
        if (pNVar7->msgUI == (MessageBoxUI *)0x0) {
          return;
        }
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar6 = UIConstant::GetMessage((void *)0x0,0x27,(void *)0x0);
        if (pSVar6 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pSVar6 = System.String::Replace(pSVar6,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
        pMVar8 = pNVar7->msgUI;
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x1a);
        bVar2 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2c);
        if (pMVar8 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        MessageBoxUI::CreateConfirm(pMVar8,pSVar6,bVar2,bVar1,(void *)0x0);
        pMVar8 = pNVar7->msgUI;
        if (pMVar8 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
                    /* WARNING: Could not recover jumptable at 0x0044cd18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)pMVar8->klass + 0x124))
                  (pMVar8,*(undefined4 *)((int)pMVar8->klass + 0x128));
        return;
      }
    }
  }
  else {
    if (iVar4 != 0x10) {
      return;
    }
    pSVar5 = __this->statisticsUI;
    if (pSVar5 != (StatisticsBaseUI *)0x0) {
      if (cRam00e62f92 == '\0') {
        func_0x00b9583c(0x279c,0);
        cRam00e62f92 = '\x01';
      }
      if (pSVar5->msgUI == (MessageBoxUI *)0x0) {
        return;
      }
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar6 = UIConstant::GetMessage((void *)0x0,0x27,(void *)0x0);
      if (pSVar6 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = System.String::Replace(pSVar6,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
      pMVar8 = pSVar5->msgUI;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x1a);
      bVar2 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2c);
      if (pMVar8 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      MessageBoxUI::CreateConfirm(pMVar8,pSVar6,bVar2,bVar1,(void *)0x0);
      pMVar8 = pSVar5->msgUI;
      if (pMVar8 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
                    /* WARNING: Could not recover jumptable at 0x00135bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)pMVar8->klass + 0x124))(pMVar8,*(undefined4 *)((int)pMVar8->klass + 0x128));
      return;
    }
  }
  return;
}
