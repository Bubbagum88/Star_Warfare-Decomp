// VersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusHUDBattle__WaitVSRebirthStart (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2c81ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::WaitVSRebirthStart(VersusHUDBattle *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  int iVar2;
  UserStateUI *pUVar3;
  int iVar4;
  System_String *pSVar5;
  System_String *str2;
  bool bVar6;
  undefined4 unaff_r4;
  HUDBattle *pHVar7;
  StateWaitVSRebirth *pSVar8;
  UISprite *pUVar9;
  UILabel *pUVar10;
  UserState *pUVar11;
  int *piVar12;
  int iVar13;
  undefined8 uVar14;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  uVar14 = CONCAT44(method,__this);
  pHVar7 = __this->mHudBattle;
  if (pHVar7 == (HUDBattle *)0x0) {
    uVar14 = func_0x00bbf674();
  }
  pSVar8 = pHVar7->StateWaitVSRebirth;
  if (pSVar8 == (StateWaitVSRebirth *)0x0) {
    func_0x00bbf674((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  }
  pUVar9 = pSVar8->mBackgroundImage;
  uStack_18 = unaff_r4;
  if (pUVar9 == (UISprite *)0x0) {
    func_0x00bbf674(pSVar8,0);
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
  pUVar9 = pSVar8->mRespawnImage;
  bVar6 = pSVar8->mIsAutoBalanced;
  if (pUVar9 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (bVar6 == false) {
    UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
    pUVar9 = pSVar8->mAutoBalanceImage;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar6 = false;
  }
  else {
    UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
    pUVar9 = pSVar8->mAutoBalanceImage;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar6 = true;
  }
  UnityEngine.GameObject::SetActive(pUVar1,bVar6,(void *)0x0);
  pUVar10 = pSVar8->mCountdownNumeric;
  if (pUVar10 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
  pUVar11 = pSVar8->mUserState;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserState::GetMithril(pUVar11,(void *)0x0);
  if (iVar2 < 1) {
    pUVar9 = pSVar8->mNoMithrilImage;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
    pUVar9 = pSVar8->mSpendMithrilImage;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
    pUVar9 = pSVar8->mUseUpImage;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
    pUVar1 = pSVar8->mReviveButton;
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.GameObject::get_gameObject(pUVar1,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
    pUVar10 = pSVar8->mRemainingTimesNumeric;
  }
  else {
    pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar3 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UserStateUI::GetUsedRiviveTimes(pUVar3,(void *)0x0);
    if (iVar2 < pSVar8->mMaxRiviveTimes) {
      pUVar9 = pSVar8->mSpendMithrilImage;
      if (pUVar9 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
      pUVar9 = pSVar8->mUseUpImage;
      if (pUVar9 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
      pUVar1 = pSVar8->mReviveButton;
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.GameObject::get_gameObject(pUVar1,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
      pUVar10 = pSVar8->mRemainingTimesNumeric;
      if (pUVar10 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      bVar6 = true;
    }
    else {
      pUVar9 = pSVar8->mUseUpImage;
      if (pUVar9 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
      pUVar9 = pSVar8->mSpendMithrilImage;
      if (pUVar9 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
      pUVar1 = pSVar8->mReviveButton;
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.GameObject::get_gameObject(pUVar1,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
      pUVar10 = pSVar8->mRemainingTimesNumeric;
      if (pUVar10 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      bVar6 = false;
    }
    UnityEngine.GameObject::SetActive(pUVar1,bVar6,(void *)0x0);
    pUVar10 = (UILabel *)pSVar8->mNoMithrilImage;
  }
  if (pUVar10 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  uStack_20 = uStack_18;
  if (cRam00e62f7f == '\0') {
    func_0x00b9583c(0x2789);
    cRam00e62f7f = '\x01';
  }
  iStack_24 = 0;
  pUVar11 = pSVar8->mUserState;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserState::GetMithril(pUVar11,(void *)0x0);
  if (0 < iVar2) {
    pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar3 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UserStateUI::GetUsedRiviveTimes(pUVar3,(void *)0x0);
    piVar12 = &pSVar8->mMaxRiviveTimes;
    if (iVar2 < *piVar12) {
      pUVar11 = pSVar8->mUserState;
      if (pUVar11 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = UserState::GetMithril(pUVar11,(void *)0x0);
      iVar13 = *piVar12;
      pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar3 == (UserStateUI *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = UserStateUI::GetUsedRiviveTimes(pUVar3,(void *)0x0);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iStack_24 = UnityEngine.Mathf::Min((void *)0x0,iVar2,iVar13 - iVar4,(void *)0x0);
      pSVar5 = (System_String *)func_0x00891a7c(&iStack_24,0);
      str2 = (System_String *)func_0x00891a7c(piVar12,0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = System.String::Concat((void *)0x0,pSVar5,_DAT_00e6c5c8,str2,(void *)0x0);
      pUVar10 = pSVar8->mRemainingTimesNumeric;
      if (pUVar10 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      UILabel::set_text(pUVar10,pSVar5,(void *)0x0);
    }
  }
  return;
}
