// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__Update (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1ae6a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Update(UICamera *__this,void *method)

{
  bool bVar1;
  void *__this_00;
  System_String *pSVar2;
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  void *pvVar3;
  void *extraout_r1;
  void *extraout_r1_00;
  UICamera_OnCustomInput *__this_01;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_02;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  UnityEngine_Object *pUVar4;
  int iVar5;
  UnityEngine_GameObject *go;
  float fVar6;
  void *in_stack_ffffffd8;
  undefined1 auStack_24 [4];
  
  if (cRam00e723cd == '\0') {
    func_0x00b9583c(0x2c07);
    cRam00e723cd = '\x01';
  }
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = get_handlesEvents(__this,method_00);
  if (!bVar1) {
    return;
  }
  pvVar3 = (void *)(uint)*(byte *)((int)_DAT_00e65258 + 0xb2);
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (pvVar3 = *(void **)((int)_DAT_00e65258 + 0x60), pvVar3 == (void *)0x0)) {
    func_0x00ba83b8();
    pvVar3 = extraout_r1;
  }
  *(UICamera **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x3c) = __this;
  if (__this->useMouse == false) {
    if (__this->useTouch != false) {
      if (__this->mIsEditor != false) goto LAB_001be770;
      goto LAB_001be784;
    }
  }
  else {
LAB_001be770:
    ProcessMouse(__this,pvVar3);
    pvVar3 = extraout_r1_00;
    if (__this->useTouch != false) {
LAB_001be784:
      ProcessTouches(__this,pvVar3);
    }
  }
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = (UICamera_OnCustomInput *)**(int **)((int)_DAT_00e65258 + 0x50);
  if (__this_01 != (UICamera_OnCustomInput *)0x0) {
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
      __this_01 = (UICamera_OnCustomInput *)**(int **)((int)_DAT_00e65258 + 0x50);
      if (__this_01 == (UICamera_OnCustomInput *)0x0) {
        func_0x00bbf674();
        __this_01 = (UICamera_OnCustomInput *)0x0;
      }
    }
    UICamera.OnCustomInput::Invoke(__this_01,(void *)0x0);
  }
  if (__this->useMouse != false) {
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar4 = *(UnityEngine_Object **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x60);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      iVar5 = __this->cancelKey0;
      if (iVar5 == 0) {
LAB_001be8f4:
        iVar5 = __this->cancelKey1;
        if (iVar5 != 0) {
          if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar5,(void *)0x0);
          pvVar3 = extraout_r2_00;
          if (bVar1) goto LAB_001be940;
        }
      }
      else {
        if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar5,(void *)0x0);
        pvVar3 = extraout_r2;
        if (!bVar1) goto LAB_001be8f4;
LAB_001be940:
        __this_00 = _DAT_00e65258;
        if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
          __this_00 = (void *)func_0x00ba83b8();
          pvVar3 = extraout_r2_01;
        }
        set_selectedObject(__this_00,(UnityEngine_GameObject *)0x0,pvVar3);
      }
    }
  }
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar4 = *(UnityEngine_Object **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x60);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = UnityEngine.Input::get_inputString((void *)0x0,(void *)0x0);
    if (__this->useKeyboard != false) {
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,0x7f,(void *)0x0);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e71d98,(void *)0x0);
      }
    }
    if (pSVar2 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.String::get_Length(pSVar2,(void *)0x0);
    if (0 < iVar5) {
      if (__this->stickyTooltip == false) {
        pUVar4 = (UnityEngine_Object *)__this->mTooltip;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          ShowTooltip(__this,false,method_02);
        }
      }
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      Notify(*(void **)((int)_DAT_00e65258 + 0x50),
             *(UnityEngine_GameObject **)((int)*(void **)((int)_DAT_00e65258 + 0x50) + 0x60),
             _DAT_00e71d9c,pSVar2,in_stack_ffffffd8);
    }
  }
  else {
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(undefined1 *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x4c) = 0;
  }
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar4 = *(UnityEngine_Object **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x60);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    ProcessOthers(__this,method_01);
  }
  if (__this->useMouse != false) {
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar4 = *(UnityEngine_Object **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x68);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pSVar2 = __this->scrollAxisName;
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Input::GetAxis((void *)0x0,pSVar2,(void *)0x0);
      if (extraout_r0 != 0.0) {
        if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        go = *(UnityEngine_GameObject **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x68);
        pvVar3 = (void *)func_0x00bcd24c(_DAT_00e637f0,auStack_24);
        Notify(pvVar3,go,_DAT_00e71da0,pvVar3,in_stack_ffffffd8);
      }
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = *(char *)(*(int *)((int)_DAT_00e65258 + 0x50) + 4) == '\0';
      fVar6 = extraout_r0;
      if (!bVar1) {
        fVar6 = __this->mTooltipTime;
        bVar1 = fVar6 == 0.0;
      }
      if (!bVar1) {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        pvVar3 = extraout_r2_02;
        if (extraout_r0_00 <= fVar6) {
          if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
          pvVar3 = extraout_r2_03;
          if (!bVar1) {
            if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
            pvVar3 = extraout_r2_04;
            if (!bVar1) goto LAB_001beed0;
          }
        }
        if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar3 = extraout_r2_05;
        }
        __this->mTooltip = *(UnityEngine_GameObject **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x68);
        ShowTooltip(__this,true,pvVar3);
      }
    }
  }
LAB_001beed0:
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(undefined4 *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x3c) = 0;
  return;
}
