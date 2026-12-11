// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Sprite___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x10bbd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite___ctor (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10bde0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::_ctor(Sprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__Finalize (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c1e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::Finalize(Sprite *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r8;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  
  if (in_r2 << 6 != 0 && in_r2 << 6 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_r2 << 6 == 0 || in_r2 << 6 < 0 != (bool)in_OV) {
    coprocessor_function(0xc,1,7,in_cr2,in_cr1,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr9);
  coprocessor_load(0,in_cr0,unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnitUI_o* Sprite__get_UI (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c1f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnitUI * Sprite::get_UI(Sprite *__this,void *method)

{
  undefined2 uVar1;
  int in_r2;
  int unaff_r6;
  char in_OV;
  
  uVar1 = SUB42(method,0);
  *(undefined2 *)(in_r2 + 0x36) = uVar1;
  if (in_OV == '\0') {
    *(void **)method = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(in_r2 * 8 + 0x2c) = uVar1;
  *(undefined2 *)(unaff_r6 + 0x24) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__set_UI (Sprite_o* __this, UnitUI_o* value, const MethodInfo* method);
// RVA 0x10c1f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_UI(Sprite *__this,UnitUI *value,void *method)

{
  int iVar1;
  int iVar2;
  int *unaff_r6;
  char in_OV;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  int in_stack_000003c4;
  
  coprocessor_load(8,in_cr8,&uStack00000000);
  if ((int)method << 3 == 0 || (int)method << 3 < 0 != (bool)in_OV) {
    iVar1 = (int)value >> 0x1f;
    iVar2 = (int)method << 3;
    *(char *)(in_stack_000003c4 + 0xc) = (char)in_stack_000003c4;
    goto LAB_0011bdc2;
  }
  *(char *)((int)unaff_r6 + 0x13) = (char)method;
  *(short *)(((int)value >> 0x20) + (int)unaff_r6) = (short)((int)value >> 0x1f);
  *(int *)((int)method * 8 + 0x14) = (int)value >> 0x20;
  iVar2 = (int)method << 9;
  do {
    unaff_r6 = (int *)(iVar2 >> 0x16);
    iVar1 = iVar2 >> 0x17;
LAB_0011bdc2:
    *(short *)(iVar1 + 2) = (short)(iVar2 << 3);
    *unaff_r6 = iVar2 << 3;
  } while( true );
}



// int32_t Sprite__get_FrameIdx (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c200

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sprite::get_FrameIdx(Sprite *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r8;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  
  if (in_r2 << 3 == 0 || in_r2 << 3 < 0 != (bool)in_OV) {
    coprocessor_function(0xc,1,7,in_cr2,in_cr1,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr9);
  coprocessor_load(0,in_cr0,unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__set_FrameIdx (Sprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x10c208

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_FrameIdx(Sprite *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Sprite__get_ModuleIdx (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c210

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sprite::get_ModuleIdx(Sprite *__this,void *method)

{
  undefined2 uVar1;
  int in_r2;
  int unaff_r6;
  char in_OV;
  
  uVar1 = (undefined2)in_r2;
  *(undefined2 *)(in_r2 + 0x36) = uVar1;
  if (in_OV == '\0') {
    *(int *)in_r2 = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(in_r2 * 8 + 0x2c) = uVar1;
  *(undefined2 *)(unaff_r6 + 0x24) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__set_ModuleIdx (Sprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x10c218

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_ModuleIdx(Sprite *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o Sprite__get_Size (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c220

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Sprite::get_Size(Sprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__set_Size (Sprite_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x10c234

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Size(Sprite *__this,UnityEngine_Vector2 value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o Sprite__get_Position (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c248

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Sprite::get_Position(Sprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__set_Position (Sprite_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x10c25c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Position(Sprite *__this,UnityEngine_Vector2 value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Sprite__get_ScaleWithInt (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c270

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite::get_ScaleWithInt(Sprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__set_ScaleWithInt (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x10c278

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_ScaleWithInt(Sprite *__this,bool value,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r8;
  char in_OV;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr13;
  float in_s2;
  float unaff_s16;
  float unaff_s20;
  undefined4 unaff_s22;
  
  coprocessor_function(0,3,0,in_cr0,in_cr9,in_cr13);
  VectorSignedToFloat((int)unaff_s20,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(unaff_s16 + in_s2,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  VectorSignedToFloat(unaff_s22,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0,0xb,0,in_cr5,in_cr8,in_cr4);
  *(char *)(unaff_r5 + 4) = (char)((int)unaff_r4 >> 0x1f);
  iVar1 = coprocessor_movefromRt(0,4,6,in_cr8,in_cr0);
  *(char *)(iVar1 + 4) = (char)(iVar2 << 3);
  if (iVar2 << 0xc != 0 && iVar2 << 0xc < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (iVar2 << 0xc == 0 || iVar2 << 0xc < 0 != (bool)in_OV) {
    coprocessor_function(0xc,1,7,in_cr2,in_cr1,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr9);
  coprocessor_load(0,in_cr0,unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Sprite__get_Rotation (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c280

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Sprite::get_Rotation(Sprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__set_Rotation (Sprite_o* __this, float value, const MethodInfo* method);
// RVA 0x10c288

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Rotation(Sprite *__this,float value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Sprite__get_Layer (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sprite::get_Layer(Sprite *__this,void *method)

{
  int in_r2;
  int in_r3;
  int *unaff_r6;
  
  *(char *)(in_r3 + 0xc) = (char)in_r3;
  do {
    *(short *)((int)method + 2) = (short)(in_r2 << 6);
    *unaff_r6 = in_r2 << 6;
    unaff_r6 = (int *)((in_r2 << 3) >> 0x16);
    method = (void *)((in_r2 << 3) >> 0x17);
  } while( true );
}



// void Sprite__set_Layer (Sprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x10c2a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Layer(Sprite *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Material_o* Sprite__get_Material (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c2b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * Sprite::get_Material(Sprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__set_Material (Sprite_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x10c2bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Material(Sprite *__this,UnityEngine_Material *value,void *method)

{
  int *unaff_r6;
  
  do {
    *(short *)((int)&value->klass + 2) = (short)((int)method << 3);
    *unaff_r6 = (int)method << 3;
    unaff_r6 = (int *)((int)method >> 0x16);
    value = (UnityEngine_Material *)((int)method >> 0x17);
  } while( true );
}



// int32_t Sprite__get_MaterialID (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c2cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sprite::get_MaterialID(Sprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__set_MaterialID (Sprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x10c2d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_MaterialID(Sprite *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Sprite__get_LoadMateMode (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c2e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite::get_LoadMateMode(Sprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__set_LoadMateMode (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x10c2ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_LoadMateMode(Sprite *__this,bool value,void *method)

{
  int iVar1;
  int in_r3;
  int *unaff_r6;
  
  iVar1 = 0;
  *(char *)(in_r3 + 0xc) = (char)in_r3;
  do {
    *(short *)(iVar1 + 2) = (short)((int)method << 3);
    *unaff_r6 = (int)method << 3;
    unaff_r6 = (int *)((int)method >> 0x16);
    iVar1 = (int)method >> 0x17;
  } while( true );
}



// UnityEngine_Rect_o Sprite__get_TextureRect (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c2f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect Sprite::get_TextureRect(Sprite *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  coprocessor_function(0,1,2,in_cr0,in_cr10,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__set_TextureRect (Sprite_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x10c308
// (no function at this address)

// bool Sprite__get_FlipX (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c328

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite::get_FlipX(Sprite *__this,void *method)

{
  int unaff_r8;
  undefined4 in_cr4;
  
  coprocessor_load(2,in_cr4,unaff_r8 + 0x80);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__set_FlipX (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x10c330

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_FlipX(Sprite *__this,bool value,void *method)

{
  int unaff_r6;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_r11);
  *(int *)((int)&__this->klass + (uint)(ushort)__this->m_moduleIdx) = *(int *)(unaff_r6 + 0x24) << 3
  ;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Sprite__get_FlipY (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c340

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite::get_FlipY(Sprite *__this,void *method)

{
  int in_r2;
  int in_r3;
  undefined4 unaff_r4;
  
  *(undefined4 *)(in_r3 + in_r2 * 0x400) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__set_FlipY (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x10c348

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_FlipY(Sprite *__this,bool value,void *method)

{
  int unaff_r8;
  undefined4 in_cr4;
  
  coprocessor_load(2,in_cr4,unaff_r8 + 0x80);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Color_o Sprite__get_Color (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c358

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color Sprite::get_Color(Sprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__set_Color (Sprite_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x10c36c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Color(Sprite *__this,UnityEngine_Color value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_array* Sprite__get_Vertices (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c37c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sprite::get_Vertices(Sprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_array* Sprite__get_UV (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c3b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sprite::get_UV(Sprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Int32_array* Sprite__get_Triangles (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x10c3e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sprite::get_Triangles(void *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr9;
  undefined4 in_cr12;
  
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_function(0xc,1,5,in_cr2,in_cr1,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__UpdateVertices (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c470

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::UpdateVertices(Sprite *__this,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  
  coprocessor_function(0xc,1,7,in_cr2,in_cr1,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sprite__UpdateUV (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10cb50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::UpdateUV(Sprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



