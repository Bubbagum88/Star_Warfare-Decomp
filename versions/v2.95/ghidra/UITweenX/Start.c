// UITweenX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
