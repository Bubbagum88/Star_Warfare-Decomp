// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__OnEndEdit (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x356ca4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::OnEndEdit(DeviceConsole *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  System_String *pSVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  DebugCommands *pDVar7;
  int *args;
  int iVar8;
  UnityEngine_Font *x;
  UnityEngine_TouchScreenKeyboard *pUVar9;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  UnityEngine_GameObject *__this_00;
  UnityEngine_UI_InputField *pUVar10;
  UnityEngine_UI_Text *pUVar11;
  ulonglong uVar12;
  
  puVar2 = (undefined *)(uint)bRam00e72aec;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0xc9f);
    puVar2 = &UNK_00b0be08;
    method = (void *)0x1;
    bRam00e72aec = 1;
  }
  __this_00 = __this->uiContainer;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(__this_00,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar10 = __this->commandInputField;
  if (pUVar10 == (UnityEngine_UI_InputField *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = UnityEngine.UI.InputField::get_text(pUVar10,(void *)0x0);
  if (pSVar3 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.String::IndexOf(pSVar3,10,(void *)0x0);
  if (-1 < iVar4) {
    if (pSVar3 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = System.String::Remove(pSVar3,iVar4,1,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar3,(void *)0x0);
  uVar6 = _DAT_00e635cc;
  if (bVar1) {
    return;
  }
  func_0x00b89484(_DAT_00e635cc);
  pvVar5 = (void *)func_0x00bd28a4(uVar6,1);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar5 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(undefined2 *)((int)pvVar5 + 0x10) = 0x20;
  if (pSVar3 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = System.String::Split(pSVar3,pvVar5,(void *)0x0);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar5 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar4 = *(int *)((int)pvVar5 + 0x10);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Format((void *)0x0,_DAT_00e710d0,pSVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
  uVar12 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
  if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
     (uVar12 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
     *(int *)(_DAT_00e65228 + 0x60) == 0)) {
    uVar12 = func_0x00ba83b8();
  }
  pDVar7 = DebugCommands::get_Instance((void *)uVar12,(void *)(uVar12 >> 0x20));
  method_00 = extraout_r2;
  if (pDVar7 == (DebugCommands *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r2_00;
  }
  bVar1 = DebugCommands::ExecuteCommand(pDVar7,pvVar5,method_00);
  uVar6 = _DAT_00e63614;
  if (!bVar1) {
    func_0x00b89484(_DAT_00e63614);
    args = (int *)func_0x00bd28a4(uVar6,1);
    if (args == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((iVar4 != 0) && (iVar8 = func_0x00bcd4d4(iVar4,*(undefined4 *)(*args + 0x18)), iVar8 == 0))
    {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    if (args[3] == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    args[4] = iVar4;
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::LogWarningFormat((void *)0x0,_DAT_00e710d4,args,(void *)0x0);
  }
  uVar12 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
  if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
     (uVar12 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
     *(int *)(_DAT_00e65228 + 0x60) == 0)) {
    uVar12 = func_0x00ba83b8();
  }
  pDVar7 = DebugCommands::get_Instance((void *)uVar12,(void *)(uVar12 >> 0x20));
  if (pDVar7 == (DebugCommands *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pDVar7->commandHistory;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e66e0c);
  __this->commandHistoryIndex = iVar4;
  pUVar10 = __this->commandInputField;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (pUVar10 == (UnityEngine_UI_InputField *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.UI.InputField::set_text(pUVar10,pSVar3,(void *)0x0);
  if (cRam00e72af4 == '\0') {
    func_0x00b9583c(0xc9c);
    cRam00e72af4 = '\x01';
  }
  if (__this->autoFocusInputField == false) {
    return;
  }
  pUVar10 = __this->commandInputField;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar1) {
    pUVar10 = __this->commandInputField;
    if (pUVar10 == (UnityEngine_UI_InputField *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar10->klass + 0x1e4))(pUVar10,*(undefined4 *)((int)pUVar10->klass + 0x1e8))
    ;
    pUVar10 = __this->commandInputField;
    if (pUVar10 == (UnityEngine_UI_InputField *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e73d66 == '\0') {
      func_0x00b9583c(0x15a6,0);
      cRam00e73d66 = '\x01';
    }
    pUVar11 = pUVar10->m_TextComponent;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      pUVar11 = pUVar10->m_TextComponent;
      if (pUVar11 == (UnityEngine_UI_Text *)0x0) {
        func_0x00bbf674();
      }
      x = UnityEngine.UI.Text::get_font(pUVar11,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        iVar4 = (**(code **)((int)pUVar10->klass + 0xfc))
                          (pUVar10,*(undefined4 *)((int)pUVar10->klass + 0x100));
        if (iVar4 != 1) {
          return;
        }
        iVar4 = (**(code **)((int)pUVar10->klass + 0x174))
                          (pUVar10,*(undefined4 *)((int)pUVar10->klass + 0x178));
        if (iVar4 == 1) {
          bVar1 = pUVar10->m_AllowInput != false;
          pUVar9 = (UnityEngine_TouchScreenKeyboard *)0x0;
          if (bVar1) {
            pUVar9 = pUVar10->m_Keyboard;
          }
          if ((bVar1 && pUVar9 != (UnityEngine_TouchScreenKeyboard *)0x0) &&
             (bVar1 = UnityEngine.TouchScreenKeyboard::get_active(pUVar9,(void *)0x0), !bVar1)) {
            pUVar9 = pUVar10->m_Keyboard;
            if (pUVar9 == (UnityEngine_TouchScreenKeyboard *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.TouchScreenKeyboard::set_active(pUVar9,true,(void *)0x0);
            pUVar9 = pUVar10->m_Keyboard;
            pSVar3 = pUVar10->m_Text;
            if (pUVar9 == (UnityEngine_TouchScreenKeyboard *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.TouchScreenKeyboard::set_text(pUVar9,pSVar3,(void *)0x0);
          }
          pUVar10->m_ShouldActivateNextUpdate = true;
        }
      }
    }
    return;
  }
  return;
}
