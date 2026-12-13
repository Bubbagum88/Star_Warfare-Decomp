// DrawArea3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
