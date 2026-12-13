// VersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusHUDBattle__WaitVSRebirthEnd (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22db74

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::WaitVSRebirthEnd(VersusHUDBattle *__this,void *method)

{
  int *__this_00;
  char cVar1;
  HUDBattle *pHVar2;
  StateWaitVSRebirth *pSVar3;
  GameSubUI *__this_01;
  GameUI *pGVar4;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  void *pvVar7;
  UserStateUI *pUVar8;
  undefined4 uVar9;
  System_String *pSVar10;
  System_String *str2;
  void *__this_02;
  UserState *__this_03;
  OperatingInfo *pOVar11;
  bool bVar12;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  int iVar13;
  ulonglong uVar14;
  undefined1 auStack_2c [4];
  
  pHVar2 = __this->mHudBattle;
  pSVar3 = (StateWaitVSRebirth *)0x0;
  if (pHVar2 != (HUDBattle *)0x0) {
    pSVar3 = pHVar2->StateWaitVSRebirth;
  }
  if (pHVar2 == (HUDBattle *)0x0 || pSVar3 == (StateWaitVSRebirth *)0x0) {
    iVar6 = func_0x00e899f0();
    iVar13 = *(int *)(iVar6 + 0x18);
    iVar6 = 0;
    if (iVar13 != 0) {
      iVar6 = *(int *)(iVar13 + 0xa0);
    }
    if (iVar13 == 0 || iVar6 == 0) {
      __this_01 = (GameSubUI *)func_0x00e899f0();
      GameSubUI::OnHide(__this_01,(void *)0x0);
      pGVar4 = __this_01[1].GameUI;
      pSVar3 = (StateWaitVSRebirth *)0x0;
      if (pGVar4 != (GameUI *)0x0) {
        pSVar3 = *(StateWaitVSRebirth **)
                  ((int)&pGVar4[3].m_UnityRuntimeReferenceData.instanceID + 2);
      }
      if (pGVar4 != (GameUI *)0x0 && pSVar3 != (StateWaitVSRebirth *)0x0) {
        StateWaitVSRebirth::Hide(pSVar3,(void *)0x0);
        pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar8 != (UserStateUI *)0x0) {
          uVar14 = ZEXT48(pUVar8);
          goto UserStateUI_SetUsedRiviveTimes;
        }
      }
      uVar9 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(uVar9);
      return;
    }
    if (*(char *)(iVar6 + 0x40) == '\0') {
      return;
    }
    *(undefined1 *)(iVar6 + 0x40) = 0;
    if (*(UserState **)(iVar6 + 0x3c) != (UserState *)0x0) {
      iVar13 = UserState::GetMithril(*(UserState **)(iVar6 + 0x3c),(void *)0x0);
      if (iVar13 < 1) {
        return;
      }
      if (*(UserState **)(iVar6 + 0x3c) != (UserState *)0x0) {
        UserState::BuyWithMithril(*(UserState **)(iVar6 + 0x3c),1,(void *)0x0);
        pUVar8 = UserStateUI::GetInstance(__this_02,method_03);
        __this_03 = (UserState *)UserStateUI::GetInstance(pUVar8,method_04);
        if (__this_03 != (UserState *)0x0) {
          if (pUVar8 != (UserStateUI *)0x0) {
            pUVar8->mUsedRiviveTimes = *(int *)&__this_03->bTwitter + 1;
            __this_03 = *(UserState **)(iVar6 + 0x3c);
          }
          if ((pUVar8 != (UserStateUI *)0x0 && __this_03 != (UserState *)0x0) &&
             (pOVar11 = UserState::get_OperInfo(__this_03,(void *)0x0),
             pOVar11 != (OperatingInfo *)0x0)) {
            pOVar11->MithrilRebirthTime = pOVar11->MithrilRebirthTime + 1;
            return;
          }
        }
      }
    }
    uVar14 = func_0x00e899f0();
UserStateUI_SetUsedRiviveTimes:
    *(int *)((int)uVar14 + 0x88) = (int)(uVar14 >> 0x20);
    return;
  }
  pSVar3->mIsAutoBalanced = false;
  if ((pSVar3->mBackgroundImage != (UISprite *)0x0) &&
     (pUVar5 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)pSVar3->mBackgroundImage,(void *)0x0),
     pUVar5 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
    if ((pSVar3->mRespawnImage != (UISprite *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)pSVar3->mRespawnImage,(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
      if ((pSVar3->mAutoBalanceImage != (UISprite *)0x0) &&
         (pUVar5 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pSVar3->mAutoBalanceImage,(void *)0x0),
         pUVar5 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
        if ((pSVar3->mNoMithrilImage != (UISprite *)0x0) &&
           (pUVar5 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pSVar3->mNoMithrilImage,(void *)0x0),
           pUVar5 != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
          if ((pSVar3->mSpendMithrilImage != (UISprite *)0x0) &&
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pSVar3->mSpendMithrilImage,(void *)0x0),
             pUVar5 != (UnityEngine_GameObject *)0x0)) {
            UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
            if ((pSVar3->mUseUpImage != (UISprite *)0x0) &&
               (pUVar5 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pSVar3->mUseUpImage,(void *)0x0),
               pUVar5 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
              if ((pSVar3->mCountdownNumeric != (UILabel *)0x0) &&
                 (pUVar5 = UnityEngine.Component::get_gameObject
                                     ((UnityEngine_Component *)pSVar3->mCountdownNumeric,(void *)0x0
                                     ), pUVar5 != (UnityEngine_GameObject *)0x0)) {
                UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                if ((pSVar3->mRemainingTimesNumeric != (UILabel *)0x0) &&
                   (pUVar5 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pSVar3->mRemainingTimesNumeric,
                                        (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0)) {
                  UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                  if ((pSVar3->mReviveButton != (UnityEngine_GameObject *)0x0) &&
                     (pUVar5 = UnityEngine.GameObject::get_gameObject
                                         (pSVar3->mReviveButton,(void *)0x0),
                     pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    if (pcRam01423e94 == (code *)0x0) {
                      pcRam01423e94 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam01423e94)(pUVar5,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  if ((*(UnityEngine_Component **)(iVar6 + 0x14) != (UnityEngine_Component *)0x0) &&
     (pUVar5 = UnityEngine.Component::get_gameObject
                         (*(UnityEngine_Component **)(iVar6 + 0x14),(void *)0x0),
     pUVar5 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
    if (*(UnityEngine_Component **)(iVar6 + 0x18) != (UnityEngine_Component *)0x0) {
      cVar1 = *(char *)(iVar6 + 0x41);
      pUVar5 = UnityEngine.Component::get_gameObject
                         (*(UnityEngine_Component **)(iVar6 + 0x18),(void *)0x0);
      if (pUVar5 != (UnityEngine_GameObject *)0x0) {
        if (cVar1 == '\0') {
          UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar6 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(iVar6 + 0x1c),(void *)0x0),
             pUVar5 != (UnityEngine_GameObject *)0x0)) {
            bVar12 = false;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar6 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(iVar6 + 0x1c),(void *)0x0),
             pUVar5 != (UnityEngine_GameObject *)0x0)) {
            bVar12 = true;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(pUVar5,bVar12,(void *)0x0);
            if ((*(UnityEngine_Component **)(iVar6 + 0x2c) != (UnityEngine_Component *)0x0) &&
               (pUVar5 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)(iVar6 + 0x2c),(void *)0x0),
               pUVar5 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
              if (*(UserState **)(iVar6 + 0x3c) != (UserState *)0x0) {
                pvVar7 = (void *)UserState::GetMithril(*(UserState **)(iVar6 + 0x3c),(void *)0x0);
                if ((int)pvVar7 < 1) {
                  if ((*(UnityEngine_Component **)(iVar6 + 0x20) != (UnityEngine_Component *)0x0) &&
                     (pUVar5 = UnityEngine.Component::get_gameObject
                                         (*(UnityEngine_Component **)(iVar6 + 0x20),(void *)0x0),
                     pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                    if ((*(UnityEngine_Component **)(iVar6 + 0x24) != (UnityEngine_Component *)0x0)
                       && (pUVar5 = UnityEngine.Component::get_gameObject
                                              (*(UnityEngine_Component **)(iVar6 + 0x24),(void *)0x0
                                              ), pUVar5 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar6 + 0x28) != (UnityEngine_Component *)0x0
                          ) && (pUVar5 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar6 + 0x28),
                                                    (void *)0x0),
                               pUVar5 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar6 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar5 = UnityEngine.GameObject::get_gameObject
                                               (*(UnityEngine_GameObject **)(iVar6 + 0x34),
                                                (void *)0x0),
                           pUVar5 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar6 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar5 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar6 + 0x30),
                                                  (void *)0x0),
                             pUVar5 != (UnityEngine_GameObject *)0x0)) goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  pUVar8 = UserStateUI::GetInstance(pvVar7,method_00);
                  if (pUVar8 != (UserStateUI *)0x0) {
                    if (pUVar8->mUsedRiviveTimes < *(int *)(iVar6 + 0x38)) {
                      if ((*(UnityEngine_Component **)(iVar6 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar5 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar6 + 0x24),
                                                    (void *)0x0),
                               pUVar5 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                        if ((*(UnityEngine_Component **)(iVar6 + 0x28) !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar5 = UnityEngine.Component::get_gameObject
                                               (*(UnityEngine_Component **)(iVar6 + 0x28),
                                                (void *)0x0),
                           pUVar5 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                          if ((*(UnityEngine_GameObject **)(iVar6 + 0x34) !=
                               (UnityEngine_GameObject *)0x0) &&
                             (pUVar5 = UnityEngine.GameObject::get_gameObject
                                                 (*(UnityEngine_GameObject **)(iVar6 + 0x34),
                                                  (void *)0x0),
                             pUVar5 != (UnityEngine_GameObject *)0x0)) {
                            UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                            if ((*(UnityEngine_Component **)(iVar6 + 0x30) !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar5 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar6 + 0x30),
                                                    (void *)0x0),
                               pUVar5 != (UnityEngine_GameObject *)0x0)) {
                              bVar12 = true;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(pUVar5,bVar12,(void *)0x0);
                              if (*(UnityEngine_Component **)(iVar6 + 0x20) !=
                                  (UnityEngine_Component *)0x0) {
                                pUVar5 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar6 + 0x20),
                                                    (void *)0x0);
                                if (pUVar5 != (UnityEngine_GameObject *)0x0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                                  if (cRam0141e990 == '\0') {
                                    uVar9 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                                    uVar9 = func_0x00e8f1d0(0x8f);
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
                                  }
                                  if (*(UserState **)(iVar6 + 0x3c) != (UserState *)0x0) {
                                    pvVar7 = (void *)UserState::GetMithril
                                                               (*(UserState **)(iVar6 + 0x3c),
                                                                (void *)0x0);
                                    if ((int)pvVar7 < 1) {
                                      return;
                                    }
                                    pUVar8 = UserStateUI::GetInstance(pvVar7,method_01);
                                    if (pUVar8 != (UserStateUI *)0x0) {
                                      __this_00 = (int *)(iVar6 + 0x38);
                                      if (*__this_00 <= pUVar8->mUsedRiviveTimes) {
                                        return;
                                      }
                                      if (*(UserState **)(iVar6 + 0x3c) != (UserState *)0x0) {
                                        pvVar7 = (void *)UserState::GetMithril
                                                                   (*(UserState **)(iVar6 + 0x3c),
                                                                    (void *)0x0);
                                        iVar13 = *__this_00;
                                        pUVar8 = UserStateUI::GetInstance(pvVar7,method_02);
                                        if (pUVar8 != (UserStateUI *)0x0) {
                                          UnityEngine.Mathf::Min
                                                    ((void *)0x0,(int)pvVar7,
                                                     iVar13 - pUVar8->mUsedRiviveTimes,(void *)0x0);
                                          pSVar10 = System.Int32::ToString
                                                              ((int)auStack_2c,(void *)0x0);
                                          str2 = System.Int32::ToString((int)__this_00,(void *)0x0);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          pSVar10 = System.String::Concat
                                                              ((void *)0x0,pSVar10,
                                                               *(System_String **)PTR_DAT_0127c93c,
                                                               str2,(void *)0x0);
                                          if (*(UILabel **)(iVar6 + 0x30) != (UILabel *)0x0) {
                                            UILabel::set_text(*(UILabel **)(iVar6 + 0x30),pSVar10,
                                                              (void *)0x0);
                                            return;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  iVar6 = func_0x00e899f0();
                                  *(undefined1 *)(iVar6 + 0x41) = 1;
                                  return;
                                }
                                goto LAB_00238484;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((*(UnityEngine_Component **)(iVar6 + 0x28) !=
                              (UnityEngine_Component *)0x0) &&
                            (pUVar5 = UnityEngine.Component::get_gameObject
                                                (*(UnityEngine_Component **)(iVar6 + 0x28),
                                                 (void *)0x0),
                            pUVar5 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar6 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar5 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar6 + 0x24),
                                                    (void *)0x0),
                               pUVar5 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar6 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar5 = UnityEngine.GameObject::get_gameObject
                                               (*(UnityEngine_GameObject **)(iVar6 + 0x34),
                                                (void *)0x0),
                           pUVar5 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar6 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar5 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar6 + 0x30),
                                                  (void *)0x0),
                             pUVar5 != (UnityEngine_GameObject *)0x0)) {
                            bVar12 = false;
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
