// DrawArea - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DrawArea___ctor (DrawArea_o* __this, UnityEngine_Vector3_o min, UnityEngine_Vector3_o max, const MethodInfo* method);
// RVA 0x362c1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::_ctor(DrawArea *__this,UnityEngine_Vector3 min,UnityEngine_Vector3 max,void *method)

{
  undefined4 in_r2;
  undefined4 *in_r3;
  
  *(DrawArea **)((int)__this * 2) = __this;
  uRam00000030 = 0x18;
  *in_r3 = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o DrawArea__Point (DrawArea_o* __this, UnityEngine_Vector3_o p, const MethodInfo* method);
// RVA 0x362cdc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 DrawArea::Point(DrawArea *__this,UnityEngine_Vector3 p,void *method)

{
  *(DrawArea **)((int)&__this[-0x6b1b6e].max.x + 3) = __this;
  *(short *)&__this->klass = (short)__this;
  if (SBORROW4((int)__this,(int)__this)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DrawArea__DrawLine (DrawArea_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x362f38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawLine(DrawArea *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
                       UnityEngine_Color c,void *method)

{
  *(DrawArea **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DrawArea__DrawRay (DrawArea_o* __this, UnityEngine_Vector3_o start, UnityEngine_Vector3_o dir, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x362ff4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawRay(DrawArea *__this,UnityEngine_Vector3 start,UnityEngine_Vector3 dir,
                      UnityEngine_Color c,void *method)

{
  undefined4 in_r2;
  undefined4 *in_r3;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_r12;
  undefined1 *puVar1;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined8 unaff_d12;
  undefined8 in_d31;
  undefined4 auStack_28 [4];
  undefined1 auStack_18 [8];
  
  puVar1 = auStack_18;
  do {
    coprocessor_function(0,0xb,0,in_cr6,in_cr13,in_cr8);
    VectorRoundHalvingAdd(unaff_d12,in_d31,2,1);
    *in_r3 = in_r3;
    in_r3[1] = 0xe1a01007;
    *in_r3 = in_r2;
    in_r3[1] = unaff_r5 << 2;
    in_r3[2] = in_r2;
    in_r3[3] = unaff_r5 << 2;
    in_r3[4] = unaff_r6;
    in_r3 = in_r3 + 5;
    *(undefined4 *)(puVar1 + -4) = 0x37410e;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(undefined4 *)(puVar1 + -0x10) = 0xe5900000;
    puVar1 = puVar1 + -0x10;
  } while( true );
}



// void DrawArea__DrawRect (DrawArea_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3630f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawRect(DrawArea *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
                       UnityEngine_Color c,void *method)

{
  undefined4 in_r2;
  undefined4 *in_r3;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar1;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined8 unaff_d12;
  undefined8 in_d31;
  undefined4 auStack_24 [4];
  undefined1 auStack_14 [4];
  
  puVar1 = auStack_14;
  *(DrawArea **)((int)__this * 2) = __this;
  do {
    coprocessor_function(0,0xb,0,in_cr6,in_cr13,in_cr8);
    VectorRoundHalvingAdd(unaff_d12,in_d31,2,1);
    *in_r3 = in_r3;
    in_r3[1] = unaff_r7;
    *in_r3 = in_r2;
    in_r3[1] = 0x8a34c030;
    in_r3[2] = in_r2;
    in_r3[3] = 0x8a34c030;
    in_r3[4] = unaff_r6;
    in_r3 = in_r3 + 5;
    *(undefined4 *)(puVar1 + -4) = 0x37410e;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(undefined4 *)(puVar1 + -0x10) = 0xe5900000;
    puVar1 = puVar1 + -0x10;
  } while( true );
}



// void DrawArea__DrawDiamond (DrawArea_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3632c4
// (no function at this address)

// void DrawArea__DrawRect (DrawArea_o* __this, UnityEngine_Vector3_o corner, UnityEngine_Vector3_o dirA, UnityEngine_Vector3_o dirB, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3634dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawRect(DrawArea *__this,UnityEngine_Vector3 corner,UnityEngine_Vector3 dirA,
                       UnityEngine_Vector3 dirB,UnityEngine_Color c,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DrawArea__DrawCube (DrawArea_o* __this, UnityEngine_Vector3_o corner, UnityEngine_Vector3_o dirA, UnityEngine_Vector3_o dirB, UnityEngine_Vector3_o dirC, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3637e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawCube(DrawArea *__this,UnityEngine_Vector3 corner,UnityEngine_Vector3 dirA,
                       UnityEngine_Vector3 dirB,UnityEngine_Vector3 dirC,UnityEngine_Color c,
                       void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



