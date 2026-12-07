// UITweenX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UITweenX__PlayForward (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x233838

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UITweenX::PlayForward(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  *(undefined4 *)(param_1 + 0x18) = 1;
  if (cRam0141ea94 == '\0') {
    uVar2 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar2;
    uVar2 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    cRam0141ea94 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x34) = 1;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  if (iVar3 != 0) {
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x20) != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(iVar3,1,0);
    }
    if (*(char *)(param_1 + 0x28) == '\0') {
      iVar4 = UnityEngine.GameObject::GetComponents<UITweener>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c748);
    }
    else {
      iVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c740);
    }
    if (param_1 != 0) {
      *(int *)(param_1 + 0x38) = iVar4;
    }
    if (param_1 != 0 && iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
      if (iVar7 == 0) {
        if (*(int *)(param_1 + 0x24) == 0) {
          return;
        }
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar3,0);
          return;
        }
      }
      else {
        if (*(int *)(param_1 + 0x18) == -1) {
          *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) ^ 1;
        }
        if (iVar4 != 0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar4 + uVar6 * 4 + 0x10);
            if (iVar4 == 0) break;
            if (*(int *)(iVar4 + 0x44) == *(int *)(param_1 + 0x14)) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                iVar5 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
                if (iVar5 == 0) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(iVar3,1,0);
                }
              }
              if (*(int *)(param_1 + 0x18) == 0) {
                UITweener::Toggle(iVar4,0);
              }
              else {
                UITweener::Play(iVar4,*(undefined1 *)(param_1 + 0x34),0);
              }
              if (*(char *)(param_1 + 0x1c) != '\0') {
                UITweener::Reset(iVar4,0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            iVar4 = *(int *)(param_1 + 0x38);
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UITweenX___ctor (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x23dc7c

void UITweenX::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UITweenX__Start (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x23dc88

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UITweenX::Start(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 == 1) {
    uVar3 = UnityEngine.Component::get_gameObject(param_1,0);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  if (*(int *)(param_1 + 0x2c) != 1) {
    return;
  }
  if (cRam0141ea94 == '\0') {
    uVar3 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar3;
    uVar3 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar3;
    cRam0141ea94 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x34) = 1;
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 == 1) {
    iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  if (iVar2 != 0) {
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar2,0);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x20) != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(iVar2,1,0);
    }
    if (*(char *)(param_1 + 0x28) == '\0') {
      iVar4 = UnityEngine.GameObject::GetComponents<UITweener>
                        (iVar2,*(undefined4 *)PTR_DAT_0127c748);
    }
    else {
      iVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (iVar2,*(undefined4 *)PTR_DAT_0127c740);
    }
    if (param_1 != 0) {
      *(int *)(param_1 + 0x38) = iVar4;
    }
    if (param_1 != 0 && iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
      if (iVar7 == 0) {
        if (*(int *)(param_1 + 0x24) == 0) {
          return;
        }
        iVar2 = *(int *)(param_1 + 0x10);
        if (iVar2 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar2,0);
          return;
        }
      }
      else {
        if (*(int *)(param_1 + 0x18) == -1) {
          *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) ^ 1;
        }
        if (iVar4 != 0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar4 + uVar6 * 4 + 0x10);
            if (iVar4 == 0) break;
            if (*(int *)(iVar4 + 0x44) == *(int *)(param_1 + 0x14)) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                iVar5 = UnityEngine.GameObject::get_activeSelf(iVar2,0);
                if (iVar5 == 0) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(iVar2,1,0);
                }
              }
              if (*(int *)(param_1 + 0x18) == 0) {
                UITweener::Toggle(iVar4,0);
              }
              else {
                UITweener::Play(iVar4,*(undefined1 *)(param_1 + 0x34),0);
              }
              if (*(char *)(param_1 + 0x1c) != '\0') {
                UITweener::Reset(iVar4,0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            iVar4 = *(int *)(param_1 + 0x38);
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UITweenX__Play (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x23dcbc

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UITweenX::Play(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if (cRam0141ea94 == '\0') {
    uVar2 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar2;
    uVar2 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    cRam0141ea94 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x34) = 1;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  if (iVar3 != 0) {
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x20) != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(iVar3,1,0);
    }
    if (*(char *)(param_1 + 0x28) == '\0') {
      iVar4 = UnityEngine.GameObject::GetComponents<UITweener>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c748);
    }
    else {
      iVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c740);
    }
    if (param_1 != 0) {
      *(int *)(param_1 + 0x38) = iVar4;
    }
    if (param_1 != 0 && iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
      if (iVar7 == 0) {
        if (*(int *)(param_1 + 0x24) == 0) {
          return;
        }
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar3,0);
          return;
        }
      }
      else {
        if (*(int *)(param_1 + 0x18) == -1) {
          *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) ^ 1;
        }
        if (iVar4 != 0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar4 + uVar6 * 4 + 0x10);
            if (iVar4 == 0) break;
            if (*(int *)(iVar4 + 0x44) == *(int *)(param_1 + 0x14)) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                iVar5 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
                if (iVar5 == 0) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(iVar3,1,0);
                }
              }
              if (*(int *)(param_1 + 0x18) == 0) {
                UITweener::Toggle(iVar4,0);
              }
              else {
                UITweener::Play(iVar4,*(undefined1 *)(param_1 + 0x34),0);
              }
              if (*(char *)(param_1 + 0x1c) != '\0') {
                UITweener::Reset(iVar4,0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            iVar4 = *(int *)(param_1 + 0x38);
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UITweenX__OnEnable (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x23dcc4

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UITweenX::OnEnable(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if (*(int *)(param_1 + 0x2c) != 2) {
    return;
  }
  if (cRam0141ea94 == '\0') {
    uVar2 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar2;
    uVar2 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    cRam0141ea94 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x34) = 1;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  if (iVar3 != 0) {
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x20) != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(iVar3,1,0);
    }
    if (*(char *)(param_1 + 0x28) == '\0') {
      iVar4 = UnityEngine.GameObject::GetComponents<UITweener>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c748);
    }
    else {
      iVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c740);
    }
    if (param_1 != 0) {
      *(int *)(param_1 + 0x38) = iVar4;
    }
    if (param_1 != 0 && iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
      if (iVar7 == 0) {
        if (*(int *)(param_1 + 0x24) == 0) {
          return;
        }
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar3,0);
          return;
        }
      }
      else {
        if (*(int *)(param_1 + 0x18) == -1) {
          *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) ^ 1;
        }
        if (iVar4 != 0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar4 + uVar6 * 4 + 0x10);
            if (iVar4 == 0) break;
            if (*(int *)(iVar4 + 0x44) == *(int *)(param_1 + 0x14)) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                iVar5 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
                if (iVar5 == 0) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(iVar3,1,0);
                }
              }
              if (*(int *)(param_1 + 0x18) == 0) {
                UITweener::Toggle(iVar4,0);
              }
              else {
                UITweener::Play(iVar4,*(undefined1 *)(param_1 + 0x34),0);
              }
              if (*(char *)(param_1 + 0x1c) != '\0') {
                UITweener::Reset(iVar4,0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            iVar4 = *(int *)(param_1 + 0x38);
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UITweenX__Update (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x23dcd4

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UITweenX::Update(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r2;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  iVar7 = *(int *)(param_1 + 0x38);
  if (iVar7 == 0) {
    return;
  }
  iVar8 = *(int *)(iVar7 + 0xc);
  if (iVar8 < 1) {
    *(undefined4 *)(param_1 + 0x38) = 0;
LAB_00241d50:
    if (*(int *)(param_1 + 0x10) != 0) {
      UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x10),0,0);
LAB_00241d5e:
      iVar7 = *(int *)(param_1 + 0x30);
      if (iVar7 == 0) {
        return;
      }
      if (*(int *)(iVar7 + 0x2c) != 0) {
        UITweenX.VoidAction::Invoke(*(int *)(iVar7 + 0x2c),0);
      }
      func_0x00e972ec(*(undefined4 *)(iVar7 + 0x14));
      iVar8 = func_0x00e90ab4(*(undefined4 *)(iVar7 + 0x14));
      iVar3 = *(int *)(iVar7 + 0x10);
      if (iVar3 == 0) {
        iVar2 = func_0x00e90ac4(*(undefined4 *)(iVar7 + 0x14));
        iVar3 = *(int *)(iVar7 + 0x10);
        if (iVar2 == 0 || iVar8 != 0) goto LAB_00241c38;
      }
      else if (iVar8 != 0) {
LAB_00241c38:
                    /* WARNING: Could not recover jumptable at 0x00241c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar7 + 8))(iVar3,*(undefined4 *)(iVar7 + 0x14));
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00241c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar7 + 8))(0,iVar3,*(undefined4 *)(iVar7 + 0x14));
      return;
    }
  }
  else {
    uVar6 = 0;
    bVar1 = true;
    while (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar7 + uVar6 * 4 + 0x10);
      if (iVar7 == 0) break;
      iVar3 = UnityEngine.Behaviour::get_enabled(iVar7,0);
      if (iVar3 != 0) {
        return;
      }
      iVar7 = UITweener::get_direction(iVar7,0);
      uVar6 = uVar6 + 1;
      bVar1 = (bool)(bVar1 & iVar7 == *(int *)(param_1 + 0x24));
      if (iVar8 <= (int)uVar6) {
        *(undefined4 *)(param_1 + 0x38) = 0;
        if (bVar1) goto LAB_00241d50;
        goto LAB_00241d5e;
      }
      iVar7 = *(int *)(param_1 + 0x38);
    }
  }
  uVar9 = func_0x00e899f0();
  iVar7 = (int)uVar9;
  *(int *)(iVar7 + 0x14) = (int)((ulonglong)uVar9 >> 0x20);
  *(undefined4 *)(iVar7 + 0x18) = 1;
  if (cRam0141ea94 == '\0') {
    uVar4 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar4;
    uVar4 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar4;
    cRam0141ea94 = '\x01';
  }
  *(undefined4 *)(iVar7 + 0x30) = extraout_r2;
  *(undefined1 *)(iVar7 + 0x34) = 1;
  iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar7 + 0x10),0,0);
  if (iVar8 == 1) {
    iVar8 = UnityEngine.Component::get_gameObject(iVar7,0);
  }
  else {
    iVar8 = *(int *)(iVar7 + 0x10);
  }
  if (iVar8 != 0) {
    iVar3 = UnityEngine.GameObject::get_activeSelf(iVar8,0);
    if (iVar3 == 0) {
      if (*(int *)(iVar7 + 0x20) != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(iVar8,1,0);
    }
    if (*(char *)(iVar7 + 0x28) == '\0') {
      iVar3 = UnityEngine.GameObject::GetComponents<UITweener>
                        (iVar8,*(undefined4 *)PTR_DAT_0127c748);
    }
    else {
      iVar3 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (iVar8,*(undefined4 *)PTR_DAT_0127c740);
    }
    if (iVar7 != 0) {
      *(int *)(iVar7 + 0x38) = iVar3;
    }
    if (iVar7 != 0 && iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0xc);
      if (iVar2 == 0) {
        if (*(int *)(iVar7 + 0x24) == 0) {
          return;
        }
        iVar7 = *(int *)(iVar7 + 0x10);
        if (iVar7 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar7,0);
          return;
        }
      }
      else {
        if (*(int *)(iVar7 + 0x18) == -1) {
          *(byte *)(iVar7 + 0x34) = *(byte *)(iVar7 + 0x34) ^ 1;
        }
        if (iVar3 != 0) {
          if (iVar2 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (iVar3 != 0) {
            if (*(uint *)(iVar3 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar3 + uVar6 * 4 + 0x10);
            if (iVar3 == 0) break;
            if (*(int *)(iVar3 + 0x44) == *(int *)(iVar7 + 0x14)) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                iVar5 = UnityEngine.GameObject::get_activeSelf(iVar8,0);
                if (iVar5 == 0) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(iVar8,1,0);
                }
              }
              if (*(int *)(iVar7 + 0x18) == 0) {
                UITweener::Toggle(iVar3,0);
              }
              else {
                UITweener::Play(iVar3,*(undefined1 *)(iVar7 + 0x34),0);
              }
              if (*(char *)(iVar7 + 0x1c) != '\0') {
                UITweener::Reset(iVar3,0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar2 <= (int)uVar6) {
              return;
            }
            iVar3 = *(int *)(iVar7 + 0x38);
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UITweenX__PlayForward (UITweenX_o* __this, int32_t group, UITweenX_VoidAction_o* doAfterFinish, const MethodInfo* method);
// RVA 0x23dd80

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UITweenX::PlayForward(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = 1;
  if (cRam0141ea94 == '\0') {
    uVar2 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar2;
    uVar2 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    cRam0141ea94 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x30) = param_3;
  *(undefined1 *)(param_1 + 0x34) = 1;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  if (iVar3 != 0) {
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x20) != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(iVar3,1,0);
    }
    if (*(char *)(param_1 + 0x28) == '\0') {
      iVar4 = UnityEngine.GameObject::GetComponents<UITweener>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c748);
    }
    else {
      iVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c740);
    }
    if (param_1 != 0) {
      *(int *)(param_1 + 0x38) = iVar4;
    }
    if (param_1 != 0 && iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
      if (iVar7 == 0) {
        if (*(int *)(param_1 + 0x24) == 0) {
          return;
        }
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar3,0);
          return;
        }
      }
      else {
        if (*(int *)(param_1 + 0x18) == -1) {
          *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) ^ 1;
        }
        if (iVar4 != 0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar4 + uVar6 * 4 + 0x10);
            if (iVar4 == 0) break;
            if (*(int *)(iVar4 + 0x44) == *(int *)(param_1 + 0x14)) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                iVar5 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
                if (iVar5 == 0) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(iVar3,1,0);
                }
              }
              if (*(int *)(param_1 + 0x18) == 0) {
                UITweener::Toggle(iVar4,0);
              }
              else {
                UITweener::Play(iVar4,*(undefined1 *)(param_1 + 0x34),0);
              }
              if (*(char *)(param_1 + 0x1c) != '\0') {
                UITweener::Reset(iVar4,0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            iVar4 = *(int *)(param_1 + 0x38);
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UITweenX__Play (UITweenX_o* __this, UITweenX_VoidAction_o* doAfterFinish, const MethodInfo* method);
// RVA 0x23dd98

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UITweenX::Play(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if (cRam0141ea94 == '\0') {
    uVar2 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar2;
    uVar2 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    cRam0141ea94 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined1 *)(param_1 + 0x34) = 1;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  if (iVar3 != 0) {
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x20) != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(iVar3,1,0);
    }
    if (*(char *)(param_1 + 0x28) == '\0') {
      iVar4 = UnityEngine.GameObject::GetComponents<UITweener>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c748);
    }
    else {
      iVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c740);
    }
    if (param_1 != 0) {
      *(int *)(param_1 + 0x38) = iVar4;
    }
    if (param_1 != 0 && iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
      if (iVar7 == 0) {
        if (*(int *)(param_1 + 0x24) == 0) {
          return;
        }
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar3,0);
          return;
        }
      }
      else {
        if (*(int *)(param_1 + 0x18) == -1) {
          *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) ^ 1;
        }
        if (iVar4 != 0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar4 + uVar6 * 4 + 0x10);
            if (iVar4 == 0) break;
            if (*(int *)(iVar4 + 0x44) == *(int *)(param_1 + 0x14)) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                iVar5 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
                if (iVar5 == 0) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(iVar3,1,0);
                }
              }
              if (*(int *)(param_1 + 0x18) == 0) {
                UITweener::Toggle(iVar4,0);
              }
              else {
                UITweener::Play(iVar4,*(undefined1 *)(param_1 + 0x34),0);
              }
              if (*(char *)(param_1 + 0x1c) != '\0') {
                UITweener::Reset(iVar4,0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            iVar4 = *(int *)(param_1 + 0x38);
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UITweenX__PlayReverse (UITweenX_o* __this, int32_t group, UITweenX_VoidAction_o* doAfterFinish, const MethodInfo* method);
// RVA 0x23df44

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UITweenX::PlayReverse(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (cRam0141ea94 == '\0') {
    uVar2 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar2;
    uVar2 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    cRam0141ea94 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x30) = param_3;
  *(undefined1 *)(param_1 + 0x34) = 1;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  if (iVar3 != 0) {
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x20) != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(iVar3,1,0);
    }
    if (*(char *)(param_1 + 0x28) == '\0') {
      iVar4 = UnityEngine.GameObject::GetComponents<UITweener>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c748);
    }
    else {
      iVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c740);
    }
    if (param_1 != 0) {
      *(int *)(param_1 + 0x38) = iVar4;
    }
    if (param_1 != 0 && iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
      if (iVar7 == 0) {
        if (*(int *)(param_1 + 0x24) == 0) {
          return;
        }
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar3,0);
          return;
        }
      }
      else {
        if (*(int *)(param_1 + 0x18) == -1) {
          *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) ^ 1;
        }
        if (iVar4 != 0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar4 + uVar6 * 4 + 0x10);
            if (iVar4 == 0) break;
            if (*(int *)(iVar4 + 0x44) == *(int *)(param_1 + 0x14)) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                iVar5 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
                if (iVar5 == 0) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(iVar3,1,0);
                }
              }
              if (*(int *)(param_1 + 0x18) == 0) {
                UITweener::Toggle(iVar4,0);
              }
              else {
                UITweener::Play(iVar4,*(undefined1 *)(param_1 + 0x34),0);
              }
              if (*(char *)(param_1 + 0x1c) != '\0') {
                UITweener::Reset(iVar4,0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            iVar4 = *(int *)(param_1 + 0x38);
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UITweenX__PlayReverse (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x23df5c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UITweenX::PlayReverse(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (cRam0141ea94 == '\0') {
    uVar2 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar2;
    uVar2 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    cRam0141ea94 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x34) = 1;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  if (iVar3 != 0) {
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x20) != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(iVar3,1,0);
    }
    if (*(char *)(param_1 + 0x28) == '\0') {
      iVar4 = UnityEngine.GameObject::GetComponents<UITweener>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c748);
    }
    else {
      iVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c740);
    }
    if (param_1 != 0) {
      *(int *)(param_1 + 0x38) = iVar4;
    }
    if (param_1 != 0 && iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
      if (iVar7 == 0) {
        if (*(int *)(param_1 + 0x24) == 0) {
          return;
        }
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar3,0);
          return;
        }
      }
      else {
        if (*(int *)(param_1 + 0x18) == -1) {
          *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) ^ 1;
        }
        if (iVar4 != 0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar4 + uVar6 * 4 + 0x10);
            if (iVar4 == 0) break;
            if (*(int *)(iVar4 + 0x44) == *(int *)(param_1 + 0x14)) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                iVar5 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
                if (iVar5 == 0) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(iVar3,1,0);
                }
              }
              if (*(int *)(param_1 + 0x18) == 0) {
                UITweener::Toggle(iVar4,0);
              }
              else {
                UITweener::Play(iVar4,*(undefined1 *)(param_1 + 0x34),0);
              }
              if (*(char *)(param_1 + 0x1c) != '\0') {
                UITweener::Reset(iVar4,0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            iVar4 = *(int *)(param_1 + 0x38);
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UITweenX__PlayForward (UITweenX_o* __this, UITweenX_VoidAction_o* doAfterFinish, const MethodInfo* method);
// RVA 0x23df68

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UITweenX::PlayForward(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  *(undefined4 *)(param_1 + 0x18) = 1;
  if (cRam0141ea94 == '\0') {
    uVar2 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar2;
    uVar2 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    cRam0141ea94 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined1 *)(param_1 + 0x34) = 1;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  if (iVar3 != 0) {
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x20) != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(iVar3,1,0);
    }
    if (*(char *)(param_1 + 0x28) == '\0') {
      iVar4 = UnityEngine.GameObject::GetComponents<UITweener>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c748);
    }
    else {
      iVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c740);
    }
    if (param_1 != 0) {
      *(int *)(param_1 + 0x38) = iVar4;
    }
    if (param_1 != 0 && iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
      if (iVar7 == 0) {
        if (*(int *)(param_1 + 0x24) == 0) {
          return;
        }
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar3,0);
          return;
        }
      }
      else {
        if (*(int *)(param_1 + 0x18) == -1) {
          *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) ^ 1;
        }
        if (iVar4 != 0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar4 + uVar6 * 4 + 0x10);
            if (iVar4 == 0) break;
            if (*(int *)(iVar4 + 0x44) == *(int *)(param_1 + 0x14)) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                iVar5 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
                if (iVar5 == 0) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(iVar3,1,0);
                }
              }
              if (*(int *)(param_1 + 0x18) == 0) {
                UITweener::Toggle(iVar4,0);
              }
              else {
                UITweener::Play(iVar4,*(undefined1 *)(param_1 + 0x34),0);
              }
              if (*(char *)(param_1 + 0x1c) != '\0') {
                UITweener::Reset(iVar4,0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            iVar4 = *(int *)(param_1 + 0x38);
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UITweenX__PlayReverse (UITweenX_o* __this, UITweenX_VoidAction_o* doAfterFinish, const MethodInfo* method);
// RVA 0x23df70

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UITweenX::PlayReverse(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (cRam0141ea94 == '\0') {
    uVar2 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar2;
    uVar2 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    cRam0141ea94 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined1 *)(param_1 + 0x34) = 1;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  if (iVar3 != 0) {
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x20) != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(iVar3,1,0);
    }
    if (*(char *)(param_1 + 0x28) == '\0') {
      iVar4 = UnityEngine.GameObject::GetComponents<UITweener>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c748);
    }
    else {
      iVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c740);
    }
    if (param_1 != 0) {
      *(int *)(param_1 + 0x38) = iVar4;
    }
    if (param_1 != 0 && iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
      if (iVar7 == 0) {
        if (*(int *)(param_1 + 0x24) == 0) {
          return;
        }
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar3,0);
          return;
        }
      }
      else {
        if (*(int *)(param_1 + 0x18) == -1) {
          *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) ^ 1;
        }
        if (iVar4 != 0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar4 + uVar6 * 4 + 0x10);
            if (iVar4 == 0) break;
            if (*(int *)(iVar4 + 0x44) == *(int *)(param_1 + 0x14)) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                iVar5 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
                if (iVar5 == 0) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(iVar3,1,0);
                }
              }
              if (*(int *)(param_1 + 0x18) == 0) {
                UITweener::Toggle(iVar4,0);
              }
              else {
                UITweener::Play(iVar4,*(undefined1 *)(param_1 + 0x34),0);
              }
              if (*(char *)(param_1 + 0x1c) != '\0') {
                UITweener::Reset(iVar4,0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            iVar4 = *(int *)(param_1 + 0x38);
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UITweenX__Reset (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x23df7c

void UITweenX::Reset(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  undefined8 uVar6;
  
  if (cRam0141ea98 == '\0') {
    uVar1 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar1;
    uVar1 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar1;
    cRam0141ea98 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 == 1) {
    iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x28) == '\0') {
      uVar6 = UnityEngine.GameObject::GetComponents<UITweener>
                        (iVar2,*(undefined4 *)PTR_DAT_0127c748);
    }
    else {
      uVar6 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (iVar2,*(undefined4 *)PTR_DAT_0127c740);
    }
    iVar2 = (int)uVar6;
    if (param_1 != 0) {
      *(int *)(param_1 + 0x38) = iVar2;
    }
    if (param_1 != 0 && iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 0xc);
      if (iVar2 < 1) {
LAB_00242066:
        *(undefined4 *)(param_1 + 0x38) = 0;
        return;
      }
      uVar5 = 0;
      while (iVar3 = (int)uVar6, iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) <= uVar5) {
          func_0x00e89b48(*(uint *)(iVar3 + 0xc),(int)((ulonglong)uVar6 >> 0x20));
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar3 + uVar5 * 4 + 0x10);
        if (iVar3 == 0) break;
        iVar4 = *(int *)(param_1 + 0x14);
        if (*(int *)(iVar3 + 0x44) == iVar4) {
          UITweener::Reset();
          iVar4 = extraout_r1;
        }
        uVar5 = uVar5 + 1;
        if (iVar2 <= (int)uVar5) goto LAB_00242066;
        uVar6 = CONCAT44(iVar4,*(undefined4 *)(param_1 + 0x38));
      }
    }
  }
  uVar6 = func_0x00e899f0();
  iVar2 = (int)uVar6;
  if (cRam0141ea9c == '\0') {
    uVar1 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar1;
    uVar1 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar1;
    cRam0141ea9c = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127df04);
  *(undefined4 *)(iVar2 + 0x34) = uVar1;
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = (int)((ulonglong)uVar6 >> 0x20);
  *(undefined1 *)(iVar2 + 0x2c) = 0;
  return;
}



