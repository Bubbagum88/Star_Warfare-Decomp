// UIInput.Validator - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIInput_Validator___ctor (UIInput_Validator_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x4d7f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput.Validator::_ctor(UIInput_Validator *__this,void *object,void *method,void *method_3)

{
  __this->method_ptr = *(void **)method;
  __this->m_target = object;
  __this->method = method;
  return;
}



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



// System_IAsyncResult_o* UIInput_Validator__BeginInvoke (UIInput_Validator_o* __this, System_String_o* currentText, uint16_t nextChar, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x4d890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIInput.Validator::BeginInvoke
                 (UIInput_Validator *__this,System_String *currentText,ushort nextChar,
                 System_AsyncCallback *callback,void *object,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  ushort *puVar3;
  undefined4 extraout_r1;
  undefined4 *extraout_r2;
  int iVar4;
  undefined8 uVar5;
  ushort auStack_34 [2];
  System_String *pSStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar4 = *(int *)PTR____stack_chk_guard_0127c00c;
  auStack_34[0] = nextChar;
  iStack_24 = iVar4;
  if (cRam0141c240 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c640;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar1;
    cRam0141c240 = '\x01';
  }
  uStack_2c = 0;
  uStack_28 = 0;
  pSStack_30 = currentText;
  uStack_2c = func_0x00e91990(uVar1,auStack_34);
  pvVar2 = (void *)func_0x00e65948(__this,&pSStack_30,callback,object);
  if (iVar4 == iStack_24) {
    return pvVar2;
  }
  func_0x00e0bf54();
  iVar4 = func_0x00e6594c(extraout_r1,0);
  if (iVar4 == 0) {
    uVar5 = func_0x00e899f0();
    pvVar2 = (void *)uVar5;
    *(undefined4 *)((int)pvVar2 + 8) = *extraout_r2;
    *(int *)((int)pvVar2 + 0x10) = (int)((ulonglong)uVar5 >> 0x20);
    *(undefined4 **)((int)pvVar2 + 0x14) = extraout_r2;
    return pvVar2;
  }
  puVar3 = (ushort *)func_0x00e91bd4();
  return (void *)(uint)*puVar3;
}



// uint16_t UIInput_Validator__EndInvoke (UIInput_Validator_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4d928

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort UIInput.Validator::EndInvoke(UIInput_Validator *__this,void *result,void *method)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *extraout_r2;
  undefined8 uVar3;
  
  iVar1 = func_0x00e6594c(result,0);
  if (iVar1 == 0) {
    uVar3 = func_0x00e899f0();
    iVar1 = (int)uVar3;
    *(undefined4 *)(iVar1 + 8) = *extraout_r2;
    *(int *)(iVar1 + 0x10) = (int)((ulonglong)uVar3 >> 0x20);
    *(undefined4 **)(iVar1 + 0x14) = extraout_r2;
    return (ushort)uVar3;
  }
  puVar2 = (ushort *)func_0x00e91bd4();
  return *puVar2;
}



