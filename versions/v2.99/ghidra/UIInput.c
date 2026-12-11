// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIInput___ctor (UIInput_o* __this, const MethodInfo* method);
// RVA 0x401398

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::_ctor(UIInput *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  *(short *)&(__this->activeColor).g = (short)__this;
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// System_String_o* UIInput__get_text (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4014dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIInput::get_text(UIInput *__this,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  *(UIInput **)((int)method + (int)__this * 0x200) = __this;
  if ((((uint)__this & 0x40000000) == 0 || ((uint)__this & 0x3fffffff) == 0) ||
     (((uint)__this & 0x40000000) != 0 && ((uint)__this & 0x3fffffff) != 0)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (!SBORROW4(unaff_r5,6)) {
    uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UIInput__Init (UIInput_o* __this, const MethodInfo* method);
// RVA 0x401500

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::Init(UIInput *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIInput__set_text (UIInput_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4017a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::set_text(UIInput *__this,System_String *value,void *method)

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



// bool UIInput__get_selected (UIInput_o* __this, const MethodInfo* method);
// RVA 0x401a70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIInput::get_selected(UIInput *__this,void *method)

{
  undefined1 *in_r2;
  undefined1 unaff_r4;
  
  *in_r2 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIInput__set_selected (UIInput_o* __this, bool value, const MethodInfo* method);
// RVA 0x401ce8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::set_selected(UIInput *__this,bool value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* UIInput__get_defaultText (UIInput_o* __this, const MethodInfo* method);
// RVA 0x401e58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIInput::get_defaultText(UIInput *__this,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  iVar1 = (int)method * 2;
  *(undefined4 *)(iVar1 + 4) = unaff_r4;
  *(short *)(iVar1 + 0x28) = (short)iVar1;
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UIInput__set_defaultText (UIInput_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x401e60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::set_defaultText(UIInput *__this,System_String *value,void *method)

{
  int unaff_r6;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr14;
  undefined1 auStack_90 [128];
  
  coprocessor_load(0,in_cr0,auStack_90 + 0x80);
  if (in_OV == '\0') {
    coprocessor_loadlong(0xb,in_cr14,0xe59054);
    *(undefined1 *)&value->klass = 0;
    *(undefined1 *)(unaff_r6 >> 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIInput__OnEnable (UIInput_o* __this, const MethodInfo* method);
// RVA 0x401f74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnEnable(UIInput *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined1 uStack00000018;
  undefined1 auStack_10 [8];
  
  *(short *)(&uStack00000018 + unaff_r4 * 2) = (short)auStack_10 + (short)(unaff_r4 * 2);
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UIInput__OnSelect (UIInput_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x402020

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnSelect(UIInput *__this,bool isSelected,void *method)

{
  *(UIInput **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIInput__OnDisable (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4026a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnDisable(UIInput *__this,void *method)

{
  undefined1 *puVar1;
  int unaff_r4;
  
  *(int *)((int)method + -0x1a60fa0c) = unaff_r4;
  puVar1 = (undefined1 *)((uint)method & unaff_r4 >> 0x20);
  *puVar1 = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIInput__UpdateLabel (UIInput_o* __this, const MethodInfo* method);
// RVA 0x402750

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::UpdateLabel(UIInput *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr14;
  
  coprocessor_loadlong(0xb,in_cr14,((uint)__this >> 8) - 0x3fc);
  *(undefined1 *)method = 0;
  *(undefined1 *)(unaff_r6 >> 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIInput__RestoreLabel (UIInput_o* __this, const MethodInfo* method);
// RVA 0x402d98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::RestoreLabel(UIInput *__this,void *method)

{
  undefined1 *puVar1;
  int unaff_r4;
  
  puVar1 = (undefined1 *)((uint)method & unaff_r4 >> 0x20);
  *puVar1 = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIInput__Update (UIInput_o* __this, const MethodInfo* method);
// RVA 0x402eec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::Update(UIInput *__this,void *method)

{
  undefined1 *in_r2;
  int in_r3;
  undefined4 unaff_r4;
  
  *(undefined4 *)(in_r3 * 2) = unaff_r4;
  *in_r2 = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIInput__OnInput (UIInput_o* __this, System_String_o* input, const MethodInfo* method);
// RVA 0x403a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnInput(UIInput *__this,System_String *input,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr9;
  
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UIInput__Append (UIInput_o* __this, System_String_o* input, const MethodInfo* method);
// RVA 0x403b20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00415aa0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::Append(UIInput *__this,System_String *input,void *method)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr14;
  int in_stack_00000364;
  undefined1 auStack_28 [24];
  
  *(int *)((int)unaff_lr + unaff_r5) = unaff_r5;
  software_bkpt(0x81);
  *(undefined4 *)(unaff_r4 * 4 + -0x6983fe30) = 0xe59f0074;
  *unaff_lr = 0x6983fe30;
  coprocessor_load(0,in_cr0,auStack_28);
  coprocessor_load(0xb,in_cr14,in_stack_00000364 + 0x3fc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



