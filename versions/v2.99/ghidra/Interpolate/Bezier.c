// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Interpolate__Bezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_array* points, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f48cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Interpolate::Bezier(void *__this,Interpolate_Function *ease,void *points,float elapsedTime,
                   float duration,void *method)

{
  UnityEngine_Vector3 UVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float in_s2;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float fVar9;
  float extraout_s3_16;
  float extraout_s3_17;
  void *pvVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float in_stack_00000000;
  uint uStack_4c;
  
  if (method == (void *)0x0) {
    func_0x00bbf674();
    elapsedTime = extraout_s0;
    duration = extraout_s1;
    in_s2 = extraout_s2;
    in_s3 = extraout_s3;
  }
  iVar2 = *(int *)((int)method + 0xc);
  uStack_4c = iVar2 - 1;
  if (0 < (int)uStack_4c) {
    do {
      uVar6 = 0;
      pfVar8 = (float *)((int)method + 0x24);
      do {
        uVar3 = *(uint *)((int)method + 0xc);
        if (uVar3 <= uVar6) {
          uVar4 = func_0x00bc04b4(in_stack_00000000);
          func_0x00bbf534(uVar4,0);
          uVar3 = *(uint *)((int)method + 0xc);
          in_stack_00000000 = extraout_s0_00;
          duration = extraout_s1_00;
          in_s2 = extraout_s2_00;
          in_s3 = extraout_s3_00;
        }
        uVar7 = uVar6 + 1;
        pvVar10 = (void *)pfVar8[-5];
        if (uVar3 <= uVar7) {
          uVar4 = func_0x00bc04b4(in_stack_00000000);
          func_0x00bbf534(uVar4,0);
          uVar3 = *(uint *)((int)method + 0xc);
          in_stack_00000000 = extraout_s0_01;
          duration = extraout_s1_01;
          in_s2 = extraout_s2_01;
          in_s3 = extraout_s3_01;
        }
        fVar11 = pfVar8[-2];
        if (uVar3 <= uVar6) {
          uVar4 = func_0x00bc04b4(in_stack_00000000);
          func_0x00bbf534(uVar4,0);
          duration = extraout_s1_02;
          in_s2 = extraout_s2_02;
          in_s3 = extraout_s3_02;
        }
        fVar13 = pfVar8[-5];
        if (points == (void *)0x0) {
          func_0x00bbf674();
          duration = extraout_s1_03;
          in_s2 = extraout_s2_03;
          in_s3 = extraout_s3_03;
        }
        Interpolate.Function::Invoke(points,fVar11 - fVar13,duration,in_s2,in_s3,pvVar10);
        fVar11 = extraout_s1_04;
        fVar13 = extraout_s2_04;
        fVar9 = extraout_s3_04;
        if (*(uint *)((int)method + 0xc) <= uVar6) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          fVar11 = extraout_s1_05;
          fVar13 = extraout_s2_05;
          fVar9 = extraout_s3_05;
        }
        pfVar8[-5] = extraout_r0;
        uVar3 = *(uint *)((int)method + 0xc);
        if (uVar3 <= uVar6) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          uVar3 = *(uint *)((int)method + 0xc);
          fVar11 = extraout_s1_06;
          fVar13 = extraout_s2_06;
          fVar9 = extraout_s3_06;
        }
        pvVar10 = (void *)pfVar8[-4];
        if (uVar3 <= uVar7) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          uVar3 = *(uint *)((int)method + 0xc);
          fVar11 = extraout_s1_07;
          fVar13 = extraout_s2_07;
          fVar9 = extraout_s3_07;
        }
        fVar12 = pfVar8[-1];
        if (uVar3 <= uVar6) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          fVar11 = extraout_s1_08;
          fVar13 = extraout_s2_08;
          fVar9 = extraout_s3_08;
        }
        fVar14 = pfVar8[-4];
        if (points == (void *)0x0) {
          func_0x00bbf674();
          fVar11 = extraout_s1_09;
          fVar13 = extraout_s2_09;
          fVar9 = extraout_s3_09;
        }
        Interpolate.Function::Invoke(points,fVar12 - fVar14,fVar11,fVar13,fVar9,pvVar10);
        fVar11 = extraout_s1_10;
        fVar13 = extraout_s2_10;
        fVar9 = extraout_s3_10;
        if (*(uint *)((int)method + 0xc) <= uVar6) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          fVar11 = extraout_s1_11;
          fVar13 = extraout_s2_11;
          fVar9 = extraout_s3_11;
        }
        pfVar8[-4] = extraout_r0_00;
        uVar3 = *(uint *)((int)method + 0xc);
        if (uVar3 <= uVar6) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          uVar3 = *(uint *)((int)method + 0xc);
          fVar11 = extraout_s1_12;
          fVar13 = extraout_s2_12;
          fVar9 = extraout_s3_12;
        }
        pvVar10 = (void *)pfVar8[-3];
        if (uVar3 <= uVar7) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          uVar3 = *(uint *)((int)method + 0xc);
          fVar11 = extraout_s1_13;
          fVar13 = extraout_s2_13;
          fVar9 = extraout_s3_13;
        }
        fVar12 = *pfVar8;
        if (uVar3 <= uVar6) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          fVar11 = extraout_s1_14;
          fVar13 = extraout_s2_14;
          fVar9 = extraout_s3_14;
        }
        fVar14 = pfVar8[-3];
        if (points == (void *)0x0) {
          func_0x00bbf674();
          fVar11 = extraout_s1_15;
          fVar13 = extraout_s2_15;
          fVar9 = extraout_s3_15;
        }
        in_stack_00000000 =
             Interpolate.Function::Invoke(points,fVar12 - fVar14,fVar11,fVar13,fVar9,pvVar10);
        duration = extraout_s1_16;
        in_s2 = extraout_s2_16;
        in_s3 = extraout_s3_16;
        if (*(uint *)((int)method + 0xc) <= uVar6) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          in_stack_00000000 = extraout_s0_02;
          duration = extraout_s1_17;
          in_s2 = extraout_s2_17;
          in_s3 = extraout_s3_17;
        }
        pfVar8[-3] = extraout_r0_01;
        pfVar8 = pfVar8 + 3;
        uVar6 = uVar7;
      } while (uVar7 != uStack_4c);
      uStack_4c = uStack_4c - 1;
    } while (0 < (int)uStack_4c);
    iVar2 = *(int *)((int)method + 0xc);
    elapsedTime = in_stack_00000000;
  }
  if (iVar2 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    elapsedTime = extraout_s0_03;
    duration = extraout_s1_18;
    in_s2 = extraout_s2_18;
  }
  uVar4 = *(undefined4 *)((int)method + 0x14);
  uVar5 = *(undefined4 *)((int)method + 0x18);
  *(undefined4 *)__this = *(undefined4 *)((int)method + 0x10);
  *(undefined4 *)((int)__this + 4) = uVar4;
  *(undefined4 *)((int)__this + 8) = uVar5;
  UVar1.y = duration;
  UVar1.x = elapsedTime;
  UVar1.z = in_s2;
  return UVar1;
}
