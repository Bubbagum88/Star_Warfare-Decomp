// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWaitVSRebirth__Start (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x233f2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::Start(StateWaitVSRebirth *__this,void *method)

{
  int *__this_00;
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  GameApp *__this_01;
  UserState *pUVar6;
  Lobby *pLVar7;
  int iVar8;
  int iVar9;
  System_String *pSVar10;
  uint uVar11;
  UnityEngine_GameObject *pUVar12;
  UserStateUI *pUVar13;
  System_String *str2;
  bool bVar14;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar15;
  short __this_02;
  int iStack_4c;
  StateWaitVSRebirth *pSStack_48;
  short asStack_20 [2];
  short asStack_1c [2];
  
  __this_02 = (short)asStack_20;
  if (cRam0141e988 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x40a);
    *(undefined4 *)PTR_DAT_0127f514 = uVar5;
    uVar5 = func_0x00e8e864(0x800001f2);
    *(undefined4 *)PTR_DAT_0127ece8 = uVar5;
    cRam0141e988 = '\x01';
  }
  asStack_1c[0] = 0;
  asStack_20[0] = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    pUVar6 = GameApp::GetUserState(__this_01,(void *)0x0);
    __this->mMaxRiviveTimes = 0;
    __this->mUserState = pUVar6;
    __this->mUseMithril = false;
    puVar2 = PTR_DAT_0127cbe4;
    __this->mIsAutoBalanced = false;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar7 != (Lobby *)0x0) {
      bVar4 = Lobby::get_WinCondition(pLVar7,(void *)0x0);
      puVar3 = PTR_DAT_0127ccd8;
      iVar8 = *(int *)PTR_DAT_0127ccd8;
      if (bVar4 == 0) {
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        iVar9 = *(int *)puVar2;
        pvVar15 = *(void **)(*(int *)(iVar8 + 0x50) + 0x9c);
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar7 != (Lobby *)0x0) {
          asStack_1c[0] = Lobby::get_WinValue(pLVar7,(void *)0x0);
          __this_02 = (short)asStack_1c;
          goto LAB_002380ea;
        }
      }
      else {
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        iVar9 = *(int *)puVar2;
        pvVar15 = *(void **)(*(int *)(iVar8 + 0x50) + 0x98);
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar7 != (Lobby *)0x0) {
          asStack_20[0] = Lobby::get_WinValue(pLVar7,(void *)0x0);
LAB_002380ea:
          pSVar10 = System.Int16::ToString(__this_02,(void *)0x0);
          uVar11 = System.Array::IndexOf<Type>
                             ((void *)0x0,pvVar15,(System_Type *)pSVar10,*(void **)PTR_DAT_0127ece8)
          ;
          puVar2 = PTR_DAT_0127f514;
          pvVar15 = extraout_r2;
          if ((int)uVar11 < 0) goto LAB_0023816e;
          iVar8 = *(int *)PTR_DAT_0127f514;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
            pvVar15 = extraout_r2_00;
          }
          iVar9 = **(int **)(iVar8 + 0x50);
          if (iVar9 != 0) {
            if (*(int *)(iVar9 + 0xc) <= (int)uVar11) {
LAB_0023816e:
              ComponentUI::AddButtonListener((ComponentUI *)__this,__this->mReviveButton,pvVar15);
              Hide(__this,method_00);
              return;
            }
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = **(int **)(*(int *)puVar2 + 0x50);
              pvVar15 = extraout_r2_01;
            }
            if (iVar9 != 0) {
              if (*(uint *)(iVar9 + 0xc) <= uVar11) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar15 = extraout_r2_02;
              }
              __this->mMaxRiviveTimes = *(int *)(iVar9 + uVar11 * 4 + 0x10);
              goto LAB_0023816e;
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  *(undefined1 *)(iVar8 + 0x41) = 0;
  if ((*(UnityEngine_Component **)(iVar8 + 0x14) != (UnityEngine_Component *)0x0) &&
     (pUVar12 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(iVar8 + 0x14),(void *)0x0),
     pUVar12 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
    if ((*(UnityEngine_Component **)(iVar8 + 0x18) != (UnityEngine_Component *)0x0) &&
       (pUVar12 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(iVar8 + 0x18),(void *)0x0),
       pUVar12 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
      if ((*(UnityEngine_Component **)(iVar8 + 0x1c) != (UnityEngine_Component *)0x0) &&
         (pUVar12 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(iVar8 + 0x1c),(void *)0x0),
         pUVar12 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
        if ((*(UnityEngine_Component **)(iVar8 + 0x20) != (UnityEngine_Component *)0x0) &&
           (pUVar12 = UnityEngine.Component::get_gameObject
                                (*(UnityEngine_Component **)(iVar8 + 0x20),(void *)0x0),
           pUVar12 != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar8 + 0x24) != (UnityEngine_Component *)0x0) &&
             (pUVar12 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(iVar8 + 0x24),(void *)0x0),
             pUVar12 != (UnityEngine_GameObject *)0x0)) {
            UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
            if ((*(UnityEngine_Component **)(iVar8 + 0x28) != (UnityEngine_Component *)0x0) &&
               (pUVar12 = UnityEngine.Component::get_gameObject
                                    (*(UnityEngine_Component **)(iVar8 + 0x28),(void *)0x0),
               pUVar12 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
              if ((*(UnityEngine_Component **)(iVar8 + 0x2c) != (UnityEngine_Component *)0x0) &&
                 (pUVar12 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(iVar8 + 0x2c),(void *)0x0),
                 pUVar12 != (UnityEngine_GameObject *)0x0)) {
                UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                if ((*(UnityEngine_Component **)(iVar8 + 0x30) != (UnityEngine_Component *)0x0) &&
                   (pUVar12 = UnityEngine.Component::get_gameObject
                                        (*(UnityEngine_Component **)(iVar8 + 0x30),(void *)0x0),
                   pUVar12 != (UnityEngine_GameObject *)0x0)) {
                  UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                  if ((*(UnityEngine_GameObject **)(iVar8 + 0x34) != (UnityEngine_GameObject *)0x0)
                     && (pUVar12 = UnityEngine.GameObject::get_gameObject
                                             (*(UnityEngine_GameObject **)(iVar8 + 0x34),(void *)0x0
                                             ), pUVar12 != (UnityEngine_GameObject *)0x0)) {
                    if (pcRam01423e94 == (code *)0x0) {
                      pcRam01423e94 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam01423e94)(pUVar12,0);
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
  iVar8 = func_0x00e899f0();
  if ((*(UnityEngine_Component **)(iVar8 + 0x14) != (UnityEngine_Component *)0x0) &&
     (pUVar12 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(iVar8 + 0x14),(void *)0x0),
     pUVar12 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
    if (*(UnityEngine_Component **)(iVar8 + 0x18) != (UnityEngine_Component *)0x0) {
      cVar1 = *(char *)(iVar8 + 0x41);
      pUVar12 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(iVar8 + 0x18),(void *)0x0);
      if (pUVar12 != (UnityEngine_GameObject *)0x0) {
        if (cVar1 == '\0') {
          UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar8 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar12 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(iVar8 + 0x1c),(void *)0x0),
             pUVar12 != (UnityEngine_GameObject *)0x0)) {
            bVar14 = false;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar8 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar12 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(iVar8 + 0x1c),(void *)0x0),
             pUVar12 != (UnityEngine_GameObject *)0x0)) {
            bVar14 = true;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(pUVar12,bVar14,(void *)0x0);
            if ((*(UnityEngine_Component **)(iVar8 + 0x2c) != (UnityEngine_Component *)0x0) &&
               (pUVar12 = UnityEngine.Component::get_gameObject
                                    (*(UnityEngine_Component **)(iVar8 + 0x2c),(void *)0x0),
               pUVar12 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
              if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
                pvVar15 = (void *)UserState::GetMithril(*(UserState **)(iVar8 + 0x3c),(void *)0x0);
                if ((int)pvVar15 < 1) {
                  if ((*(UnityEngine_Component **)(iVar8 + 0x20) != (UnityEngine_Component *)0x0) &&
                     (pUVar12 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)(iVar8 + 0x20),(void *)0x0),
                     pUVar12 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
                    if ((*(UnityEngine_Component **)(iVar8 + 0x24) != (UnityEngine_Component *)0x0)
                       && (pUVar12 = UnityEngine.Component::get_gameObject
                                               (*(UnityEngine_Component **)(iVar8 + 0x24),
                                                (void *)0x0),
                          pUVar12 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar8 + 0x28) != (UnityEngine_Component *)0x0
                          ) && (pUVar12 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x28),
                                                     (void *)0x0),
                               pUVar12 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar8 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar12 = UnityEngine.GameObject::get_gameObject
                                                (*(UnityEngine_GameObject **)(iVar8 + 0x34),
                                                 (void *)0x0),
                           pUVar12 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar8 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar12 = UnityEngine.Component::get_gameObject
                                                  (*(UnityEngine_Component **)(iVar8 + 0x30),
                                                   (void *)0x0),
                             pUVar12 != (UnityEngine_GameObject *)0x0)) goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  pUVar13 = UserStateUI::GetInstance(pvVar15,method_01);
                  if (pUVar13 != (UserStateUI *)0x0) {
                    if (pUVar13->mUsedRiviveTimes < *(int *)(iVar8 + 0x38)) {
                      if ((*(UnityEngine_Component **)(iVar8 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar12 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x24),
                                                     (void *)0x0),
                               pUVar12 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
                        if ((*(UnityEngine_Component **)(iVar8 + 0x28) !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar12 = UnityEngine.Component::get_gameObject
                                                (*(UnityEngine_Component **)(iVar8 + 0x28),
                                                 (void *)0x0),
                           pUVar12 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                          if ((*(UnityEngine_GameObject **)(iVar8 + 0x34) !=
                               (UnityEngine_GameObject *)0x0) &&
                             (pUVar12 = UnityEngine.GameObject::get_gameObject
                                                  (*(UnityEngine_GameObject **)(iVar8 + 0x34),
                                                   (void *)0x0),
                             pUVar12 != (UnityEngine_GameObject *)0x0)) {
                            UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
                            if ((*(UnityEngine_Component **)(iVar8 + 0x30) !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar12 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x30),
                                                     (void *)0x0),
                               pUVar12 != (UnityEngine_GameObject *)0x0)) {
                              bVar14 = true;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(pUVar12,bVar14,(void *)0x0);
                              if (*(UnityEngine_Component **)(iVar8 + 0x20) !=
                                  (UnityEngine_Component *)0x0) {
                                pUVar12 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x20),
                                                     (void *)0x0);
                                if (pUVar12 != (UnityEngine_GameObject *)0x0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                                  pSStack_48 = __this;
                                  if (cRam0141e990 == '\0') {
                                    uVar5 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                                    uVar5 = func_0x00e8f1d0(0x8f);
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
                                  }
                                  iStack_4c = 0;
                                  if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
                                    pvVar15 = (void *)UserState::GetMithril
                                                                (*(UserState **)(iVar8 + 0x3c),
                                                                 (void *)0x0);
                                    if ((int)pvVar15 < 1) {
                                      return;
                                    }
                                    pUVar13 = UserStateUI::GetInstance(pvVar15,method_02);
                                    if (pUVar13 != (UserStateUI *)0x0) {
                                      __this_00 = (int *)(iVar8 + 0x38);
                                      if (*__this_00 <= pUVar13->mUsedRiviveTimes) {
                                        return;
                                      }
                                      if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
                                        pvVar15 = (void *)UserState::GetMithril
                                                                    (*(UserState **)(iVar8 + 0x3c),
                                                                     (void *)0x0);
                                        iVar9 = *__this_00;
                                        pUVar13 = UserStateUI::GetInstance(pvVar15,method_03);
                                        if (pUVar13 != (UserStateUI *)0x0) {
                                          iStack_4c = UnityEngine.Mathf::Min
                                                                ((void *)0x0,(int)pvVar15,
                                                                 iVar9 - pUVar13->mUsedRiviveTimes,
                                                                 (void *)0x0);
                                          pSVar10 = System.Int32::ToString
                                                              ((int)&iStack_4c,(void *)0x0);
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
                                          if (*(UILabel **)(iVar8 + 0x30) != (UILabel *)0x0) {
                                            UILabel::set_text(*(UILabel **)(iVar8 + 0x30),pSVar10,
                                                              (void *)0x0);
                                            return;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  iVar8 = func_0x00e899f0();
                                  *(undefined1 *)(iVar8 + 0x41) = 1;
                                  return;
                                }
                                goto LAB_00238484;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((*(UnityEngine_Component **)(iVar8 + 0x28) !=
                              (UnityEngine_Component *)0x0) &&
                            (pUVar12 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar8 + 0x28),
                                                  (void *)0x0),
                            pUVar12 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar8 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar12 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x24),
                                                     (void *)0x0),
                               pUVar12 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar8 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar12 = UnityEngine.GameObject::get_gameObject
                                                (*(UnityEngine_GameObject **)(iVar8 + 0x34),
                                                 (void *)0x0),
                           pUVar12 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar8 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar12 = UnityEngine.Component::get_gameObject
                                                  (*(UnityEngine_Component **)(iVar8 + 0x30),
                                                   (void *)0x0),
                             pUVar12 != (UnityEngine_GameObject *)0x0)) {
                            bVar14 = false;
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
