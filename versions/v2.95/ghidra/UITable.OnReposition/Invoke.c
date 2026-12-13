// UITable.OnReposition - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITable_OnReposition__Invoke (UITable_OnReposition_o* __this, const MethodInfo* method);
// RVA 0x38828

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable.OnReposition::Invoke(UITable_OnReposition *__this,void *method)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  if ((UITable_OnReposition *)__this->prev != (UITable_OnReposition *)0x0) {
    Invoke((UITable_OnReposition *)__this->prev,method);
  }
  func_0x00e972ec(__this->method);
  iVar1 = func_0x00e90ab4(__this->method);
  pvVar3 = __this->m_target;
  if (pvVar3 == (void *)0x0) {
    iVar2 = func_0x00e90ac4(__this->method);
    pvVar3 = __this->m_target;
    if (iVar2 == 0 || iVar1 != 0) goto LAB_0003c868;
  }
  else if (iVar1 != 0) {
LAB_0003c868:
                    /* WARNING: Could not recover jumptable at 0x0003c874. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar3,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003c880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(0,pvVar3,__this->method);
  return;
}
