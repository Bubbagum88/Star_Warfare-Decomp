// UIForwardEvents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
