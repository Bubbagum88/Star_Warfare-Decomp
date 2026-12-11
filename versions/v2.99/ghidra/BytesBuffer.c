// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void BytesBuffer___ctor (BytesBuffer_o* __this, int32_t length, const MethodInfo* method);
// RVA 0x25371c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::_ctor(BytesBuffer *__this,int length,void *method)

{
  char in_ZR;
  
  *(int *)((int)__this * 2) = length;
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BytesBuffer___ctor (BytesBuffer_o* __this, System_Byte_array* fromBytes, const MethodInfo* method);
// RVA 0x2537a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::_ctor(BytesBuffer *__this,void *fromBytes,void *method)

{
  int unaff_r4;
  undefined8 in_d3;
  undefined8 in_d31;
  
  uRamc340200c = 0xe1a01006;
  *(void **)((unaff_r4 >> 1) * 2) = method;
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BytesBuffer__AddFloat (BytesBuffer_o* __this, float f, const MethodInfo* method);
// RVA 0x2537c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddFloat(BytesBuffer *__this,float f,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(0xb,7,7,in_cr0,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BytesBuffer__AddBool (BytesBuffer_o* __this, bool b, const MethodInfo* method);
// RVA 0x253894

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddBool(BytesBuffer *__this,bool b,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BytesBuffer__AddByte (BytesBuffer_o* __this, uint8_t b, const MethodInfo* method);
// RVA 0x2538ac
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00265858

// void BytesBuffer__AddShort (BytesBuffer_o* __this, int16_t s, const MethodInfo* method);
// RVA 0x253900

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddShort(BytesBuffer *__this,short s,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BytesBuffer__AddInt (BytesBuffer_o* __this, int32_t i, const MethodInfo* method);
// RVA 0x2539d4
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00265858

// void BytesBuffer__AddLong (BytesBuffer_o* __this, int64_t i, const MethodInfo* method);
// RVA 0x253aa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddLong(BytesBuffer *__this,longlong i,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BytesBuffer__AddVector3 (BytesBuffer_o* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x253b90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddVector3(BytesBuffer *__this,UnityEngine_Vector3 v,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BytesBuffer__AddBytes (BytesBuffer_o* __this, System_Byte_array* b, const MethodInfo* method);
// RVA 0x253bc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddBytes(BytesBuffer *__this,void *b,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BytesBuffer__AddString (BytesBuffer_o* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x253c30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddString(BytesBuffer *__this,System_String *s,void *method)

{
  int iVar1;
  int unaff_r9;
  undefined8 in_d3;
  undefined8 in_d31;
  
  iVar1 = unaff_r9 + (int)((int)&__this->monitor + 1) * 0x100000;
  *(int *)(iVar1 * 0x20) = iVar1 * 0x10;
  *(void **)(((int)s >> 1) * 2) = method;
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t BytesBuffer__GetStringByteLength (Il2CppObject* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x253d08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte BytesBuffer::GetStringByteLength(void *__this,System_String *s,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t BytesBuffer__GetIntByteLength (Il2CppObject* __this, int32_t s, const MethodInfo* method);
// RVA 0x253dd0
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00265858

// System_Byte_array* BytesBuffer__GetBytes (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x253e74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * BytesBuffer::GetBytes(BytesBuffer *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t BytesBuffer__ReadByte (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x253e7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte BytesBuffer::ReadByte(BytesBuffer *__this,void *method)

{
  if ((int)method >> 0x20 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool BytesBuffer__ReadBool (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x253ecc
// (no function at this address)

// int16_t BytesBuffer__ReadShort (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x253ee4
// (no function at this address)

// int32_t BytesBuffer__ReadInt (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x253fe0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BytesBuffer::ReadInt(BytesBuffer *__this,void *method)

{
  uint *in_r2;
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char in_OV;
  bool bVar5;
  int in_stack_00000350;
  
  uVar2 = *(undefined4 *)(in_stack_00000350 + 8);
  if (in_OV != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(*(int *)(in_stack_00000350 + 0xc) * 4 + 0x74) = *(int *)(in_stack_00000350 + 0xc) << 2;
  uVar3 = *in_r2;
  *(void **)method = method;
  *(uint **)((int)method + 4) = in_r2 + 1;
  *(uint *)((int)method + 8) = uVar3 << 2;
  *(undefined4 *)((int)method + 0xc) = uVar2;
  software_hlt(8);
  bVar5 = false;
  while( true ) {
    piVar1 = (int *)(uVar3 * 4);
    iVar4 = piVar1[3];
    if (iVar4 << 2 != 0 && iVar4 << 2 < 0 == bVar5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (iVar4 << 2 != 0 && iVar4 << 2 < 0 == bVar5) break;
    bVar5 = SCARRY4(iVar4 + 0x68,0x5c);
    uVar3 = iVar4 + 0xc4;
    if ((uVar3 & 0x3fffffff) != 0) {
      *(uint *)(*piVar1 + ((int)(uVar3 * 4) >> 1)) = uVar3 * 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int64_t BytesBuffer__ReadLong (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x2540dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong BytesBuffer::ReadLong(BytesBuffer *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* BytesBuffer__ReadString (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x2541d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * BytesBuffer::ReadString(BytesBuffer *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* BytesBuffer__ReadStringShortLength (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x254300

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * BytesBuffer::ReadStringShortLength(BytesBuffer *__this,void *method)

{
  undefined4 *in_r2;
  
  *in_r2 = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



