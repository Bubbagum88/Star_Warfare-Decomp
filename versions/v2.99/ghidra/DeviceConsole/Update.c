// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__Update (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x355fac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::Update(DeviceConsole *__this,void *method)

{
  ushort uVar1;
  bool bVar2;
  DebugCommands *pDVar3;
  int iVar4;
  System_String *pSVar5;
  void *method_00;
  void *method_01;
  UnityEngine_UI_InputField *pUVar6;
  UnityEngine_GameObject *pUVar7;
  int iVar8;
  void *pvVar9;
  ulonglong uVar10;
  UnityEngine_Touch UStack_1d0;
  undefined1 auStack_188 [72];
  undefined1 auStack_140 [72];
  undefined1 auStack_f8 [72];
  undefined1 auStack_b0 [72];
  undefined1 auStack_68 [72];
  
  if (cRam00e72ae9 == '\0') {
    func_0x00b9583c(0xcab);
    cRam00e72ae9 = '\x01';
  }
  func_0x00112de0(auStack_68,0x44);
  func_0x00112de0(auStack_b0,0x44);
  func_0x00112de0(auStack_f8,0x44);
  func_0x00112de0(auStack_140,0x44);
  func_0x00112de0(auStack_188,0x44);
  pUVar6 = __this->commandInputField;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Input::GetKeyDown((void *)0x0,0x111,(void *)0x0);
    if ((bVar2) && (0 < __this->commandHistoryIndex)) {
      __this->commandHistoryIndex = __this->commandHistoryIndex + -1;
      pUVar6 = __this->commandInputField;
      uVar10 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
      if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
         (uVar10 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
         *(int *)(_DAT_00e65228 + 0x60) == 0)) {
        uVar10 = func_0x00ba83b8();
      }
      pDVar3 = DebugCommands::get_Instance((void *)uVar10,(void *)(uVar10 >> 0x20));
      if (pDVar3 == (DebugCommands *)0x0) {
        func_0x00bbf674();
      }
      pvVar9 = pDVar3->commandHistory;
      iVar8 = __this->commandHistoryIndex;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
LAB_003662fc:
      pSVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar9,iVar8,_DAT_00e67824);
      if (pUVar6 == (UnityEngine_UI_InputField *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.UI.InputField::set_text(pUVar6,pSVar5,(void *)0x0);
      pUVar6 = __this->commandInputField;
      if (pUVar6 == (UnityEngine_UI_InputField *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.UI.InputField::MoveTextEnd(pUVar6,false,(void *)0x0);
    }
    else {
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Input::GetKeyDown((void *)0x0,0x112,(void *)0x0);
      if (bVar2) {
        iVar8 = __this->commandHistoryIndex;
        uVar10 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
        if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
           (uVar10 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
           *(int *)(_DAT_00e65228 + 0x60) == 0)) {
          uVar10 = func_0x00ba83b8();
        }
        pDVar3 = DebugCommands::get_Instance((void *)uVar10,(void *)(uVar10 >> 0x20));
        if (pDVar3 == (DebugCommands *)0x0) {
          func_0x00bbf674();
        }
        pvVar9 = pDVar3->commandHistory;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar9,_DAT_00e66e0c);
        if (iVar8 < iVar4) {
          iVar8 = __this->commandHistoryIndex + 1;
          __this->commandHistoryIndex = iVar8;
          uVar10 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
          if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
             (uVar10 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
             *(int *)(_DAT_00e65228 + 0x60) == 0)) {
            uVar10 = func_0x00ba83b8();
          }
          pDVar3 = DebugCommands::get_Instance((void *)uVar10,(void *)(uVar10 >> 0x20));
          if (pDVar3 == (DebugCommands *)0x0) {
            func_0x00bbf674();
          }
          pvVar9 = pDVar3->commandHistory;
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar9,_DAT_00e66e0c);
          pUVar6 = __this->commandInputField;
          if (iVar8 != iVar4) {
            uVar10 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
            if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
               (uVar10 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
               *(int *)(_DAT_00e65228 + 0x60) == 0)) {
              uVar10 = func_0x00ba83b8();
            }
            pDVar3 = DebugCommands::get_Instance((void *)uVar10,(void *)(uVar10 >> 0x20));
            if (pDVar3 == (DebugCommands *)0x0) {
              func_0x00bbf674();
            }
            pvVar9 = pDVar3->commandHistory;
            iVar8 = __this->commandHistoryIndex;
            if (pvVar9 == (void *)0x0) {
              func_0x00bbf674();
            }
            goto LAB_003662fc;
          }
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
          if (pUVar6 == (UnityEngine_UI_InputField *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.UI.InputField::set_text(pUVar6,pSVar5,(void *)0x0);
        }
      }
    }
  }
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Input::GetKeyDown((void *)0x0,0x60,(void *)0x0);
  if (bVar2) {
    pUVar7 = __this->uiContainer;
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UnityEngine.GameObject::get_activeInHierarchy(pUVar7,(void *)0x0);
    SetVisible(__this,!bVar2,method_00);
  }
  if (__this->oneDown == false) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar8 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
    if (0 < iVar8) {
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Input::GetTouch(&UStack_1d0,(void *)0x0,0,(void *)0x0);
      func_0x001122b8(auStack_68,&UStack_1d0,0x44);
      iVar8 = func_0x00af2fa8(auStack_68,0);
      if (iVar8 == 0) {
        __this->oneDown = true;
        goto LAB_0036647c;
      }
    }
    if (__this->oneDown != false) goto LAB_0036647c;
  }
  else {
LAB_0036647c:
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar8 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
    if (0 < iVar8) {
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Input::GetTouch(&UStack_1d0,(void *)0x0,0,(void *)0x0);
      func_0x001122b8(auStack_b0,&UStack_1d0,0x44);
      iVar8 = func_0x00af2fa8(auStack_b0,0);
      if (iVar8 == 3) {
        __this->oneDown = false;
      }
    }
  }
  if (__this->twoDown == false) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar8 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
    if (1 < iVar8) {
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Input::GetTouch(&UStack_1d0,(void *)0x0,1,(void *)0x0);
      func_0x001122b8(auStack_f8,&UStack_1d0,0x44);
      iVar8 = func_0x00af2fa8(auStack_f8,0);
      if (iVar8 == 0) {
        __this->twoDown = true;
        goto LAB_003665ec;
      }
    }
    if (__this->twoDown == false) goto LAB_00366694;
  }
LAB_003665ec:
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar8 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
  if (1 < iVar8) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::GetTouch(&UStack_1d0,(void *)0x0,1,(void *)0x0);
    func_0x001122b8(auStack_140,&UStack_1d0,0x44);
    iVar8 = func_0x00af2fa8(auStack_140,0);
    if (iVar8 == 3) {
      __this->twoDown = false;
    }
  }
LAB_00366694:
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar8 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
  if (((iVar8 == 3) &&
      (uVar1._0_1_ = __this->oneDown, uVar1._1_1_ = __this->twoDown, (uVar1 & 0xff) != 0)) &&
     (0xff < uVar1)) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::GetTouch(&UStack_1d0,(void *)0x0,2,(void *)0x0);
    func_0x001122b8(auStack_188,&UStack_1d0,0x44);
    iVar8 = func_0x00af2fa8(auStack_188,0);
    if (iVar8 == 0) {
      pUVar7 = __this->uiContainer;
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = UnityEngine.GameObject::get_activeInHierarchy(pUVar7,(void *)0x0);
      SetVisible(__this,!bVar2,method_01);
    }
  }
  return;
}
