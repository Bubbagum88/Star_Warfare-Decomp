// UIInput.OnSubmit - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
