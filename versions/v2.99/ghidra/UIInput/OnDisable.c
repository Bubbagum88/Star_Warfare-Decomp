// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
