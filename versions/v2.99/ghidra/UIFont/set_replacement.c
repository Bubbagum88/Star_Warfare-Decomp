// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__set_replacement (UIFont_o* __this, UIFont_o* value, const MethodInfo* method);
// RVA 0x4bc300

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_replacement(UIFont *__this,UIFont *value,void *method)

{
  int iVar1;
  undefined4 *unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined1 *unaff_r11;
  
  *unaff_r7 = (char)value;
  *unaff_r6 = unaff_r11;
  if (unaff_r11 == (undefined1 *)0x0) {
    *(char *)((int)unaff_r6 + 1) = (char)method;
    iVar1 = (int)&value->klass + unaff_r8;
    *(int *)iVar1 = iVar1;
  }
  else {
    *unaff_r11 = (char)unaff_r11;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
