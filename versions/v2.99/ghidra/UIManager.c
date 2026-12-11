// UIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIManager___ctor (UIManager_o* __this, const MethodInfo* method);
// RVA 0x410fb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::_ctor(UIManager *__this,void *method)

{
  int in_r2;
  int in_r3;
  char unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  *(undefined4 *)(in_r2 + -0x1a6fce48) = 0xe59031b8;
  *(undefined4 *)(in_r3 + -0x14e188ab) = 0xeb1e7755;
  uRam0000000c = (undefined1)in_r3;
  *(char *)(in_r3 + 1) = unaff_r6 << 1;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIManager__SetUIHandler (UIManager_o* __this, UIHandler_o* ui_handler, const MethodInfo* method);
// RVA 0x41104c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::SetUIHandler(UIManager *__this,void *ui_handler,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIManager__Add (UIManager_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x411054

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Add(UIManager *__this,UIControl *control,void *method)

{
  System_Collections_ArrayList *pSVar1;
  
  pSVar1 = __this->m_Controls;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar1->klass + 0x1a4))
            (pSVar1,control,*(undefined4 *)((int)pSVar1->klass + 0x1a8));
  if (control == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  control->m_Parent = __this;
  return;
}



// void UIManager__Remove (UIManager_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x4110ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Remove(UIManager *__this,UIControl *control,void *method)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// void UIManager__RemoveAll (UIManager_o* __this, const MethodInfo* method);
// RVA 0x4110e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::RemoveAll(UIManager *__this,void *method)

{
  uRam00000013 = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIManager__Destory (UIManager_o* __this, const MethodInfo* method);
// RVA 0x411114

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Destory(UIManager *__this,void *method)

{
  undefined1 unaff_r7;
  
  __this->klass = __this;
  uRame59021c7 = unaff_r7;
  uRam00000013 = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_ArrayList_o* UIManager__GetControls (UIManager_o* __this, const MethodInfo* method);
// RVA 0x4111a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_ArrayList * UIManager::GetControls(UIManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIManager__SetEnable (UIManager_o* __this, bool enable, const MethodInfo* method);
// RVA 0x4111ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::SetEnable(UIManager *__this,bool enable,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIManager__HandleInput (UIManager_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4111b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIManager::HandleInput(UIManager *__this,UITouchInner touch,void *method)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  UIControl *__this_00;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  System_Collections_ArrayList *pSVar8;
  undefined4 uStack_28;
  
  if (cRam00e72da3 == '\0') {
    func_0x00b9583c(0x2d43);
    cRam00e72da3 = '\x01';
  }
  if (__this->m_Enable != false) {
    pSVar8 = __this->m_Controls;
    if (pSVar8 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = (**(code **)((int)pSVar8->klass + 0x16c))
                      (pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x170));
    iVar4 = iVar4 + -1;
    if (-1 < iVar4) {
      do {
        pSVar8 = __this->m_Controls;
        if (pSVar8 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = (UIControl *)
                    (**(code **)((int)pSVar8->klass + 0x15c))
                              (pSVar8,iVar4,*(undefined4 *)((int)pSVar8->klass + 0x160));
        if (__this_00 == (UIControl *)0x0) {
LAB_004212d8:
          func_0x00bbf674();
          __this_00 = (UIControl *)0x0;
          bVar2 = true;
        }
        else {
          pvVar5 = __this_00->klass;
          if (((uint)*(byte *)((int)pvVar5 + 0xac) < (uint)*(byte *)(_DAT_00e65cb8 + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar5 + 0x58) + (uint)*(byte *)(_DAT_00e65cb8 + 0xac) * 4 + -4
                      ) != _DAT_00e65cb8)) {
            func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar5 + 0x18));
            uVar6 = func_0x00bc0478(uStack_28);
            func_0x00bbf534(uVar6,0);
            func_0x00bf260c(&uStack_28);
            goto LAB_004212d8;
          }
          bVar2 = false;
        }
        bVar3 = UIControl::get_Enable(__this_00,(void *)0x0);
        cVar1 = '\0';
        if (bVar3) {
          cVar1 = __this->m_Enable;
        }
        if (bVar3 && cVar1 != '\0') {
          if (bVar2) {
            func_0x00bbf674();
          }
          iVar7 = (**(code **)((int)__this_00->klass + 0xf4))
                            (__this_00,touch.fingerId,touch.position.x,touch.position.y,
                             touch.deltaPosition.x,touch.deltaPosition.y,touch.deltaTime,
                             touch.tapCount,touch.phase,
                             *(undefined4 *)((int)__this_00->klass + 0xf8));
          if (iVar7 == 1) {
            return true;
          }
        }
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
  }
  return false;
}



// void UIManager__Awake (UIManager_o* __this, const MethodInfo* method);
// RVA 0x4113a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Awake(UIManager *__this,void *method)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int in_r2;
  undefined4 *in_r3;
  int iVar7;
  code *unaff_r5;
  int *piVar8;
  UIControl *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r11;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined4 uStack0000001c;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  iVar7 = (int)method >> 0x20;
  if (in_r2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    iVar5 = (*unaff_r5)(unaff_r6,*in_r3,in_r3[1],in_r3[2]);
    if (iVar5 == 1) {
      return;
    }
    do {
      iVar7 = iVar7 + -1;
      if (iVar7 < 0) {
        return;
      }
      piVar8 = *(int **)(unaff_r7 + 0x24);
      if (piVar8 == (int *)0x0) {
        func_0x00bbf674();
      }
      unaff_r6 = (UIControl *)
                 (**(code **)(*piVar8 + 0x15c))(piVar8,iVar7,*(undefined4 *)(*piVar8 + 0x160));
      if (unaff_r6 == (UIControl *)0x0) {
LAB_004212d8:
        func_0x00bbf674();
        unaff_r6 = (UIControl *)0x0;
        bVar2 = true;
      }
      else {
        uVar6 = (uint)*(byte *)(*unaff_r8 + 0xac);
        if ((*(byte *)((int)unaff_r6->klass + 0xac) < uVar6) ||
           (*(int *)(*(int *)((int)unaff_r6->klass + 0x58) + uVar6 * 4 + -4) != *unaff_r8)) {
          func_0x00bec858();
          uVar4 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x20));
          func_0x00bbf534(uVar4,0);
          func_0x00bf260c();
          goto LAB_004212d8;
        }
        bVar2 = false;
      }
      bVar3 = UIControl::get_Enable(unaff_r6,(void *)0x0);
      cVar1 = '\0';
      if (bVar3) {
        cVar1 = *(char *)(unaff_r7 + 0x28);
      }
    } while (!bVar3 || cVar1 == '\0');
    if (bVar2) {
      func_0x00bbf674();
    }
    in_r3 = &uStack0000001c;
    unaff_r5 = *(code **)((int)unaff_r6->klass + 0xf4);
  } while( true );
}



// void UIManager__SetParameter (UIManager_o* __this, int32_t layer, int32_t depth, bool clear, const MethodInfo* method);
// RVA 0x4113a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::SetParameter(UIManager *__this,int layer,int depth,bool clear,void *method)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  code *unaff_r5;
  int *piVar9;
  UIControl *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r11;
  undefined4 uStack0000001c;
  
  puVar7 = (undefined4 *)(uint)clear;
  iVar8 = layer >> 0x20;
  if (depth != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    iVar5 = (*unaff_r5)(unaff_r6,*puVar7,puVar7[1],puVar7[2]);
    if (iVar5 == 1) {
      return;
    }
    do {
      iVar8 = iVar8 + -1;
      if (iVar8 < 0) {
        return;
      }
      piVar9 = *(int **)(unaff_r7 + 0x24);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      unaff_r6 = (UIControl *)
                 (**(code **)(*piVar9 + 0x15c))(piVar9,iVar8,*(undefined4 *)(*piVar9 + 0x160));
      if (unaff_r6 == (UIControl *)0x0) {
LAB_004212d8:
        func_0x00bbf674();
        unaff_r6 = (UIControl *)0x0;
        bVar2 = true;
      }
      else {
        uVar6 = (uint)*(byte *)(*unaff_r8 + 0xac);
        if ((*(byte *)((int)unaff_r6->klass + 0xac) < uVar6) ||
           (*(int *)(*(int *)((int)unaff_r6->klass + 0x58) + uVar6 * 4 + -4) != *unaff_r8)) {
          func_0x00bec858();
          uVar4 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x20));
          func_0x00bbf534(uVar4,0);
          func_0x00bf260c();
          goto LAB_004212d8;
        }
        bVar2 = false;
      }
      bVar3 = UIControl::get_Enable(unaff_r6,(void *)0x0);
      cVar1 = '\0';
      if (bVar3) {
        cVar1 = *(char *)(unaff_r7 + 0x28);
      }
    } while (!bVar3 || cVar1 == '\0');
    if (bVar2) {
      func_0x00bbf674();
    }
    puVar7 = &uStack0000001c;
    unaff_r5 = *(code **)((int)unaff_r6->klass + 0xf4);
  } while( true );
}



// void UIManager__Start (UIManager_o* __this, const MethodInfo* method);
// RVA 0x4113b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Start(UIManager *__this,void *method)

{
  return;
}



// void UIManager__Initialize (UIManager_o* __this, const MethodInfo* method);
// RVA 0x4113d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Initialize(UIManager *__this,void *method)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// void UIManager__InitializeSpriteMesh (UIManager_o* __this, const MethodInfo* method);
// RVA 0x411554

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::InitializeSpriteMesh(UIManager *__this,void *method)

{
  int in_r3;
  char unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  *(undefined4 *)(in_r3 + -0x14e188ab) = 0xeb1e7755;
  uRam0000000c = (undefined1)in_r3;
  *(char *)(in_r3 + 1) = unaff_r6 << 1;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIManager__InitializeSpriteCamera (UIManager_o* __this, const MethodInfo* method);
// RVA 0x411750

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::InitializeSpriteCamera(UIManager *__this,void *method)

{
  int in_r3;
  char unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  uRam0000000c = (undefined1)in_r3;
  *(char *)(in_r3 + 1) = unaff_r6 << 1;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIManager__LateUpdate (UIManager_o* __this, const MethodInfo* method);
// RVA 0x411a38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::LateUpdate(UIManager *__this,void *method)

{
  int unaff_r6;
  
  do {
    *(char *)(unaff_r6 + 0x19) = (char)method;
  } while( true );
}



// void UIManager__DrawSprite (UIManager_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x413a6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::DrawSprite(UIManager *__this,UISpriteX *sprite,void *method)

{
  int unaff_r4;
  int unaff_r6;
  undefined4 in_r12;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined8 in_d16;
  undefined8 in_d20;
  
  VectorAdd(in_d20,in_d16,4,0);
  if (unaff_lr + unaff_r6 == 0) {
    uRamfffffffc = 0x424386;
    uRamfffffff8 = 0;
    uRamffffffec = 0;
    iRamfffffff0 = unaff_r4 << 2;
    uRamfffffff4 = in_r12;
    *(undefined4 *)((unaff_lr + unaff_r4 * 0x10) * 2) = 0x84;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIManager__SendEvent (UIManager_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x413aec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::SendEvent
               (UIManager *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int unaff_r4;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr7);
  *(undefined4 *)(unaff_r6 + 100) = *(undefined4 *)(unaff_r6 + 4);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
    coprocessor_movefromRt(10,5,0,in_cr0,in_cr7);
    coprocessor_store(0,in_cr0,unaff_r6 + 0x160);
    *(undefined1 *)(command + unaff_r4) = (char)(undefined1 *)(command + unaff_r4);
  } while( true );
}



