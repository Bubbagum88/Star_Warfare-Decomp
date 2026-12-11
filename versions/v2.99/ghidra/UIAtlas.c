// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIAtlas___ctor (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a115c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::_ctor(UIAtlas *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Material_o* UIAtlas__get_spriteMaterial (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a11f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UIAtlas::get_spriteMaterial(UIAtlas *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIAtlas__set_spriteMaterial (UIAtlas_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x1a12bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_spriteMaterial(UIAtlas *__this,UnityEngine_Material *value,void *method)

{
  undefined4 *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 unaff_s18;
  
  if (SBORROW4((int)__this,(int)__this)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
  uRameb283827 = unaff_s18;
  *unaff_r5 = 0;
  unaff_r5[1] = 0xeb2837fb;
  uRam00000008 = uRam00000000;
  uRam0000000c = uRam00000004;
  return;
}



// void UIAtlas__MarkAsDirty (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a1400

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001b19de) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::MarkAsDirty(UIAtlas *__this,void *method)

{
  int in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 *in_r12;
  char in_OV;
  
  if (in_r2 << 7 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r12 = 0;
  in_r12[1] = in_r2;
  in_r12[2] = in_r3;
  in_r12[3] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIAtlas__get_premultipliedAlpha (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a18f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAtlas::get_premultipliedAlpha(UIAtlas *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_UIAtlas_Sprite__o* UIAtlas__get_spriteList (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a1b0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIAtlas::get_spriteList(UIAtlas *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIAtlas__set_spriteList (UIAtlas_o* __this, System_Collections_Generic_List_UIAtlas_Sprite__o* value, const MethodInfo* method);
// RVA 0x1a1bd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001b1f7a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_spriteList(UIAtlas *__this,void *value,void *method)

{
  undefined4 *in_r3;
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *in_r12;
  char in_OV;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1b1bd6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 **)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 **)((int)register0x00000054 + -0x14) = in_r3;
    *(void **)((int)register0x00000054 + -0x18) = method;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    unaff_r4 = (int)value << 3;
  } while (((uint)value & 0x20000000) == 0);
  if (unaff_r4 == 0) {
    uVar1 = in_r3[3];
    *in_r12 = *in_r3;
    in_r12[1] = uVar1;
    in_r12[2] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x00363970) is written */
  _UNK_00363970 = &UNK_001b1cb8;
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r3 = value;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Texture_o* UIAtlas__get_texture (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a1c98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture * UIAtlas::get_texture(UIAtlas *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIAtlas__get_coordinates (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a1dcc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIAtlas::get_coordinates(UIAtlas *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIAtlas__set_coordinates (UIAtlas_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1a1e90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_coordinates(UIAtlas *__this,int value,void *method)

{
  undefined1 *puVar1;
  undefined4 in_r3;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int *unaff_r5;
  undefined4 in_r12;
  undefined1 *puVar4;
  char in_OV;
  
  puVar1 = (undefined1 *)register0x00000054;
  do {
    puVar4 = puVar1;
    *(undefined4 *)(puVar4 + -4) = 0x1b1e96;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = in_r12;
    *(int *)(puVar4 + -0x10) = unaff_r4;
    *(undefined4 *)(puVar4 + -0x14) = in_r3;
    *(void **)(puVar4 + -0x18) = method;
    unaff_r4 = *unaff_r5;
    unaff_r5 = (int *)unaff_r5[1];
    puVar1 = puVar4 + -0x18;
  } while (value << 3 < 0 == (bool)in_OV);
  if (value << 6 == 0 || value << 6 < 0 != (bool)in_OV) {
    if (unaff_r4 != 0) {
      if ((value & 0x20000000U) == 0 || (value & 0x1fffffffU) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = *unaff_r5;
    iVar3 = unaff_r5[1];
    *(undefined4 *)(puVar4 + -0x1c) = 0x1b23ce;
    *(undefined1 **)(puVar4 + -0x20) = puVar4 + -0x18;
    *(undefined4 *)(puVar4 + -0x24) = in_r12;
    *(int *)(puVar4 + -0x28) = iVar3;
    *(int *)(puVar4 + -0x2c) = iVar2;
    *(void **)(puVar4 + -0x30) = method;
    puVar1 = (undefined1 *)((value << 4) >> 1);
    *puVar1 = (char)puVar1;
  }
  else {
    *(int *)method = unaff_r4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIAtlas__get_pixelSize (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a23c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIAtlas::get_pixelSize(UIAtlas *__this,void *method)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(((int)method << 4) >> 1);
  *puVar1 = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIAtlas__set_pixelSize (UIAtlas_o* __this, float value, const MethodInfo* method);
// RVA 0x1a248c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001b33aa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_pixelSize(UIAtlas *__this,float value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIAtlas_o* UIAtlas__get_replacement (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a25c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas * UIAtlas::get_replacement(UIAtlas *__this,void *method)

{
  undefined1 in_r3;
  
  *(undefined1 *)((int)method + 0xf) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIAtlas__set_replacement (UIAtlas_o* __this, UIAtlas_o* value, const MethodInfo* method);
// RVA 0x1a25cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_replacement(UIAtlas *__this,UIAtlas *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIAtlas_Sprite_o* UIAtlas__GetSprite (UIAtlas_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x1a27c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas_Sprite * UIAtlas::GetSprite(UIAtlas *__this,System_String *name,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIAtlas__CompareString (Il2CppObject* __this, System_String_o* a, System_String_o* b, const MethodInfo* method);
// RVA 0x1a2a0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIAtlas::CompareString(void *__this,System_String *a,System_String *b,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// BetterList_string__o* UIAtlas__GetListOfSprites (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a2a3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIAtlas::GetListOfSprites(UIAtlas *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// BetterList_string__o* UIAtlas__GetListOfSprites (UIAtlas_o* __this, System_String_o* match, const MethodInfo* method);
// RVA 0x1a2c2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIAtlas::GetListOfSprites(UIAtlas *__this,System_String *match,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIAtlas__References (UIAtlas_o* __this, UIAtlas_o* atlas, const MethodInfo* method);
// RVA 0x1a31dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAtlas::References(UIAtlas *__this,UIAtlas *atlas,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIAtlas__CheckIfRelated (Il2CppObject* __this, UIAtlas_o* a, UIAtlas_o* b, const MethodInfo* method);
// RVA 0x1a3338

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAtlas::CheckIfRelated(void *__this,UIAtlas *a,UIAtlas *b,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



