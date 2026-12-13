// DrawArea - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void DrawArea__DrawCube (DrawArea_o* __this, UnityEngine_Vector3_o corner, UnityEngine_Vector3_o dirA, UnityEngine_Vector3_o dirB, UnityEngine_Vector3_o dirC, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x80bf4

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00084df2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawCube(DrawArea *__this,UnityEngine_Vector3 corner,UnityEngine_Vector3 dirA,
                       UnityEngine_Vector3 dirB,UnityEngine_Vector3 dirC,UnityEngine_Color c,
                       void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 v_00;
  UnityEngine_Color c_00;
  UnityEngine_Vector3 UVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  DrawArea *__this_00;
  void *method_00;
  float in_r2;
  float in_r3;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 extraout_d0;
  undefined4 uVar10;
  undefined8 extraout_d0_00;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float fVar11;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float fVar12;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  undefined4 extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  float extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar13;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 UVar14;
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
  void *pvStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_98;
  float fStack_94;
  void *pvStack_8c;
  void *pvStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *apvStack_74 [3];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  uVar9 = corner._0_8_;
  fVar11 = corner.z;
  fVar12 = dirA.x;
  if (cRam0141c634 == '\0') {
    uVar2 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar2;
    cRam0141c634 = '\x01';
    fVar11 = extraout_s2;
    fVar12 = extraout_s3;
  }
  c_00.b = fVar11;
  c_00.r = corner.x;
  c_00.g = corner.y;
  c_00.a = fVar12;
  UnityEngine.GL::Color((void *)0x0,c_00,in_stack_00000024);
  uVar2 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,3);
  if (iVar3 == 0) {
    __this_00 = (DrawArea *)func_0x00e899f0();
    UVar14.y = (float)extraout_s4_03;
    UVar14.x = (float)extraout_s3_12;
    UVar14.z = extraout_s5_03;
    UVar1.z = extraout_s2_11;
    UVar1.x = corner.x;
    UVar1.y = corner.y;
    _ctor(__this_00,UVar1,UVar14,method_00);
    __this_00[1].klass = pvStack_c4;
    __this_00[1].monitor = pvStack_c0;
    __this_00[1].min.x = fStack_bc;
    __this_00[1].min.y = fStack_b8;
    __this_00[1].min.z = fStack_b4;
    __this_00[1].max.x = fStack_b0;
    __this_00[1].max.y = fStack_ac;
    __this_00[1].max.z = fStack_a8;
    __this_00[1].canvasMin.x = (float)method;
    __this_00[1].canvasMin.y = in_r2;
    __this_00[1].canvasMin.z = in_r3;
    __this_00[1].canvasMax.x = fStack_98;
    __this_00[1].canvasMax.y = fStack_94;
    __this_00[1].canvasMax.z = (float)__this;
    __this_00[2].klass = pvStack_8c;
    __this_00[2].monitor = pvStack_88;
    return;
  }
  uVar4 = *(uint *)(iVar3 + 0xc);
  fVar11 = extraout_s2_00;
  fVar12 = extraout_s3_00;
  if (uVar4 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar4 = *(uint *)(iVar3 + 0xc);
    fVar11 = extraout_s2_01;
    fVar12 = extraout_s3_01;
  }
  *(undefined4 *)(iVar3 + 0x10) = in_stack_00000000;
  *(undefined4 *)(iVar3 + 0x14) = in_stack_00000004;
  *(undefined4 *)(iVar3 + 0x18) = in_stack_00000008;
  if (uVar4 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar4 = *(uint *)(iVar3 + 0xc);
    fVar11 = extraout_s2_02;
    fVar12 = extraout_s3_02;
  }
  *(undefined4 *)(iVar3 + 0x1c) = in_stack_0000000c;
  *(undefined4 *)(iVar3 + 0x20) = in_stack_00000010;
  *(undefined4 *)(iVar3 + 0x24) = in_stack_00000014;
  if (uVar4 < 3) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar11 = extraout_s2_03;
    fVar12 = extraout_s3_03;
  }
  *(undefined4 *)(iVar3 + 0x28) = in_stack_00000018;
  *(undefined4 *)(iVar3 + 0x2c) = in_stack_0000001c;
  iVar5 = 0;
  *(undefined4 *)(iVar3 + 0x30) = in_stack_00000020;
  do {
    FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    iVar6 = 0;
    do {
      FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar4 = 0;
      do {
        uVar7 = uVar4 + 1;
        uVar8 = uVar7;
        if (uVar4 == 2) {
          uVar8 = 0;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar11 = extraout_s2_04;
          fVar12 = extraout_s3_04;
        }
        a.z = fVar11;
        a.x = (float)(int)uVar9;
        a.y = (float)(int)((ulonglong)uVar9 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Multiply(auStack_44,a,fVar12,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_05;
        b.z = extraout_s5;
        UVar1 = UnityEngine.Vector3::op_Addition(auStack_50,UVar1,b,(void *)0x0);
        fVar11 = UVar1.z;
        fVar12 = extraout_s3_06;
        if (*(uint *)(iVar3 + 0xc) <= (uint)((int)(uVar4 + 2) % 3)) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar11 = extraout_s2_05;
          fVar12 = extraout_s3_07;
        }
        a_00.z = fVar11;
        a_00.x = UVar1.x;
        a_00.y = UVar1.y;
        UVar14 = UnityEngine.Vector3::op_Multiply(auStack_5c,a_00,fVar12,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)extraout_s3_08;
        b_00.z = extraout_s5_00;
        UVar14 = UnityEngine.Vector3::op_Addition(&uStack_68,UVar14,b_00,(void *)0x0);
        uVar13 = uStack_64;
        uVar2 = uStack_68;
        func_0x00e97d5c(UVar14.x,UVar1.y,UVar14.z,&uStack_38,4,__this);
        (*(code *)*puStack_34)(apvStack_74,uStack_38,uVar2,uVar13);
        v.y = UVar1.y;
        v.x = UVar14.x;
        v.z = extraout_s2_06;
        UnityEngine.GL::Vertex((void *)0x0,v,apvStack_74[0]);
        uVar10 = (undefined4)((ulonglong)extraout_d0 >> 0x20);
        fVar11 = extraout_s2_07;
        uVar2 = extraout_s3_09;
        uVar13 = extraout_s4_01;
        fVar12 = extraout_s5_01;
        if (*(uint *)(iVar3 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar11 = extraout_s2_08;
          uVar2 = extraout_s3_10;
          uVar13 = extraout_s4_02;
          fVar12 = extraout_s5_02;
        }
        b_01.y = (float)uVar13;
        b_01.x = (float)uVar2;
        b_01.z = fVar12;
        a_01.z = fVar11;
        a_01.x = (float)(int)extraout_d0;
        a_01.y = (float)(int)((ulonglong)extraout_d0 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Addition(&uStack_80,a_01,b_01,(void *)0x0);
        uVar13 = uStack_7c;
        uVar2 = uStack_80;
        func_0x00e97d5c(UVar1.x,uVar10,UVar1.z,&uStack_38,4,__this);
        (*(code *)*puStack_34)(&pvStack_8c,uStack_38,uVar2,uVar13);
        v_00.y = (float)uVar10;
        v_00.x = UVar1.x;
        v_00.z = extraout_s2_09;
        UnityEngine.GL::Vertex((void *)0x0,v_00,pvStack_8c);
        uVar4 = uVar7;
        uVar9 = extraout_d0_00;
        fVar11 = extraout_s2_10;
        fVar12 = extraout_s3_11;
      } while ((int)uVar7 < 3);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  return;
}
