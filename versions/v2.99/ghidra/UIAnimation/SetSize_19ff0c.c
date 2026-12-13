// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimation__SetSize (UIAnimation_o* __this, System_String_o* name, float factor, const MethodInfo* method);
// RVA 0x19ff0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::SetSize(UIAnimation *__this,System_String *name,float factor,void *method)

{
  int iVar1;
  uint unaff_r8;
  int unaff_r9;
  
  iVar1 = unaff_r9 + (unaff_r8 >> 2 | unaff_r8 << 0x1e);
  *(int *)((int)&name->klass + iVar1) = iVar1;
  if (iVar1 == 0) {
    iRame5915008 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
