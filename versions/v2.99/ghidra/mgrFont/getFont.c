// mgrFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// FrFont_o* mgrFont__getFont (mgrFont_o* __this, System_String_o* fontName, const MethodInfo* method);
// RVA 0x29d8a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrFont * mgrFont::getFont(mgrFont *__this,System_String *fontName,void *method)

{
  int unaff_r4;
  int unaff_r5;
  
  func_0x00bbf534(__this);
  return (FrFont *)(*(ushort *)(unaff_r5 + unaff_r4 * 2 + 0x10) & 0xf);
}
