// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetTipText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x4a8900

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetTipText
               (UIDialog *__this,System_String *font,System_String *text,UnityEngine_Color color,
               float width,void *method)

{
  int unaff_r4;
  int unaff_r5;
  char in_OV;
  undefined4 in_cr15;
  undefined1 uStack000000c4;
  
  coprocessor_store(0xf,in_cr15,&uStack000000c4);
  if ((int)text << 2 == 0 || (int)text << 2 < 0 != (bool)in_OV) {
    *(int *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 2)) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(&text->klass + (int)method) = (char)text[1].start_char;
  *(void **)method = method;
  *(int *)((int)method + 4) = (int)text << 2;
  do {
    *(undefined1 *)(unaff_r5 << 3) = (char)(undefined1 *)(unaff_r5 << 3);
  } while( true );
}
