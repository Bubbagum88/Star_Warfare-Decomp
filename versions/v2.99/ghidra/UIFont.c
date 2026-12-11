// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIFont___ctor (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b9868

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::_ctor(UIFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// BMFont_o* UIFont__get_bmFont (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b99ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMFont * UIFont::get_bmFont(UIFont *__this,void *method)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int in_r12;
  
  iVar1 = in_r12 + unaff_r4;
  *(short *)(unaff_r5 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = (int)__this << 9;
  iVar2 = *(int *)((int)__this * 0x80 + 0x44);
  *(int *)(iVar1 + 8) = (int)__this * 0x80;
  *(int *)(iVar2 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIFont__get_texWidth (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b9a70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_texWidth(UIFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIFont__get_texHeight (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b9b50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_texHeight(UIFont *__this,void *method)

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



// bool UIFont__get_hasSymbols (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b9c30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_hasSymbols(UIFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_BMSymbol__o* UIFont__get_symbols (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b9d20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004ca25c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIFont::get_symbols(UIFont *__this,void *method)

{
  uint unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 unaff_d12;
  undefined8 in_d31;
  
  __this->klass = __this;
  if (unaff_r11 == 0) {
    VectorRoundHalvingAdd(unaff_d12,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r11 < 0xffffffe8) {
    coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
    coprocessor_movefromRt(0xb,0,0,in_cr0,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIAtlas_o* UIFont__get_atlas (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b9de4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas * UIFont::get_atlas(UIFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFont__set_atlas (UIFont_o* __this, UIAtlas_o* value, const MethodInfo* method);
// RVA 0x4b9ea8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004cb57a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_atlas(UIFont *__this,UIAtlas *value,void *method)

{
  undefined4 *unaff_r6;
  int unaff_r7;
  
  *unaff_r6 = __this;
  *(char *)(unaff_r7 + 0x12) = (char)(unaff_r7 << 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIAtlas_Sprite_o* UIFont__get_sprite (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4ba0b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas_Sprite * UIFont::get_sprite(UIFont *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
  if (__this < (UIFont *)0xffffffe8) {
    coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
    coprocessor_movefromRt(0xb,0,0,in_cr0,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UIFont__get_uvRect (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4ba398

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004ca99a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIFont::get_uvRect(UIFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFont__MarkAsDirty (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4ba7c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004cc0c4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::MarkAsDirty(UIFont *__this,void *method)

{
  undefined1 *puVar1;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_18 [8];
  
  puVar1 = (undefined1 *)(unaff_r11 + iRame79f0000);
  if ((int)puVar1 < 0 == SCARRY4(unaff_r11,iRame79f0000)) {
    if (puVar1 == (undefined1 *)0x0) {
      coprocessor_load(0,in_cr13,auStack_18);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *puVar1 = (char)puVar1;
  }
  else {
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Material_o* UIFont__get_material (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4baadc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UIFont::get_material(UIFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFont__set_material (UIFont_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x4bade4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_material(UIFont *__this,UnityEngine_Material *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIFont__get_pixelSize (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4baf10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004caf4a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIFont::get_pixelSize(UIFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// bool UIFont__get_premultipliedAlpha (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bb1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_premultipliedAlpha(UIFont *__this,void *method)

{
  int unaff_r8;
  int unaff_r11;
  
  *(void **)(iRame24bd024 + 0x6c) = method;
  return (bool)((char)unaff_r11 + (char)((int)method + unaff_r11 + unaff_r8 >> 0x1f));
}



// UnityEngine_Texture2D_o* UIFont__get_texture (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bb474

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture2D * UIFont::get_texture(UIFont *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFont__Trim (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bb5d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::Trim(UIFont *__this,void *method)

{
  int unaff_r11;
  int in_r12;
  
  if (unaff_r11 + (in_r12 >> 2) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(void **)(iRame1a01010 + 0x6c) = method;
  return;
}



// void UIFont__set_uvRect (UIFont_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4bb9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_uvRect(UIFont *__this,UnityEngine_Rect value,void *method)

{
  return;
}



// System_String_o* UIFont__get_spriteName (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bbb2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIFont::get_spriteName(UIFont *__this,void *method)

{
  int unaff_r4;
  int unaff_r11;
  
  *(char *)((int)method + 7) = (char)unaff_r4;
  return (System_String *)(unaff_r11 + ((unaff_r4 >> 1) + 0x18 >> 0x1f));
}



// void UIFont__set_spriteName (UIFont_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4bbc08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_spriteName(UIFont *__this,System_String *value,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r6;
  int unaff_r8;
  
  *(void **)(unaff_r6 + 0x50) = method;
  iVar1 = *(int *)(in_r3 + 0x44);
  *(int *)(unaff_r6 + 8) = in_r3;
  *(int *)(iVar1 + 0x50) = (int)&value->klass + unaff_r8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIFont__get_horizontalSpacing (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bbd64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_horizontalSpacing(UIFont *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFont__set_horizontalSpacing (UIFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4bbe28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_horizontalSpacing(UIFont *__this,int value,void *method)

{
  return;
}



// int32_t UIFont__get_verticalSpacing (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bbf0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_verticalSpacing(UIFont *__this,void *method)

{
  int iVar1;
  int iVar2;
  int *in_r3;
  int unaff_r8;
  undefined4 in_cr0;
  
  __this->klass = __this;
  iVar2 = *in_r3;
  do {
    coprocessor_moveto(10,1,0,iVar2,in_cr0,in_cr0);
    iVar1 = iVar2 + (unaff_r8 >> 0x18);
    *(int *)(iVar2 + iVar1) = iVar1;
  } while( true );
}



// void UIFont__set_verticalSpacing (UIFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4bbfd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_verticalSpacing(UIFont *__this,int value,void *method)

{
  int iVar1;
  int iVar2;
  int *in_r3;
  int unaff_r8;
  undefined4 in_cr0;
  
  __this->klass = __this;
  iVar2 = *in_r3;
  do {
    coprocessor_moveto(10,1,0,iVar2,in_cr0,in_cr0);
    iVar1 = iVar2 + (unaff_r8 >> 0x18);
    *(int *)(iVar2 + iVar1) = iVar1;
  } while( true );
}



// bool UIFont__get_isValid (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bc0b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_isValid(UIFont *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_r2;
  undefined4 in_cr0;
  undefined4 in_cr10;
  
  uVar4 = uRam00000014;
  uVar3 = uRam0000000c;
  uVar2 = uRam00000008;
  uVar1 = uRam00000004;
  uRame24dd004 = SUB42(method,0);
  *in_r2 = 0;
  in_r2[1] = uVar1;
  in_r2[2] = uVar2;
  in_r2[3] = uVar3;
  in_r2[4] = uVar4;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(3,1,3,in_cr0,in_cr0,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIFont__get_size (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bc170

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_size(UIFont *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr10;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(3,1,3,in_cr0,in_cr0,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIFont__get_isDynamic (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bc268

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_isDynamic(UIFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIFont_o* UIFont__get_replacement (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bc2f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIFont * UIFont::get_replacement(UIFont *__this,void *method)

{
  undefined1 unaff_r4;
  int unaff_r6;
  int unaff_r11;
  
  *(undefined1 *)((int)method + 7) = unaff_r4;
  return (UIFont *)(unaff_r11 + (unaff_r6 + 0x18 >> 0x1f));
}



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



// UnityEngine_Font_o* UIFont__get_dynamicFont (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bc4fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Font * UIFont::get_dynamicFont(UIFont *__this,void *method)

{
  int iVar1;
  int iVar2;
  int *in_r3;
  int unaff_r8;
  undefined4 in_cr0;
  
  __this->klass = __this;
  iVar2 = *in_r3;
  do {
    coprocessor_moveto(10,1,0,iVar2,in_cr0,in_cr0);
    iVar1 = iVar2 + (unaff_r8 >> 0x18);
    *(int *)(iVar2 + iVar1) = iVar1;
  } while( true );
}



// void UIFont__set_dynamicFont (UIFont_o* __this, UnityEngine_Font_o* value, const MethodInfo* method);
// RVA 0x4bc5c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_dynamicFont(UIFont *__this,UnityEngine_Font *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIFont__get_dynamicFontSize (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bc73c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_dynamicFontSize(UIFont *__this,void *method)

{
  undefined1 *puVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r8;
  int unaff_r11;
  uint in_r12;
  
  puVar1 = (undefined1 *)(unaff_r11 + (unaff_r4 >> 1));
  *unaff_r6 = puVar1;
  if (puVar1 == (undefined1 *)0x0) {
    *(undefined1 *)((int)unaff_r6 + 1) = 0xf5;
    iVar2 = unaff_r8 + unaff_r11 + (in_r12 >> 2 | in_r12 << 0x1e);
    *(int *)iVar2 = iVar2;
  }
  else {
    *puVar1 = (char)puVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFont__set_dynamicFontSize (UIFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4bc800

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_dynamicFontSize(UIFont *__this,int value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr10;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(3,1,3,in_cr0,in_cr0,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIFont__get_dynamicFontStyle (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bc92c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_dynamicFontStyle(UIFont *__this,void *method)

{
  int unaff_r8;
  
  *(int *)(unaff_r8 + (int)method) = unaff_r8 + (int)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFont__set_dynamicFontStyle (UIFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4bc9f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_dynamicFontStyle(UIFont *__this,int value,void *method)

{
  undefined4 in_r3;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(value + 0xc);
  *puVar1 = *(undefined4 *)(value + 4);
  puVar1[1] = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIFont__References (UIFont_o* __this, UIFont_o* font, const MethodInfo* method);
// RVA 0x4bcad4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::References(UIFont *__this,UIFont *font,void *method)

{
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r11;
  undefined4 in_cr13;
  undefined1 auStack_130 [288];
  
  *(short *)(unaff_r5 + 0x20) = (short)font->m_CachedPtr;
  coprocessor_store(0,in_cr13,auStack_130);
  *(uint *)(unaff_r11 & unaff_r6) = unaff_r11 & unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIFont__CheckIfRelated (Il2CppObject* __this, UIFont_o* a, UIFont_o* b, const MethodInfo* method);
// RVA 0x4bcc30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004cb9c2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::CheckIfRelated(void *__this,UIFont *a,UIFont *b,void *method)

{
  int unaff_r4;
  undefined1 *unaff_r6;
  
  *unaff_r6 = (char)(unaff_r4 >> 1);
  if (unaff_r4 >> 1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Texture_o* UIFont__get_dynamicTexture (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bce3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture * UIFont::get_dynamicTexture(UIFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIFont__RecalculateDynamicOffset (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bcf4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::RecalculateDynamicOffset(UIFont *__this,void *method)

{
  undefined2 *in_r2;
  undefined2 unaff_r6;
  
  *in_r2 = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UIFont__CalculatePrintedSize (UIFont_o* __this, System_String_o* text, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4bd0ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIFont::CalculatePrintedSize
          (UIFont *__this,System_String *text,bool encoding,int symbolStyle,void *method)

{
  int unaff_r8;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr0);
  coprocessor_load(0,in_cr0,unaff_pc + 0xb0);
  do {
    coprocessor_moveto(10,1,0,text,in_cr0,in_cr0);
    *(int *)((int)&text->klass + (unaff_r8 >> 0x18)) = (int)&text->klass + (unaff_r8 >> 0x18);
  } while( true );
}



// BMSymbol_o* UIFont__MatchSymbol (UIFont_o* __this, System_String_o* text, int32_t offset, int32_t textLength, const MethodInfo* method);
// RVA 0x4bd694

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMSymbol *
UIFont::MatchSymbol(UIFont *__this,System_String *text,int offset,int textLength,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFont__EndLine (Il2CppObject* __this, System_Text_StringBuilder_o** s, const MethodInfo* method);
// RVA 0x4bd86c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::EndLine(void *__this,void *s,void *method)

{
  char in_ZR;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  if (in_ZR == '\0') {
    coprocessor_movefromRt(0,7,4,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// System_String_o* UIFont__WrapText (UIFont_o* __this, System_String_o* text, float maxWidth, int32_t maxLineCount, bool encoding, const MethodInfo* method);
// RVA 0x4be7ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UIFont::WrapText(UIFont *__this,System_String *text,float maxWidth,int maxLineCount,bool encoding,
                void *method)

{
  int unaff_r6;
  char *unaff_r7;
  uint unaff_r8;
  char unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr10;
  
  *(int *)(unaff_r6 + 0x58) = unaff_r6;
  *unaff_r7 = (unaff_r11 + (char)(unaff_r8 >> 2) + '\x06') * '\x10';
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(3,1,3,in_cr0,in_cr0,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* UIFont__WrapText (UIFont_o* __this, System_String_o* text, float maxWidth, int32_t maxLineCount, const MethodInfo* method);
// RVA 0x4be7d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UIFont::WrapText(UIFont *__this,System_String *text,float maxWidth,int maxLineCount,void *method)

{
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined4 in_cr14;
  
  coprocessor_store(0xb,in_cr14,unaff_r7);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(3,1,3,in_cr0,in_cr0,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFont__Align (UIFont_o* __this, BetterList_Vector3__o* verts, int32_t indexOffset, int32_t alignment, int32_t x, int32_t lineWidth, const MethodInfo* method);
// RVA 0x4be7f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::Align(UIFont *__this,void *verts,int indexOffset,int alignment,int x,int lineWidth,
                  void *method)

{
  uint unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr15;
  
  coprocessor_moveto(10,4,0,__this,in_cr1,in_cr0);
  coprocessor_function(0xf,0,2,in_cr0,in_cr11,in_cr12);
  puRam0000006c = (undefined4 *)(unaff_r6 >> 0x1e);
  *puRam0000006c = verts;
  puRam0000006c[1] = indexOffset;
  puRam0000006c[2] = unaff_r6;
  puRam0000006c = puRam0000006c + 3;
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  *(int *)-((int)verts >> 0x1f) = -((int)verts >> 0x1f);
  coprocessor_function(6,0xb,1,in_cr15,in_cr8,in_cr9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFont__OnFontChanged (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4be9b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::OnFontChanged(UIFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// BMSymbol_o* UIFont__GetSymbol (UIFont_o* __this, System_String_o* sequence, bool createIfMissing, const MethodInfo* method);
// RVA 0x4c0264

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMSymbol *
UIFont::GetSymbol(UIFont *__this,System_String *sequence,bool createIfMissing,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFont__AddSymbol (UIFont_o* __this, System_String_o* sequence, System_String_o* spriteName, const MethodInfo* method);
// RVA 0x4c0400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::AddSymbol(UIFont *__this,System_String *sequence,System_String *spriteName,void *method
                      )

{
  return;
}



// void UIFont__RemoveSymbol (UIFont_o* __this, System_String_o* sequence, const MethodInfo* method);
// RVA 0x4c0438

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004d27d0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::RemoveSymbol(UIFont *__this,System_String *sequence,void *method)

{
  int in_r3;
  char unaff_r11;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  cRam0000007c = unaff_r11 + in_r12;
  uRam00000088 = 0xe59f009c;
  *(short *)(in_r3 * 0x400 + 8) = (short)(in_r3 * 0x400);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  sequence[0x10].length = (int)&sequence[0x10].length;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFont__RenameSymbol (UIFont_o* __this, System_String_o* before, System_String_o* after, const MethodInfo* method);
// RVA 0x4c04e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::RenameSymbol(UIFont *__this,System_String *before,System_String *after,void *method)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  iVar1 = coprocessor_movefromRt(0,5,7,in_cr8,in_cr4);
  coprocessor_moveto(0,0,2,(int)after - iVar1,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIFont__UsesSprite (UIFont_o* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x4c050c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::UsesSprite(UIFont *__this,System_String *s,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



