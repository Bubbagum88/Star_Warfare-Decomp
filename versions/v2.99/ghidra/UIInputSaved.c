// UIInputSaved - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIInputSaved___ctor (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4042e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::_ctor(UIInputSaved *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  func_0x0003e8e8(__this);
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// System_String_o* UIInputSaved__get_text (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4042ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIInputSaved::get_text(UIInputSaved *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UIInputSaved__set_text (UIInputSaved_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x404310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::set_text(UIInputSaved *__this,System_String *value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UIInputSaved__SaveToPlayerPrefs (UIInputSaved_o* __this, System_String_o* val, const MethodInfo* method);
// RVA 0x404334

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::SaveToPlayerPrefs(UIInputSaved *__this,System_String *val,void *method)

{
  undefined4 in_cr13;
  undefined1 auStack_70 [104];
  
  coprocessor_store(0,in_cr13,auStack_70);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIInputSaved__Awake (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4043e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::Awake(UIInputSaved *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIInputSaved__OnApplicationQuit (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4044f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::OnApplicationQuit(UIInputSaved *__this,void *method)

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



