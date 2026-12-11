// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonBase___ctor (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0x1a6a1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::_ctor(UIButtonBase *__this,void *method)

{
  int in_r2;
  char in_ZR;
  
  *(undefined4 *)(in_r2 + -0x1c5f4000) = 0xe3a0c000;
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UIButtonBase__GetObjectRect (UIButtonBase_o* __this, int32_t state, const MethodInfo* method);
// RVA 0x1a6a4c
// (no function at this address)

// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x1a6a60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::AddObject
               (UIButtonBase *__this,int state,UnitUI *ui,int frame,int module,void *method)

{
  uint unaff_r6;
  
  *(char *)((unaff_r6 << 0x18 | (unaff_r6 >> 8 & 0xff) << 0x10 | (unaff_r6 >> 0x10 & 0xff) << 8 |
            unaff_r6 >> 0x18) + 10) = (char)(unaff_r6 >> 0x18);
  *(UnitUI **)state = ui;
  *(uint *)(state + 4) = unaff_r6;
  *(int *)(state + 8) = state << 6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0x1a6a84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::AddObject
               (UIButtonBase *__this,int state,UnitUI *ui,int frame,byte moduleBegin,
               byte moduleCount,void *method)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  __this->klass = (void *)state;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x1a6ab0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::AddObject
               (UIButtonBase *__this,int state,UnitUI *ui,int frame,void *module,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x1a6ad4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::AddObject(UIButtonBase *__this,int state,UnitUI *ui,int frame,void *method)

{
  undefined1 unaff_r4;
  uint unaff_r5;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr14;
  
  *(undefined1 *)frame = unaff_r4;
  coprocessor_function2(0xb,9,0,in_cr14,in_cr5,in_cr4);
  uRam00000000 = 0;
  if ((unaff_r5 & 0x3fffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__SetTexture (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x1a6af4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetTexture
               (UIButtonBase *__this,int state,UnitUI *ui,int frame,int module,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__SetTexture (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x1a6b18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetTexture
               (UIButtonBase *__this,int state,UnitUI *ui,int frame,void *module,void *method)

{
  undefined4 in_cr9;
  undefined4 in_cr12;
  
  coprocessor_moveto(0,0,4,SetTexture,in_cr9,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__SetTexture (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x1a6b3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetTexture(UIButtonBase *__this,int state,UnitUI *ui,int frame,void *method)

{
  undefined4 in_r12;
  
  *(undefined4 *)state = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__SetColor (UIButtonBase_o* __this, int32_t state, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x1a6b5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001b6fbc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetColor(UIButtonBase *__this,int state,UnityEngine_Color color,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__SetSize (UIButtonBase_o* __this, int32_t state, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x1a6b88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetSize(UIButtonBase *__this,int state,UnityEngine_Vector2 size,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  
  *(undefined4 *)state = 0;
  *(int *)(state + 4) = state;
  *(undefined4 *)(state + 8) = in_r3;
  *(undefined4 *)(state + 0xc) = unaff_r4;
  *(undefined4 *)(state + 0x10) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UIButtonBase__GetSize (UIButtonBase_o* __this, int32_t state, const MethodInfo* method);
// RVA 0x1a6ba8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIButtonBase::GetSize(UIButtonBase *__this,int state,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr9;
  
  coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
  coprocessor_movefromRt(8,0,4,in_cr0,in_cr9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__SetRotate (UIButtonBase_o* __this, float rotate, const MethodInfo* method);
// RVA 0x1a6bbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetRotate(UIButtonBase *__this,float rotate,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIButtonBase__GetRotate (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0x1a6c08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIButtonBase::GetRotate(UIButtonBase *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  *unaff_r7 = method;
  unaff_r7[1] = in_r2;
  unaff_r7[2] = in_r3;
  unaff_r7[3] = ((int)unaff_r7 >> 0x20) << 1;
  unaff_r7[4] = unaff_r5;
  unaff_r7[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__SetHoverSprite (UIButtonBase_o* __this, UnityEngine_Material_o* material, UnityEngine_Rect_o texture_rect, const MethodInfo* method);
// RVA 0x1a6c14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetHoverSprite
               (UIButtonBase *__this,UnityEngine_Material *material,UnityEngine_Rect texture_rect,
               void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 *in_r12;
  
  *in_r12 = in_r3;
  in_r12[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__SetHoverSprite (UIButtonBase_o* __this, UnityEngine_Material_o* material, UnityEngine_Rect_o texture_rect, UnityEngine_Vector2_o center_deta, const MethodInfo* method);
// RVA 0x1a6c88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetHoverSprite
               (UIButtonBase *__this,UnityEngine_Material *material,UnityEngine_Rect texture_rect,
               UnityEngine_Vector2 center_deta,void *method)

{
  undefined4 in_r3;
  
  *(void **)method = method;
  *(undefined4 *)((int)method + 4) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__SetClip (UIButtonBase_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x1a6fa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetClip(UIButtonBase *__this,UnityEngine_Rect clip_rect,void *method)

{
  undefined4 unaff_r5;
  undefined4 *in_r12;
  
  *in_r12 = 0xe12fff33;
  in_r12[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__Draw (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0x1a6ff4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001b6fbc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::Draw(UIButtonBase *__this,void *method)

{
  undefined2 unaff_r4;
  int unaff_r5;
  undefined2 *unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *unaff_r6 = unaff_r4;
    *(char *)(unaff_r5 + 0x19) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__DrawSpriteSet (UIButtonBase_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x1a72ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::DrawSpriteSet(UIButtonBase *__this,int index,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonBase__Destory (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0x1a7548

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::Destory(UIButtonBase *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



