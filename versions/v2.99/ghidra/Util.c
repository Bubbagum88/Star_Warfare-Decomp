// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Util___ctor (Util_o* __this, const MethodInfo* method);
// RVA 0x2c1e18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Util::_ctor(Util *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Util__IsSaneNumber (Il2CppObject* __this, float f, const MethodInfo* method);
// RVA 0x2c1e20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::IsSaneNumber(void *__this,float f,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr13;
  undefined1 uStack00000058;
  undefined1 auStack_10 [8];
  
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_load(8,in_cr8,auStack_10);
  coprocessor_store(0,in_cr13,&uStack00000058);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Util__Clamp (Il2CppObject* __this, UnityEngine_Vector3_o v, float length, const MethodInfo* method);
// RVA 0x2c1ea0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Util::Clamp(void *__this,UnityEngine_Vector3 v,float length,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Util__Mod (Il2CppObject* __this, float x, float period, const MethodInfo* method);
// RVA 0x2c1fb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::Mod(void *__this,float x,float period,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr7;
  
  *(undefined2 *)(in_r3 + 2) = 1;
  coprocessor_movefromRt(10,1,0,in_cr2,in_cr0);
  coprocessor_movefromRt(0,0,1,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Util__Mod (Il2CppObject* __this, int32_t x, int32_t period, const MethodInfo* method);
// RVA 0x2c1ff0
// (no function at this address)

// float Util__Mod (Il2CppObject* __this, float x, const MethodInfo* method);
// RVA 0x2c2018

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::Mod(void *__this,float x,void *method)

{
  undefined4 *puVar1;
  int in_r2;
  undefined4 in_r3;
  float fVar2;
  
  puVar1 = Mod;
  *(int *)((int)Mod * 2) = in_r2;
  *puVar1 = in_r3;
  uRam00000018 = 0x18;
                    /* WARNING: Could not recover jumptable at 0x002d269e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar2 = (float)(**(code **)(in_r2 + 4))();
  return fVar2;
}



// int32_t Util__Mod (Il2CppObject* __this, int32_t x, const MethodInfo* method);
// RVA 0x2c2050

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::Mod(void *__this,int x,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Util__CyclicDiff (Il2CppObject* __this, float high, float low, float period, bool skipWrap, const MethodInfo* method);
// RVA 0x2c2058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::CyclicDiff(void *__this,float high,float low,float period,bool skipWrap,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Util__CyclicDiff (Il2CppObject* __this, int32_t high, int32_t low, int32_t period, bool skipWrap, const MethodInfo* method);
// RVA 0x2c20e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::CyclicDiff(void *__this,int high,int low,int period,bool skipWrap,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr7;
  
  *(undefined2 *)(high + 2) = 0xa10;
  coprocessor_movefromRt(10,1,0,in_cr2,in_cr0);
  coprocessor_movefromRt(0,0,1,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Util__CyclicDiff (Il2CppObject* __this, float high, float low, float period, const MethodInfo* method);
// RVA 0x2c2140

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::CyclicDiff(void *__this,float high,float low,float period,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr9;
  
  coprocessor_function(10,0xb,2,in_cr9,in_cr5,in_cr1);
  software_bkpt(0xb0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Util__CyclicDiff (Il2CppObject* __this, int32_t high, int32_t low, int32_t period, const MethodInfo* method);
// RVA 0x2c21b8
// (no function at this address)

// float Util__CyclicDiff (Il2CppObject* __this, float high, float low, const MethodInfo* method);
// RVA 0x2c2200
// (no function at this address)

// int32_t Util__CyclicDiff (Il2CppObject* __this, int32_t high, int32_t low, const MethodInfo* method);
// RVA 0x2c2278

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::CyclicDiff(void *__this,int high,int low,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Util__CyclicIsLower (Il2CppObject* __this, float compared, float comparedTo, float reference, float period, const MethodInfo* method);
// RVA 0x2c2280

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::CyclicIsLower(void *__this,float compared,float comparedTo,float reference,float period,
                        void *method)

{
  undefined1 *in_r2;
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  *in_r2 = 0x1e;
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  software_bkpt(0xb0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Util__CyclicIsLower (Il2CppObject* __this, int32_t compared, int32_t comparedTo, int32_t reference, int32_t period, const MethodInfo* method);
// RVA 0x2c2320

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::CyclicIsLower(void *__this,int compared,int comparedTo,int reference,int period,
                        void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Util__CyclicIsLower (Il2CppObject* __this, float compared, float comparedTo, float reference, const MethodInfo* method);
// RVA 0x2c237c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::CyclicIsLower(void *__this,float compared,float comparedTo,float reference,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Util__CyclicIsLower (Il2CppObject* __this, int32_t compared, int32_t comparedTo, int32_t reference, const MethodInfo* method);
// RVA 0x2c239c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::CyclicIsLower(void *__this,int compared,int comparedTo,int reference,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr9;
  
  coprocessor_function(10,0xb,2,in_cr9,in_cr5,in_cr1);
  software_bkpt(0xb0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Util__CyclicLerp (Il2CppObject* __this, float a, float b, float t, float period, const MethodInfo* method);
// RVA 0x2c23a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::CyclicLerp(void *__this,float a,float b,float t,float period,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Util__ProjectOntoPlane (Il2CppObject* __this, UnityEngine_Vector3_o v, UnityEngine_Vector3_o normal, const MethodInfo* method);
// RVA 0x2c24c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::ProjectOntoPlane(void *__this,UnityEngine_Vector3 v,UnityEngine_Vector3 normal,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr7;
  
  coprocessor_movefromRt(10,1,0,in_cr2,in_cr0);
  coprocessor_movefromRt(0,0,1,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Util__SetHeight (Il2CppObject* __this, UnityEngine_Vector3_o originalVector, UnityEngine_Vector3_o referenceHeightVector, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x2c25b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::SetHeight(void *__this,UnityEngine_Vector3 originalVector,
               UnityEngine_Vector3 referenceHeightVector,UnityEngine_Vector3 upVector,void *method)

{
  undefined2 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr7;
  
  *(undefined2 *)((int)method + 2) = unaff_r4;
  coprocessor_movefromRt(10,1,0,in_cr2,in_cr0);
  coprocessor_movefromRt(0,0,1,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Util__GetHighest (Il2CppObject* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x2c26d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::GetHighest(void *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
                UnityEngine_Vector3 upVector,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Util__GetLowest (Il2CppObject* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x2c2804

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::GetLowest(void *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
               UnityEngine_Vector3 upVector,void *method)

{
  undefined4 unaff_r5;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  float unaff_s18;
  undefined4 unaff_s20;
  
  coprocessor_moveto(3,1,2,unaff_r5,in_cr11,in_cr2);
  *(float *)(unaff_r8 + 0x30) = a.z;
  *(float *)(unaff_r8 + 8) = unaff_s18 * a.x;
  *(undefined4 *)(unaff_r8 + 0xc) = unaff_s20;
  coprocessor_store(0,in_cr13,unaff_r8 + 0x120);
  coprocessor_function(0,2,0,in_cr2,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Matrix4x4_o Util__RelativeMatrix (Il2CppObject* __this, UnityEngine_Transform_o* t, UnityEngine_Transform_o* relativeTo, const MethodInfo* method);
// RVA 0x2c2938

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::RelativeMatrix
          (UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,UnityEngine_Transform *t,
          UnityEngine_Transform *relativeTo,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Util__TransformVector (Il2CppObject* __this, UnityEngine_Matrix4x4_o m, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x2c2b9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::TransformVector(void *__this,UnityEngine_Matrix4x4 m,UnityEngine_Vector3 v,void *method)

{
  undefined1 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined1 uStack00000050;
  undefined1 auStack_18 [8];
  
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr0);
  *(undefined1 *)m.m10 = unaff_r4;
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_load(8,in_cr8,auStack_18);
  coprocessor_store(0,in_cr13,&uStack00000050);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Util__TransformVector (Il2CppObject* __this, UnityEngine_Transform_o* t, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x2c2d10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::TransformVector(void *__this,UnityEngine_Transform *t,UnityEngine_Vector3 v,void *method)

{
  int in_r3;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  *(short *)(unaff_r4 + in_r3) = (short)unaff_r4;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  coprocessor_movefromRt(0xb,5,7,in_cr8,in_cr8);
  coprocessor_function(0,0,0,in_cr5,in_cr13,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Util__TransformFromMatrix (Il2CppObject* __this, UnityEngine_Matrix4x4_o matrix, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x2c2df0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Util::TransformFromMatrix
               (void *__this,UnityEngine_Matrix4x4 matrix,UnityEngine_Transform *trans,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r6;
  undefined4 uVar4;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  uVar1 = unaff_r9[1];
  uVar2 = unaff_r9[2];
  uVar3 = unaff_r9[3];
  uVar4 = unaff_r9[4];
  *unaff_r8 = *unaff_r9;
  unaff_r8[1] = uVar1;
  unaff_r8[2] = uVar2;
  unaff_r8[3] = uVar3;
  unaff_r8[4] = unaff_r6;
  unaff_r8[5] = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Quaternion_o Util__QuaternionFromMatrix (Il2CppObject* __this, UnityEngine_Matrix4x4_o m, const MethodInfo* method);
// RVA 0x2c2fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion Util::QuaternionFromMatrix(void *__this,UnityEngine_Matrix4x4 m,void *method)

{
  undefined4 unaff_r4;
  int unaff_r7;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar1;
  
  *(float *)m.m20 = m.m10;
  *(undefined4 *)((int)m.m20 + 4) = unaff_r4;
  *(undefined4 *)((int)m.m20 + 8) = 0xeb195369;
                    /* WARNING: Could not recover jumptable at 0x002d398a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1.x = (float)(**(code **)(unaff_r7 + 0xc))();
  UVar1.y = (float)extraout_var._0_4_;
  UVar1.z = (float)extraout_var._4_4_;
  UVar1.w = (float)extraout_var._8_4_;
  return UVar1;
}



// UnityEngine_Matrix4x4_o Util__MatrixFromQuaternion (Il2CppObject* __this, UnityEngine_Quaternion_o q, const MethodInfo* method);
// RVA 0x2c3424

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::MatrixFromQuaternion
          (UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,UnityEngine_Quaternion q,
          void *method)

{
  undefined1 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  *(undefined1 *)__this = unaff_r4;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
  coprocessor_movefromRt(9,0,1,in_cr10,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Matrix4x4_o Util__CreateMatrix (Il2CppObject* __this, UnityEngine_Vector3_o right, UnityEngine_Vector3_o up, UnityEngine_Vector3_o forward, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x2c35f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::CreateMatrix(UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,
                  UnityEngine_Vector3 right,UnityEngine_Vector3 up,UnityEngine_Vector3 forward,
                  UnityEngine_Vector3 position,void *method)

{
  int unaff_r5;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr12;
  undefined4 in_cr13;
  float unaff_s18;
  undefined4 unaff_s20;
  
  coprocessor_function(0,0,0,in_cr1,in_cr0,in_cr0);
  *(short *)((int)method + unaff_r5) = (short)method;
  *(float *)(unaff_r8 + 0x30) = right.z;
  *(float *)(unaff_r8 + 8) = unaff_s18 * right.x;
  *(undefined4 *)(unaff_r8 + 0xc) = unaff_s20;
  coprocessor_store(0,in_cr13,unaff_r8 + 0x120);
  coprocessor_function(0,2,0,in_cr2,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Matrix4x4_o Util__MatrixFromQuaternionPosition (Il2CppObject* __this, UnityEngine_Quaternion_o q, UnityEngine_Vector3_o p, const MethodInfo* method);
// RVA 0x2c3808

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::MatrixFromQuaternionPosition
          (UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,UnityEngine_Quaternion q,
          UnityEngine_Vector3 p,void *method)

{
  int in_r3;
  undefined4 unaff_r6;
  
  *(undefined4 *)(in_r3 + -0x1d72ff68) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Matrix4x4_o Util__MatrixSlerp (Il2CppObject* __this, UnityEngine_Matrix4x4_o a, UnityEngine_Matrix4x4_o b, float t, const MethodInfo* method);
// RVA 0x2c3934

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::MatrixSlerp(UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,UnityEngine_Matrix4x4 a
                 ,UnityEngine_Matrix4x4 b,float t,void *method)

{
  int unaff_r5;
  
  *(int *)((int)a.m00 + unaff_r5) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Matrix4x4_o Util__CreateMatrixPosition (Il2CppObject* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x2c3d84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::CreateMatrixPosition
          (UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,UnityEngine_Vector3 position,
          void *method)

{
  *(void **)__this = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Util__TranslateMatrix (Il2CppObject* __this, UnityEngine_Matrix4x4_o* m, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x2c3ee8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Util::TranslateMatrix
               (void *__this,UnityEngine_Matrix4x4 *m,UnityEngine_Vector3 position,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Util__ConstantSlerp (Il2CppObject* __this, UnityEngine_Vector3_o from, UnityEngine_Vector3_o to, float angle, const MethodInfo* method);
// RVA 0x2c4058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::ConstantSlerp(void *__this,UnityEngine_Vector3 from,UnityEngine_Vector3 to,float angle,
                   void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Quaternion_o Util__ConstantSlerp (Il2CppObject* __this, UnityEngine_Quaternion_o from, UnityEngine_Quaternion_o to, float angle, const MethodInfo* method);
// RVA 0x2c419c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion
Util::ConstantSlerp(void *__this,UnityEngine_Quaternion from,UnityEngine_Quaternion to,float angle,
                   void *method)

{
  int in_r3;
  undefined4 unaff_r6;
  
  *(undefined4 *)(in_r3 + -0x1e5fdff9) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Util__ConstantLerp (Il2CppObject* __this, UnityEngine_Vector3_o from, UnityEngine_Vector3_o to, float length, const MethodInfo* method);
// RVA 0x2c4320

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::ConstantLerp(void *__this,UnityEngine_Vector3 from,UnityEngine_Vector3 to,float length,
                  void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,3,0,in_cr0,in_cr1,in_cr2);
  coprocessor_movefromRt(9,0,1,in_cr10,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Util__Bezier (Il2CppObject* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o c, UnityEngine_Vector3_o d, float t, const MethodInfo* method);
// RVA 0x2c443c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::Bezier(void *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,UnityEngine_Vector3 c,
            UnityEngine_Vector3 d,float t,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Single_array* Util__GetLineSphereIntersections (Il2CppObject* __this, UnityEngine_Vector3_o lineStart, UnityEngine_Vector3_o lineDir, UnityEngine_Vector3_o sphereCenter, float sphereRadius, const MethodInfo* method);
// RVA 0x2c465c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Util::GetLineSphereIntersections
                 (void *__this,UnityEngine_Vector3 lineStart,UnityEngine_Vector3 lineDir,
                 UnityEngine_Vector3 sphereCenter,float sphereRadius,void *method)

{
  int in_r3;
  undefined4 unaff_r6;
  
  *(undefined4 *)(in_r3 + -0x1cb00000) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



