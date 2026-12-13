// VersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusHUDBattle__WaitVSRebirthStart (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22db54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::WaitVSRebirthStart(VersusHUDBattle *__this,void *method)

{
  int *__this_00;
  HUDBattle *pHVar1;
  StateWaitVSRebirth *pSVar2;
  int iVar3;
  GameSubUI *__this_01;
  GameUI *pGVar4;
  UnityEngine_GameObject *pUVar5;
  void *pvVar6;
  UserStateUI *pUVar7;
  System_String *pSVar8;
  System_String *str2;
  void *__this_02;
  UserState *__this_03;
  OperatingInfo *pOVar9;
  bool bVar10;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar11;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  int iVar12;
  ulonglong uVar13;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar12 = (int)register0x00000054 + -8;
  pHVar1 = __this->mHudBattle;
  pSVar2 = (StateWaitVSRebirth *)0x0;
  if (pHVar1 != (HUDBattle *)0x0) {
    pSVar2 = pHVar1->StateWaitVSRebirth;
  }
  if (pHVar1 == (HUDBattle *)0x0 || pSVar2 == (StateWaitVSRebirth *)0x0) {
    iVar3 = func_0x00e899f0();
    uStack_c = 0x231b75;
    iVar3 = *(int *)(iVar3 + 0x18);
    unaff_r4 = 0;
    if (iVar3 != 0) {
      unaff_r4 = *(int *)(iVar3 + 0xa0);
    }
    uStack_10 = iVar12;
    if (iVar3 == 0 || unaff_r4 == 0) {
      iVar12 = func_0x00e899f0();
      iVar3 = *(int *)(iVar12 + 0x18);
      iVar12 = 0;
      if (iVar3 != 0) {
        iVar12 = *(int *)(iVar3 + 0xa0);
      }
      if (!(iVar3 == 0 || iVar12 == 0)) {
        if (*(char *)(iVar12 + 0x40) == '\0') {
          return;
        }
        *(undefined1 *)(iVar12 + 0x40) = 0;
        if (*(UserState **)(iVar12 + 0x3c) != (UserState *)0x0) {
          iVar3 = UserState::GetMithril(*(UserState **)(iVar12 + 0x3c),(void *)0x0);
          if (iVar3 < 1) {
            return;
          }
          if (*(UserState **)(iVar12 + 0x3c) != (UserState *)0x0) {
            UserState::BuyWithMithril(*(UserState **)(iVar12 + 0x3c),1,(void *)0x0);
            pUVar7 = UserStateUI::GetInstance(__this_02,method_03);
            __this_03 = (UserState *)UserStateUI::GetInstance(pUVar7,method_04);
            if (__this_03 != (UserState *)0x0) {
              if (pUVar7 != (UserStateUI *)0x0) {
                pUVar7->mUsedRiviveTimes = *(int *)&__this_03->bTwitter + 1;
                __this_03 = *(UserState **)(iVar12 + 0x3c);
              }
              if ((pUVar7 != (UserStateUI *)0x0 && __this_03 != (UserState *)0x0) &&
                 (pOVar9 = UserState::get_OperInfo(__this_03,(void *)0x0),
                 pOVar9 != (OperatingInfo *)0x0)) {
                pOVar9->MithrilRebirthTime = pOVar9->MithrilRebirthTime + 1;
                return;
              }
            }
          }
        }
        uVar13 = func_0x00e899f0();
UserStateUI_SetUsedRiviveTimes:
        *(int *)((int)uVar13 + 0x88) = (int)(uVar13 >> 0x20);
        return;
      }
      __this_01 = (GameSubUI *)func_0x00e899f0();
      GameSubUI::OnHide(__this_01,(void *)0x0);
      pGVar4 = __this_01[1].GameUI;
      pSVar2 = (StateWaitVSRebirth *)0x0;
      if (pGVar4 != (GameUI *)0x0) {
        pSVar2 = *(StateWaitVSRebirth **)
                  ((int)&pGVar4[3].m_UnityRuntimeReferenceData.instanceID + 2);
      }
      if (pGVar4 != (GameUI *)0x0 && pSVar2 != (StateWaitVSRebirth *)0x0) {
        StateWaitVSRebirth::Hide(pSVar2,(void *)0x0);
        pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar7 != (UserStateUI *)0x0) {
          uVar13 = ZEXT48(pUVar7);
          goto UserStateUI_SetUsedRiviveTimes;
        }
      }
      uVar11 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(uVar11);
      return;
    }
    uStack_c = 0x231b75;
    unaff_r7 = &uStack_10;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    *(undefined1 *)(unaff_r4 + 0x41) = 0;
    if ((*(UnityEngine_Component **)(unaff_r4 + 0x14) != (UnityEngine_Component *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_gameObject
                           (*(UnityEngine_Component **)(unaff_r4 + 0x14),(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
      if ((*(UnityEngine_Component **)(unaff_r4 + 0x18) != (UnityEngine_Component *)0x0) &&
         (pUVar5 = UnityEngine.Component::get_gameObject
                             (*(UnityEngine_Component **)(unaff_r4 + 0x18),(void *)0x0),
         pUVar5 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
        if ((*(UnityEngine_Component **)(unaff_r4 + 0x1c) != (UnityEngine_Component *)0x0) &&
           (pUVar5 = UnityEngine.Component::get_gameObject
                               (*(UnityEngine_Component **)(unaff_r4 + 0x1c),(void *)0x0),
           pUVar5 != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
          if ((*(UnityEngine_Component **)(unaff_r4 + 0x20) != (UnityEngine_Component *)0x0) &&
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(unaff_r4 + 0x20),(void *)0x0),
             pUVar5 != (UnityEngine_GameObject *)0x0)) {
            UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
            if ((*(UnityEngine_Component **)(unaff_r4 + 0x24) != (UnityEngine_Component *)0x0) &&
               (pUVar5 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)(unaff_r4 + 0x24),(void *)0x0),
               pUVar5 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
              if ((*(UnityEngine_Component **)(unaff_r4 + 0x28) != (UnityEngine_Component *)0x0) &&
                 (pUVar5 = UnityEngine.Component::get_gameObject
                                     (*(UnityEngine_Component **)(unaff_r4 + 0x28),(void *)0x0),
                 pUVar5 != (UnityEngine_GameObject *)0x0)) {
                UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                if ((*(UnityEngine_Component **)(unaff_r4 + 0x2c) != (UnityEngine_Component *)0x0)
                   && (pUVar5 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)(unaff_r4 + 0x2c),(void *)0x0)
                      , pUVar5 != (UnityEngine_GameObject *)0x0)) {
                  UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                  if ((*(UnityEngine_Component **)(unaff_r4 + 0x30) != (UnityEngine_Component *)0x0)
                     && (pUVar5 = UnityEngine.Component::get_gameObject
                                            (*(UnityEngine_Component **)(unaff_r4 + 0x30),
                                             (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0))
                  {
                    UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                    if ((*(UnityEngine_GameObject **)(unaff_r4 + 0x34) !=
                         (UnityEngine_GameObject *)0x0) &&
                       (pUVar5 = UnityEngine.GameObject::get_gameObject
                                           (*(UnityEngine_GameObject **)(unaff_r4 + 0x34),
                                            (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0))
                    {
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
    unaff_lr = 0x238269;
    pSVar2 = (StateWaitVSRebirth *)func_0x00e899f0();
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
  if ((pSVar2->mBackgroundImage != (UISprite *)0x0) &&
     (pUVar5 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)pSVar2->mBackgroundImage,(void *)0x0),
     pUVar5 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
    if (pSVar2->mRespawnImage != (UISprite *)0x0) {
      bVar10 = pSVar2->mIsAutoBalanced;
      pUVar5 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)pSVar2->mRespawnImage,(void *)0x0);
      if (pUVar5 != (UnityEngine_GameObject *)0x0) {
        if (bVar10 == false) {
          UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
          if ((pSVar2->mAutoBalanceImage != (UISprite *)0x0) &&
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pSVar2->mAutoBalanceImage,(void *)0x0),
             pUVar5 != (UnityEngine_GameObject *)0x0)) {
            bVar10 = false;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
          if ((pSVar2->mAutoBalanceImage != (UISprite *)0x0) &&
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pSVar2->mAutoBalanceImage,(void *)0x0),
             pUVar5 != (UnityEngine_GameObject *)0x0)) {
            bVar10 = true;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(pUVar5,bVar10,(void *)0x0);
            if ((pSVar2->mCountdownNumeric != (UILabel *)0x0) &&
               (pUVar5 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pSVar2->mCountdownNumeric,(void *)0x0),
               pUVar5 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
              if (pSVar2->mUserState != (UserState *)0x0) {
                pvVar6 = (void *)UserState::GetMithril(pSVar2->mUserState,(void *)0x0);
                if ((int)pvVar6 < 1) {
                  if ((pSVar2->mNoMithrilImage != (UISprite *)0x0) &&
                     (pUVar5 = UnityEngine.Component::get_gameObject
                                         ((UnityEngine_Component *)pSVar2->mNoMithrilImage,
                                          (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                    if ((pSVar2->mSpendMithrilImage != (UISprite *)0x0) &&
                       (pUVar5 = UnityEngine.Component::get_gameObject
                                           ((UnityEngine_Component *)pSVar2->mSpendMithrilImage,
                                            (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0))
                    {
                      UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                      if ((pSVar2->mUseUpImage != (UISprite *)0x0) &&
                         (pUVar5 = UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)pSVar2->mUseUpImage,
                                              (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0)
                         ) {
                        UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                        if ((pSVar2->mReviveButton != (UnityEngine_GameObject *)0x0) &&
                           (pUVar5 = UnityEngine.GameObject::get_gameObject
                                               (pSVar2->mReviveButton,(void *)0x0),
                           pUVar5 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                          if ((pSVar2->mRemainingTimesNumeric != (UILabel *)0x0) &&
                             (pUVar5 = UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)
                                                  pSVar2->mRemainingTimesNumeric,(void *)0x0),
                             pUVar5 != (UnityEngine_GameObject *)0x0)) goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  pUVar7 = UserStateUI::GetInstance(pvVar6,method_00);
                  if (pUVar7 != (UserStateUI *)0x0) {
                    if (pUVar7->mUsedRiviveTimes < pSVar2->mMaxRiviveTimes) {
                      if ((pSVar2->mSpendMithrilImage != (UISprite *)0x0) &&
                         (pUVar5 = UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)pSVar2->mSpendMithrilImage,
                                              (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0)
                         ) {
                        UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                        if ((pSVar2->mUseUpImage != (UISprite *)0x0) &&
                           (pUVar5 = UnityEngine.Component::get_gameObject
                                               ((UnityEngine_Component *)pSVar2->mUseUpImage,
                                                (void *)0x0),
                           pUVar5 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                          if ((pSVar2->mReviveButton != (UnityEngine_GameObject *)0x0) &&
                             (pUVar5 = UnityEngine.GameObject::get_gameObject
                                                 (pSVar2->mReviveButton,(void *)0x0),
                             pUVar5 != (UnityEngine_GameObject *)0x0)) {
                            UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                            if ((pSVar2->mRemainingTimesNumeric != (UILabel *)0x0) &&
                               (pUVar5 = UnityEngine.Component::get_gameObject
                                                   ((UnityEngine_Component *)
                                                    pSVar2->mRemainingTimesNumeric,(void *)0x0),
                               pUVar5 != (UnityEngine_GameObject *)0x0)) {
                              bVar10 = true;
                              goto LAB_0023845a;
                            }
                          }
                        }
                      }
                    }
                    else if ((pSVar2->mUseUpImage != (UISprite *)0x0) &&
                            (pUVar5 = UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)pSVar2->mUseUpImage,
                                                 (void *)0x0),
                            pUVar5 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                      if ((pSVar2->mSpendMithrilImage != (UISprite *)0x0) &&
                         (pUVar5 = UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)pSVar2->mSpendMithrilImage,
                                              (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0)
                         ) {
                        UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                        if ((pSVar2->mReviveButton != (UnityEngine_GameObject *)0x0) &&
                           (pUVar5 = UnityEngine.GameObject::get_gameObject
                                               (pSVar2->mReviveButton,(void *)0x0),
                           pUVar5 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                          if ((pSVar2->mRemainingTimesNumeric != (UILabel *)0x0) &&
                             (pUVar5 = UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)
                                                  pSVar2->mRemainingTimesNumeric,(void *)0x0),
                             pUVar5 != (UnityEngine_GameObject *)0x0)) {
                            bVar10 = false;
LAB_0023845a:
                            UnityEngine.GameObject::SetActive(pUVar5,bVar10,(void *)0x0);
                            if (pSVar2->mNoMithrilImage != (UISprite *)0x0) {
                              pUVar5 = UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)pSVar2->mNoMithrilImage,
                                                  (void *)0x0);
                              if (pUVar5 != (UnityEngine_GameObject *)0x0) {
LAB_0023846e:
                                UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                                iVar12 = *(int *)((int)register0x00000054 + -0x10);
                                uVar11 = *(undefined4 *)((int)register0x00000054 + -0xc);
                                *(undefined4 *)((int)register0x00000054 + -4) =
                                     *(undefined4 *)((int)register0x00000054 + -4);
                                *(undefined4 *)((int)register0x00000054 + -8) =
                                     *(undefined4 *)((int)register0x00000054 + -8);
                                *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
                                *(undefined4 *)((int)register0x00000054 + -0x10) = uVar11;
                                *(int *)((int)register0x00000054 + -0x14) = iVar12;
                                *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
                                *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
                                if (cRam0141e990 == '\0') {
                                  uVar11 = func_0x00e8e7f8(1);
                                  *(undefined4 *)PTR_DAT_0127c380 = uVar11;
                                  uVar11 = func_0x00e8f1d0(0x8f);
                                  cRam0141e990 = '\x01';
                                  *(undefined4 *)PTR_DAT_0127c93c = uVar11;
                                }
                                *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
                                if (pSVar2->mUserState != (UserState *)0x0) {
                                  pvVar6 = (void *)UserState::GetMithril
                                                             (pSVar2->mUserState,(void *)0x0);
                                  if ((int)pvVar6 < 1) {
                                    return;
                                  }
                                  pUVar7 = UserStateUI::GetInstance(pvVar6,method_01);
                                  if (pUVar7 != (UserStateUI *)0x0) {
                                    __this_00 = &pSVar2->mMaxRiviveTimes;
                                    if (*__this_00 <= pUVar7->mUsedRiviveTimes) {
                                      return;
                                    }
                                    if (pSVar2->mUserState != (UserState *)0x0) {
                                      pvVar6 = (void *)UserState::GetMithril
                                                                 (pSVar2->mUserState,(void *)0x0);
                                      iVar12 = *__this_00;
                                      pUVar7 = UserStateUI::GetInstance(pvVar6,method_02);
                                      if (pUVar7 != (UserStateUI *)0x0) {
                                        iVar12 = UnityEngine.Mathf::Min
                                                           ((void *)0x0,(int)pvVar6,
                                                            iVar12 - pUVar7->mUsedRiviveTimes,
                                                            (void *)0x0);
                                        *(int *)((int)register0x00000054 + -0x20) = iVar12;
                                        pSVar8 = System.Int32::ToString
                                                           ((int)((int)register0x00000054 + -0x20),
                                                            (void *)0x0);
                                        str2 = System.Int32::ToString((int)__this_00,(void *)0x0);
                                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0)
                                           && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                                        pSVar8 = System.String::Concat
                                                           ((void *)0x0,pSVar8,
                                                            *(System_String **)PTR_DAT_0127c93c,str2
                                                            ,*(void **)((int)register0x00000054 +
                                                                       -0x24));
                                        if (pSVar2->mRemainingTimesNumeric != (UILabel *)0x0) {
                                          UILabel::set_text(pSVar2->mRemainingTimesNumeric,pSVar8,
                                                            (void *)0x0);
                                          return;
                                        }
                                      }
                                    }
                                  }
                                }
                                iVar12 = func_0x00e899f0();
                                *(undefined1 *)(iVar12 + 0x41) = 1;
                                return;
                              }
                              goto LAB_00238484;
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
  }
  func_0x00e899f0();
LAB_00238484:
  func_0x00e899f0();
  return;
}
