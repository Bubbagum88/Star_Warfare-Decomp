// UIButtonTween - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonTween__OnActivate (UIButtonTween_o* __this, bool isActive, const MethodInfo* method);
// RVA 0x1ab940

/* WARNING: Removing unreachable block (ram,0x002f8350) */
/* WARNING: Removing unreachable block (ram,0x002f8358) */
/* WARNING: Removing unreachable block (ram,0x002f8364) */
/* WARNING: Removing unreachable block (ram,0x002f803c) */
/* WARNING: Removing unreachable block (ram,0x002f805c) */
/* WARNING: Removing unreachable block (ram,0x002f8078) */
/* WARNING: Removing unreachable block (ram,0x002f8080) */
/* WARNING: Removing unreachable block (ram,0x002f8084) */
/* WARNING: Removing unreachable block (ram,0x002f80ac) */
/* WARNING: Removing unreachable block (ram,0x002f80b8) */
/* WARNING: Removing unreachable block (ram,0x002f80bc) */
/* WARNING: Removing unreachable block (ram,0x002f80c4) */
/* WARNING: Removing unreachable block (ram,0x002f80c8) */
/* WARNING: Removing unreachable block (ram,0x002f80e4) */
/* WARNING: Removing unreachable block (ram,0x002f80e8) */
/* WARNING: Removing unreachable block (ram,0x002f80f8) */
/* WARNING: Removing unreachable block (ram,0x002f8100) */
/* WARNING: Removing unreachable block (ram,0x002f8104) */
/* WARNING: Removing unreachable block (ram,0x002f8164) */
/* WARNING: Removing unreachable block (ram,0x002f8180) */
/* WARNING: Removing unreachable block (ram,0x002f8188) */
/* WARNING: Removing unreachable block (ram,0x002f8190) */
/* WARNING: Removing unreachable block (ram,0x002f8194) */
/* WARNING: Removing unreachable block (ram,0x002f81b8) */
/* WARNING: Removing unreachable block (ram,0x002f81c4) */
/* WARNING: Removing unreachable block (ram,0x002f81c8) */
/* WARNING: Removing unreachable block (ram,0x002f810c) */
/* WARNING: Removing unreachable block (ram,0x002f8128) */
/* WARNING: Removing unreachable block (ram,0x002f812c) */
/* WARNING: Removing unreachable block (ram,0x002f8144) */
/* WARNING: Removing unreachable block (ram,0x002f8148) */
/* WARNING: Removing unreachable block (ram,0x002f8160) */
/* WARNING: Removing unreachable block (ram,0x002f81dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnActivate(UIButtonTween *__this,bool isActive,void *method)

{
  bool bVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  UnityEngine_Transform *__this_00;
  code *pcVar7;
  undefined4 unaff_r4;
  UnityEngine_Object *pUVar8;
  uint uVar9;
  undefined4 unaff_r5;
  int iVar10;
  UITweener_OnFinished *pUVar11;
  System_String *value;
  UnityEngine_GameObject *pUVar12;
  UITweener *__this_01;
  uint uVar13;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  iVar6 = __this->trigger;
  if (iVar6 != 7) {
    if (iVar6 == 8) {
      if (!isActive) {
        return;
      }
    }
    else if (iVar6 != 9 || isActive) {
      return;
    }
  }
  if (cRam00e723b5 == '\0') {
    func_0x00b9583c(0x2be6);
    cRam00e723b5 = '\x01';
  }
  pUVar8 = (UnityEngine_Object *)__this->tweenTarget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    pUVar3 = __this->tweenTarget;
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = NGUITools::GetActive((void *)0x0,pUVar3,(void *)0x0);
  if (!bVar2) {
    if (__this->ifDisabledOnPlay != 1) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    NGUITools::SetActive((void *)0x0,pUVar3,true,(void *)0x0);
  }
  bVar2 = __this->includeChildren;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (bVar2 == false) {
    pvVar4 = UnityEngine.GameObject::GetComponents<UITweener>(pUVar3,_DAT_00e6948c);
  }
  else {
    pvVar4 = UnityEngine.GameObject::GetComponentsInChildren<Collider>(pUVar3,_DAT_00e69488);
  }
  if (__this == (UIButtonTween *)0x0) {
    func_0x00bbf674();
  }
  __this->mTweens = pvVar4;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar4 + 0xc) == 0) {
    if (__this->disableWhenFinished != 0) {
      pUVar3 = __this->tweenTarget;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (cRam00e72976 == '\0') {
        func_0x00b9583c(0x1d4d,pUVar3,0,0,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
        cRam00e72976 = '\x01';
      }
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
      if (((*(ushort *)(_DAT_00e64fd4 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (cRam00e72975 == '\0') {
        func_0x00b9583c(0x1d32);
        cRam00e72975 = '\x01';
      }
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      if (pcRam00e74e08 == (code *)0x0) {
        pcVar7 = (code *)func_0x00bebd04(&UNK_00c46779);
        if (pcVar7 == (code *)0x0) {
          uVar5 = func_0x00bc07f0(&UNK_00c46779);
          func_0x00bbf534(uVar5,0);
        }
        pcRam00e74e08 = pcVar7;
      }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00e74e08)(pUVar3,0);
      return;
    }
  }
  else {
    iVar6 = __this->playDirection;
    pvVar4 = __this->mTweens;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar9 = *(uint *)((int)pvVar4 + 0xc);
    if (0 < (int)uVar9) {
      bVar2 = false;
      uVar13 = 0;
      do {
        pvVar4 = __this->mTweens;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar13) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        __this_01 = *(UITweener **)((int)pvVar4 + uVar13 * 4 + 0x10);
        if (__this_01 == (UITweener *)0x0) {
          func_0x00bbf674();
        }
        if (__this_01->tweenGroup == __this->tweenGroup) {
          bVar1 = !bVar2;
          bVar2 = true;
          if (bVar1) {
            if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar2 = false;
            bVar1 = NGUITools::GetActive((void *)0x0,pUVar3,(void *)0x0);
            if (!bVar1) {
              if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar2 = true;
              NGUITools::SetActive((void *)0x0,pUVar3,true,(void *)0x0);
            }
          }
          iVar10 = __this->playDirection;
          if (__this_01 == (UITweener *)0x0) {
            func_0x00bbf674();
          }
          if (iVar10 == 0) {
            UITweener::Toggle(__this_01,(void *)0x0);
          }
          else {
            UITweener::Play(__this_01,(iVar6 == -1) != isActive,(void *)0x0);
          }
          if (__this->resetOnPlay != false) {
            if (__this_01 == (UITweener *)0x0) {
              func_0x00bbf674();
            }
            UITweener::Reset(__this_01,(void *)0x0);
          }
          pUVar11 = __this->onFinished;
          if (__this_01 == (UITweener *)0x0) {
            func_0x00bbf674();
          }
          __this_01->onFinished = pUVar11;
          pUVar8 = (UnityEngine_Object *)__this->eventReceiver;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) {
            value = __this->callWhenFinished;
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
            if (!bVar1) {
              pUVar12 = __this->eventReceiver;
              if (__this_01 == (UITweener *)0x0) {
                func_0x00bbf674();
                pvVar4 = __this->callWhenFinished;
                pURam00000044 = pUVar12;
                func_0x00bbf674();
              }
              else {
                __this_01->eventReceiver = pUVar12;
                pvVar4 = __this->callWhenFinished;
              }
              __this_01->callWhenFinished = pvVar4;
            }
          }
        }
        uVar13 = uVar13 + 1;
      } while (uVar9 != uVar13);
    }
  }
  return;
}
