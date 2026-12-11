// DrawArea3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DrawArea3D___ctor (DrawArea3D_o* __this, UnityEngine_Vector3_o min, UnityEngine_Vector3_o max, UnityEngine_Matrix4x4_o matrix, const MethodInfo* method);
// RVA 0x363bb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea3D::_ctor(DrawArea3D *__this,UnityEngine_Vector3 min,UnityEngine_Vector3 max,
                      UnityEngine_Matrix4x4 matrix,void *method)

{
  float *pfVar1;
  int unaff_r5;
  float unaff_r6;
  float unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined8 unaff_d12;
  undefined8 in_d31;
  undefined4 auStack_24 [4];
  undefined1 auStack_14 [4];
  
  pfVar1 = (float *)0xeb20d10d;
  puVar2 = auStack_14;
  do {
    coprocessor_function(0,0xb,0,in_cr6,in_cr13,in_cr8);
    VectorRoundHalvingAdd(unaff_d12,in_d31,2,1);
    *pfVar1 = (float)pfVar1;
    pfVar1[1] = unaff_r7;
    *pfVar1 = matrix.m10;
    pfVar1[1] = (float)(unaff_r5 << 2);
    pfVar1[2] = matrix.m10;
    pfVar1[3] = (float)(unaff_r5 << 2);
    pfVar1[4] = unaff_r6;
    pfVar1 = pfVar1 + 5;
    *(undefined4 *)(puVar2 + -4) = 0x37410e;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(undefined4 *)(puVar2 + -0x10) = 0xe5900000;
    puVar2 = puVar2 + -0x10;
  } while( true );
}



// UnityEngine_Vector3_o DrawArea3D__Point (DrawArea3D_o* __this, UnityEngine_Vector3_o p, const MethodInfo* method);
// RVA 0x363c50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00374522) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 DrawArea3D::Point(DrawArea3D *__this,UnityEngine_Vector3 p,void *method)

{
  undefined4 *puVar1;
  void *in_r2;
  int unaff_r4;
  undefined4 *puVar2;
  int unaff_r5;
  float unaff_r6;
  uint in_r12;
  undefined1 *puVar3;
  undefined4 in_cr1;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr13;
  undefined8 unaff_d12;
  undefined8 in_d24;
  undefined8 in_d27;
  undefined8 in_d31;
  uint auStack_38 [4];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  
  *(int *)((int)unaff_r6 + (int)method) = unaff_r4 >> 1;
  *(int *)((int)unaff_r6 + (unaff_r4 >> 0x20)) = unaff_r4 >> 0x20;
  coprocessor_function(3,1,7,in_cr13,in_cr1,in_cr9);
  puVar1 = (undefined4 *)((int)(auStack_18 + (in_r12 >> 2)) * 0x800);
  *(float *)unaff_r6 = unaff_r6;
  *(float *)((int)unaff_r6 + 4) = unaff_r6;
  *(undefined4 *)((int)unaff_r6 + 8) = 0xeb208608;
  puVar2 = (undefined4 *)(unaff_r5 * 4);
  *puVar2 = __this;
  puVar2[1] = unaff_r5;
  puVar2[2] = 0xeb208608;
  puVar3 = auStack_28;
  *puVar1 = __this;
  puVar1[1] = unaff_r5;
  puVar1[2] = unaff_r6;
  puVar1[3] = 0xeb208608;
  puVar1[4] = unaff_r6;
  puVar1[5] = 0xeb208608;
  VectorAdd(in_d24,in_d27,2,1);
  do {
    coprocessor_function(0,0xb,0,in_cr6,in_cr13,in_cr8);
    VectorRoundHalvingAdd(unaff_d12,in_d31,2,1);
    __this->klass = __this;
    __this->monitor = (void *)0xeb208608;
    __this->klass = in_r2;
    __this->monitor = (void *)(unaff_r5 << 2);
    (__this->min).x = (float)in_r2;
    (__this->min).y = (float)(unaff_r5 << 2);
    (__this->min).z = unaff_r6;
    __this = (DrawArea3D *)&__this->max;
    *(undefined4 *)(puVar3 + -4) = 0x37410e;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(uint *)(puVar3 + -0xc) = in_r12;
    *(undefined4 *)(puVar3 + -0x10) = 0xe5900000;
    puVar3 = puVar3 + -0x10;
  } while( true );
}



