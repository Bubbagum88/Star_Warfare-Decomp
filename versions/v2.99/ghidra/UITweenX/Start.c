// UITweenX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweenX__Start (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x5274f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Start(UITweenX *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  void *pvVar4;
  undefined4 uVar5;
  code *pcVar6;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *method_00;
  void *extraout_r2_12;
  UnityEngine_Object *pUVar7;
  uint uVar8;
  UITweener *__this_00;
  uint uVar9;
  
  if (cRam00e731be == '\0') {
    func_0x00b9583c(0x2f13);
    cRam00e731be = '\x01';
  }
  pUVar7 = (UnityEngine_Object *)__this->tweenTarget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this->tweenTarget = pUVar3;
  }
  if (__this->timeToPlay != 1) {
    return;
  }
  if (cRam00e731bf == '\0') {
    func_0x00b9583c(0x2f11);
    cRam00e731bf = '\x01';
  }
  __this->act = (UITweenX_VoidAction *)0x0;
  __this->forward = true;
  pUVar7 = (UnityEngine_Object *)__this->tweenTarget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  }
  else {
    pUVar3 = __this->tweenTarget;
  }
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar3,(void *)0x0);
  if (!bVar1) {
    if (__this->ifDisabledOnPlay != 1) {
      return;
    }
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
  }
  bVar1 = __this->includeChildren;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (bVar1 == false) {
    pvVar4 = UnityEngine.GameObject::GetComponents<UITweener>(pUVar3,_DAT_00e6948c);
    method_00 = extraout_r2_00;
  }
  else {
    pvVar4 = UnityEngine.GameObject::GetComponentsInChildren<Collider>(pUVar3,_DAT_00e69488);
    method_00 = extraout_r2;
  }
  if (__this == (UITweenX *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r2_01;
  }
  __this->mTweens = pvVar4;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r2_02;
  }
  if (*(int *)((int)pvVar4 + 0xc) == 0) {
    if (__this->disableWhenFinished != 0) {
      pUVar3 = __this->tweenTarget;
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      if (pcRam00e74e08 == (code *)0x0) {
        pcVar6 = (code *)func_0x00bebd04(&UNK_00c46779);
        if (pcVar6 == (code *)0x0) {
          uVar5 = func_0x00bc07f0(&UNK_00c46779);
          func_0x00bbf534(uVar5,0);
        }
        pcRam00e74e08 = pcVar6;
      }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00e74e08)(pUVar3,0);
      return;
    }
  }
  else {
    if (__this->playDirection == -1) {
      __this->forward = (bool)(__this->forward ^ 1);
    }
    pvVar4 = __this->mTweens;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r2_03;
    }
    uVar9 = *(uint *)((int)pvVar4 + 0xc);
    if (0 < (int)uVar9) {
      bVar1 = false;
      uVar8 = 0;
      do {
        pvVar4 = __this->mTweens;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
          method_00 = extraout_r2_04;
        }
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar8) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
          method_00 = extraout_r2_05;
        }
        __this_00 = *(UITweener **)((int)pvVar4 + uVar8 * 4 + 0x10);
        if (__this_00 == (UITweener *)0x0) {
          func_0x00bbf674();
          method_00 = extraout_r2_06;
        }
        pvVar4 = (void *)__this_00->tweenGroup;
        if (pvVar4 == (void *)__this->tweenGroup) {
          bVar2 = !bVar1;
          bVar1 = true;
          if (bVar2) {
            if (pUVar3 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            bVar1 = false;
            bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar3,(void *)0x0);
            pvVar4 = extraout_r1;
            method_00 = extraout_r2_07;
            if (!bVar2) {
              if (pUVar3 == (UnityEngine_GameObject *)0x0) {
                func_0x00bbf674();
              }
              bVar1 = true;
              UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
              pvVar4 = extraout_r1_00;
              method_00 = extraout_r2_08;
            }
          }
          if (__this->playDirection == 0) {
            if (__this_00 == (UITweener *)0x0) {
              func_0x00bbf674();
              pvVar4 = extraout_r1_02;
            }
            UITweener::Toggle(__this_00,pvVar4);
            pvVar4 = extraout_r1_03;
            method_00 = extraout_r2_11;
          }
          else {
            bVar2 = __this->forward;
            if (__this_00 == (UITweener *)0x0) {
              func_0x00bbf674();
              method_00 = extraout_r2_09;
            }
            UITweener::Play(__this_00,bVar2 != false,method_00);
            pvVar4 = extraout_r1_01;
            method_00 = extraout_r2_10;
          }
          if (__this->resetOnPlay != false) {
            if (__this_00 == (UITweener *)0x0) {
              func_0x00bbf674();
              pvVar4 = extraout_r1_04;
            }
            UITweener::Reset(__this_00,pvVar4);
            method_00 = extraout_r2_12;
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar9 != uVar8);
    }
  }
  return;
}
