// UIButtonPlayAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonPlayAnimation__Play (UIButtonPlayAnimation_o* __this, bool forward, const MethodInfo* method);
// RVA 0x1a9a30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::Play(UIButtonPlayAnimation *__this,bool forward,void *method)

{
  bool bVar1;
  UIOrthoCamera *x;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_GameObject *y;
  void *pvVar3;
  ActiveAnimation *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  int playDirection;
  UnityEngine_Object *pUVar4;
  ActiveAnimation_OnFinished *pAVar5;
  System_String *value;
  ulonglong uVar6;
  
  if (cRam00e723a3 == '\0') {
    func_0x00b9583c(0x2bd6);
    cRam00e723a3 = '\x01';
  }
  pUVar4 = (UnityEngine_Object *)__this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                  ((UnityEngine_Component *)__this,_DAT_00e69208);
    __this->target = (UnityEngine_Animation *)x;
  }
  else {
    x = (UIOrthoCamera *)__this->target;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this->clearSelection != false) {
      uVar6 = (ulonglong)CONCAT14(*(byte *)((int)_DAT_00e65258 + 0xb2),_DAT_00e65258);
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (uVar6 = CONCAT44(*(int *)((int)_DAT_00e65258 + 0x60),_DAT_00e65258),
         *(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        uVar6 = func_0x00ba83b8();
      }
      pUVar2 = UICamera::get_selectedObject((void *)uVar6,(void *)(uVar6 >> 0x20));
      y = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)y,
                         (void *)0x0);
      if (bVar1) {
        pvVar3 = _DAT_00e65258;
        method_00 = extraout_r2;
        if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
          pvVar3 = (void *)func_0x00ba83b8();
          method_00 = extraout_r2_00;
        }
        UICamera::set_selectedObject(pvVar3,(UnityEngine_GameObject *)0x0,method_00);
      }
    }
    playDirection = __this->playDirection;
    if (!forward) {
      playDirection = -playDirection;
    }
    __this_00 = ActiveAnimation::Play
                          ((void *)0x0,__this->target,__this->clipName,playDirection,
                           __this->ifDisabledOnPlay,__this->disableWhenFinished,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      if (__this->resetOnPlay != false) {
        if (__this_00 == (ActiveAnimation *)0x0) {
          func_0x00bbf674();
        }
        ActiveAnimation::Reset(__this_00,(void *)0x0);
      }
      pAVar5 = __this->onFinished;
      if (__this_00 == (ActiveAnimation *)0x0) {
        func_0x00bbf674();
      }
      __this_00->onFinished = pAVar5;
      pUVar4 = (UnityEngine_Object *)__this->eventReceiver;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        value = __this->callWhenFinished;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
        if (!bVar1) {
          pUVar2 = __this->eventReceiver;
          if (__this_00 == (ActiveAnimation *)0x0) {
            func_0x00bbf674();
            pvVar3 = __this->callWhenFinished;
            pURam00000024 = pUVar2;
            func_0x00bbf674();
          }
          else {
            __this_00->eventReceiver = pUVar2;
            pvVar3 = __this->callWhenFinished;
          }
          __this_00->callWhenFinished = pvVar3;
          return;
        }
      }
      if (__this_00 == (ActiveAnimation *)0x0) {
        func_0x00bbf674();
      }
      __this_00->eventReceiver = (UnityEngine_GameObject *)0x0;
    }
  }
  return;
}
