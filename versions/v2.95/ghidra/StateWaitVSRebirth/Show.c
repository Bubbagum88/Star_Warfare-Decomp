// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWaitVSRebirth__Show (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x234268

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::Show(StateWaitVSRebirth *__this,void *method)

{
  int *__this_00;
  UnityEngine_GameObject *pUVar1;
  void *pvVar2;
  UserStateUI *pUVar3;
  undefined4 uVar4;
  System_String *pSVar5;
  System_String *str2;
  bool bVar6;
  void *method_00;
  void *method_01;
  void *method_02;
  int iVar7;
  int iStack_20;
  
  if ((__this->mBackgroundImage != (UISprite *)0x0) &&
     (pUVar1 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->mBackgroundImage,(void *)0x0),
     pUVar1 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
    if (__this->mRespawnImage != (UISprite *)0x0) {
      bVar6 = __this->mIsAutoBalanced;
      pUVar1 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->mRespawnImage,(void *)0x0);
      if (pUVar1 != (UnityEngine_GameObject *)0x0) {
        if (bVar6 == false) {
          UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
          if ((__this->mAutoBalanceImage != (UISprite *)0x0) &&
             (pUVar1 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)__this->mAutoBalanceImage,(void *)0x0),
             pUVar1 != (UnityEngine_GameObject *)0x0)) {
            bVar6 = false;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
          if ((__this->mAutoBalanceImage != (UISprite *)0x0) &&
             (pUVar1 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)__this->mAutoBalanceImage,(void *)0x0),
             pUVar1 != (UnityEngine_GameObject *)0x0)) {
            bVar6 = true;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(pUVar1,bVar6,(void *)0x0);
            if ((__this->mCountdownNumeric != (UILabel *)0x0) &&
               (pUVar1 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)__this->mCountdownNumeric,(void *)0x0),
               pUVar1 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
              if (__this->mUserState != (UserState *)0x0) {
                pvVar2 = (void *)UserState::GetMithril(__this->mUserState,(void *)0x0);
                if ((int)pvVar2 < 1) {
                  if ((__this->mNoMithrilImage != (UISprite *)0x0) &&
                     (pUVar1 = UnityEngine.Component::get_gameObject
                                         ((UnityEngine_Component *)__this->mNoMithrilImage,
                                          (void *)0x0), pUVar1 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
                    if ((__this->mSpendMithrilImage != (UISprite *)0x0) &&
                       (pUVar1 = UnityEngine.Component::get_gameObject
                                           ((UnityEngine_Component *)__this->mSpendMithrilImage,
                                            (void *)0x0), pUVar1 != (UnityEngine_GameObject *)0x0))
                    {
                      UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
                      if ((__this->mUseUpImage != (UISprite *)0x0) &&
                         (pUVar1 = UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this->mUseUpImage,
                                              (void *)0x0), pUVar1 != (UnityEngine_GameObject *)0x0)
                         ) {
                        UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
                        if ((__this->mReviveButton != (UnityEngine_GameObject *)0x0) &&
                           (pUVar1 = UnityEngine.GameObject::get_gameObject
                                               (__this->mReviveButton,(void *)0x0),
                           pUVar1 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
                          if ((__this->mRemainingTimesNumeric != (UILabel *)0x0) &&
                             (pUVar1 = UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)
                                                  __this->mRemainingTimesNumeric,(void *)0x0),
                             pUVar1 != (UnityEngine_GameObject *)0x0)) goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  pUVar3 = UserStateUI::GetInstance(pvVar2,method_00);
                  if (pUVar3 != (UserStateUI *)0x0) {
                    if (pUVar3->mUsedRiviveTimes < __this->mMaxRiviveTimes) {
                      if ((__this->mSpendMithrilImage != (UISprite *)0x0) &&
                         (pUVar1 = UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this->mSpendMithrilImage,
                                              (void *)0x0), pUVar1 != (UnityEngine_GameObject *)0x0)
                         ) {
                        UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
                        if ((__this->mUseUpImage != (UISprite *)0x0) &&
                           (pUVar1 = UnityEngine.Component::get_gameObject
                                               ((UnityEngine_Component *)__this->mUseUpImage,
                                                (void *)0x0),
                           pUVar1 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
                          if ((__this->mReviveButton != (UnityEngine_GameObject *)0x0) &&
                             (pUVar1 = UnityEngine.GameObject::get_gameObject
                                                 (__this->mReviveButton,(void *)0x0),
                             pUVar1 != (UnityEngine_GameObject *)0x0)) {
                            UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
                            if ((__this->mRemainingTimesNumeric != (UILabel *)0x0) &&
                               (pUVar1 = UnityEngine.Component::get_gameObject
                                                   ((UnityEngine_Component *)
                                                    __this->mRemainingTimesNumeric,(void *)0x0),
                               pUVar1 != (UnityEngine_GameObject *)0x0)) {
                              bVar6 = true;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(pUVar1,bVar6,(void *)0x0);
                              if (__this->mNoMithrilImage != (UISprite *)0x0) {
                                pUVar1 = UnityEngine.Component::get_gameObject
                                                   ((UnityEngine_Component *)__this->mNoMithrilImage
                                                    ,(void *)0x0);
                                if (pUVar1 != (UnityEngine_GameObject *)0x0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
                                  if (cRam0141e990 == '\0') {
                                    uVar4 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
                                    uVar4 = func_0x00e8f1d0(0x8f);
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
                                  }
                                  iStack_20 = 0;
                                  if (__this->mUserState != (UserState *)0x0) {
                                    pvVar2 = (void *)UserState::GetMithril
                                                               (__this->mUserState,(void *)0x0);
                                    if ((int)pvVar2 < 1) {
                                      return;
                                    }
                                    pUVar3 = UserStateUI::GetInstance(pvVar2,method_01);
                                    if (pUVar3 != (UserStateUI *)0x0) {
                                      __this_00 = &__this->mMaxRiviveTimes;
                                      if (*__this_00 <= pUVar3->mUsedRiviveTimes) {
                                        return;
                                      }
                                      if (__this->mUserState != (UserState *)0x0) {
                                        pvVar2 = (void *)UserState::GetMithril
                                                                   (__this->mUserState,(void *)0x0);
                                        iVar7 = *__this_00;
                                        pUVar3 = UserStateUI::GetInstance(pvVar2,method_02);
                                        if (pUVar3 != (UserStateUI *)0x0) {
                                          iStack_20 = UnityEngine.Mathf::Min
                                                                ((void *)0x0,(int)pvVar2,
                                                                 iVar7 - pUVar3->mUsedRiviveTimes,
                                                                 (void *)0x0);
                                          pSVar5 = System.Int32::ToString
                                                             ((int)&iStack_20,(void *)0x0);
                                          str2 = System.Int32::ToString((int)__this_00,(void *)0x0);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          pSVar5 = System.String::Concat
                                                             ((void *)0x0,pSVar5,
                                                              *(System_String **)PTR_DAT_0127c93c,
                                                              str2,(void *)0x0);
                                          if (__this->mRemainingTimesNumeric != (UILabel *)0x0) {
                                            UILabel::set_text(__this->mRemainingTimesNumeric,pSVar5,
                                                              (void *)0x0);
                                            return;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  iVar7 = func_0x00e899f0();
                                  *(undefined1 *)(iVar7 + 0x41) = 1;
                                  return;
                                }
                                goto LAB_00238484;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((__this->mUseUpImage != (UISprite *)0x0) &&
                            (pUVar1 = UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)__this->mUseUpImage,
                                                 (void *)0x0),
                            pUVar1 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
                      if ((__this->mSpendMithrilImage != (UISprite *)0x0) &&
                         (pUVar1 = UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this->mSpendMithrilImage,
                                              (void *)0x0), pUVar1 != (UnityEngine_GameObject *)0x0)
                         ) {
                        UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
                        if ((__this->mReviveButton != (UnityEngine_GameObject *)0x0) &&
                           (pUVar1 = UnityEngine.GameObject::get_gameObject
                                               (__this->mReviveButton,(void *)0x0),
                           pUVar1 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
                          if ((__this->mRemainingTimesNumeric != (UILabel *)0x0) &&
                             (pUVar1 = UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)
                                                  __this->mRemainingTimesNumeric,(void *)0x0),
                             pUVar1 != (UnityEngine_GameObject *)0x0)) {
                            bVar6 = false;
                            goto LAB_0023845a;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_00238484:
  func_0x00e899f0();
  return;
}
