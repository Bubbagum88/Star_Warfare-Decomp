// DrawArea - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DrawArea__DrawCube (DrawArea_o* __this, UnityEngine_Vector3_o corner, UnityEngine_Vector3_o dirA, UnityEngine_Vector3_o dirB, UnityEngine_Vector3_o dirC, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3637e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawCube(DrawArea *__this,UnityEngine_Vector3 corner,UnityEngine_Vector3 dirA,
                       UnityEngine_Vector3 dirB,UnityEngine_Vector3 dirC,UnityEngine_Color c,
                       void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 v_00;
  UnityEngine_Color c_00;
  UnityEngine_Vector3 UVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float extraout_s0;
  float fVar10;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined8 uVar11;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined8 uVar12;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  undefined4 extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  float extraout_s3_13;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar13;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  void *in_stack_00000024;
  undefined4 uVar14;
  undefined4 uVar15;
  int iStack_90;
  void *apvStack_8c [3];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  void *apvStack_74 [3];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  
  fVar8 = corner.x;
  uVar12 = corner._4_8_;
  fVar10 = dirA.x;
  if (cRam00e72b3d == '\0') {
    fVar8 = (float)func_0x00b9583c(0xe39);
    uVar12 = CONCAT44(extraout_s2,extraout_s1);
    cRam00e72b3d = '\x01';
    fVar10 = extraout_s3;
  }
  c_00.g = (float)(int)uVar12;
  c_00.b = (float)(int)((ulonglong)uVar12 >> 0x20);
  c_00.r = fVar8;
  c_00.a = fVar10;
  UnityEngine.GL::Color((void *)0x0,c_00,in_stack_00000024);
  uVar4 = _DAT_00e645ec;
  func_0x00b89484(_DAT_00e645ec);
  iVar2 = func_0x00bd28a4(uVar4,3);
  uVar12 = CONCAT44(extraout_s2_00,extraout_s1_00);
  fVar10 = extraout_s3_00;
  if (iVar2 == 0) {
    func_0x00bbf674();
    uVar12 = CONCAT44(extraout_s2_01,extraout_s1_01);
    fVar10 = extraout_s3_01;
  }
  uVar3 = *(uint *)(iVar2 + 0xc);
  if (uVar3 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar12 = CONCAT44(extraout_s2_02,extraout_s1_02);
    uVar3 = *(uint *)(iVar2 + 0xc);
    fVar10 = extraout_s3_02;
  }
  *(undefined4 *)(iVar2 + 0x10) = in_stack_00000000;
  *(undefined4 *)(iVar2 + 0x14) = in_stack_00000004;
  *(undefined4 *)(iVar2 + 0x18) = in_stack_00000008;
  if (uVar3 < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar12 = CONCAT44(extraout_s2_03,extraout_s1_03);
    uVar3 = *(uint *)(iVar2 + 0xc);
    fVar10 = extraout_s3_03;
  }
  *(undefined4 *)(iVar2 + 0x1c) = in_stack_0000000c;
  *(undefined4 *)(iVar2 + 0x20) = in_stack_00000010;
  *(undefined4 *)(iVar2 + 0x24) = in_stack_00000014;
  if (uVar3 < 3) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar12 = CONCAT44(extraout_s2_04,extraout_s1_04);
    fVar10 = extraout_s3_04;
  }
  *(undefined4 *)(iVar2 + 0x28) = in_stack_00000018;
  *(undefined4 *)(iVar2 + 0x2c) = in_stack_0000001c;
  iVar5 = 0;
  *(undefined4 *)(iVar2 + 0x30) = in_stack_00000020;
  do {
    fVar8 = 0.0;
    VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    do {
      iVar7 = 2;
      VectorSignedToFloat(fVar8,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = fVar8;
      iStack_90 = iVar2 + 0x10;
      do {
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          fVar9 = (float)func_0x00ba83b8();
          uVar12 = CONCAT44(extraout_s2_05,extraout_s1_05);
          fVar10 = extraout_s3_05;
        }
        uVar3 = iVar7 - 1;
        if (iVar7 == 4) {
          uVar3 = 0;
        }
        if (*(uint *)(iVar2 + 0xc) <= uVar3) {
          uVar4 = func_0x00bc04b4();
          fVar9 = (float)func_0x00bbf534(uVar4,0);
          uVar12 = CONCAT44(extraout_s2_06,extraout_s1_06);
          fVar10 = extraout_s3_06;
        }
        UVar1.y = (float)(int)uVar12;
        UVar1.z = (float)(int)((ulonglong)uVar12 >> 0x20);
        UVar1.x = fVar9;
        UVar1 = UnityEngine.Vector3::op_Multiply(auStack_44,UVar1,fVar10,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_07;
        b.z = extraout_s5;
        UVar1 = UnityEngine.Vector3::op_Addition(auStack_50,UVar1,b,(void *)0x0);
        fVar9 = UVar1.x;
        uVar12 = UVar1._4_8_;
        fVar10 = extraout_s3_08;
        if (*(uint *)(iVar2 + 0xc) <= (uint)(iVar7 % 3)) {
          uVar4 = func_0x00bc04b4();
          fVar9 = (float)func_0x00bbf534(uVar4,0);
          uVar12 = CONCAT44(extraout_s2_07,extraout_s1_07);
          fVar10 = extraout_s3_09;
        }
        a.y = (float)(int)uVar12;
        a.z = (float)(int)((ulonglong)uVar12 >> 0x20);
        a.x = fVar9;
        UVar1 = UnityEngine.Vector3::op_Multiply(auStack_5c,a,fVar10,(void *)0x0);
        uVar14 = 0;
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)extraout_s3_10;
        b_00.z = extraout_s5_00;
        uVar4 = uStack_58;
        uVar13 = uStack_54;
        UVar1 = UnityEngine.Vector3::op_Addition(&uStack_68,UVar1,b_00,(void *)0x0);
        uVar12 = (**(code **)((int)__this->klass + 0xd4))
                           (UVar1.x,UVar1.y,apvStack_74,__this,uStack_68,uStack_64,uStack_60,
                            *(undefined4 *)((int)__this->klass + 0xd8),uVar4,uVar13,uVar14);
        uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar11 = CONCAT44(extraout_s2_08,uVar4);
        v.y = (float)uVar4;
        v.z = (float)extraout_s2_08;
        v.x = (float)uVar12;
        UnityEngine.GL::Vertex((void *)0x0,v,apvStack_74[0]);
        fVar10 = extraout_s0;
        uVar4 = extraout_s3_11;
        uVar13 = extraout_s4_01;
        fVar9 = extraout_s5_01;
        if (*(uint *)(iVar2 + 0xc) <= iVar7 - 2U) {
          uVar4 = func_0x00bc04b4();
          fVar10 = (float)func_0x00bbf534(uVar4,0);
          uVar11 = CONCAT44(extraout_s2_09,extraout_s1_08);
          uVar4 = extraout_s3_12;
          uVar13 = extraout_s4_02;
          fVar9 = extraout_s5_02;
        }
        uVar14 = *(undefined4 *)(iStack_90 + 4);
        uVar6 = *(undefined4 *)(iStack_90 + 8);
        uVar15 = 0;
        b_01.y = (float)uVar13;
        b_01.x = (float)uVar4;
        b_01.z = fVar9;
        a_00.y = (float)(int)uVar11;
        a_00.z = (float)(int)((ulonglong)uVar11 >> 0x20);
        a_00.x = fVar10;
        UVar1 = UnityEngine.Vector3::op_Addition(&uStack_80,a_00,b_01,(void *)0x0);
        uVar11 = (**(code **)((int)__this->klass + 0xd4))
                           (UVar1.x,UVar1.y,apvStack_8c,__this,uStack_80,uStack_7c,uStack_78,
                            *(undefined4 *)((int)__this->klass + 0xd8),uVar14,uVar6,uVar15);
        uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar12 = CONCAT44(extraout_s2_10,uVar4);
        v_00.y = (float)uVar4;
        v_00.z = (float)extraout_s2_10;
        v_00.x = (float)uVar11;
        UnityEngine.GL::Vertex((void *)0x0,v_00,apvStack_8c[0]);
        iVar7 = iVar7 + 1;
        iStack_90 = iStack_90 + 0xc;
        fVar9 = extraout_s0_00;
        fVar10 = extraout_s3_13;
      } while (iVar7 != 5);
      fVar8 = (float)((int)fVar8 + 1);
    } while (fVar8 != 2.8026e-45);
    iVar5 = iVar5 + 1;
  } while (iVar5 != 2);
  return;
}
