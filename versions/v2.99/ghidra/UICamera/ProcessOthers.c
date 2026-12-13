// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__ProcessOthers (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1b0dfc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessOthers(UICamera *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  WWWBehaviorScript *x;
  void *pvVar3;
  int iVar4;
  ushort uVar5;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar6;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *method_00;
  UnityEngine_Object *x_00;
  UnityEngine_GameObject *pUVar7;
  int iVar8;
  System_String *pSVar9;
  void *pvVar10;
  undefined4 uVar11;
  bool unpressed;
  void *in_stack_ffffffd0;
  void *in_stack_ffffffd4;
  undefined4 uStack_24;
  
  if (cRam00e723d0 == '\0') {
    func_0x00b9583c(0x2bff);
    cRam00e723d0 = '\x01';
  }
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(undefined4 *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x44) = 0xffffff9c;
  *(undefined4 *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48) =
       *(undefined4 *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x6c);
  x_00 = *(UnityEngine_Object **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x60);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = false;
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  pvVar3 = extraout_r3;
  if (bVar1) {
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar7 = *(UnityEngine_GameObject **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x60);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    x = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e694dc);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = extraout_r3_00;
  }
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
    pvVar3 = extraout_r3_01;
  }
  *(bool *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x4c) = bVar2;
  iVar8 = __this->submitKey0;
  if (iVar8 == 0) {
LAB_001c1014:
    iVar8 = __this->submitKey1;
    bVar2 = false;
    if (iVar8 != 0) {
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar8,(void *)0x0);
      pvVar3 = extraout_r3_03;
    }
  }
  else {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar8,(void *)0x0);
    bVar2 = true;
    pvVar3 = extraout_r3_02;
    if (!bVar1) goto LAB_001c1014;
  }
  iVar8 = __this->submitKey0;
  if (iVar8 == 0) {
LAB_001c10b0:
    iVar8 = __this->submitKey1;
    bVar1 = false;
    if (iVar8 != 0) {
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Input::GetKeyUp((void *)0x0,iVar8,(void *)0x0);
      pvVar3 = extraout_r3_05;
    }
    unpressed = bVar1 != false;
    if (bVar1 == false && bVar2 == false) goto LAB_001c1198;
  }
  else {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Input::GetKeyUp((void *)0x0,iVar8,(void *)0x0);
    unpressed = true;
    pvVar3 = extraout_r3_04;
    if (!bVar1) goto LAB_001c10b0;
  }
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
    pvVar3 = extraout_r3_06;
  }
  iVar8 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
  uVar11 = *(undefined4 *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x60);
  if (iVar8 == 0) {
    func_0x00bbf674();
    pvVar3 = extraout_r3_07;
  }
  *(undefined4 *)(iVar8 + 0x24) = uVar11;
  ProcessTouch(__this,bVar2,unpressed,pvVar3);
  iVar8 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
  pvVar3 = extraout_r3_08;
  if (iVar8 == 0) {
    func_0x00bbf674();
    pvVar3 = extraout_r3_09;
  }
  *(undefined4 *)(iVar8 + 0x24) = 0;
LAB_001c1198:
  iVar8 = 0;
  pvVar10 = (void *)0x0;
  if (__this->useKeyboard != false) {
    uVar5 = *(ushort *)((int)_DAT_00e65258 + 0xb1);
    if (((uVar5 & 0x100) != 0) && (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
      uVar5 = *(ushort *)((int)_DAT_00e65258 + 0xb1);
      pvVar3 = extraout_r3_10;
    }
    if (*(char *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x4c) == '\0') {
      if (((uVar5 & 0x100) != 0) && (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar10 = (void *)GetDirection((void *)0x112,0x77,0x111,0x73,0x112,in_stack_ffffffd4);
      in_stack_ffffffd0 = (void *)0x114;
      iVar8 = GetDirection((void *)0x114,100,0x113,0x61,0x114,in_stack_ffffffd4);
    }
    else {
      pvVar10 = _DAT_00e65258;
      if (((uVar5 & 0x100) != 0) && (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        pvVar10 = (void *)func_0x00ba83b8();
        pvVar3 = extraout_r3_11;
      }
      pvVar10 = (void *)GetDirection(pvVar10,0x111,0x112,pvVar3);
      iVar8 = GetDirection(pvVar10,0x113,0x114,method_00);
    }
  }
  if (__this->useController != false) {
    pSVar9 = __this->verticalAxisName;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar9,(void *)0x0);
    if (!bVar1) {
      pSVar9 = __this->verticalAxisName;
      pvVar3 = _DAT_00e65258;
      pvVar6 = extraout_r2;
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        pvVar3 = (void *)func_0x00ba83b8();
        pvVar6 = extraout_r2_00;
      }
      iVar4 = GetDirection(pvVar3,pSVar9,pvVar6);
      pvVar10 = (void *)(iVar4 + (int)pvVar10);
    }
    pSVar9 = __this->horizontalAxisName;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar9,(void *)0x0);
    if (!bVar1) {
      pSVar9 = __this->horizontalAxisName;
      pvVar3 = _DAT_00e65258;
      pvVar6 = extraout_r2_01;
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        pvVar3 = (void *)func_0x00ba83b8();
        pvVar6 = extraout_r2_02;
      }
      iVar4 = GetDirection(pvVar3,pSVar9,pvVar6);
      iVar8 = iVar4 + iVar8;
    }
  }
  if (pvVar10 != (void *)0x0) {
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = _DAT_00e71da4;
    uStack_24 = 0x111;
    if ((int)pvVar10 < 1) {
      uStack_24 = 0x112;
    }
    pUVar7 = *(UnityEngine_GameObject **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x60);
    pvVar10 = (void *)func_0x00bcd24c(_DAT_00e64554,&uStack_24);
    pvVar3 = _DAT_00e65258;
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      pvVar3 = (void *)func_0x00ba83b8();
    }
    Notify(pvVar3,pUVar7,pSVar9,pvVar10,in_stack_ffffffd0);
  }
  if (iVar8 != 0) {
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = _DAT_00e71da4;
    uStack_24 = 0x113;
    if (iVar8 < 1) {
      uStack_24 = 0x114;
    }
    pUVar7 = *(UnityEngine_GameObject **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x60);
    pvVar10 = (void *)func_0x00bcd24c(_DAT_00e64554,&uStack_24);
    pvVar3 = _DAT_00e65258;
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      pvVar3 = (void *)func_0x00ba83b8();
    }
    Notify(pvVar3,pUVar7,pSVar9,pvVar10,in_stack_ffffffd0);
  }
  if (__this->useKeyboard != false) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,9,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar7 = *(UnityEngine_GameObject **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x60);
      uStack_24 = 9;
      pvVar3 = (void *)func_0x00bcd24c(_DAT_00e64554,&uStack_24);
      Notify(pvVar3,pUVar7,_DAT_00e71da4,pvVar3,in_stack_ffffffd0);
    }
  }
  iVar8 = __this->cancelKey0;
  if (iVar8 != 0) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar8,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar7 = *(UnityEngine_GameObject **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x60);
      uStack_24 = 0x1b;
      pvVar3 = (void *)func_0x00bcd24c(_DAT_00e64554,&uStack_24);
      Notify(pvVar3,pUVar7,_DAT_00e71da4,pvVar3,in_stack_ffffffd0);
    }
  }
  iVar8 = __this->cancelKey1;
  if (iVar8 != 0) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar8,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar7 = *(UnityEngine_GameObject **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x60);
      uStack_24 = 0x1b;
      pvVar3 = (void *)func_0x00bcd24c(_DAT_00e64554,&uStack_24);
      Notify(pvVar3,pUVar7,_DAT_00e71da4,pvVar3,in_stack_ffffffd0);
    }
  }
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(undefined4 *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48) = 0;
  return;
}
