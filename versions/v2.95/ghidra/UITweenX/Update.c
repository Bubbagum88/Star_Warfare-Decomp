// UITweenX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
