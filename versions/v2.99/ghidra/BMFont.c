// BMFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void BMFont___ctor (BMFont_o* __this, const MethodInfo* method);
// RVA 0x250888

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::_ctor(BMFont *__this,void *method)

{
  int unaff_r5;
  int in_r12;
  undefined4 unaff_lr;
  
  if (unaff_r5 >> 2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r5 >> 1 & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)in_r12 = in_r12;
  *(undefined4 *)(in_r12 + 4) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool BMFont__get_isValid (BMFont_o* __this, const MethodInfo* method);
// RVA 0x250948

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00260fc4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BMFont::get_isValid(BMFont *__this,void *method)

{
  int unaff_r7;
  undefined4 in_cr0;
  undefined1 auStack_2f4 [748];
  
  coprocessor_store(0,in_cr0,auStack_2f4);
  if ((unaff_r7 << 2) >> 2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t BMFont__get_charSize (BMFont_o* __this, const MethodInfo* method);
// RVA 0x2509cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_charSize(BMFont *__this,void *method)

{
  undefined2 in_r2;
  int in_r12;
  undefined4 unaff_lr;
  
  if ((int)method < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)((int)method >> 0x20) = in_r2;
  *(int *)in_r12 = in_r12;
  *(undefined4 *)(in_r12 + 4) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BMFont__set_charSize (BMFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2509d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::set_charSize(BMFont *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t BMFont__get_baseOffset (BMFont_o* __this, const MethodInfo* method);
// RVA 0x2509dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_baseOffset(BMFont *__this,void *method)

{
  int *in_r2;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  undefined4 unaff_lr;
  
  do {
    __this = (BMFont *)((int)__this >> 0x20);
    if (unaff_r7 << 2 < 0 == SBORROW4((int)in_r2,0xe0)) {
      *in_r2 = unaff_r7 << 2;
      break;
    }
  } while (__this == (BMFont *)0x0 || (int)__this < 0 != SBORROW4((int)in_r2,0xe0));
  if (unaff_r5 >> 2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r5 >> 1 & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)in_r12 = in_r12;
  *(undefined4 *)(in_r12 + 4) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BMFont__set_baseOffset (BMFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2509e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::set_baseOffset(BMFont *__this,int value,void *method)

{
  void *__this_00;
  
  if (*(char *)&__this->klass == '\0') {
    func_0x00b9583c(0x674);
    uRam00e726ab = 1;
  }
  if (**(int **)(_DAT_00e650e4 + 0x50) == 0) {
    __this_00 = (void *)func_0x00bcd2dc();
    System.Object::_ctor(__this_00,(void *)0x0);
    **(undefined4 **)(_DAT_00e650e4 + 0x50) = __this_00;
  }
  return;
}



// int32_t BMFont__get_texWidth (BMFont_o* __this, const MethodInfo* method);
// RVA 0x2509ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_texWidth(BMFont *__this,void *method)

{
  int *in_r2;
  int unaff_r4;
  int unaff_r5;
  int in_r12;
  undefined4 unaff_lr;
  
  if (unaff_r4 << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r2 = unaff_r4;
  if (unaff_r5 >> 2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r5 >> 1 & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)in_r12 = in_r12;
  *(undefined4 *)(in_r12 + 4) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BMFont__set_texWidth (BMFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2509f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::set_texWidth(BMFont *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t BMFont__get_texHeight (BMFont_o* __this, const MethodInfo* method);
// RVA 0x2509fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_texHeight(BMFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BMFont__set_texHeight (BMFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x250a04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::set_texHeight(BMFont *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t BMFont__get_glyphCount (BMFont_o* __this, const MethodInfo* method);
// RVA 0x250a0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_glyphCount(BMFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* BMFont__get_spriteName (BMFont_o* __this, const MethodInfo* method);
// RVA 0x250a94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * BMFont::get_spriteName(BMFont *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 unaff_r4;
  int unaff_r5;
  int in_r12;
  undefined4 unaff_lr;
  
  *in_r2 = unaff_r4;
  if (unaff_r5 >> 2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r5 >> 1 & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)in_r12 = in_r12;
  *(undefined4 *)(in_r12 + 4) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BMFont__set_spriteName (BMFont_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x250a9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::set_spriteName(BMFont *__this,System_String *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// BMGlyph_o* BMFont__GetGlyph (BMFont_o* __this, int32_t index, bool createIfMissing, const MethodInfo* method);
// RVA 0x250aa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMGlyph * BMFont::GetGlyph(BMFont *__this,int index,bool createIfMissing,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  __this->klass = __this;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// BMGlyph_o* BMFont__GetGlyph (BMFont_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x250ce0
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00260f4e

// void BMFont__Clear (BMFont_o* __this, const MethodInfo* method);
// RVA 0x250ce8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::Clear(BMFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BMFont__Trim (BMFont_o* __this, int32_t xMin, int32_t yMin, int32_t xMax, int32_t yMax, const MethodInfo* method);
// RVA 0x250d84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::Trim(BMFont *__this,int xMin,int yMin,int xMax,int yMax,void *method)

{
  undefined4 *unaff_r6;
  int in_r12;
  undefined4 unaff_lr;
  
  *unaff_r6 = __this;
  if ((int)__this >> 0x20 == 0) {
    *(short *)&__this->klass = (short)yMin;
    *(int *)in_r12 = in_r12;
    *(undefined4 *)(in_r12 + 4) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



