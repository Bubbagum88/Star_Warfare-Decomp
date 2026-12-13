// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWaitVSRebirth___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x233e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::_cctor(void *__this,void *method)

{
  int *__this_00;
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  StateWaitVSRebirth *__this_01;
  GameApp *__this_02;
  UserState *pUVar8;
  Lobby *pLVar9;
  int iVar10;
  System_String *pSVar11;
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
  short __this_03;
  int iStack_58;
  StateWaitVSRebirth *pSStack_54;
  short asStack_2c [2];
  short asStack_28 [2];
  
  if (cRam0141e984 == '\0') {
    uVar5 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar5;
    uVar5 = func_0x00e8e7f8(0x40a);
    method = PTR_DAT_0127f514;
    *(undefined4 *)PTR_DAT_0127f514 = uVar5;
    cRam0141e984 = '\x01';
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar5,method);
  iVar6 = func_0x00e860a0(uVar5,3);
  if (iVar6 != 0) {
    uVar7 = *(uint *)(iVar6 + 0xc);
    if (uVar7 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar7 = *(uint *)(iVar6 + 0xc);
    }
    *(undefined4 *)(iVar6 + 0x10) = 5;
    if (uVar7 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar7 = *(uint *)(iVar6 + 0xc);
    }
    *(undefined4 *)(iVar6 + 0x14) = 10;
    if (uVar7 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar6 + 0x18) = 0xf;
    **(int **)(*(int *)PTR_DAT_0127f514 + 0x50) = iVar6;
    return;
  }
  __this_01 = (StateWaitVSRebirth *)func_0x00e899f0();
  __this_03 = (short)asStack_2c;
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
  asStack_28[0] = 0;
  asStack_2c[0] = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 != (GameApp *)0x0) {
    pUVar8 = GameApp::GetUserState(__this_02,(void *)0x0);
    __this_01->mMaxRiviveTimes = 0;
    __this_01->mUserState = pUVar8;
    __this_01->mUseMithril = false;
    puVar2 = PTR_DAT_0127cbe4;
    __this_01->mIsAutoBalanced = false;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar9 != (Lobby *)0x0) {
      bVar4 = Lobby::get_WinCondition(pLVar9,(void *)0x0);
      puVar3 = PTR_DAT_0127ccd8;
      iVar6 = *(int *)PTR_DAT_0127ccd8;
      if (bVar4 == 0) {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        iVar10 = *(int *)puVar2;
        pvVar15 = *(void **)(*(int *)(iVar6 + 0x50) + 0x9c);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar9 != (Lobby *)0x0) {
          asStack_28[0] = Lobby::get_WinValue(pLVar9,(void *)0x0);
          __this_03 = (short)asStack_28;
          goto LAB_002380ea;
        }
      }
      else {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        iVar10 = *(int *)puVar2;
        pvVar15 = *(void **)(*(int *)(iVar6 + 0x50) + 0x98);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar9 != (Lobby *)0x0) {
          asStack_2c[0] = Lobby::get_WinValue(pLVar9,(void *)0x0);
LAB_002380ea:
          pSVar11 = System.Int16::ToString(__this_03,(void *)0x0);
          uVar7 = System.Array::IndexOf<Type>
                            ((void *)0x0,pvVar15,(System_Type *)pSVar11,*(void **)PTR_DAT_0127ece8);
          puVar2 = PTR_DAT_0127f514;
          pvVar15 = extraout_r2;
          if ((int)uVar7 < 0) goto LAB_0023816e;
          iVar6 = *(int *)PTR_DAT_0127f514;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar2;
            pvVar15 = extraout_r2_00;
          }
          iVar10 = **(int **)(iVar6 + 0x50);
          if (iVar10 != 0) {
            if (*(int *)(iVar10 + 0xc) <= (int)uVar7) {
LAB_0023816e:
              ComponentUI::AddButtonListener
                        ((ComponentUI *)__this_01,__this_01->mReviveButton,pvVar15);
              Hide(__this_01,method_00);
              return;
            }
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = **(int **)(*(int *)puVar2 + 0x50);
              pvVar15 = extraout_r2_01;
            }
            if (iVar10 != 0) {
              if (*(uint *)(iVar10 + 0xc) <= uVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar15 = extraout_r2_02;
              }
              __this_01->mMaxRiviveTimes = *(int *)(iVar10 + uVar7 * 4 + 0x10);
              goto LAB_0023816e;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  *(undefined1 *)(iVar6 + 0x41) = 0;
  if ((*(UnityEngine_Component **)(iVar6 + 0x14) != (UnityEngine_Component *)0x0) &&
     (pUVar12 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(iVar6 + 0x14),(void *)0x0),
     pUVar12 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
    if ((*(UnityEngine_Component **)(iVar6 + 0x18) != (UnityEngine_Component *)0x0) &&
       (pUVar12 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(iVar6 + 0x18),(void *)0x0),
       pUVar12 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
      if ((*(UnityEngine_Component **)(iVar6 + 0x1c) != (UnityEngine_Component *)0x0) &&
         (pUVar12 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(iVar6 + 0x1c),(void *)0x0),
         pUVar12 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
        if ((*(UnityEngine_Component **)(iVar6 + 0x20) != (UnityEngine_Component *)0x0) &&
           (pUVar12 = UnityEngine.Component::get_gameObject
                                (*(UnityEngine_Component **)(iVar6 + 0x20),(void *)0x0),
           pUVar12 != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar6 + 0x24) != (UnityEngine_Component *)0x0) &&
             (pUVar12 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(iVar6 + 0x24),(void *)0x0),
             pUVar12 != (UnityEngine_GameObject *)0x0)) {
            UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
            if ((*(UnityEngine_Component **)(iVar6 + 0x28) != (UnityEngine_Component *)0x0) &&
               (pUVar12 = UnityEngine.Component::get_gameObject
                                    (*(UnityEngine_Component **)(iVar6 + 0x28),(void *)0x0),
               pUVar12 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
              if ((*(UnityEngine_Component **)(iVar6 + 0x2c) != (UnityEngine_Component *)0x0) &&
                 (pUVar12 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(iVar6 + 0x2c),(void *)0x0),
                 pUVar12 != (UnityEngine_GameObject *)0x0)) {
                UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                if ((*(UnityEngine_Component **)(iVar6 + 0x30) != (UnityEngine_Component *)0x0) &&
                   (pUVar12 = UnityEngine.Component::get_gameObject
                                        (*(UnityEngine_Component **)(iVar6 + 0x30),(void *)0x0),
                   pUVar12 != (UnityEngine_GameObject *)0x0)) {
                  UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                  if ((*(UnityEngine_GameObject **)(iVar6 + 0x34) != (UnityEngine_GameObject *)0x0)
                     && (pUVar12 = UnityEngine.GameObject::get_gameObject
                                             (*(UnityEngine_GameObject **)(iVar6 + 0x34),(void *)0x0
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
  iVar6 = func_0x00e899f0();
  if ((*(UnityEngine_Component **)(iVar6 + 0x14) != (UnityEngine_Component *)0x0) &&
     (pUVar12 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(iVar6 + 0x14),(void *)0x0),
     pUVar12 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
    if (*(UnityEngine_Component **)(iVar6 + 0x18) != (UnityEngine_Component *)0x0) {
      cVar1 = *(char *)(iVar6 + 0x41);
      pUVar12 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(iVar6 + 0x18),(void *)0x0);
      if (pUVar12 != (UnityEngine_GameObject *)0x0) {
        if (cVar1 == '\0') {
          UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar6 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar12 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(iVar6 + 0x1c),(void *)0x0),
             pUVar12 != (UnityEngine_GameObject *)0x0)) {
            bVar14 = false;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar6 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar12 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(iVar6 + 0x1c),(void *)0x0),
             pUVar12 != (UnityEngine_GameObject *)0x0)) {
            bVar14 = true;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(pUVar12,bVar14,(void *)0x0);
            if ((*(UnityEngine_Component **)(iVar6 + 0x2c) != (UnityEngine_Component *)0x0) &&
               (pUVar12 = UnityEngine.Component::get_gameObject
                                    (*(UnityEngine_Component **)(iVar6 + 0x2c),(void *)0x0),
               pUVar12 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
              if (*(UserState **)(iVar6 + 0x3c) != (UserState *)0x0) {
                pvVar15 = (void *)UserState::GetMithril(*(UserState **)(iVar6 + 0x3c),(void *)0x0);
                if ((int)pvVar15 < 1) {
                  if ((*(UnityEngine_Component **)(iVar6 + 0x20) != (UnityEngine_Component *)0x0) &&
                     (pUVar12 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)(iVar6 + 0x20),(void *)0x0),
                     pUVar12 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
                    if ((*(UnityEngine_Component **)(iVar6 + 0x24) != (UnityEngine_Component *)0x0)
                       && (pUVar12 = UnityEngine.Component::get_gameObject
                                               (*(UnityEngine_Component **)(iVar6 + 0x24),
                                                (void *)0x0),
                          pUVar12 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar6 + 0x28) != (UnityEngine_Component *)0x0
                          ) && (pUVar12 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar6 + 0x28),
                                                     (void *)0x0),
                               pUVar12 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar6 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar12 = UnityEngine.GameObject::get_gameObject
                                                (*(UnityEngine_GameObject **)(iVar6 + 0x34),
                                                 (void *)0x0),
                           pUVar12 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar6 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar12 = UnityEngine.Component::get_gameObject
                                                  (*(UnityEngine_Component **)(iVar6 + 0x30),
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
                    if (pUVar13->mUsedRiviveTimes < *(int *)(iVar6 + 0x38)) {
                      if ((*(UnityEngine_Component **)(iVar6 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar12 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar6 + 0x24),
                                                     (void *)0x0),
                               pUVar12 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
                        if ((*(UnityEngine_Component **)(iVar6 + 0x28) !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar12 = UnityEngine.Component::get_gameObject
                                                (*(UnityEngine_Component **)(iVar6 + 0x28),
                                                 (void *)0x0),
                           pUVar12 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                          if ((*(UnityEngine_GameObject **)(iVar6 + 0x34) !=
                               (UnityEngine_GameObject *)0x0) &&
                             (pUVar12 = UnityEngine.GameObject::get_gameObject
                                                  (*(UnityEngine_GameObject **)(iVar6 + 0x34),
                                                   (void *)0x0),
                             pUVar12 != (UnityEngine_GameObject *)0x0)) {
                            UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
                            if ((*(UnityEngine_Component **)(iVar6 + 0x30) !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar12 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar6 + 0x30),
                                                     (void *)0x0),
                               pUVar12 != (UnityEngine_GameObject *)0x0)) {
                              bVar14 = true;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(pUVar12,bVar14,(void *)0x0);
                              if (*(UnityEngine_Component **)(iVar6 + 0x20) !=
                                  (UnityEngine_Component *)0x0) {
                                pUVar12 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar6 + 0x20),
                                                     (void *)0x0);
                                if (pUVar12 != (UnityEngine_GameObject *)0x0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                                  pSStack_54 = __this_01;
                                  if (cRam0141e990 == '\0') {
                                    uVar5 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                                    uVar5 = func_0x00e8f1d0(0x8f);
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
                                  }
                                  iStack_58 = 0;
                                  if (*(UserState **)(iVar6 + 0x3c) != (UserState *)0x0) {
                                    pvVar15 = (void *)UserState::GetMithril
                                                                (*(UserState **)(iVar6 + 0x3c),
                                                                 (void *)0x0);
                                    if ((int)pvVar15 < 1) {
                                      return;
                                    }
                                    pUVar13 = UserStateUI::GetInstance(pvVar15,method_02);
                                    if (pUVar13 != (UserStateUI *)0x0) {
                                      __this_00 = (int *)(iVar6 + 0x38);
                                      if (*__this_00 <= pUVar13->mUsedRiviveTimes) {
                                        return;
                                      }
                                      if (*(UserState **)(iVar6 + 0x3c) != (UserState *)0x0) {
                                        pvVar15 = (void *)UserState::GetMithril
                                                                    (*(UserState **)(iVar6 + 0x3c),
                                                                     (void *)0x0);
                                        iVar10 = *__this_00;
                                        pUVar13 = UserStateUI::GetInstance(pvVar15,method_03);
                                        if (pUVar13 != (UserStateUI *)0x0) {
                                          iStack_58 = UnityEngine.Mathf::Min
                                                                ((void *)0x0,(int)pvVar15,
                                                                 iVar10 - pUVar13->mUsedRiviveTimes,
                                                                 (void *)0x0);
                                          pSVar11 = System.Int32::ToString
                                                              ((int)&iStack_58,(void *)0x0);
                                          str2 = System.Int32::ToString((int)__this_00,(void *)0x0);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          pSVar11 = System.String::Concat
                                                              ((void *)0x0,pSVar11,
                                                               *(System_String **)PTR_DAT_0127c93c,
                                                               str2,(void *)0x0);
                                          if (*(UILabel **)(iVar6 + 0x30) != (UILabel *)0x0) {
                                            UILabel::set_text(*(UILabel **)(iVar6 + 0x30),pSVar11,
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
                            (pUVar12 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar6 + 0x28),
                                                  (void *)0x0),
                            pUVar12 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar6 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar12 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar6 + 0x24),
                                                     (void *)0x0),
                               pUVar12 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar6 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar12 = UnityEngine.GameObject::get_gameObject
                                                (*(UnityEngine_GameObject **)(iVar6 + 0x34),
                                                 (void *)0x0),
                           pUVar12 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar6 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar12 = UnityEngine.Component::get_gameObject
                                                  (*(UnityEngine_Component **)(iVar6 + 0x30),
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
