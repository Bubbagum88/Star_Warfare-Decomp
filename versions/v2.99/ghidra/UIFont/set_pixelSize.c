// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__set_pixelSize (UIFont_o* __this, float value, const MethodInfo* method);
// RVA 0x4bb044

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_pixelSize(UIFont *__this,float value,void *method)

{
  undefined4 in_r2;
  int iVar1;
  int in_r3;
  int unaff_r6;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r6 + 0x50) = in_r2;
  iVar1 = *(int *)(in_r3 + 0x44);
  *(int *)(unaff_r6 + 8) = in_r3;
  *(int *)(iVar1 + 0x50) = (int)&__this->klass + unaff_r8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
