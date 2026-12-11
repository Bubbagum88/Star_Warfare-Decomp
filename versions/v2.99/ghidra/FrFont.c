// FrFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FrFont___ctor (FrFont_o* __this, const MethodInfo* method);
// RVA 0x147790

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrFont::_ctor(FrFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Material_o* FrFont__getTexture (FrFont_o* __this, const MethodInfo* method);
// RVA 0x14780c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * FrFont::getTexture(FrFont *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float FrFont__getCharWidth (FrFont_o* __this, uint16_t c, const MethodInfo* method);
// RVA 0x147814

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrFont::getCharWidth(FrFont *__this,ushort c,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float FrFont__GetTextWidth (FrFont_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x147978

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrFont::GetTextWidth(FrFont *__this,System_String *text,void *method)

{
  uint uVar1;
  int iVar2;
  int *unaff_r6;
  int unaff_r7;
  char in_NG;
  int *piVar3;
  
  if (in_NG == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (uint)__this >> 8;
  while( true ) {
    iVar2 = *unaff_r6;
    piVar3 = unaff_r6 + 2;
    if (uVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r6 = (int *)((int)text << 3);
    if (unaff_r7 == -1) break;
    uVar1 = 0;
    if (unaff_r7 == -1) goto LAB_001589b2;
    *(byte *)(*piVar3 + -0x73) = ~(byte)iVar2;
    uVar1 = iVar2 << 3;
  }
  uVar1 = (int)text << 0x12;
LAB_001589b2:
  text->klass = (void *)(uVar1 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float FrFont__GetTextWidth (FrFont_o* __this, System_String_o* text, float CharacterSpacing, const MethodInfo* method);
// RVA 0x147a00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrFont::GetTextWidth(FrFont *__this,System_String *text,float CharacterSpacing,void *method)

{
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 3) = 0;
  uRame7cf1000 = 0xe7cf1000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrFont__set_TextureWidth (FrFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x147ab4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrFont::set_TextureWidth(FrFont *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t FrFont__get_TextureWidth (FrFont_o* __this, const MethodInfo* method);
// RVA 0x147abc
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x001570a2

// void FrFont__set_TextureHeight (FrFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x147ac4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrFont::set_TextureHeight(FrFont *__this,int value,void *method)

{
  uint uVar1;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  int *piVar2;
  
  while( true ) {
    *(byte *)(unaff_r4 + 1) = ~(byte)method;
    uVar1 = (uint)method & 0x1fffffff;
    method = (void *)*unaff_r6;
    piVar2 = unaff_r6 + 2;
    if (uVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r6 = (undefined4 *)(value << 3);
    if (unaff_r7 == -1) break;
    unaff_r4 = *piVar2 + -0x74;
    uVar1 = 0;
    if (unaff_r7 == -1) {
LAB_001589b2:
      *(uint *)value = uVar1 >> 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar1 = value << 0x12;
  goto LAB_001589b2;
}



// int32_t FrFont__get_TextureHeight (FrFont_o* __this, const MethodInfo* method);
// RVA 0x147acc
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x001570a2

// void FrFont__set_CellWidth (FrFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x147ad4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrFont::set_CellWidth(FrFont *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t FrFont__get_CellWidth (FrFont_o* __this, const MethodInfo* method);
// RVA 0x147adc
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x001570a2

// void FrFont__set_CellHeight (FrFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x147ae4
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x001570a2

// int32_t FrFont__get_CellHeight (FrFont_o* __this, const MethodInfo* method);
// RVA 0x147aec
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x001570a2

// void FrFont__set_OffsetX (FrFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x147af4
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x001570a2

// int32_t FrFont__get_OffsetX (FrFont_o* __this, const MethodInfo* method);
// RVA 0x147afc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int FrFont::get_OffsetX(FrFont *__this,void *method)

{
  undefined4 in_r2;
  int in_r3;
  int iVar1;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  uint uVar2;
  
  if (in_r3 == 0) {
    uRam000000cd = SUB41(__this,0);
  }
  else {
    *(int *)method = in_r3;
    *(int *)((int)method + 4) = in_r3;
    *(int *)((int)method + 8) = (int)method << 3;
    *(undefined4 *)((int)method + 0xc) = unaff_r6;
    uVar2 = (int)method + 0x10;
    if (uVar2 * 8 != 0) {
      if ((uVar2 & 0x1fffffff) != 0) {
        iVar1 = *(int *)(uVar2 * 8 + 4);
        *(char *)(iVar1 + 3) = (char)*(undefined2 *)(iVar1 + 0xcd);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (in_r3 == -0x78) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *unaff_r7 = &UNK_00157834;
      unaff_r7[1] = in_r2;
      unaff_r7[2] = 0;
      unaff_r7[3] = uVar2 * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrFont__set_OffsetY (FrFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x147b04
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x001570a2

// int32_t FrFont__get_OffsetY (FrFont_o* __this, const MethodInfo* method);
// RVA 0x147b0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int FrFont::get_OffsetY(FrFont *__this,void *method)

{
  int in_r2;
  int iVar1;
  int unaff_r4;
  int *unaff_r7;
  
  if ((int)method << 3 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)method & 0x1fffffff) != 0) {
    iVar1 = *(int *)((int)method * 8 + 4);
    *(char *)(iVar1 + 3) = (char)*(undefined2 *)(iVar1 + 0xcd);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r4 == -0x78) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = in_r2;
  unaff_r7[2] = 0;
  unaff_r7[3] = (int)method << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



