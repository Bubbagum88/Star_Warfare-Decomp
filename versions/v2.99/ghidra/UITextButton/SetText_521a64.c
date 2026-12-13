// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton__SetText (UITextButton_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x521a64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetText
               (UITextButton *__this,System_String *font,System_String *text,UnityEngine_Color color
               ,void *method)

{
  int iVar1;
  int *unaff_r5;
  int unaff_r10;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr11;
  
  if (in_ZR != '\0') {
    *(char *)&__this->klass = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = unaff_r10 + (int)__this * 0x10;
  coprocessor_function(0,3,1,in_cr5,in_cr11,in_cr0);
  *unaff_r5 = iVar1;
  coprocessor_moveto(0,5,4,iVar1,in_cr9,in_cr3);
  coprocessor_moveto(0,4,4,*unaff_r5 << 2,in_cr1,in_cr3);
  return;
}
