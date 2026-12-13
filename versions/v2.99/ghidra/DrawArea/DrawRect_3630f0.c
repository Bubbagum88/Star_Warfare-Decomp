// DrawArea - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
