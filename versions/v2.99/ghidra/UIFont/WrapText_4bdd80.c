// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIFont__WrapText (UIFont_o* __this, System_String_o* text, float maxWidth, int32_t maxLineCount, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4bdd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UIFont::WrapText(UIFont *__this,System_String *text,float maxWidth,int maxLineCount,bool encoding,
                int symbolStyle,void *method)

{
  int unaff_r8;
  undefined4 in_cr0;
  
  do {
    coprocessor_moveto(10,1,0,text,in_cr0,in_cr0);
    *(int *)((int)&text->klass + (unaff_r8 >> 0x18)) = (int)&text->klass + (unaff_r8 >> 0x18);
  } while( true );
}
