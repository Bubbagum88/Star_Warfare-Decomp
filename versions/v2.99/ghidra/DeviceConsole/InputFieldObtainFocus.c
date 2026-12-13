// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__InputFieldObtainFocus (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x356bbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::InputFieldObtainFocus(DeviceConsole *__this,void *method)

{
  bool bVar1;
  UnityEngine_Font *x;
  int iVar2;
  UnityEngine_TouchScreenKeyboard *pUVar3;
  UnityEngine_UI_InputField *pUVar4;
  UnityEngine_UI_Text *pUVar5;
  System_String *value;
  
  if (cRam00e72af4 == '\0') {
    func_0x00b9583c(0xc9c);
    cRam00e72af4 = '\x01';
  }
  if (__this->autoFocusInputField == false) {
    return;
  }
  pUVar4 = __this->commandInputField;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar4 = __this->commandInputField;
    if (pUVar4 == (UnityEngine_UI_InputField *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar4->klass + 0x1e4))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0x1e8));
    pUVar4 = __this->commandInputField;
    if (pUVar4 == (UnityEngine_UI_InputField *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e73d66 == '\0') {
      func_0x00b9583c(0x15a6,0);
      cRam00e73d66 = '\x01';
    }
    pUVar5 = pUVar4->m_TextComponent;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      pUVar5 = pUVar4->m_TextComponent;
      if (pUVar5 == (UnityEngine_UI_Text *)0x0) {
        func_0x00bbf674();
      }
      x = UnityEngine.UI.Text::get_font(pUVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        iVar2 = (**(code **)((int)pUVar4->klass + 0xfc))
                          (pUVar4,*(undefined4 *)((int)pUVar4->klass + 0x100));
        if (iVar2 != 1) {
          return;
        }
        iVar2 = (**(code **)((int)pUVar4->klass + 0x174))
                          (pUVar4,*(undefined4 *)((int)pUVar4->klass + 0x178));
        if (iVar2 == 1) {
          bVar1 = pUVar4->m_AllowInput != false;
          pUVar3 = (UnityEngine_TouchScreenKeyboard *)0x0;
          if (bVar1) {
            pUVar3 = pUVar4->m_Keyboard;
          }
          if ((bVar1 && pUVar3 != (UnityEngine_TouchScreenKeyboard *)0x0) &&
             (bVar1 = UnityEngine.TouchScreenKeyboard::get_active(pUVar3,(void *)0x0), !bVar1)) {
            pUVar3 = pUVar4->m_Keyboard;
            if (pUVar3 == (UnityEngine_TouchScreenKeyboard *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.TouchScreenKeyboard::set_active(pUVar3,true,(void *)0x0);
            pUVar3 = pUVar4->m_Keyboard;
            value = pUVar4->m_Text;
            if (pUVar3 == (UnityEngine_TouchScreenKeyboard *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.TouchScreenKeyboard::set_text(pUVar3,value,(void *)0x0);
          }
          pUVar4->m_ShouldActivateNextUpdate = true;
        }
      }
    }
    return;
  }
  return;
}
