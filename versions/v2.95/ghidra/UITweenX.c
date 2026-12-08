// UITweenX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITweenX__PlayForward (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x233838

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayForward(UITweenX *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  void *pvVar5;
  uint uVar6;
  UITweener *__this_00;
  int iVar7;
  
  __this->playDirection = 1;
  if (cRam0141ea94 == '\0') {
    uVar3 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar3;
    uVar3 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar3;
    cRam0141ea94 = '\x01';
  }
  __this->act = (UITweenX_VoidAction *)0x0;
  __this->forward = true;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    pUVar4 = __this->tweenTarget;
  }
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
    if (!bVar1) {
      if (__this->ifDisabledOnPlay != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
    }
    if (__this->includeChildren == false) {
      pvVar5 = UnityEngine.GameObject::GetComponents<UITweener>(pUVar4,*(void **)PTR_DAT_0127c748);
    }
    else {
      pvVar5 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (pUVar4,*(void **)PTR_DAT_0127c740);
    }
    if (__this != (UITweenX *)0x0) {
      __this->mTweens = pvVar5;
    }
    if (__this != (UITweenX *)0x0 && pvVar5 != (void *)0x0) {
      iVar7 = *(int *)((int)pvVar5 + 0xc);
      if (iVar7 == 0) {
        if (__this->disableWhenFinished == 0) {
          return;
        }
        pUVar4 = __this->tweenTarget;
        if (pUVar4 != (UnityEngine_GameObject *)0x0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar4,0);
          return;
        }
      }
      else {
        if (__this->playDirection == -1) {
          __this->forward = (bool)(__this->forward ^ 1);
        }
        if (pvVar5 != (void *)0x0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_00 = *(UITweener **)((int)pvVar5 + uVar6 * 4 + 0x10);
            if (__this_00 == (UITweener *)0x0) break;
            if (__this_00->tweenGroup == __this->tweenGroup) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
                if (!bVar2) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
                }
              }
              if (__this->playDirection == 0) {
                UITweener::Toggle(__this_00,(void *)0x0);
              }
              else {
                UITweener::Play(__this_00,__this->forward,(void *)0x0);
              }
              if (__this->resetOnPlay != false) {
                UITweener::Reset(__this_00,(void *)0x0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            pvVar5 = __this->mTweens;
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::_ctor(UITweenX *__this,void *method)

{
  __this->playDirection = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UITweenX__Start (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x23dc88

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Start(UITweenX *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  UITweener *__this_00;
  int iVar7;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this->tweenTarget = pUVar3;
  }
  if (__this->timeToPlay != 1) {
    return;
  }
  if (cRam0141ea94 == '\0') {
    uVar4 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar4;
    uVar4 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar4;
    cRam0141ea94 = '\x01';
  }
  __this->act = (UITweenX_VoidAction *)0x0;
  __this->forward = true;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    pUVar3 = __this->tweenTarget;
  }
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar3,(void *)0x0);
    if (!bVar1) {
      if (__this->ifDisabledOnPlay != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
    }
    if (__this->includeChildren == false) {
      pvVar5 = UnityEngine.GameObject::GetComponents<UITweener>(pUVar3,*(void **)PTR_DAT_0127c748);
    }
    else {
      pvVar5 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (pUVar3,*(void **)PTR_DAT_0127c740);
    }
    if (__this != (UITweenX *)0x0) {
      __this->mTweens = pvVar5;
    }
    if (__this != (UITweenX *)0x0 && pvVar5 != (void *)0x0) {
      iVar7 = *(int *)((int)pvVar5 + 0xc);
      if (iVar7 == 0) {
        if (__this->disableWhenFinished == 0) {
          return;
        }
        pUVar3 = __this->tweenTarget;
        if (pUVar3 != (UnityEngine_GameObject *)0x0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar3,0);
          return;
        }
      }
      else {
        if (__this->playDirection == -1) {
          __this->forward = (bool)(__this->forward ^ 1);
        }
        if (pvVar5 != (void *)0x0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_00 = *(UITweener **)((int)pvVar5 + uVar6 * 4 + 0x10);
            if (__this_00 == (UITweener *)0x0) break;
            if (__this_00->tweenGroup == __this->tweenGroup) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar3,(void *)0x0);
                if (!bVar2) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
                }
              }
              if (__this->playDirection == 0) {
                UITweener::Toggle(__this_00,(void *)0x0);
              }
              else {
                UITweener::Play(__this_00,__this->forward,(void *)0x0);
              }
              if (__this->resetOnPlay != false) {
                UITweener::Reset(__this_00,(void *)0x0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            pvVar5 = __this->mTweens;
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Play(UITweenX *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  void *pvVar5;
  uint uVar6;
  UITweener *__this_00;
  int iVar7;
  
  if (cRam0141ea94 == '\0') {
    uVar3 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar3;
    uVar3 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar3;
    cRam0141ea94 = '\x01';
  }
  __this->act = (UITweenX_VoidAction *)0x0;
  __this->forward = true;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    pUVar4 = __this->tweenTarget;
  }
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
    if (!bVar1) {
      if (__this->ifDisabledOnPlay != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
    }
    if (__this->includeChildren == false) {
      pvVar5 = UnityEngine.GameObject::GetComponents<UITweener>(pUVar4,*(void **)PTR_DAT_0127c748);
    }
    else {
      pvVar5 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (pUVar4,*(void **)PTR_DAT_0127c740);
    }
    if (__this != (UITweenX *)0x0) {
      __this->mTweens = pvVar5;
    }
    if (__this != (UITweenX *)0x0 && pvVar5 != (void *)0x0) {
      iVar7 = *(int *)((int)pvVar5 + 0xc);
      if (iVar7 == 0) {
        if (__this->disableWhenFinished == 0) {
          return;
        }
        pUVar4 = __this->tweenTarget;
        if (pUVar4 != (UnityEngine_GameObject *)0x0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar4,0);
          return;
        }
      }
      else {
        if (__this->playDirection == -1) {
          __this->forward = (bool)(__this->forward ^ 1);
        }
        if (pvVar5 != (void *)0x0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_00 = *(UITweener **)((int)pvVar5 + uVar6 * 4 + 0x10);
            if (__this_00 == (UITweener *)0x0) break;
            if (__this_00->tweenGroup == __this->tweenGroup) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
                if (!bVar2) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
                }
              }
              if (__this->playDirection == 0) {
                UITweener::Toggle(__this_00,(void *)0x0);
              }
              else {
                UITweener::Play(__this_00,__this->forward,(void *)0x0);
              }
              if (__this->resetOnPlay != false) {
                UITweener::Reset(__this_00,(void *)0x0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            pvVar5 = __this->mTweens;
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::OnEnable(UITweenX *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  void *pvVar5;
  uint uVar6;
  UITweener *__this_00;
  int iVar7;
  
  if (__this->timeToPlay != 2) {
    return;
  }
  if (cRam0141ea94 == '\0') {
    uVar3 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar3;
    uVar3 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar3;
    cRam0141ea94 = '\x01';
  }
  __this->act = (UITweenX_VoidAction *)0x0;
  __this->forward = true;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    pUVar4 = __this->tweenTarget;
  }
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
    if (!bVar1) {
      if (__this->ifDisabledOnPlay != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
    }
    if (__this->includeChildren == false) {
      pvVar5 = UnityEngine.GameObject::GetComponents<UITweener>(pUVar4,*(void **)PTR_DAT_0127c748);
    }
    else {
      pvVar5 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (pUVar4,*(void **)PTR_DAT_0127c740);
    }
    if (__this != (UITweenX *)0x0) {
      __this->mTweens = pvVar5;
    }
    if (__this != (UITweenX *)0x0 && pvVar5 != (void *)0x0) {
      iVar7 = *(int *)((int)pvVar5 + 0xc);
      if (iVar7 == 0) {
        if (__this->disableWhenFinished == 0) {
          return;
        }
        pUVar4 = __this->tweenTarget;
        if (pUVar4 != (UnityEngine_GameObject *)0x0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar4,0);
          return;
        }
      }
      else {
        if (__this->playDirection == -1) {
          __this->forward = (bool)(__this->forward ^ 1);
        }
        if (pvVar5 != (void *)0x0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_00 = *(UITweener **)((int)pvVar5 + uVar6 * 4 + 0x10);
            if (__this_00 == (UITweener *)0x0) break;
            if (__this_00->tweenGroup == __this->tweenGroup) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
                if (!bVar2) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
                }
              }
              if (__this->playDirection == 0) {
                UITweener::Toggle(__this_00,(void *)0x0);
              }
              else {
                UITweener::Play(__this_00,__this->forward,(void *)0x0);
              }
              if (__this->resetOnPlay != false) {
                UITweener::Reset(__this_00,(void *)0x0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            pvVar5 = __this->mTweens;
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Update(UITweenX *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  UITweenX_VoidAction *pUVar4;
  UnityEngine_Component *__this_00;
  undefined4 uVar5;
  UnityEngine_GameObject *__this_01;
  void *extraout_r2;
  uint uVar6;
  void *pvVar7;
  UITweener *pUVar8;
  int iVar9;
  undefined8 uVar10;
  
  pvVar7 = __this->mTweens;
  if (pvVar7 == (void *)0x0) {
    return;
  }
  iVar9 = *(int *)((int)pvVar7 + 0xc);
  if (iVar9 < 1) {
    __this->mTweens = (void *)0x0;
LAB_00241d50:
    if (__this->tweenTarget != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(__this->tweenTarget,false,(void *)0x0);
LAB_00241d5e:
      pUVar4 = __this->act;
      if (pUVar4 == (UITweenX_VoidAction *)0x0) {
        return;
      }
      if ((UITweenX_VoidAction *)pUVar4->prev != (UITweenX_VoidAction *)0x0) {
        UITweenX.VoidAction::Invoke((UITweenX_VoidAction *)pUVar4->prev,(void *)0x0);
      }
      func_0x00e972ec(pUVar4->method);
      iVar9 = func_0x00e90ab4(pUVar4->method);
      pvVar7 = pUVar4->m_target;
      if (pvVar7 == (void *)0x0) {
        iVar3 = func_0x00e90ac4(pUVar4->method);
        pvVar7 = pUVar4->m_target;
        if (iVar3 == 0 || iVar9 != 0) goto LAB_00241c38;
      }
      else if (iVar9 != 0) {
LAB_00241c38:
                    /* WARNING: Could not recover jumptable at 0x00241c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pUVar4->method_ptr)(pvVar7,pUVar4->method);
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00241c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pUVar4->method_ptr)(0,pvVar7,pUVar4->method);
      return;
    }
  }
  else {
    uVar6 = 0;
    bVar2 = true;
    while (pvVar7 != (void *)0x0) {
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48(*(uint *)((int)pvVar7 + 0xc),method);
        func_0x00e89944();
      }
      pUVar8 = *(UITweener **)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (pUVar8 == (UITweener *)0x0) break;
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar8,(void *)0x0);
      if (bVar1) {
        return;
      }
      pvVar7 = (void *)UITweener::get_direction(pUVar8,(void *)0x0);
      method = (void *)__this->disableWhenFinished;
      uVar6 = uVar6 + 1;
      bVar2 = (bool)(bVar2 & pvVar7 == method);
      if (iVar9 <= (int)uVar6) {
        __this->mTweens = (void *)0x0;
        if (bVar2) goto LAB_00241d50;
        goto LAB_00241d5e;
      }
      pvVar7 = __this->mTweens;
    }
  }
  uVar10 = func_0x00e899f0();
  __this_00 = (UnityEngine_Component *)uVar10;
  __this_00[1].monitor = (void *)((ulonglong)uVar10 >> 0x20);
  __this_00[1].m_UnityRuntimeReferenceData.instanceID = 1;
  if (cRam0141ea94 == '\0') {
    uVar5 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar5;
    uVar5 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar5;
    cRam0141ea94 = '\x01';
  }
  __this_00[3].klass = extraout_r2;
  *(undefined1 *)&__this_00[3].monitor = 1;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_00[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    __this_01 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
  }
  else {
    __this_01 = __this_00[1].klass;
  }
  if (__this_01 != (UnityEngine_GameObject *)0x0) {
    bVar2 = UnityEngine.GameObject::get_activeSelf(__this_01,(void *)0x0);
    if (!bVar2) {
      if (__this_00[2].klass != (void *)0x1) {
        return;
      }
      UnityEngine.GameObject::SetActive(__this_01,true,(void *)0x0);
    }
    if ((char)__this_00[2].m_UnityRuntimeReferenceData.instanceID == '\0') {
      pvVar7 = UnityEngine.GameObject::GetComponents<UITweener>
                         (__this_01,*(void **)PTR_DAT_0127c748);
    }
    else {
      pvVar7 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (__this_01,*(void **)PTR_DAT_0127c740);
    }
    if (__this_00 != (UnityEngine_Component *)0x0) {
      __this_00[3].m_UnityRuntimeReferenceData.instanceID = (int)pvVar7;
    }
    if (__this_00 != (UnityEngine_Component *)0x0 && pvVar7 != (void *)0x0) {
      iVar9 = *(int *)((int)pvVar7 + 0xc);
      if (iVar9 == 0) {
        if (__this_00[2].monitor == (void *)0x0) {
          return;
        }
        pvVar7 = __this_00[1].klass;
        if (pvVar7 != (void *)0x0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pvVar7,0);
          return;
        }
      }
      else {
        if (__this_00[1].m_UnityRuntimeReferenceData.instanceID == -1) {
          *(byte *)&__this_00[3].monitor = *(byte *)&__this_00[3].monitor ^ 1;
        }
        if (pvVar7 != (void *)0x0) {
          if (iVar9 < 1) {
            return;
          }
          bVar2 = false;
          uVar6 = 0;
          while (pvVar7 != (void *)0x0) {
            if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar8 = *(UITweener **)((int)pvVar7 + uVar6 * 4 + 0x10);
            if (pUVar8 == (UITweener *)0x0) break;
            if ((void *)pUVar8->tweenGroup == __this_00[1].monitor) {
              if (bVar2) {
                bVar2 = true;
              }
              else {
                bVar2 = false;
                bVar1 = UnityEngine.GameObject::get_activeSelf(__this_01,(void *)0x0);
                if (!bVar1) {
                  bVar2 = true;
                  UnityEngine.GameObject::SetActive(__this_01,true,(void *)0x0);
                }
              }
              if (__this_00[1].m_UnityRuntimeReferenceData.instanceID == 0) {
                UITweener::Toggle(pUVar8,(void *)0x0);
              }
              else {
                UITweener::Play(pUVar8,*(bool *)&__this_00[3].monitor,(void *)0x0);
              }
              if (*(char *)&__this_00[1].m_UnityRuntimeReferenceData.cachedPtr != '\0') {
                UITweener::Reset(pUVar8,(void *)0x0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar9 <= (int)uVar6) {
              return;
            }
            pvVar7 = (void *)__this_00[3].m_UnityRuntimeReferenceData.instanceID;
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayForward
               (UITweenX *__this,int group,UITweenX_VoidAction *doAfterFinish,void *method)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  void *pvVar5;
  uint uVar6;
  UITweener *__this_00;
  int iVar7;
  
  __this->tweenGroup = group;
  __this->playDirection = 1;
  if (cRam0141ea94 == '\0') {
    uVar3 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar3;
    uVar3 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar3;
    cRam0141ea94 = '\x01';
  }
  __this->act = doAfterFinish;
  __this->forward = true;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    pUVar4 = __this->tweenTarget;
  }
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
    if (!bVar1) {
      if (__this->ifDisabledOnPlay != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
    }
    if (__this->includeChildren == false) {
      pvVar5 = UnityEngine.GameObject::GetComponents<UITweener>(pUVar4,*(void **)PTR_DAT_0127c748);
    }
    else {
      pvVar5 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (pUVar4,*(void **)PTR_DAT_0127c740);
    }
    if (__this != (UITweenX *)0x0) {
      __this->mTweens = pvVar5;
    }
    if (__this != (UITweenX *)0x0 && pvVar5 != (void *)0x0) {
      iVar7 = *(int *)((int)pvVar5 + 0xc);
      if (iVar7 == 0) {
        if (__this->disableWhenFinished == 0) {
          return;
        }
        pUVar4 = __this->tweenTarget;
        if (pUVar4 != (UnityEngine_GameObject *)0x0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar4,0);
          return;
        }
      }
      else {
        if (__this->playDirection == -1) {
          __this->forward = (bool)(__this->forward ^ 1);
        }
        if (pvVar5 != (void *)0x0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_00 = *(UITweener **)((int)pvVar5 + uVar6 * 4 + 0x10);
            if (__this_00 == (UITweener *)0x0) break;
            if (__this_00->tweenGroup == __this->tweenGroup) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
                if (!bVar2) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
                }
              }
              if (__this->playDirection == 0) {
                UITweener::Toggle(__this_00,(void *)0x0);
              }
              else {
                UITweener::Play(__this_00,__this->forward,(void *)0x0);
              }
              if (__this->resetOnPlay != false) {
                UITweener::Reset(__this_00,(void *)0x0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            pvVar5 = __this->mTweens;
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Play(UITweenX *__this,UITweenX_VoidAction *doAfterFinish,void *method)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  void *pvVar5;
  uint uVar6;
  UITweener *__this_00;
  int iVar7;
  
  if (cRam0141ea94 == '\0') {
    uVar3 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar3;
    uVar3 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar3;
    cRam0141ea94 = '\x01';
  }
  __this->act = doAfterFinish;
  __this->forward = true;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    pUVar4 = __this->tweenTarget;
  }
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
    if (!bVar1) {
      if (__this->ifDisabledOnPlay != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
    }
    if (__this->includeChildren == false) {
      pvVar5 = UnityEngine.GameObject::GetComponents<UITweener>(pUVar4,*(void **)PTR_DAT_0127c748);
    }
    else {
      pvVar5 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (pUVar4,*(void **)PTR_DAT_0127c740);
    }
    if (__this != (UITweenX *)0x0) {
      __this->mTweens = pvVar5;
    }
    if (__this != (UITweenX *)0x0 && pvVar5 != (void *)0x0) {
      iVar7 = *(int *)((int)pvVar5 + 0xc);
      if (iVar7 == 0) {
        if (__this->disableWhenFinished == 0) {
          return;
        }
        pUVar4 = __this->tweenTarget;
        if (pUVar4 != (UnityEngine_GameObject *)0x0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar4,0);
          return;
        }
      }
      else {
        if (__this->playDirection == -1) {
          __this->forward = (bool)(__this->forward ^ 1);
        }
        if (pvVar5 != (void *)0x0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_00 = *(UITweener **)((int)pvVar5 + uVar6 * 4 + 0x10);
            if (__this_00 == (UITweener *)0x0) break;
            if (__this_00->tweenGroup == __this->tweenGroup) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
                if (!bVar2) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
                }
              }
              if (__this->playDirection == 0) {
                UITweener::Toggle(__this_00,(void *)0x0);
              }
              else {
                UITweener::Play(__this_00,__this->forward,(void *)0x0);
              }
              if (__this->resetOnPlay != false) {
                UITweener::Reset(__this_00,(void *)0x0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            pvVar5 = __this->mTweens;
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayReverse
               (UITweenX *__this,int group,UITweenX_VoidAction *doAfterFinish,void *method)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  void *pvVar5;
  uint uVar6;
  UITweener *__this_00;
  int iVar7;
  
  __this->tweenGroup = group;
  __this->playDirection = -1;
  if (cRam0141ea94 == '\0') {
    uVar3 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar3;
    uVar3 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar3;
    cRam0141ea94 = '\x01';
  }
  __this->act = doAfterFinish;
  __this->forward = true;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    pUVar4 = __this->tweenTarget;
  }
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
    if (!bVar1) {
      if (__this->ifDisabledOnPlay != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
    }
    if (__this->includeChildren == false) {
      pvVar5 = UnityEngine.GameObject::GetComponents<UITweener>(pUVar4,*(void **)PTR_DAT_0127c748);
    }
    else {
      pvVar5 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (pUVar4,*(void **)PTR_DAT_0127c740);
    }
    if (__this != (UITweenX *)0x0) {
      __this->mTweens = pvVar5;
    }
    if (__this != (UITweenX *)0x0 && pvVar5 != (void *)0x0) {
      iVar7 = *(int *)((int)pvVar5 + 0xc);
      if (iVar7 == 0) {
        if (__this->disableWhenFinished == 0) {
          return;
        }
        pUVar4 = __this->tweenTarget;
        if (pUVar4 != (UnityEngine_GameObject *)0x0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar4,0);
          return;
        }
      }
      else {
        if (__this->playDirection == -1) {
          __this->forward = (bool)(__this->forward ^ 1);
        }
        if (pvVar5 != (void *)0x0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_00 = *(UITweener **)((int)pvVar5 + uVar6 * 4 + 0x10);
            if (__this_00 == (UITweener *)0x0) break;
            if (__this_00->tweenGroup == __this->tweenGroup) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
                if (!bVar2) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
                }
              }
              if (__this->playDirection == 0) {
                UITweener::Toggle(__this_00,(void *)0x0);
              }
              else {
                UITweener::Play(__this_00,__this->forward,(void *)0x0);
              }
              if (__this->resetOnPlay != false) {
                UITweener::Reset(__this_00,(void *)0x0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            pvVar5 = __this->mTweens;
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayReverse(UITweenX *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  void *pvVar5;
  uint uVar6;
  UITweener *__this_00;
  int iVar7;
  
  __this->playDirection = -1;
  if (cRam0141ea94 == '\0') {
    uVar3 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar3;
    uVar3 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar3;
    cRam0141ea94 = '\x01';
  }
  __this->act = (UITweenX_VoidAction *)0x0;
  __this->forward = true;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    pUVar4 = __this->tweenTarget;
  }
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
    if (!bVar1) {
      if (__this->ifDisabledOnPlay != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
    }
    if (__this->includeChildren == false) {
      pvVar5 = UnityEngine.GameObject::GetComponents<UITweener>(pUVar4,*(void **)PTR_DAT_0127c748);
    }
    else {
      pvVar5 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (pUVar4,*(void **)PTR_DAT_0127c740);
    }
    if (__this != (UITweenX *)0x0) {
      __this->mTweens = pvVar5;
    }
    if (__this != (UITweenX *)0x0 && pvVar5 != (void *)0x0) {
      iVar7 = *(int *)((int)pvVar5 + 0xc);
      if (iVar7 == 0) {
        if (__this->disableWhenFinished == 0) {
          return;
        }
        pUVar4 = __this->tweenTarget;
        if (pUVar4 != (UnityEngine_GameObject *)0x0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar4,0);
          return;
        }
      }
      else {
        if (__this->playDirection == -1) {
          __this->forward = (bool)(__this->forward ^ 1);
        }
        if (pvVar5 != (void *)0x0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_00 = *(UITweener **)((int)pvVar5 + uVar6 * 4 + 0x10);
            if (__this_00 == (UITweener *)0x0) break;
            if (__this_00->tweenGroup == __this->tweenGroup) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
                if (!bVar2) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
                }
              }
              if (__this->playDirection == 0) {
                UITweener::Toggle(__this_00,(void *)0x0);
              }
              else {
                UITweener::Play(__this_00,__this->forward,(void *)0x0);
              }
              if (__this->resetOnPlay != false) {
                UITweener::Reset(__this_00,(void *)0x0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            pvVar5 = __this->mTweens;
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayForward(UITweenX *__this,UITweenX_VoidAction *doAfterFinish,void *method)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  void *pvVar5;
  uint uVar6;
  UITweener *__this_00;
  int iVar7;
  
  __this->playDirection = 1;
  if (cRam0141ea94 == '\0') {
    uVar3 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar3;
    uVar3 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar3;
    cRam0141ea94 = '\x01';
  }
  __this->act = doAfterFinish;
  __this->forward = true;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    pUVar4 = __this->tweenTarget;
  }
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
    if (!bVar1) {
      if (__this->ifDisabledOnPlay != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
    }
    if (__this->includeChildren == false) {
      pvVar5 = UnityEngine.GameObject::GetComponents<UITweener>(pUVar4,*(void **)PTR_DAT_0127c748);
    }
    else {
      pvVar5 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (pUVar4,*(void **)PTR_DAT_0127c740);
    }
    if (__this != (UITweenX *)0x0) {
      __this->mTweens = pvVar5;
    }
    if (__this != (UITweenX *)0x0 && pvVar5 != (void *)0x0) {
      iVar7 = *(int *)((int)pvVar5 + 0xc);
      if (iVar7 == 0) {
        if (__this->disableWhenFinished == 0) {
          return;
        }
        pUVar4 = __this->tweenTarget;
        if (pUVar4 != (UnityEngine_GameObject *)0x0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar4,0);
          return;
        }
      }
      else {
        if (__this->playDirection == -1) {
          __this->forward = (bool)(__this->forward ^ 1);
        }
        if (pvVar5 != (void *)0x0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_00 = *(UITweener **)((int)pvVar5 + uVar6 * 4 + 0x10);
            if (__this_00 == (UITweener *)0x0) break;
            if (__this_00->tweenGroup == __this->tweenGroup) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
                if (!bVar2) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
                }
              }
              if (__this->playDirection == 0) {
                UITweener::Toggle(__this_00,(void *)0x0);
              }
              else {
                UITweener::Play(__this_00,__this->forward,(void *)0x0);
              }
              if (__this->resetOnPlay != false) {
                UITweener::Reset(__this_00,(void *)0x0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            pvVar5 = __this->mTweens;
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayReverse(UITweenX *__this,UITweenX_VoidAction *doAfterFinish,void *method)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  void *pvVar5;
  uint uVar6;
  UITweener *__this_00;
  int iVar7;
  
  __this->playDirection = -1;
  if (cRam0141ea94 == '\0') {
    uVar3 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar3;
    uVar3 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar3;
    cRam0141ea94 = '\x01';
  }
  __this->act = doAfterFinish;
  __this->forward = true;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    pUVar4 = __this->tweenTarget;
  }
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
    if (!bVar1) {
      if (__this->ifDisabledOnPlay != 1) {
        return;
      }
      UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
    }
    if (__this->includeChildren == false) {
      pvVar5 = UnityEngine.GameObject::GetComponents<UITweener>(pUVar4,*(void **)PTR_DAT_0127c748);
    }
    else {
      pvVar5 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (pUVar4,*(void **)PTR_DAT_0127c740);
    }
    if (__this != (UITweenX *)0x0) {
      __this->mTweens = pvVar5;
    }
    if (__this != (UITweenX *)0x0 && pvVar5 != (void *)0x0) {
      iVar7 = *(int *)((int)pvVar5 + 0xc);
      if (iVar7 == 0) {
        if (__this->disableWhenFinished == 0) {
          return;
        }
        pUVar4 = __this->tweenTarget;
        if (pUVar4 != (UnityEngine_GameObject *)0x0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar4,0);
          return;
        }
      }
      else {
        if (__this->playDirection == -1) {
          __this->forward = (bool)(__this->forward ^ 1);
        }
        if (pvVar5 != (void *)0x0) {
          if (iVar7 < 1) {
            return;
          }
          bVar1 = false;
          uVar6 = 0;
          while (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_00 = *(UITweener **)((int)pvVar5 + uVar6 * 4 + 0x10);
            if (__this_00 == (UITweener *)0x0) break;
            if (__this_00->tweenGroup == __this->tweenGroup) {
              if (bVar1) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
                bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
                if (!bVar2) {
                  bVar1 = true;
                  UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
                }
              }
              if (__this->playDirection == 0) {
                UITweener::Toggle(__this_00,(void *)0x0);
              }
              else {
                UITweener::Play(__this_00,__this->forward,(void *)0x0);
              }
              if (__this->resetOnPlay != false) {
                UITweener::Reset(__this_00,(void *)0x0);
              }
            }
            uVar6 = uVar6 + 1;
            if (iVar7 <= (int)uVar6) {
              return;
            }
            pvVar5 = __this->mTweens;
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Reset(UITweenX *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *__this_00;
  void *pvVar3;
  UITweener *__this_01;
  void *__this_02;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (cRam0141ea98 == '\0') {
    uVar2 = func_0x00e8e864(0x80000062);
    *(undefined4 *)PTR_DAT_0127c740 = uVar2;
    uVar2 = func_0x00e8e864(0x80000063);
    *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    cRam0141ea98 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    __this_00 = __this->tweenTarget;
  }
  if (__this_00 != (UnityEngine_GameObject *)0x0) {
    if (__this->includeChildren == false) {
      pvVar3 = UnityEngine.GameObject::GetComponents<UITweener>
                         (__this_00,*(void **)PTR_DAT_0127c748);
    }
    else {
      pvVar3 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (__this_00,*(void **)PTR_DAT_0127c740);
    }
    if (__this != (UITweenX *)0x0) {
      __this->mTweens = pvVar3;
    }
    if (__this != (UITweenX *)0x0 && pvVar3 != (void *)0x0) {
      iVar5 = *(int *)((int)pvVar3 + 0xc);
      if (iVar5 < 1) {
LAB_00242066:
        __this->mTweens = (void *)0x0;
        return;
      }
      uVar4 = 0;
      while (pvVar3 != (void *)0x0) {
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_01 = *(UITweener **)((int)pvVar3 + uVar4 * 4 + 0x10);
        if (__this_01 == (UITweener *)0x0) break;
        if (__this_01->tweenGroup == __this->tweenGroup) {
          UITweener::Reset(__this_01,(void *)0x0);
        }
        uVar4 = uVar4 + 1;
        if (iVar5 <= (int)uVar4) goto LAB_00242066;
        pvVar3 = __this->mTweens;
      }
    }
  }
  uVar6 = func_0x00e899f0();
  pvVar3 = (void *)uVar6;
  if (cRam0141ea9c == '\0') {
    uVar2 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar2;
    uVar2 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar2;
    cRam0141ea9c = '\x01';
  }
  __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127df04);
  *(void **)((int)pvVar3 + 0x34) = __this_02;
  System.Object::_ctor(pvVar3,(void *)0x0);
  *(int *)((int)pvVar3 + 8) = (int)((ulonglong)uVar6 >> 0x20);
  *(undefined1 *)((int)pvVar3 + 0x2c) = 0;
  return;
}



