// UIInput.OnSubmit - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIInput_OnSubmit__Invoke (UIInput_OnSubmit_o* __this, System_String_o* inputString, const MethodInfo* method);
// RVA 0x403670

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput.OnSubmit::Invoke(UIInput_OnSubmit *__this,System_String *inputString,void *method)

{
  undefined1 *puVar1;
  uint uVar2;
  int unaff_r4;
  uint in_r12;
  int unaff_lr;
  
  uVar2 = unaff_lr + (in_r12 >> 1 | in_r12 << 0x1f);
  *(System_String **)(uVar2 * 2) = inputString;
  puVar1 = (undefined1 *)(uVar2 & unaff_r4 >> 0x20);
  *puVar1 = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIInput_OnSubmit___ctor (UIInput_OnSubmit_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x404170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput.OnSubmit::_ctor(UIInput_OnSubmit *__this,void *object,void *method,void *method_3)

{
  undefined4 unaff_r4;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  *(undefined4 *)
   (((int)__this << 0x18 | ((uint)__this >> 8 & 0xff) << 0x10 | ((uint)__this >> 0x10 & 0xff) << 8 |
    (uint)__this >> 0x18) + 4) = unaff_r4;
  coprocessor_load(0,in_cr0,in_r12 + 0x284);
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// System_IAsyncResult_o* UIInput_OnSubmit__BeginInvoke (UIInput_OnSubmit_o* __this, System_String_o* inputString, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x404184

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIInput.OnSubmit::BeginInvoke
                 (UIInput_OnSubmit *__this,System_String *inputString,System_AsyncCallback *callback
                 ,void *object,void *method)

{
  return BeginInvoke;
}



// void UIInput_OnSubmit__EndInvoke (UIInput_OnSubmit_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4041b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput.OnSubmit::EndInvoke(UIInput_OnSubmit *__this,void *result,void *method)

{
  code *pcVar1;
  undefined8 in_d16;
  undefined8 in_d18;
  
  VectorHalvingAdd(in_d16,in_d18,2,0);
  software_interrupt(0x8c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe8,0x416850);
  (*pcVar1)();
}



