// FrUIText - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrUIText__Set (FrUIText_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x14d990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::Set(FrUIText *__this,System_String *font,System_String *text,UnityEngine_Color color,
                  float width,void *method)

{
  UserState *__this_00;
  void *__this_01;
  int unaff_r4;
  
  __this_00 = (UserState *)func_0x00bcd2dc(color.r,*(undefined4 *)__this[0x33d7].m_Parent);
  UserState::_ctor(__this_00,(void *)0x0);
  *(UserState **)(unaff_r4 + 0x1c) = __this_00;
  __this_01 = (void *)func_0x00bcd2dc(_DAT_00e65410);
  System.Object::_ctor(__this_01,(void *)0x0);
  *(undefined4 *)((int)__this_01 + 8) = 0;
  *(undefined4 *)((int)__this_01 + 0xc) = 0;
  *(void **)(unaff_r4 + 0x20) = __this_01;
  *(undefined4 *)(unaff_r4 + 0x4c) = 0x32;
  *(undefined1 *)(unaff_r4 + 0x5d) = 1;
  return;
}
