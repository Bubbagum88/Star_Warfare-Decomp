// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIFont__GetEndOfLineThatFits (UIFont_o* __this, System_String_o* text, float maxWidth, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4bd914

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UIFont::GetEndOfLineThatFits
          (UIFont *__this,System_String *text,float maxWidth,bool encoding,int symbolStyle,
          void *method)

{
  uint *unaff_r6;
  
  *unaff_r6 = (uint)encoding;
  unaff_r6[1] = symbolStyle;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
