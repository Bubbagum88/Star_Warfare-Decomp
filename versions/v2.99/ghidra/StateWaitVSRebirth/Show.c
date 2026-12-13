// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWaitVSRebirth__Show (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x1214f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::Show(StateWaitVSRebirth *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  int iVar2;
  UserStateUI *pUVar3;
  int iVar4;
  System_String *pSVar5;
  System_String *str2;
  bool bVar6;
  UISprite *pUVar7;
  UILabel *pUVar8;
  UserState *pUVar9;
  int *piVar10;
  int iVar11;
  int aiStack_24 [3];
  
  pUVar7 = __this->mBackgroundImage;
  if (pUVar7 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
  pUVar7 = __this->mRespawnImage;
  bVar6 = __this->mIsAutoBalanced;
  if (pUVar7 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (bVar6 == false) {
    UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
    pUVar7 = __this->mAutoBalanceImage;
    if (pUVar7 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar6 = false;
  }
  else {
    UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
    pUVar7 = __this->mAutoBalanceImage;
    if (pUVar7 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar6 = true;
  }
  UnityEngine.GameObject::SetActive(pUVar1,bVar6,(void *)0x0);
  pUVar8 = __this->mCountdownNumeric;
  if (pUVar8 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
  pUVar9 = __this->mUserState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserState::GetMithril(pUVar9,(void *)0x0);
  if (iVar2 < 1) {
    pUVar7 = __this->mNoMithrilImage;
    if (pUVar7 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
    pUVar7 = __this->mSpendMithrilImage;
    if (pUVar7 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
    pUVar7 = __this->mUseUpImage;
    if (pUVar7 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
    pUVar1 = __this->mReviveButton;
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.GameObject::get_gameObject(pUVar1,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
    pUVar8 = __this->mRemainingTimesNumeric;
  }
  else {
    pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar3 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UserStateUI::GetUsedRiviveTimes(pUVar3,(void *)0x0);
    if (iVar2 < __this->mMaxRiviveTimes) {
      pUVar7 = __this->mSpendMithrilImage;
      if (pUVar7 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
      pUVar7 = __this->mUseUpImage;
      if (pUVar7 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
      pUVar1 = __this->mReviveButton;
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.GameObject::get_gameObject(pUVar1,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
      pUVar8 = __this->mRemainingTimesNumeric;
      if (pUVar8 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      bVar6 = true;
    }
    else {
      pUVar7 = __this->mUseUpImage;
      if (pUVar7 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
      pUVar7 = __this->mSpendMithrilImage;
      if (pUVar7 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
      pUVar1 = __this->mReviveButton;
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.GameObject::get_gameObject(pUVar1,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
      pUVar8 = __this->mRemainingTimesNumeric;
      if (pUVar8 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      bVar6 = false;
    }
    UnityEngine.GameObject::SetActive(pUVar1,bVar6,(void *)0x0);
    pUVar8 = (UILabel *)__this->mNoMithrilImage;
  }
  if (pUVar8 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  if (cRam00e62f7f == '\0') {
    func_0x00b9583c(0x2789);
    cRam00e62f7f = '\x01';
  }
  aiStack_24[0] = 0;
  pUVar9 = __this->mUserState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserState::GetMithril(pUVar9,(void *)0x0);
  if (0 < iVar2) {
    pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar3 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UserStateUI::GetUsedRiviveTimes(pUVar3,(void *)0x0);
    piVar10 = &__this->mMaxRiviveTimes;
    if (iVar2 < *piVar10) {
      pUVar9 = __this->mUserState;
      if (pUVar9 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = UserState::GetMithril(pUVar9,(void *)0x0);
      iVar11 = *piVar10;
      pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar3 == (UserStateUI *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = UserStateUI::GetUsedRiviveTimes(pUVar3,(void *)0x0);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      aiStack_24[0] = UnityEngine.Mathf::Min((void *)0x0,iVar2,iVar11 - iVar4,(void *)0x0);
      pSVar5 = (System_String *)func_0x00891a7c(aiStack_24,0);
      str2 = (System_String *)func_0x00891a7c(piVar10,0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = System.String::Concat((void *)0x0,pSVar5,_DAT_00e6c5c8,str2,(void *)0x0);
      pUVar8 = __this->mRemainingTimesNumeric;
      if (pUVar8 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      UILabel::set_text(pUVar8,pSVar5,(void *)0x0);
    }
  }
  return;
}
