// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWaitVSRebirth__Hide (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x23418c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::Hide(StateWaitVSRebirth *__this,void *method)

{
  int *__this_00;
  char cVar1;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  void *pvVar4;
  UserStateUI *pUVar5;
  undefined4 uVar6;
  System_String *pSVar7;
  System_String *str2;
  bool bVar8;
  void *method_00;
  void *method_01;
  void *method_02;
  int iVar9;
  int iStack_2c;
  
  __this->mIsAutoBalanced = false;
  if ((__this->mBackgroundImage != (UISprite *)0x0) &&
     (pUVar2 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->mBackgroundImage,(void *)0x0),
     pUVar2 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
    if ((__this->mRespawnImage != (UISprite *)0x0) &&
       (pUVar2 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this->mRespawnImage,(void *)0x0),
       pUVar2 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
      if ((__this->mAutoBalanceImage != (UISprite *)0x0) &&
         (pUVar2 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this->mAutoBalanceImage,(void *)0x0),
         pUVar2 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
        if ((__this->mNoMithrilImage != (UISprite *)0x0) &&
           (pUVar2 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this->mNoMithrilImage,(void *)0x0),
           pUVar2 != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
          if ((__this->mSpendMithrilImage != (UISprite *)0x0) &&
             (pUVar2 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)__this->mSpendMithrilImage,(void *)0x0),
             pUVar2 != (UnityEngine_GameObject *)0x0)) {
            UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
            if ((__this->mUseUpImage != (UISprite *)0x0) &&
               (pUVar2 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)__this->mUseUpImage,(void *)0x0),
               pUVar2 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
              if ((__this->mCountdownNumeric != (UILabel *)0x0) &&
                 (pUVar2 = UnityEngine.Component::get_gameObject
                                     ((UnityEngine_Component *)__this->mCountdownNumeric,(void *)0x0
                                     ), pUVar2 != (UnityEngine_GameObject *)0x0)) {
                UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
                if ((__this->mRemainingTimesNumeric != (UILabel *)0x0) &&
                   (pUVar2 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)__this->mRemainingTimesNumeric,
                                        (void *)0x0), pUVar2 != (UnityEngine_GameObject *)0x0)) {
                  UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
                  if ((__this->mReviveButton != (UnityEngine_GameObject *)0x0) &&
                     (pUVar2 = UnityEngine.GameObject::get_gameObject
                                         (__this->mReviveButton,(void *)0x0),
                     pUVar2 != (UnityEngine_GameObject *)0x0)) {
                    if (pcRam01423e94 == (code *)0x0) {
                      pcRam01423e94 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam01423e94)(pUVar2,0);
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
  iVar3 = func_0x00e899f0();
  if ((*(UnityEngine_Component **)(iVar3 + 0x14) != (UnityEngine_Component *)0x0) &&
     (pUVar2 = UnityEngine.Component::get_gameObject
                         (*(UnityEngine_Component **)(iVar3 + 0x14),(void *)0x0),
     pUVar2 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
    if (*(UnityEngine_Component **)(iVar3 + 0x18) != (UnityEngine_Component *)0x0) {
      cVar1 = *(char *)(iVar3 + 0x41);
      pUVar2 = UnityEngine.Component::get_gameObject
                         (*(UnityEngine_Component **)(iVar3 + 0x18),(void *)0x0);
      if (pUVar2 != (UnityEngine_GameObject *)0x0) {
        if (cVar1 == '\0') {
          UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar3 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar2 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(iVar3 + 0x1c),(void *)0x0),
             pUVar2 != (UnityEngine_GameObject *)0x0)) {
            bVar8 = false;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar3 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar2 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(iVar3 + 0x1c),(void *)0x0),
             pUVar2 != (UnityEngine_GameObject *)0x0)) {
            bVar8 = true;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(pUVar2,bVar8,(void *)0x0);
            if ((*(UnityEngine_Component **)(iVar3 + 0x2c) != (UnityEngine_Component *)0x0) &&
               (pUVar2 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)(iVar3 + 0x2c),(void *)0x0),
               pUVar2 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
              if (*(UserState **)(iVar3 + 0x3c) != (UserState *)0x0) {
                pvVar4 = (void *)UserState::GetMithril(*(UserState **)(iVar3 + 0x3c),(void *)0x0);
                if ((int)pvVar4 < 1) {
                  if ((*(UnityEngine_Component **)(iVar3 + 0x20) != (UnityEngine_Component *)0x0) &&
                     (pUVar2 = UnityEngine.Component::get_gameObject
                                         (*(UnityEngine_Component **)(iVar3 + 0x20),(void *)0x0),
                     pUVar2 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
                    if ((*(UnityEngine_Component **)(iVar3 + 0x24) != (UnityEngine_Component *)0x0)
                       && (pUVar2 = UnityEngine.Component::get_gameObject
                                              (*(UnityEngine_Component **)(iVar3 + 0x24),(void *)0x0
                                              ), pUVar2 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar3 + 0x28) != (UnityEngine_Component *)0x0
                          ) && (pUVar2 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar3 + 0x28),
                                                    (void *)0x0),
                               pUVar2 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar3 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar2 = UnityEngine.GameObject::get_gameObject
                                               (*(UnityEngine_GameObject **)(iVar3 + 0x34),
                                                (void *)0x0),
                           pUVar2 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar3 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar2 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar3 + 0x30),
                                                  (void *)0x0),
                             pUVar2 != (UnityEngine_GameObject *)0x0)) goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  pUVar5 = UserStateUI::GetInstance(pvVar4,method_00);
                  if (pUVar5 != (UserStateUI *)0x0) {
                    if (pUVar5->mUsedRiviveTimes < *(int *)(iVar3 + 0x38)) {
                      if ((*(UnityEngine_Component **)(iVar3 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar2 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar3 + 0x24),
                                                    (void *)0x0),
                               pUVar2 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
                        if ((*(UnityEngine_Component **)(iVar3 + 0x28) !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar2 = UnityEngine.Component::get_gameObject
                                               (*(UnityEngine_Component **)(iVar3 + 0x28),
                                                (void *)0x0),
                           pUVar2 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
                          if ((*(UnityEngine_GameObject **)(iVar3 + 0x34) !=
                               (UnityEngine_GameObject *)0x0) &&
                             (pUVar2 = UnityEngine.GameObject::get_gameObject
                                                 (*(UnityEngine_GameObject **)(iVar3 + 0x34),
                                                  (void *)0x0),
                             pUVar2 != (UnityEngine_GameObject *)0x0)) {
                            UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
                            if ((*(UnityEngine_Component **)(iVar3 + 0x30) !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar2 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar3 + 0x30),
                                                    (void *)0x0),
                               pUVar2 != (UnityEngine_GameObject *)0x0)) {
                              bVar8 = true;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(pUVar2,bVar8,(void *)0x0);
                              if (*(UnityEngine_Component **)(iVar3 + 0x20) !=
                                  (UnityEngine_Component *)0x0) {
                                pUVar2 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar3 + 0x20),
                                                    (void *)0x0);
                                if (pUVar2 != (UnityEngine_GameObject *)0x0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
                                  if (cRam0141e990 == '\0') {
                                    uVar6 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                                    uVar6 = func_0x00e8f1d0(0x8f);
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar6;
                                  }
                                  iStack_2c = 0;
                                  if (*(UserState **)(iVar3 + 0x3c) != (UserState *)0x0) {
                                    pvVar4 = (void *)UserState::GetMithril
                                                               (*(UserState **)(iVar3 + 0x3c),
                                                                (void *)0x0);
                                    if ((int)pvVar4 < 1) {
                                      return;
                                    }
                                    pUVar5 = UserStateUI::GetInstance(pvVar4,method_01);
                                    if (pUVar5 != (UserStateUI *)0x0) {
                                      __this_00 = (int *)(iVar3 + 0x38);
                                      if (*__this_00 <= pUVar5->mUsedRiviveTimes) {
                                        return;
                                      }
                                      if (*(UserState **)(iVar3 + 0x3c) != (UserState *)0x0) {
                                        pvVar4 = (void *)UserState::GetMithril
                                                                   (*(UserState **)(iVar3 + 0x3c),
                                                                    (void *)0x0);
                                        iVar9 = *__this_00;
                                        pUVar5 = UserStateUI::GetInstance(pvVar4,method_02);
                                        if (pUVar5 != (UserStateUI *)0x0) {
                                          iStack_2c = UnityEngine.Mathf::Min
                                                                ((void *)0x0,(int)pvVar4,
                                                                 iVar9 - pUVar5->mUsedRiviveTimes,
                                                                 (void *)0x0);
                                          pSVar7 = System.Int32::ToString
                                                             ((int)&iStack_2c,(void *)0x0);
                                          str2 = System.Int32::ToString((int)__this_00,(void *)0x0);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          pSVar7 = System.String::Concat
                                                             ((void *)0x0,pSVar7,
                                                              *(System_String **)PTR_DAT_0127c93c,
                                                              str2,(void *)0x0);
                                          if (*(UILabel **)(iVar3 + 0x30) != (UILabel *)0x0) {
                                            UILabel::set_text(*(UILabel **)(iVar3 + 0x30),pSVar7,
                                                              (void *)0x0);
                                            return;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  iVar3 = func_0x00e899f0();
                                  *(undefined1 *)(iVar3 + 0x41) = 1;
                                  return;
                                }
                                goto LAB_00238484;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((*(UnityEngine_Component **)(iVar3 + 0x28) !=
                              (UnityEngine_Component *)0x0) &&
                            (pUVar2 = UnityEngine.Component::get_gameObject
                                                (*(UnityEngine_Component **)(iVar3 + 0x28),
                                                 (void *)0x0),
                            pUVar2 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar3 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar2 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar3 + 0x24),
                                                    (void *)0x0),
                               pUVar2 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar3 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar2 = UnityEngine.GameObject::get_gameObject
                                               (*(UnityEngine_GameObject **)(iVar3 + 0x34),
                                                (void *)0x0),
                           pUVar2 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar3 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar2 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar3 + 0x30),
                                                  (void *)0x0),
                             pUVar2 != (UnityEngine_GameObject *)0x0)) {
                            bVar8 = false;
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
