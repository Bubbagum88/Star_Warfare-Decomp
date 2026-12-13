// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__Print (UIFont_o* __this, System_String_o* text, UnityEngine_Color32_o color, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, bool encoding, int32_t symbolStyle, int32_t alignment, int32_t lineWidth, bool premultiply, const MethodInfo* method);
// RVA 0x4be9b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::Print(UIFont *__this,System_String *text,UnityEngine_Color32 color,void *verts,
                  void *uvs,void *cols,bool encoding,int symbolStyle,int alignment,int lineWidth,
                  bool premultiply,void *method)

{
  int iVar1;
  int unaff_r4;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr14;
  
  coprocessor_function(0,1,5,in_cr0,in_cr14,in_cr8);
  iVar1 = unaff_r4 >> 3;
  do {
    *(char *)((int)verts + 0xc) = (char)unaff_r4;
    coprocessor_moveto(0,5,4,iVar1,in_cr0,in_cr6);
    software_bkpt(0xac);
    iVar1 = unaff_r11 + (*(int *)((int)verts + 0x10) >> ((uint)verts & 0xff)) * 2 + 0x98;
    unaff_r4 = 0;
  } while( true );
}
