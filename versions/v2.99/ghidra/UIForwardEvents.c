// UIForwardEvents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIForwardEvents___ctor (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x4c0e3c
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x004d35b8

// void UIForwardEvents__OnHover (UIForwardEvents_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x4c0e44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004d10cc) */
/* WARNING: Removing unreachable block (ram,0x004d0e30) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnHover(UIForwardEvents *__this,bool isOver,void *method)

{
  int in_r3;
  void *unaff_r5;
  
  if (in_r3 << 2 != 0 && in_r3 << 2 < 0 == SBORROW4((int)__this,1)) {
    *(uint *)((uint)__this >> 8) = (uint)__this >> 8;
    software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_r3 << 4 == 0 || in_r3 << 4 < 0 != SBORROW4((int)__this,1)) {
    *(short *)((int)__this * 2) = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  __this->klass = (void *)0x5;
  __this->monitor = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIForwardEvents__OnPress (UIForwardEvents_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4c0f4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnPress(UIForwardEvents *__this,bool pressed,void *method)

{
  code *pcVar1;
  
  *(undefined4 *)(uint)pressed = 0xea114be3;
  *(undefined4 *)(uint)pressed = 0xea114be3;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(8,0x4d1048);
  (*pcVar1)();
}



// void UIForwardEvents__OnClick (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x4c1054
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x004d35b8

// void UIForwardEvents__OnDoubleClick (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x4c112c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnDoubleClick(UIForwardEvents *__this,void *method)

{
  int *piVar1;
  undefined4 in_r2;
  char *pcVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r11;
  uint in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  *(undefined4 *)((unaff_r4 >> 1) * 2) = in_r2;
  piVar1 = (int *)(unaff_r11 + (in_r12 >> 2 | in_r12 << 0x1e));
  iVar3 = unaff_r4 + 5;
  pcVar2 = (char *)(iVar3 * 4);
  if ((int)pcVar2 < 0 != SCARRY4(unaff_r4,5)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar1 = iVar3;
  piVar1[1] = unaff_r5;
  if (unaff_r4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *pcVar2 = (char)unaff_r11 + (char)in_r12;
  *(int *)(pcVar2 + 0xc) = unaff_r4;
  *(short *)(iVar3 * 0x400 + 8) = (short)(iVar3 * 0x400);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  *(void **)method = method;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIForwardEvents__OnSelect (UIForwardEvents_o* __this, bool selected, const MethodInfo* method);
// RVA 0x4c1204

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnSelect(UIForwardEvents *__this,bool selected,void *method)

{
  *(short *)((int)__this * 2) = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIForwardEvents__OnDrag (UIForwardEvents_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4c130c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnDrag(UIForwardEvents *__this,UnityEngine_Vector2 delta,void *method)

{
  char *in_r2;
  int unaff_r4;
  int unaff_r6;
  char unaff_r11;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  if (unaff_r4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r2 = unaff_r11 + in_r12;
  *(int *)(in_r2 + 0xc) = unaff_r4;
  *(short *)(unaff_r6 * 0x40 + 8) = (short)(unaff_r6 * 0x40);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  *(void **)method = method;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIForwardEvents__OnDrop (UIForwardEvents_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x4c141c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnDrop(UIForwardEvents *__this,UnityEngine_GameObject *go,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIForwardEvents__OnInput (UIForwardEvents_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x4c1504

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnInput(UIForwardEvents *__this,System_String *text,void *method)

{
  undefined4 uVar1;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  
  uVar1 = OnScroll;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  *(uint *)(((uint)method >> 8) * 2) = (uint)method >> 8;
  *(undefined4 *)((int)method + 0xc) = uVar1;
  *(short *)(unaff_r6 * 0x40 + 8) = (short)(unaff_r6 * 0x40);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  text->klass = text;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIForwardEvents__OnSubmit (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x4c15ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnSubmit(UIForwardEvents *__this,void *method)

{
  char *in_r2;
  int unaff_r6;
  char unaff_r11;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  if (in_r2 == (char *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r2 = unaff_r11 + in_r12;
  *(char **)(in_r2 + 0xc) = in_r2;
  *(short *)(unaff_r6 * 0x40 + 8) = (short)(unaff_r6 * 0x40);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  *(void **)method = method;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIForwardEvents__OnScroll (UIForwardEvents_o* __this, float delta, const MethodInfo* method);
// RVA 0x4c16c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnScroll(UIForwardEvents *__this,float delta,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



