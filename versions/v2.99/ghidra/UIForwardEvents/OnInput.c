// UIForwardEvents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
