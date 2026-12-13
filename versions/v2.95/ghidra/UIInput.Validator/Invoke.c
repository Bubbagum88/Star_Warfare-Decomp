// UIInput.Validator - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint16_t UIInput_Validator__Invoke (UIInput_Validator_o* __this, System_String_o* currentText, uint16_t nextChar, const MethodInfo* method);
// RVA 0x4d808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort UIInput.Validator::Invoke
                 (UIInput_Validator *__this,System_String *currentText,ushort nextChar,void *method)

{
  ushort uVar1;
  uint uVar2;
  void *pvVar3;
  
  if ((UIInput_Validator *)__this->prev != (UIInput_Validator *)0x0) {
    Invoke((UIInput_Validator *)__this->prev,currentText,nextChar,method);
  }
  func_0x00e972ec(__this->method);
  uVar2 = func_0x00e90ab4(__this->method);
  pvVar3 = __this->m_target;
  if ((pvVar3 == (void *)0x0) || (uVar2 != 0)) {
    if ((pvVar3 == (void *)0x0 & uVar2) == 0) {
      uVar1 = (*__this->method_ptr)(pvVar3,currentText,nextChar,__this->method);
    }
    else {
      uVar1 = (*__this->method_ptr)(currentText,nextChar,__this->method);
    }
  }
  else {
    uVar1 = (*__this->method_ptr)(0,pvVar3,currentText,nextChar,__this->method);
  }
  return uVar1;
}
