// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateWaitVSRebirth___ctor (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x233e78

void StateWaitVSRebirth::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateWaitVSRebirth___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x233e80

int * StateWaitVSRebirth::_cctor(void)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined *extraout_r1;
  undefined *puVar12;
  undefined8 uVar13;
  undefined4 uStack_58;
  int iStack_54;
  undefined2 auStack_2c [2];
  undefined2 auStack_28 [2];
  
  if (cRam0141e984 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x40a);
    *(undefined4 *)PTR_DAT_0127f514 = uVar3;
    cRam0141e984 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  iVar4 = func_0x00e860a0(uVar3,3);
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar4 + 0xc);
    if (uVar5 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *(undefined4 *)(iVar4 + 0x10) = 5;
    if (uVar5 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *(undefined4 *)(iVar4 + 0x14) = 10;
    if (uVar5 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar4 + 0x18) = 0xf;
    piVar6 = *(int **)(*(int *)PTR_DAT_0127f514 + 0x50);
    *piVar6 = iVar4;
    return piVar6;
  }
  iVar4 = func_0x00e899f0();
  puVar9 = auStack_2c;
  if (cRam0141e988 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x40a);
    *(undefined4 *)PTR_DAT_0127f514 = uVar3;
    uVar3 = func_0x00e8e864(0x800001f2);
    *(undefined4 *)PTR_DAT_0127ece8 = uVar3;
    cRam0141e988 = '\x01';
  }
  auStack_28[0] = 0;
  auStack_2c[0] = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 != 0) {
    uVar3 = GameApp::GetUserState(iVar7,0);
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x3c) = uVar3;
    *(undefined2 *)(iVar4 + 0x40) = 0;
    puVar12 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = Lobby::GetInstance(0,0);
    if (iVar7 != 0) {
      iVar7 = Lobby::get_WinCondition(iVar7,0);
      puVar2 = PTR_DAT_0127ccd8;
      iVar8 = *(int *)PTR_DAT_0127ccd8;
      if (iVar7 == 0) {
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar2;
        }
        iVar7 = *(int *)puVar12;
        uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x9c);
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = Lobby::GetInstance(0,0);
        if (iVar7 != 0) {
          auStack_28[0] = Lobby::get_WinValue(iVar7,0);
          puVar9 = auStack_28;
          goto LAB_002380ea;
        }
      }
      else {
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar2;
        }
        iVar7 = *(int *)puVar12;
        uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x98);
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = Lobby::GetInstance(0,0);
        if (iVar7 != 0) {
          auStack_2c[0] = Lobby::get_WinValue(iVar7,0);
LAB_002380ea:
          uVar10 = System.Int16::ToString(puVar9,0);
          uVar5 = System.Array::IndexOf<Type>(0,uVar3,uVar10,*(undefined4 *)PTR_DAT_0127ece8);
          puVar12 = PTR_DAT_0127f514;
          if ((int)uVar5 < 0) goto LAB_0023816e;
          iVar7 = *(int *)PTR_DAT_0127f514;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar12;
          }
          iVar8 = **(int **)(iVar7 + 0x50);
          if (iVar8 != 0) {
            if (*(int *)(iVar8 + 0xc) <= (int)uVar5) {
LAB_0023816e:
              ComponentUI::AddButtonListener(iVar4,*(undefined4 *)(iVar4 + 0x34));
              piVar6 = (int *)Hide(iVar4);
              return piVar6;
            }
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = **(int **)(*(int *)puVar12 + 0x50);
            }
            if (iVar8 != 0) {
              if (*(uint *)(iVar8 + 0xc) <= uVar5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar8 + uVar5 * 4 + 0x10);
              goto LAB_0023816e;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  *(undefined1 *)(iVar7 + 0x41) = 0;
  if ((*(int *)(iVar7 + 0x14) != 0) &&
     (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x14),0), iVar8 != 0)) {
    UnityEngine.GameObject::SetActive(iVar8,0,0);
    if ((*(int *)(iVar7 + 0x18) != 0) &&
       (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x18),0), iVar8 != 0)) {
      UnityEngine.GameObject::SetActive(iVar8,0,0);
      if ((*(int *)(iVar7 + 0x1c) != 0) &&
         (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x1c),0), iVar8 != 0)) {
        UnityEngine.GameObject::SetActive(iVar8,0,0);
        if ((*(int *)(iVar7 + 0x20) != 0) &&
           (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x20),0), iVar8 != 0)) {
          UnityEngine.GameObject::SetActive(iVar8,0,0);
          if ((*(int *)(iVar7 + 0x24) != 0) &&
             (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x24),0), iVar8 != 0))
          {
            UnityEngine.GameObject::SetActive(iVar8,0,0);
            if ((*(int *)(iVar7 + 0x28) != 0) &&
               (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x28),0), iVar8 != 0)
               ) {
              UnityEngine.GameObject::SetActive(iVar8,0,0);
              if ((*(int *)(iVar7 + 0x2c) != 0) &&
                 (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x2c),0),
                 iVar8 != 0)) {
                UnityEngine.GameObject::SetActive(iVar8,0,0);
                if ((*(int *)(iVar7 + 0x30) != 0) &&
                   (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x30),0),
                   iVar8 != 0)) {
                  UnityEngine.GameObject::SetActive(iVar8,0,0);
                  if ((*(int *)(iVar7 + 0x34) != 0) &&
                     (iVar7 = UnityEngine.GameObject::get_gameObject(*(int *)(iVar7 + 0x34),0),
                     iVar7 != 0)) {
                    if (pcRam01423e94 == (code *)0x0) {
                      pcRam01423e94 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    piVar6 = (int *)(*pcRam01423e94)(iVar7,0);
                    return piVar6;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  if ((*(int *)(iVar7 + 0x14) != 0) &&
     (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x14),0), iVar8 != 0)) {
    UnityEngine.GameObject::SetActive(iVar8,1,0);
    if (*(int *)(iVar7 + 0x18) != 0) {
      cVar1 = *(char *)(iVar7 + 0x41);
      iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x18),0);
      if (iVar8 != 0) {
        if (cVar1 == '\0') {
          UnityEngine.GameObject::SetActive(iVar8,1,0);
          if ((*(int *)(iVar7 + 0x1c) != 0) &&
             (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x1c),0), iVar8 != 0))
          {
            uVar3 = 0;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(iVar8,0,0);
          if ((*(int *)(iVar7 + 0x1c) != 0) &&
             (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x1c),0), iVar8 != 0))
          {
            uVar3 = 1;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(iVar8,uVar3,0);
            if ((*(int *)(iVar7 + 0x2c) != 0) &&
               (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x2c),0), iVar8 != 0)
               ) {
              UnityEngine.GameObject::SetActive(iVar8,1,0);
              if (*(int *)(iVar7 + 0x3c) != 0) {
                iVar8 = UserState::GetMithril(*(int *)(iVar7 + 0x3c),0);
                if (iVar8 < 1) {
                  if ((*(int *)(iVar7 + 0x20) != 0) &&
                     (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x20),0),
                     iVar8 != 0)) {
                    UnityEngine.GameObject::SetActive(iVar8,1,0);
                    if ((*(int *)(iVar7 + 0x24) != 0) &&
                       (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x24),0),
                       iVar8 != 0)) {
                      UnityEngine.GameObject::SetActive(iVar8,0,0);
                      if ((*(int *)(iVar7 + 0x28) != 0) &&
                         (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x28),0),
                         iVar8 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar8,0,0);
                        if ((*(int *)(iVar7 + 0x34) != 0) &&
                           (iVar8 = UnityEngine.GameObject::get_gameObject(*(int *)(iVar7 + 0x34),0)
                           , iVar8 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar8,0,0);
                          if ((*(int *)(iVar7 + 0x30) != 0) &&
                             (iVar8 = UnityEngine.Component::get_gameObject
                                                (*(int *)(iVar7 + 0x30),0), iVar8 != 0))
                          goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  iVar8 = UserStateUI::GetInstance();
                  if (iVar8 != 0) {
                    if (*(int *)(iVar8 + 0x88) < *(int *)(iVar7 + 0x38)) {
                      if ((*(int *)(iVar7 + 0x24) != 0) &&
                         (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x24),0),
                         iVar8 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar8,1,0);
                        if ((*(int *)(iVar7 + 0x28) != 0) &&
                           (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x28),0),
                           iVar8 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar8,0,0);
                          if ((*(int *)(iVar7 + 0x34) != 0) &&
                             (iVar8 = UnityEngine.GameObject::get_gameObject
                                                (*(int *)(iVar7 + 0x34),0), iVar8 != 0)) {
                            UnityEngine.GameObject::SetActive(iVar8,1,0);
                            if ((*(int *)(iVar7 + 0x30) != 0) &&
                               (iVar8 = UnityEngine.Component::get_gameObject
                                                  (*(int *)(iVar7 + 0x30),0), iVar8 != 0)) {
                              uVar3 = 1;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(iVar8,uVar3,0);
                              if (*(int *)(iVar7 + 0x20) != 0) {
                                iVar8 = UnityEngine.Component::get_gameObject
                                                  (*(int *)(iVar7 + 0x20),0);
                                if (iVar8 != 0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(iVar8,0,0);
                                  puVar12 = extraout_r1;
                                  iStack_54 = iVar4;
                                  if (cRam0141e990 == '\0') {
                                    uVar3 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
                                    uVar3 = func_0x00e8f1d0(0x8f);
                                    puVar12 = PTR_DAT_0127c93c;
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
                                  }
                                  uStack_58 = 0;
                                  if (*(int *)(iVar7 + 0x3c) != 0) {
                                    piVar6 = (int *)UserState::GetMithril(*(int *)(iVar7 + 0x3c),0);
                                    if ((int)piVar6 < 1) {
                                      return piVar6;
                                    }
                                    uVar13 = UserStateUI::GetInstance();
                                    puVar12 = (undefined *)((ulonglong)uVar13 >> 0x20);
                                    if ((int)uVar13 != 0) {
                                      piVar6 = (int *)(iVar7 + 0x38);
                                      puVar12 = (undefined *)*piVar6;
                                      piVar11 = *(int **)((int)uVar13 + 0x88);
                                      if ((int)puVar12 <= (int)piVar11) {
                                        return piVar11;
                                      }
                                      if (*(int *)(iVar7 + 0x3c) != 0) {
                                        uVar3 = UserState::GetMithril(*(int *)(iVar7 + 0x3c),0);
                                        iVar4 = *piVar6;
                                        uVar13 = UserStateUI::GetInstance();
                                        puVar12 = (undefined *)((ulonglong)uVar13 >> 0x20);
                                        if ((int)uVar13 != 0) {
                                          uStack_58 = UnityEngine.Mathf::Min
                                                                (0,uVar3,iVar4 - *(int *)((int)
                                                  uVar13 + 0x88),0);
                                          uVar3 = System.Int32::ToString(&uStack_58,0);
                                          uVar10 = System.Int32::ToString(piVar6,0);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          puVar12 = (undefined *)
                                                    System.String::Concat
                                                              (0,uVar3,*(undefined4 *)
                                                                        PTR_DAT_0127c93c,uVar10);
                                          if (*(int *)(iVar7 + 0x30) != 0) {
                                            piVar6 = (int *)UILabel::set_text(*(int *)(iVar7 + 0x30)
                                                                              ,puVar12,0);
                                            return piVar6;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  piVar6 = (int *)func_0x00e899f0(0,puVar12);
                                  *(undefined1 *)((int)piVar6 + 0x41) = 1;
                                  return piVar6;
                                }
                                goto LAB_00238484;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((*(int *)(iVar7 + 0x28) != 0) &&
                            (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x28),0)
                            , iVar8 != 0)) {
                      UnityEngine.GameObject::SetActive(iVar8,1,0);
                      if ((*(int *)(iVar7 + 0x24) != 0) &&
                         (iVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x24),0),
                         iVar8 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar8,0,0);
                        if ((*(int *)(iVar7 + 0x34) != 0) &&
                           (iVar8 = UnityEngine.GameObject::get_gameObject(*(int *)(iVar7 + 0x34),0)
                           , iVar8 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar8,0,0);
                          if ((*(int *)(iVar7 + 0x30) != 0) &&
                             (iVar8 = UnityEngine.Component::get_gameObject
                                                (*(int *)(iVar7 + 0x30),0), iVar8 != 0)) {
                            uVar3 = 0;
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
  iVar4 = func_0x00e899f0();
  return *(int **)(iVar4 + 0x88);
}



// void StateWaitVSRebirth__Start (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x233f2c

int StateWaitVSRebirth::Start(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined *extraout_r1;
  undefined *puVar10;
  undefined8 uVar11;
  undefined4 uStack_4c;
  int iStack_48;
  undefined2 auStack_20 [2];
  undefined2 auStack_1c [2];
  
  puVar7 = auStack_20;
  if (cRam0141e988 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x40a);
    *(undefined4 *)PTR_DAT_0127f514 = uVar4;
    uVar4 = func_0x00e8e864(0x800001f2);
    *(undefined4 *)PTR_DAT_0127ece8 = uVar4;
    cRam0141e988 = '\x01';
  }
  auStack_1c[0] = 0;
  auStack_20[0] = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    uVar4 = GameApp::GetUserState(iVar5,0);
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = uVar4;
    *(undefined2 *)(param_1 + 0x40) = 0;
    puVar10 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = Lobby::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar5 = Lobby::get_WinCondition(iVar5,0);
      puVar3 = PTR_DAT_0127ccd8;
      iVar6 = *(int *)PTR_DAT_0127ccd8;
      if (iVar5 == 0) {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        iVar5 = *(int *)puVar10;
        uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x9c);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = Lobby::GetInstance(0,0);
        if (iVar5 != 0) {
          auStack_1c[0] = Lobby::get_WinValue(iVar5,0);
          puVar7 = auStack_1c;
          goto LAB_002380ea;
        }
      }
      else {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        iVar5 = *(int *)puVar10;
        uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x98);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = Lobby::GetInstance(0,0);
        if (iVar5 != 0) {
          auStack_20[0] = Lobby::get_WinValue(iVar5,0);
LAB_002380ea:
          uVar8 = System.Int16::ToString(puVar7,0);
          uVar9 = System.Array::IndexOf<Type>(0,uVar4,uVar8,*(undefined4 *)PTR_DAT_0127ece8);
          puVar10 = PTR_DAT_0127f514;
          if ((int)uVar9 < 0) goto LAB_0023816e;
          iVar5 = *(int *)PTR_DAT_0127f514;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar10;
          }
          iVar6 = **(int **)(iVar5 + 0x50);
          if (iVar6 != 0) {
            if (*(int *)(iVar6 + 0xc) <= (int)uVar9) {
LAB_0023816e:
              ComponentUI::AddButtonListener(param_1,*(undefined4 *)(param_1 + 0x34));
              iVar5 = Hide(param_1);
              return iVar5;
            }
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = **(int **)(*(int *)puVar10 + 0x50);
            }
            if (iVar6 != 0) {
              if (*(uint *)(iVar6 + 0xc) <= uVar9) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar6 + uVar9 * 4 + 0x10);
              goto LAB_0023816e;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  *(undefined1 *)(iVar5 + 0x41) = 0;
  if ((*(int *)(iVar5 + 0x14) != 0) &&
     (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x14),0), iVar6 != 0)) {
    UnityEngine.GameObject::SetActive(iVar6,0,0);
    if ((*(int *)(iVar5 + 0x18) != 0) &&
       (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x18),0), iVar6 != 0)) {
      UnityEngine.GameObject::SetActive(iVar6,0,0);
      if ((*(int *)(iVar5 + 0x1c) != 0) &&
         (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x1c),0), iVar6 != 0)) {
        UnityEngine.GameObject::SetActive(iVar6,0,0);
        if ((*(int *)(iVar5 + 0x20) != 0) &&
           (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x20),0), iVar6 != 0)) {
          UnityEngine.GameObject::SetActive(iVar6,0,0);
          if ((*(int *)(iVar5 + 0x24) != 0) &&
             (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x24),0), iVar6 != 0))
          {
            UnityEngine.GameObject::SetActive(iVar6,0,0);
            if ((*(int *)(iVar5 + 0x28) != 0) &&
               (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x28),0), iVar6 != 0)
               ) {
              UnityEngine.GameObject::SetActive(iVar6,0,0);
              if ((*(int *)(iVar5 + 0x2c) != 0) &&
                 (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x2c),0),
                 iVar6 != 0)) {
                UnityEngine.GameObject::SetActive(iVar6,0,0);
                if ((*(int *)(iVar5 + 0x30) != 0) &&
                   (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x30),0),
                   iVar6 != 0)) {
                  UnityEngine.GameObject::SetActive(iVar6,0,0);
                  if ((*(int *)(iVar5 + 0x34) != 0) &&
                     (iVar5 = UnityEngine.GameObject::get_gameObject(*(int *)(iVar5 + 0x34),0),
                     iVar5 != 0)) {
                    if (pcRam01423e94 == (code *)0x0) {
                      pcRam01423e94 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    iVar5 = (*pcRam01423e94)(iVar5,0);
                    return iVar5;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  if ((*(int *)(iVar5 + 0x14) != 0) &&
     (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x14),0), iVar6 != 0)) {
    UnityEngine.GameObject::SetActive(iVar6,1,0);
    if (*(int *)(iVar5 + 0x18) != 0) {
      cVar2 = *(char *)(iVar5 + 0x41);
      iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x18),0);
      if (iVar6 != 0) {
        if (cVar2 == '\0') {
          UnityEngine.GameObject::SetActive(iVar6,1,0);
          if ((*(int *)(iVar5 + 0x1c) != 0) &&
             (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x1c),0), iVar6 != 0))
          {
            uVar4 = 0;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(iVar6,0,0);
          if ((*(int *)(iVar5 + 0x1c) != 0) &&
             (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x1c),0), iVar6 != 0))
          {
            uVar4 = 1;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(iVar6,uVar4,0);
            if ((*(int *)(iVar5 + 0x2c) != 0) &&
               (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x2c),0), iVar6 != 0)
               ) {
              UnityEngine.GameObject::SetActive(iVar6,1,0);
              if (*(int *)(iVar5 + 0x3c) != 0) {
                iVar6 = UserState::GetMithril(*(int *)(iVar5 + 0x3c),0);
                if (iVar6 < 1) {
                  if ((*(int *)(iVar5 + 0x20) != 0) &&
                     (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x20),0),
                     iVar6 != 0)) {
                    UnityEngine.GameObject::SetActive(iVar6,1,0);
                    if ((*(int *)(iVar5 + 0x24) != 0) &&
                       (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x24),0),
                       iVar6 != 0)) {
                      UnityEngine.GameObject::SetActive(iVar6,0,0);
                      if ((*(int *)(iVar5 + 0x28) != 0) &&
                         (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x28),0),
                         iVar6 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar6,0,0);
                        if ((*(int *)(iVar5 + 0x34) != 0) &&
                           (iVar6 = UnityEngine.GameObject::get_gameObject(*(int *)(iVar5 + 0x34),0)
                           , iVar6 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar6,0,0);
                          if ((*(int *)(iVar5 + 0x30) != 0) &&
                             (iVar6 = UnityEngine.Component::get_gameObject
                                                (*(int *)(iVar5 + 0x30),0), iVar6 != 0))
                          goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  iVar6 = UserStateUI::GetInstance();
                  if (iVar6 != 0) {
                    if (*(int *)(iVar6 + 0x88) < *(int *)(iVar5 + 0x38)) {
                      if ((*(int *)(iVar5 + 0x24) != 0) &&
                         (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x24),0),
                         iVar6 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar6,1,0);
                        if ((*(int *)(iVar5 + 0x28) != 0) &&
                           (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x28),0),
                           iVar6 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar6,0,0);
                          if ((*(int *)(iVar5 + 0x34) != 0) &&
                             (iVar6 = UnityEngine.GameObject::get_gameObject
                                                (*(int *)(iVar5 + 0x34),0), iVar6 != 0)) {
                            UnityEngine.GameObject::SetActive(iVar6,1,0);
                            if ((*(int *)(iVar5 + 0x30) != 0) &&
                               (iVar6 = UnityEngine.Component::get_gameObject
                                                  (*(int *)(iVar5 + 0x30),0), iVar6 != 0)) {
                              uVar4 = 1;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(iVar6,uVar4,0);
                              if (*(int *)(iVar5 + 0x20) != 0) {
                                iVar6 = UnityEngine.Component::get_gameObject
                                                  (*(int *)(iVar5 + 0x20),0);
                                if (iVar6 != 0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(iVar6,0,0);
                                  puVar10 = extraout_r1;
                                  iStack_48 = param_1;
                                  if (cRam0141e990 == '\0') {
                                    uVar4 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
                                    uVar4 = func_0x00e8f1d0(0x8f);
                                    puVar10 = PTR_DAT_0127c93c;
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
                                  }
                                  uStack_4c = 0;
                                  if (*(int *)(iVar5 + 0x3c) != 0) {
                                    iVar6 = UserState::GetMithril(*(int *)(iVar5 + 0x3c),0);
                                    if (iVar6 < 1) {
                                      return iVar6;
                                    }
                                    uVar11 = UserStateUI::GetInstance();
                                    puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
                                    if ((int)uVar11 != 0) {
                                      piVar1 = (int *)(iVar5 + 0x38);
                                      puVar10 = (undefined *)*piVar1;
                                      iVar6 = *(int *)((int)uVar11 + 0x88);
                                      if ((int)puVar10 <= iVar6) {
                                        return iVar6;
                                      }
                                      if (*(int *)(iVar5 + 0x3c) != 0) {
                                        uVar4 = UserState::GetMithril(*(int *)(iVar5 + 0x3c),0);
                                        iVar6 = *piVar1;
                                        uVar11 = UserStateUI::GetInstance();
                                        puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
                                        if ((int)uVar11 != 0) {
                                          uStack_4c = UnityEngine.Mathf::Min
                                                                (0,uVar4,iVar6 - *(int *)((int)
                                                  uVar11 + 0x88),0);
                                          uVar4 = System.Int32::ToString(&uStack_4c,0);
                                          uVar8 = System.Int32::ToString(piVar1,0);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          puVar10 = (undefined *)
                                                    System.String::Concat
                                                              (0,uVar4,*(undefined4 *)
                                                                        PTR_DAT_0127c93c,uVar8);
                                          if (*(int *)(iVar5 + 0x30) != 0) {
                                            iVar5 = UILabel::set_text(*(int *)(iVar5 + 0x30),puVar10
                                                                      ,0);
                                            return iVar5;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  iVar5 = func_0x00e899f0(0,puVar10);
                                  *(undefined1 *)(iVar5 + 0x41) = 1;
                                  return iVar5;
                                }
                                goto LAB_00238484;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((*(int *)(iVar5 + 0x28) != 0) &&
                            (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x28),0)
                            , iVar6 != 0)) {
                      UnityEngine.GameObject::SetActive(iVar6,1,0);
                      if ((*(int *)(iVar5 + 0x24) != 0) &&
                         (iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x24),0),
                         iVar6 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar6,0,0);
                        if ((*(int *)(iVar5 + 0x34) != 0) &&
                           (iVar6 = UnityEngine.GameObject::get_gameObject(*(int *)(iVar5 + 0x34),0)
                           , iVar6 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar6,0,0);
                          if ((*(int *)(iVar5 + 0x30) != 0) &&
                             (iVar6 = UnityEngine.Component::get_gameObject
                                                (*(int *)(iVar5 + 0x30),0), iVar6 != 0)) {
                            uVar4 = 0;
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
  iVar5 = func_0x00e899f0();
  return *(int *)(iVar5 + 0x88);
}



// void StateWaitVSRebirth__Hide (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x23418c

int StateWaitVSRebirth::Hide(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *extraout_r1;
  undefined *puVar7;
  undefined8 uVar8;
  undefined4 uStack_2c;
  
  *(undefined1 *)(param_1 + 0x41) = 0;
  if ((*(int *)(param_1 + 0x14) != 0) &&
     (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x14),0), iVar3 != 0)) {
    UnityEngine.GameObject::SetActive(iVar3,0,0);
    if ((*(int *)(param_1 + 0x18) != 0) &&
       (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x18),0), iVar3 != 0)) {
      UnityEngine.GameObject::SetActive(iVar3,0,0);
      if ((*(int *)(param_1 + 0x1c) != 0) &&
         (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x1c),0), iVar3 != 0)) {
        UnityEngine.GameObject::SetActive(iVar3,0,0);
        if ((*(int *)(param_1 + 0x20) != 0) &&
           (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x20),0), iVar3 != 0))
        {
          UnityEngine.GameObject::SetActive(iVar3,0,0);
          if ((*(int *)(param_1 + 0x24) != 0) &&
             (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x24),0), iVar3 != 0)
             ) {
            UnityEngine.GameObject::SetActive(iVar3,0,0);
            if ((*(int *)(param_1 + 0x28) != 0) &&
               (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x28),0),
               iVar3 != 0)) {
              UnityEngine.GameObject::SetActive(iVar3,0,0);
              if ((*(int *)(param_1 + 0x2c) != 0) &&
                 (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x2c),0),
                 iVar3 != 0)) {
                UnityEngine.GameObject::SetActive(iVar3,0,0);
                if ((*(int *)(param_1 + 0x30) != 0) &&
                   (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x30),0),
                   iVar3 != 0)) {
                  UnityEngine.GameObject::SetActive(iVar3,0,0);
                  if ((*(int *)(param_1 + 0x34) != 0) &&
                     (iVar3 = UnityEngine.GameObject::get_gameObject(*(int *)(param_1 + 0x34),0),
                     iVar3 != 0)) {
                    if (pcRam01423e94 == (code *)0x0) {
                      pcRam01423e94 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    iVar3 = (*pcRam01423e94)(iVar3,0);
                    return iVar3;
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
  if ((*(int *)(iVar3 + 0x14) != 0) &&
     (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x14),0), iVar4 != 0)) {
    UnityEngine.GameObject::SetActive(iVar4,1,0);
    if (*(int *)(iVar3 + 0x18) != 0) {
      cVar2 = *(char *)(iVar3 + 0x41);
      iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x18),0);
      if (iVar4 != 0) {
        if (cVar2 == '\0') {
          UnityEngine.GameObject::SetActive(iVar4,1,0);
          if ((*(int *)(iVar3 + 0x1c) != 0) &&
             (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x1c),0), iVar4 != 0))
          {
            uVar6 = 0;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(iVar4,0,0);
          if ((*(int *)(iVar3 + 0x1c) != 0) &&
             (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x1c),0), iVar4 != 0))
          {
            uVar6 = 1;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(iVar4,uVar6,0);
            if ((*(int *)(iVar3 + 0x2c) != 0) &&
               (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x2c),0), iVar4 != 0)
               ) {
              UnityEngine.GameObject::SetActive(iVar4,1,0);
              if (*(int *)(iVar3 + 0x3c) != 0) {
                iVar4 = UserState::GetMithril(*(int *)(iVar3 + 0x3c),0);
                if (iVar4 < 1) {
                  if ((*(int *)(iVar3 + 0x20) != 0) &&
                     (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x20),0),
                     iVar4 != 0)) {
                    UnityEngine.GameObject::SetActive(iVar4,1,0);
                    if ((*(int *)(iVar3 + 0x24) != 0) &&
                       (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x24),0),
                       iVar4 != 0)) {
                      UnityEngine.GameObject::SetActive(iVar4,0,0);
                      if ((*(int *)(iVar3 + 0x28) != 0) &&
                         (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x28),0),
                         iVar4 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar4,0,0);
                        if ((*(int *)(iVar3 + 0x34) != 0) &&
                           (iVar4 = UnityEngine.GameObject::get_gameObject(*(int *)(iVar3 + 0x34),0)
                           , iVar4 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar4,0,0);
                          if ((*(int *)(iVar3 + 0x30) != 0) &&
                             (iVar4 = UnityEngine.Component::get_gameObject
                                                (*(int *)(iVar3 + 0x30),0), iVar4 != 0))
                          goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  iVar4 = UserStateUI::GetInstance();
                  if (iVar4 != 0) {
                    if (*(int *)(iVar4 + 0x88) < *(int *)(iVar3 + 0x38)) {
                      if ((*(int *)(iVar3 + 0x24) != 0) &&
                         (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x24),0),
                         iVar4 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar4,1,0);
                        if ((*(int *)(iVar3 + 0x28) != 0) &&
                           (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x28),0),
                           iVar4 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar4,0,0);
                          if ((*(int *)(iVar3 + 0x34) != 0) &&
                             (iVar4 = UnityEngine.GameObject::get_gameObject
                                                (*(int *)(iVar3 + 0x34),0), iVar4 != 0)) {
                            UnityEngine.GameObject::SetActive(iVar4,1,0);
                            if ((*(int *)(iVar3 + 0x30) != 0) &&
                               (iVar4 = UnityEngine.Component::get_gameObject
                                                  (*(int *)(iVar3 + 0x30),0), iVar4 != 0)) {
                              uVar6 = 1;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(iVar4,uVar6,0);
                              if (*(int *)(iVar3 + 0x20) != 0) {
                                iVar4 = UnityEngine.Component::get_gameObject
                                                  (*(int *)(iVar3 + 0x20),0);
                                if (iVar4 != 0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(iVar4,0,0);
                                  puVar7 = extraout_r1;
                                  if (cRam0141e990 == '\0') {
                                    uVar6 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                                    uVar6 = func_0x00e8f1d0(0x8f);
                                    puVar7 = PTR_DAT_0127c93c;
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar6;
                                  }
                                  uStack_2c = 0;
                                  if (*(int *)(iVar3 + 0x3c) != 0) {
                                    iVar4 = UserState::GetMithril(*(int *)(iVar3 + 0x3c),0);
                                    if (iVar4 < 1) {
                                      return iVar4;
                                    }
                                    uVar8 = UserStateUI::GetInstance();
                                    puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
                                    if ((int)uVar8 != 0) {
                                      piVar1 = (int *)(iVar3 + 0x38);
                                      puVar7 = (undefined *)*piVar1;
                                      iVar4 = *(int *)((int)uVar8 + 0x88);
                                      if ((int)puVar7 <= iVar4) {
                                        return iVar4;
                                      }
                                      if (*(int *)(iVar3 + 0x3c) != 0) {
                                        uVar6 = UserState::GetMithril(*(int *)(iVar3 + 0x3c),0);
                                        iVar4 = *piVar1;
                                        uVar8 = UserStateUI::GetInstance();
                                        puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
                                        if ((int)uVar8 != 0) {
                                          uStack_2c = UnityEngine.Mathf::Min
                                                                (0,uVar6,iVar4 - *(int *)((int)uVar8
                                                                                         + 0x88),0);
                                          uVar6 = System.Int32::ToString(&uStack_2c,0);
                                          uVar5 = System.Int32::ToString(piVar1,0);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          puVar7 = (undefined *)
                                                   System.String::Concat
                                                             (0,uVar6,*(undefined4 *)
                                                                       PTR_DAT_0127c93c,uVar5);
                                          if (*(int *)(iVar3 + 0x30) != 0) {
                                            iVar3 = UILabel::set_text(*(int *)(iVar3 + 0x30),puVar7,
                                                                      0);
                                            return iVar3;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  iVar3 = func_0x00e899f0(0,puVar7);
                                  *(undefined1 *)(iVar3 + 0x41) = 1;
                                  return iVar3;
                                }
                                goto LAB_00238484;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((*(int *)(iVar3 + 0x28) != 0) &&
                            (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x28),0)
                            , iVar4 != 0)) {
                      UnityEngine.GameObject::SetActive(iVar4,1,0);
                      if ((*(int *)(iVar3 + 0x24) != 0) &&
                         (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x24),0),
                         iVar4 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar4,0,0);
                        if ((*(int *)(iVar3 + 0x34) != 0) &&
                           (iVar4 = UnityEngine.GameObject::get_gameObject(*(int *)(iVar3 + 0x34),0)
                           , iVar4 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar4,0,0);
                          if ((*(int *)(iVar3 + 0x30) != 0) &&
                             (iVar4 = UnityEngine.Component::get_gameObject
                                                (*(int *)(iVar3 + 0x30),0), iVar4 != 0)) {
                            uVar6 = 0;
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
  iVar3 = func_0x00e899f0();
  return *(int *)(iVar3 + 0x88);
}



// void StateWaitVSRebirth__Show (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x234268

int StateWaitVSRebirth::Show(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *extraout_r1;
  undefined *puVar6;
  undefined8 uVar7;
  undefined4 uStack_20;
  
  if ((*(int *)(param_1 + 0x14) != 0) &&
     (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x14),0), iVar3 != 0)) {
    UnityEngine.GameObject::SetActive(iVar3,1,0);
    if (*(int *)(param_1 + 0x18) != 0) {
      cVar2 = *(char *)(param_1 + 0x41);
      iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x18),0);
      if (iVar3 != 0) {
        if (cVar2 == '\0') {
          UnityEngine.GameObject::SetActive(iVar3,1,0);
          if ((*(int *)(param_1 + 0x1c) != 0) &&
             (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x1c),0), iVar3 != 0)
             ) {
            uVar5 = 0;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(iVar3,0,0);
          if ((*(int *)(param_1 + 0x1c) != 0) &&
             (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x1c),0), iVar3 != 0)
             ) {
            uVar5 = 1;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(iVar3,uVar5,0);
            if ((*(int *)(param_1 + 0x2c) != 0) &&
               (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x2c),0),
               iVar3 != 0)) {
              UnityEngine.GameObject::SetActive(iVar3,1,0);
              if (*(int *)(param_1 + 0x3c) != 0) {
                iVar3 = UserState::GetMithril(*(int *)(param_1 + 0x3c),0);
                if (iVar3 < 1) {
                  if ((*(int *)(param_1 + 0x20) != 0) &&
                     (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x20),0),
                     iVar3 != 0)) {
                    UnityEngine.GameObject::SetActive(iVar3,1,0);
                    if ((*(int *)(param_1 + 0x24) != 0) &&
                       (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x24),0),
                       iVar3 != 0)) {
                      UnityEngine.GameObject::SetActive(iVar3,0,0);
                      if ((*(int *)(param_1 + 0x28) != 0) &&
                         (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x28),0),
                         iVar3 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar3,0,0);
                        if ((*(int *)(param_1 + 0x34) != 0) &&
                           (iVar3 = UnityEngine.GameObject::get_gameObject
                                              (*(int *)(param_1 + 0x34),0), iVar3 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar3,0,0);
                          if ((*(int *)(param_1 + 0x30) != 0) &&
                             (iVar3 = UnityEngine.Component::get_gameObject
                                                (*(int *)(param_1 + 0x30),0), iVar3 != 0))
                          goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  iVar3 = UserStateUI::GetInstance();
                  if (iVar3 != 0) {
                    if (*(int *)(iVar3 + 0x88) < *(int *)(param_1 + 0x38)) {
                      if ((*(int *)(param_1 + 0x24) != 0) &&
                         (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x24),0),
                         iVar3 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar3,1,0);
                        if ((*(int *)(param_1 + 0x28) != 0) &&
                           (iVar3 = UnityEngine.Component::get_gameObject
                                              (*(int *)(param_1 + 0x28),0), iVar3 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar3,0,0);
                          if ((*(int *)(param_1 + 0x34) != 0) &&
                             (iVar3 = UnityEngine.GameObject::get_gameObject
                                                (*(int *)(param_1 + 0x34),0), iVar3 != 0)) {
                            UnityEngine.GameObject::SetActive(iVar3,1,0);
                            if ((*(int *)(param_1 + 0x30) != 0) &&
                               (iVar3 = UnityEngine.Component::get_gameObject
                                                  (*(int *)(param_1 + 0x30),0), iVar3 != 0)) {
                              uVar5 = 1;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(iVar3,uVar5,0);
                              if (*(int *)(param_1 + 0x20) != 0) {
                                iVar3 = UnityEngine.Component::get_gameObject
                                                  (*(int *)(param_1 + 0x20),0);
                                if (iVar3 != 0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(iVar3,0,0);
                                  puVar6 = extraout_r1;
                                  if (cRam0141e990 == '\0') {
                                    uVar5 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                                    uVar5 = func_0x00e8f1d0(0x8f);
                                    puVar6 = PTR_DAT_0127c93c;
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
                                  }
                                  uStack_20 = 0;
                                  if (*(int *)(param_1 + 0x3c) != 0) {
                                    iVar3 = UserState::GetMithril(*(int *)(param_1 + 0x3c),0);
                                    if (iVar3 < 1) {
                                      return iVar3;
                                    }
                                    uVar7 = UserStateUI::GetInstance();
                                    puVar6 = (undefined *)((ulonglong)uVar7 >> 0x20);
                                    if ((int)uVar7 != 0) {
                                      piVar1 = (int *)(param_1 + 0x38);
                                      puVar6 = (undefined *)*piVar1;
                                      iVar3 = *(int *)((int)uVar7 + 0x88);
                                      if ((int)puVar6 <= iVar3) {
                                        return iVar3;
                                      }
                                      if (*(int *)(param_1 + 0x3c) != 0) {
                                        uVar5 = UserState::GetMithril(*(int *)(param_1 + 0x3c),0);
                                        iVar3 = *piVar1;
                                        uVar7 = UserStateUI::GetInstance();
                                        puVar6 = (undefined *)((ulonglong)uVar7 >> 0x20);
                                        if ((int)uVar7 != 0) {
                                          uStack_20 = UnityEngine.Mathf::Min
                                                                (0,uVar5,iVar3 - *(int *)((int)uVar7
                                                                                         + 0x88),0);
                                          uVar5 = System.Int32::ToString(&uStack_20,0);
                                          uVar4 = System.Int32::ToString(piVar1,0);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          puVar6 = (undefined *)
                                                   System.String::Concat
                                                             (0,uVar5,*(undefined4 *)
                                                                       PTR_DAT_0127c93c,uVar4,0);
                                          if (*(int *)(param_1 + 0x30) != 0) {
                                            iVar3 = UILabel::set_text(*(int *)(param_1 + 0x30),
                                                                      puVar6,0);
                                            return iVar3;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  iVar3 = func_0x00e899f0(0,puVar6);
                                  *(undefined1 *)(iVar3 + 0x41) = 1;
                                  return iVar3;
                                }
                                goto LAB_00238484;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((*(int *)(param_1 + 0x28) != 0) &&
                            (iVar3 = UnityEngine.Component::get_gameObject
                                               (*(int *)(param_1 + 0x28),0), iVar3 != 0)) {
                      UnityEngine.GameObject::SetActive(iVar3,1,0);
                      if ((*(int *)(param_1 + 0x24) != 0) &&
                         (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x24),0),
                         iVar3 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar3,0,0);
                        if ((*(int *)(param_1 + 0x34) != 0) &&
                           (iVar3 = UnityEngine.GameObject::get_gameObject
                                              (*(int *)(param_1 + 0x34),0), iVar3 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar3,0,0);
                          if ((*(int *)(param_1 + 0x30) != 0) &&
                             (iVar3 = UnityEngine.Component::get_gameObject
                                                (*(int *)(param_1 + 0x30),0), iVar3 != 0)) {
                            uVar5 = 0;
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
  iVar3 = func_0x00e899f0();
  return *(int *)(iVar3 + 0x88);
}



// void StateWaitVSRebirth__SetRiviveRemainingTimes (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x234490

void StateWaitVSRebirth::SetRiviveRemainingTimes(int param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uStack_20;
  
  if (cRam0141e990 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x8f);
    param_2 = PTR_DAT_0127c93c;
    cRam0141e990 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar2;
  }
  uStack_20 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar3 = UserState::GetMithril(*(int *)(param_1 + 0x3c),0);
    if (iVar3 < 1) {
      return;
    }
    uVar5 = UserStateUI::GetInstance();
    param_2 = (undefined *)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 != 0) {
      piVar1 = (int *)(param_1 + 0x38);
      param_2 = (undefined *)*piVar1;
      if ((int)param_2 <= *(int *)((int)uVar5 + 0x88)) {
        return;
      }
      if (*(int *)(param_1 + 0x3c) != 0) {
        uVar2 = UserState::GetMithril(*(int *)(param_1 + 0x3c),0);
        iVar3 = *piVar1;
        uVar5 = UserStateUI::GetInstance();
        param_2 = (undefined *)((ulonglong)uVar5 >> 0x20);
        if ((int)uVar5 != 0) {
          uStack_20 = UnityEngine.Mathf::Min(0,uVar2,iVar3 - *(int *)((int)uVar5 + 0x88),0);
          uVar2 = System.Int32::ToString(&uStack_20,0);
          uVar4 = System.Int32::ToString(piVar1,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          param_2 = (undefined *)
                    System.String::Concat(0,uVar2,*(undefined4 *)PTR_DAT_0127c93c,uVar4,0);
          if (*(int *)(param_1 + 0x30) != 0) {
            UILabel::set_text(*(int *)(param_1 + 0x30),param_2,0);
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0(0,param_2);
  *(undefined1 *)(iVar3 + 0x41) = 1;
  return;
}



// void StateWaitVSRebirth__DoAutoBalance (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x234598

void StateWaitVSRebirth::DoAutoBalance(int param_1)

{
  *(undefined1 *)(param_1 + 0x41) = 1;
  return;
}



// void StateWaitVSRebirth__DoRebirth (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x2345a0

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StateWaitVSRebirth::DoRebirth(int param_1)

{
  float fVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int extraout_r1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 uVar20;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar21;
  undefined8 uVar22;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 *puStack_224;
  int iStack_220;
  uint uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int *piStack_1ec;
  int *piStack_1e8;
  uint uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  int iStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  float fStack_b8;
  byte bStack_b4;
  float fStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141e98c == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141e98c = '\x01';
  }
  *(undefined1 *)(param_1 + 0x40) = 1;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar22 = GameApp::GetInstance(0,0);
  uVar7 = (undefined4)((ulonglong)uVar22 >> 0x20);
  if ((int)uVar22 == 0) {
LAB_0023861e:
    iVar10 = func_0x00e899f0(0,uVar7);
    if (*(char *)(iVar10 + 0x40) == '\0') {
      return;
    }
    *(undefined1 *)(iVar10 + 0x40) = 0;
    if (*(int *)(iVar10 + 0x3c) != 0) {
      iVar8 = UserState::GetMithril(*(int *)(iVar10 + 0x3c),0);
      if (iVar8 < 1) {
        return;
      }
      if (*(int *)(iVar10 + 0x3c) != 0) {
        UserState::BuyWithMithril(*(int *)(iVar10 + 0x3c),1,0);
        iVar11 = UserStateUI::GetInstance();
        iVar8 = UserStateUI::GetInstance();
        if (iVar8 != 0) {
          if (iVar11 != 0) {
            *(int *)(iVar11 + 0x88) = *(int *)(iVar8 + 0x88) + 1;
            iVar8 = *(int *)(iVar10 + 0x3c);
          }
          if ((iVar11 != 0 && iVar8 != 0) &&
             (iVar10 = UserState::get_OperInfo(iVar8,0), iVar10 != 0)) {
            *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + 1;
            return;
          }
        }
      }
    }
    uVar22 = func_0x00e899f0();
    *(int *)((int)uVar22 + 0x88) = (int)((ulonglong)uVar22 >> 0x20);
    return;
  }
  uVar22 = GameApp::GetGameWorld((int)uVar22,0);
  uVar7 = (undefined4)((ulonglong)uVar22 >> 0x20);
  if ((int)uVar22 == 0) goto LAB_0023861e;
  uVar22 = GameWorld::GetPlayer((int)uVar22,0);
  cVar3 = cRam0141c4d8;
  uVar7 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iStack_cc = (int)uVar22;
  if (iStack_cc == 0) goto LAB_0023861e;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_230;
  iStack_78 = iRam00074338 + 0x738b4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00074344 | 1) + 0x738c8;
  func_0x00e0bfbc(auStack_94);
  if (cVar3 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar7;
  }
  puVar2 = PTR_DAT_0127ccac;
  uStack_130 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_12c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_108 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  uStack_f4 = 0;
  uStack_124 = 0;
  uStack_13c = 0;
  uStack_140 = 0;
  uStack_e4 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  uStack_134 = 0;
  uStack_138 = 0;
  uStack_120 = uStack_130;
  uStack_11c = uStack_12c;
  uStack_118 = uStack_128;
  uStack_114 = uStack_130;
  uStack_110 = uStack_12c;
  uStack_10c = uStack_128;
  uStack_104 = uStack_130;
  uStack_100 = uStack_12c;
  uStack_fc = uStack_128;
  uStack_e0 = uStack_130;
  uStack_dc = uStack_12c;
  uStack_d8 = uStack_128;
  if (*(char *)(iStack_cc + 0x140) != '\0') goto LAB_000742f4;
  iVar10 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
    iVar10 = *(int *)puVar2;
  }
  puVar12 = (undefined4 *)0xffffffff;
  puStack_90 = (undefined4 *)0xffffffff;
  iStack_c8 = UnityEngine.GameObject::FindGameObjectsWithTag
                        (0,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x14),0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined4 *)0xffffffff;
  iVar10 = GameApp::GetInstance(0,0);
  if (iVar10 != 0) {
    puVar12 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar10 = GameApp::GetGameWorld(iVar10,0);
    if (iVar10 == 0) goto LAB_0007431a;
    puStack_90 = (undefined4 *)0xffffffff;
    iStack_c4 = GameWorld::GetRemotePlayers(iVar10,0);
    if (iStack_c8 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      puStack_c0 = (undefined4 *)UnityEngine.Random::Range(0,0,*(undefined4 *)(iStack_c8 + 0xc),0);
      puStack_90 = (undefined4 *)0xffffffff;
      iStack_bc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbdc);
      puStack_90 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(iStack_bc,*(undefined4 *)PTR_DAT_0127cbac);
      for (puVar12 = puStack_c0; (int)puVar12 < (int)*(undefined4 **)(iStack_c8 + 0xc);
          puVar12 = (undefined4 *)((int)puVar12 + 1)) {
        if (*(undefined4 **)(iStack_c8 + 0xc) <= puVar12) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e89b48();
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e89944();
        }
        if (iStack_bc == 0) goto LAB_00074310;
        uVar7 = *(undefined4 *)(iStack_c8 + (int)puVar12 * 4 + 0x10);
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_d4,0x16,iStack_bc);
        puStack_90 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_d0)(uStack_d4,uVar7);
      }
      if ((int)puStack_c0 < 1) {
        piStack_1e8 = (int *)puVar2;
        if (iStack_bc == 0) goto LAB_00074310;
      }
      else {
        piStack_1e8 = (int *)puVar2;
        puVar12 = (undefined4 *)0x0;
        iVar10 = iStack_c8 + 0x10;
        do {
          if (*(undefined4 **)(iStack_c8 + 0xc) <= puVar12) {
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e89b48();
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e89944();
          }
          if (iStack_bc == 0) goto LAB_00074310;
          uVar7 = *(undefined4 *)(iVar10 + (int)puVar12 * 4);
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x16,iStack_bc);
          puStack_90 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_d0)(uStack_d4,uVar7);
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        } while ((int)puVar12 < (int)puStack_c0);
      }
      fVar1 = _UNK_00073f84;
      fStack_a4 = 0.0;
      puStack_ac = (undefined4 *)0xffffffff;
      piStack_1cc = (int *)PTR_DAT_0127cc0c;
      puStack_a8 = (undefined4 *)0xffffffff;
      fStack_a0 = 0.0;
      puVar12 = (undefined4 *)0x0;
      puStack_1c4 = (undefined4 *)PTR_DAT_0127cb74;
      puStack_1b8 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1bc = (undefined4 *)PTR_DAT_0127cae0;
      piStack_1ec = (int *)PTR_DAT_0127cc1c;
      puStack_1d0 = (undefined4 *)PTR_DAT_0127caf4;
      uStack_1c8 = 0;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127c314;
      puStack_9c = (undefined4 *)0x0;
      piVar16 = (int *)PTR_DAT_0127cc0c;
      while( true ) {
        puStack_90 = (undefined4 *)0xffffffff;
        puStack_98 = puVar12;
        func_0x00e97d5c(fStack_a0,&uStack_d4,0x14,iStack_bc);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar10 = (*(code *)*puStack_d0)(uStack_d4);
        puVar15 = (undefined4 *)0xffffffff;
        if (iVar10 <= (int)puStack_9c) break;
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_d4,0x1f,iStack_bc);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar10 = (*(code *)*puStack_d0)(uStack_d4,puStack_9c);
        if (iVar10 == 0) goto LAB_00074310;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar10 = UnityEngine.Object::get_name(iVar10,0);
        if (((*(byte *)(*piVar16 + 0xad) & 1) != 0) && (*(int *)(*piVar16 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar12 = (undefined4 *)0x0;
        if (iVar10 == 0) goto LAB_00074310;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar10 = System.String::StartsWith(iVar10,*(undefined4 *)(*(int *)(*piVar16 + 0x50) + 8),0);
        puVar12 = puStack_98;
        if (iVar10 == 1) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x1f,iStack_bc);
          puStack_90 = (undefined4 *)0xffffffff;
          iVar10 = (*(code *)*puStack_d0)(uStack_d4,puStack_9c);
          if (iVar10 != 0) {
            puStack_90 = (undefined4 *)0xffffffff;
            iVar8 = UnityEngine.GameObject::get_transform(iVar10,0);
            iVar10 = iStack_c4;
            if (iVar8 != 0) {
              puStack_90 = (undefined4 *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_14c,iVar8,0);
              puVar12 = (undefined4 *)0x0;
              uStack_154 = 0;
              uStack_158 = 0;
              puStack_150 = (undefined4 *)0x0;
              puStack_90 = (undefined4 *)0xffffffff;
              uStack_230 = 0;
              UnityEngine.Vector3::_ctor(&uStack_158,0,0x3f800000,0);
              puStack_90 = (undefined4 *)0xffffffff;
              uStack_230 = uStack_144;
              uStack_22c = uStack_158;
              uStack_228 = uStack_154;
              puStack_224 = puStack_150;
              iStack_220 = 0;
              UnityEngine.Vector3::op_Addition(&uStack_164,0,uStack_14c,uStack_148);
              if (iVar10 != 0) {
                puVar12 = &uStack_174;
                uStack_1d8 = uStack_164;
                uStack_1dc = uStack_160;
                puStack_1e0 = puStack_15c;
                puStack_90 = (undefined4 *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (puVar12,iStack_c4,*puStack_1c4);
                bStack_b4 = 0;
                uStack_e4 = uStack_174;
                uStack_e0 = uStack_170;
                uStack_dc = uStack_16c;
                uStack_d8 = uStack_168;
                fVar21 = fVar1;
                do {
                  bStack_b4 = bStack_b4 & 1;
                  uStack_1e4 = bStack_b4 ^ 1;
                  do {
                    fStack_b0 = fVar21;
                    do {
                      do {
                        do {
                          puStack_90 = (undefined4 *)0xe;
                          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext(fVar21,&uStack_e4,*puStack_1b8);
                          fVar21 = fStack_b0;
                          piVar16 = piStack_1cc;
                          if (iVar10 != 1) {
                            uStack_1b4 = uStack_e4;
                            uStack_1b0 = uStack_e0;
                            uStack_1ac = uStack_dc;
                            uStack_1a8 = uStack_d8;
                            puStack_90 = (undefined4 *)0xffffffff;
                            iVar10 = func_0x00e91990(*puStack_1d0);
                            if (iVar10 == 0) goto LAB_00074310;
                            puStack_90 = (undefined4 *)0xffffffff;
                            func_0x00e97d9c(&uStack_d4,0,*puStack_1d4);
                            puStack_90 = (undefined4 *)0xffffffff;
                            (*(code *)*puStack_d0)(uStack_d4);
                            puVar12 = (undefined4 *)0x0;
                            if (bStack_b4 == 1) {
                              if (fStack_a4 < fVar21) {
                                puStack_ac = puStack_9c;
                                fStack_a4 = fVar21;
                              }
                            }
                            else {
                              puVar15 = puStack_9c;
                              if (_UNK_00074340 <= fVar21) goto LAB_00074184;
                              if (fStack_a0 < fVar21) {
                                puStack_a8 = puStack_9c;
                                fStack_a0 = fVar21;
                              }
                            }
                            goto LAB_00073cbc;
                          }
                          puStack_90 = (undefined4 *)0xf;
                          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   get_Current(&uStack_e4,*puStack_1bc);
                          fVar21 = extraout_s0;
                        } while (iVar10 == 0);
                        puStack_90 = (undefined4 *)0x1;
                        iStack_1c0 = iVar10;
                        iVar10 = Player::InPlayingState(iVar10);
                        fVar21 = extraout_s0_00;
                      } while (iVar10 != 1);
                      puStack_90 = (undefined4 *)0x2;
                      iVar10 = Player::IsSameTeam(iStack_cc,iStack_1c0);
                      fVar21 = extraout_s0_01;
                    } while (iVar10 != 0);
                    iVar10 = *(int *)(iStack_1c0 + 0xc);
                    if (iVar10 == 0) {
                      puStack_90 = (undefined4 *)0x3;
                      func_0x00e899f0();
                      iVar10 = extraout_r1;
                    }
                    puStack_90 = (undefined4 *)0x4;
                    UnityEngine.Transform::get_position(&uStack_180,iVar10,0);
                    uStack_188 = 0;
                    uStack_18c = 0;
                    uStack_184 = 0;
                    puStack_90 = (undefined4 *)0x5;
                    uStack_230 = 0;
                    UnityEngine.Vector3::_ctor(&uStack_18c,0,0x3f800000,0);
                    puVar12 = (undefined4 *)0x6;
                    puStack_90 = (undefined4 *)0x6;
                    uStack_230 = uStack_178;
                    uStack_22c = uStack_18c;
                    uStack_228 = uStack_188;
                    puStack_224 = (undefined4 *)uStack_184;
                    iStack_220 = 0;
                    UnityEngine.Vector3::op_Addition(&uStack_198,0,uStack_180,uStack_17c);
                    puStack_90 = (undefined4 *)0x7;
                    uStack_230 = uStack_190;
                    uStack_22c = uStack_1d8;
                    uStack_228 = uStack_1dc;
                    puStack_224 = puStack_1e0;
                    iStack_220 = 0;
                    UnityEngine.Vector3::op_Subtraction(&uStack_1a4,0,uStack_198,uStack_194);
                    uStack_e8 = uStack_19c;
                    uStack_f0 = uStack_1a4;
                    uStack_ec = uStack_1a0;
                    puStack_90 = (undefined4 *)0x8;
                    uStack_230 = 0;
                    UnityEngine.Vector3::_ctor(&uStack_140,uStack_1a4,0,uStack_19c);
                    puStack_90 = (undefined4 *)0x9;
                    fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_140,0);
                    fVar21 = fStack_b0;
                    if (fVar9 < fStack_b0) {
                      fVar21 = fVar9;
                    }
                    fStack_b8 = fVar21;
                  } while ((fVar9 < _UNK_00073f88 & uStack_1e4) == 0);
                  puStack_90 = (undefined4 *)0xa;
                  uStack_230 = uStack_f0;
                  uStack_22c = uStack_ec;
                  uStack_228 = uStack_e8;
                  puStack_224 = (undefined4 *)0x0;
                  UnityEngine.Ray::_ctor(&uStack_108,uStack_1d8,uStack_1dc,puStack_1e0);
                  puStack_90 = (undefined4 *)0xb;
                  iStack_1c0 = UnityEngine.Vector3::get_magnitude(&uStack_f0,0);
                  iVar10 = *piStack_1ec;
                  uVar7 = uStack_104;
                  uVar18 = uStack_100;
                  uVar13 = uStack_f4;
                  uVar17 = uStack_f8;
                  uVar19 = uStack_108;
                  uVar20 = uStack_fc;
                  if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
                    uStack_200 = uStack_f4;
                    uStack_1fc = uStack_f8;
                    uStack_1f8 = uStack_fc;
                    uStack_1f4 = uStack_100;
                    uStack_1f0 = uStack_104;
                    uStack_1e4 = uStack_108;
                    if (*(int *)(iVar10 + 0x60) == 0) {
                      puStack_90 = (undefined4 *)0xc;
                      func_0x00e97f1c();
                      iVar10 = *piStack_1ec;
                    }
                    uVar7 = uStack_1f0;
                    uVar18 = uStack_1f4;
                    uVar13 = uStack_200;
                    uVar17 = uStack_1fc;
                    uVar19 = uStack_1e4;
                    uVar20 = uStack_1f8;
                  }
                  iVar10 = *(int *)(iVar10 + 0x50);
                  puStack_90 = (undefined4 *)0xd;
                  uStack_218 = 0;
                  puVar12 = (undefined4 *)(1 << (*(uint *)(iVar10 + 8) & 0x1f));
                  uStack_21c = 1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar10 + 4) & 0x1f) | (uint)puVar12;
                  puStack_224 = &uStack_134;
                  iStack_220 = iStack_1c0;
                  uStack_230 = uVar20;
                  uStack_22c = uVar17;
                  uStack_228 = uVar13;
                  bVar5 = UnityEngine.Physics::Raycast(iStack_1c0,0,uVar19,uVar7,uVar18);
                  bStack_b4 = bVar5 ^ 1 | bStack_b4;
                  fVar21 = fStack_b8;
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        puStack_9c = (undefined4 *)((int)puStack_9c + 1);
      }
LAB_00074184:
      puVar12 = puStack_a8;
      puVar4 = puStack_ac;
      puVar14 = puStack_c0;
      uVar18 = *(undefined4 *)(iStack_c8 + 0xc);
      puStack_90 = (undefined4 *)0xffffffff;
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc4c);
      puStack_90 = (undefined4 *)0xffffffff;
      if (puVar15 != (undefined4 *)0xffffffff) {
        puVar12 = puVar15;
      }
      if (puVar12 == (undefined4 *)0xffffffff) {
        puVar12 = puVar4;
      }
      if (puVar12 != (undefined4 *)0xffffffff) {
        puVar14 = (undefined4 *)((int)puVar14 + (int)puVar12);
      }
      uVar6 = func_0x00e0c25c(puVar14,uVar18);
      PlayerRebirthRequest::_ctor(uVar7,uVar6,0);
      if (((*(byte *)(*piStack_1e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1e8 + 0x60) == 0)) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
      }
      puStack_90 = (undefined4 *)0xffffffff;
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 != 0) {
        puVar12 = (undefined4 *)0xffffffff;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar10 = GameApp::GetNetworkManager(iVar10,0);
        if (iVar10 == 0) goto LAB_0007431a;
        puStack_90 = (undefined4 *)0xffffffff;
        NetworkManager::SendRequest(iVar10,uVar7,0);
        puVar2 = PTR_DAT_0127c380;
        *(undefined1 *)(iStack_cc + 0x140) = 1;
        uVar7 = *(undefined4 *)(iStack_cc + 0x118);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined4 *)0xffffffff;
        uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cfcc,uVar7,0);
        puStack_90 = (undefined4 *)0xffffffff;
        UnityEngine.Debug::Log(0,uVar7,0);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar10 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar8 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
        if (iVar8 != 1) goto LAB_000742f4;
        puVar12 = (undefined4 *)0x0;
        if (iVar10 != 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (iVar10,*(undefined4 *)PTR_DAT_0127cb30);
          puStack_90 = (undefined4 *)0xffffffff;
          iVar8 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
          if (iVar8 != 1) {
LAB_000742f4:
            func_0x00e0bfa4(auStack_94);
            return;
          }
          puVar12 = (undefined4 *)0x0;
          if (iVar10 != 0) {
            puStack_90 = (undefined4 *)0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(iVar10,0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  puStack_90 = puVar12;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00047c54(uStack_1c8);
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// void StateWaitVSRebirth__OnRebirth (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x234624

void StateWaitVSRebirth::OnRebirth(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x40) = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = UserState::GetMithril(*(int *)(param_1 + 0x3c),0);
    if (iVar1 < 1) {
      return;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      UserState::BuyWithMithril(*(int *)(param_1 + 0x3c),1,0);
      iVar2 = UserStateUI::GetInstance();
      iVar1 = UserStateUI::GetInstance();
      if (iVar1 != 0) {
        if (iVar2 != 0) {
          *(int *)(iVar2 + 0x88) = *(int *)(iVar1 + 0x88) + 1;
          iVar1 = *(int *)(param_1 + 0x3c);
        }
        if ((iVar2 != 0 && iVar1 != 0) && (iVar1 = UserState::get_OperInfo(iVar1,0), iVar1 != 0)) {
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
          return;
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  *(int *)((int)uVar3 + 0x88) = (int)((ulonglong)uVar3 >> 0x20);
  return;
}



// void StateWaitVSRebirth__SetCountdownValue (StateWaitVSRebirth_o* __this, System_String_o* time, const MethodInfo* method);
// RVA 0x234690

void StateWaitVSRebirth::SetCountdownValue(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 == 0) {
    uVar6 = func_0x00e899f0();
    param_2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar4 = (int)uVar6;
  }
  if (cRam0141c288 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1,param_2,0);
    cRam0141c288 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.String::IsNullOrEmpty(0,param_2,0);
  puVar1 = PTR_DAT_0127c380;
  uVar5 = *(undefined4 *)(iVar4 + 0x74);
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (iVar2 == 1) {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.String::IsNullOrEmpty(0,uVar5,0);
    if (iVar2 == 0) {
      iVar2 = *(int *)puVar1;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      *(undefined4 *)(iVar4 + 0x74) = **(undefined4 **)(iVar2 + 0x50);
    }
  }
  else {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.String::op_Inequality(0,uVar5,param_2,0);
    if (iVar2 != 1) {
      return;
    }
    *(undefined4 *)(iVar4 + 0x74) = param_2;
  }
  *(undefined1 *)(iVar4 + 0x38) = 1;
  *(undefined1 *)(iVar4 + 0xb1) = 1;
  return;
}



// void StateWaitVSRebirth__OnClickThumb (StateWaitVSRebirth_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x2346a8

void StateWaitVSRebirth::OnClickThumb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  undefined4 unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e994 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127edb0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar1;
    cRam0141e994 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  System.Object::_ctor(iVar2,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 6;
  uVar3 = CONCAT44(iVar2,*(int *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar3 = func_0x00e899f0();
  }
  if (*(int *)((int)uVar3 + 0x28) == 0) {
    uVar1 = func_0x00e899f0();
    uStack_18 = 0x23bad7;
    iStack_1c = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_24,9,uVar1);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  func_0x00e97d5c((int)register0x00000054 + -0x14,0x16);
  (*(code *)*unaff_r4)(unaff_r8,(int)((ulonglong)uVar3 >> 0x20));
  return;
}



