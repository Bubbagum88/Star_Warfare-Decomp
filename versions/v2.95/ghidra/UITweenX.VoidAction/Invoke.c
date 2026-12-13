// UITweenX.VoidAction - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITweenX_VoidAction__Invoke (UITweenX_VoidAction_o* __this, const MethodInfo* method);
// RVA 0x23dbf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX.VoidAction::Invoke(UITweenX_VoidAction *__this,void *method)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  if ((UITweenX_VoidAction *)__this->prev != (UITweenX_VoidAction *)0x0) {
    Invoke((UITweenX_VoidAction *)__this->prev,method);
  }
  func_0x00e972ec(__this->method);
  iVar1 = func_0x00e90ab4(__this->method);
  pvVar3 = __this->m_target;
  if (pvVar3 == (void *)0x0) {
    iVar2 = func_0x00e90ac4(__this->method);
    pvVar3 = __this->m_target;
    if (iVar2 == 0 || iVar1 != 0) goto LAB_00241c38;
  }
  else if (iVar1 != 0) {
LAB_00241c38:
                    /* WARNING: Could not recover jumptable at 0x00241c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar3,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00241c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(0,pvVar3,__this->method);
  return;
}
