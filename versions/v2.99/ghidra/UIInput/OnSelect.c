// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
