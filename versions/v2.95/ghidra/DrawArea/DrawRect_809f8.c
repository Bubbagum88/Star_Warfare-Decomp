// DrawArea - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void DrawArea__DrawRect (DrawArea_o* __this, UnityEngine_Vector3_o corner, UnityEngine_Vector3_o dirA, UnityEngine_Vector3_o dirB, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x809f8

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00084df2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawRect(DrawArea *__this,UnityEngine_Vector3 corner,UnityEngine_Vector3 dirA,
                       UnityEngine_Vector3 dirB,UnityEngine_Color c,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 v_01;
  UnityEngine_Vector3 a_03;
  UnityEngine_Vector3 v_02;
  UnityEngine_Color c_00;
  UnityEngine_Color c_01;
  UnityEngine_Vector3 UVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  DrawArea *__this_00;
  uint uVar6;
  int iVar7;
  float extraout_r1;
  void *method_00;
  void *in_r2;
  float extraout_r2;
  float extraout_r3;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 extraout_d0;
  undefined4 uVar11;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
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
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float fVar12;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float extraout_s2_19;
  float extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float fVar13;
  float extraout_s3_14;
  undefined4 extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  float extraout_s3_21;
  undefined4 extraout_s3_22;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 uVar14;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 UVar15;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  void *in_stack_00000018;
  undefined4 in_stack_00000024;
  void *pvStack_174;
  void *pvStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_148;
  float fStack_144;
  void *pvStack_13c;
  void *pvStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  void *apvStack_124 [3];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_10c [12];
  undefined1 auStack_100 [12];
  undefined1 auStack_f4 [12];
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  void *apvStack_6c [3];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *apvStack_54 [3];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  uVar10 = corner._0_8_;
  fVar12 = corner.z;
  fVar4 = dirA.x;
  if (cRam0141c630 == '\0') {
    uVar2 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar2;
    cRam0141c630 = '\x01';
    fVar12 = extraout_s2;
    fVar4 = extraout_s3;
  }
  c_00.b = fVar12;
  c_00.r = corner.x;
  c_00.g = corner.y;
  c_00.a = fVar4;
  UnityEngine.GL::Color((void *)0x0,c_00,in_stack_00000018);
  uVar2 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,2);
  if (iVar3 != 0) {
    uVar6 = *(uint *)(iVar3 + 0xc);
    fVar12 = extraout_s2_00;
    fVar4 = extraout_s3_00;
    if (uVar6 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = *(uint *)(iVar3 + 0xc);
      fVar12 = extraout_s2_01;
      fVar4 = extraout_s3_01;
    }
    *(undefined4 *)(iVar3 + 0x10) = in_stack_00000000;
    *(undefined4 *)(iVar3 + 0x14) = in_stack_00000004;
    *(undefined4 *)(iVar3 + 0x18) = in_stack_00000008;
    if (uVar6 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      fVar12 = extraout_s2_02;
      fVar4 = extraout_s3_02;
    }
    *(undefined4 *)(iVar3 + 0x1c) = in_stack_0000000c;
    *(undefined4 *)(iVar3 + 0x20) = in_stack_00000010;
    iVar7 = 0;
    *(undefined4 *)(iVar3 + 0x24) = in_stack_00000014;
    do {
      FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      uVar6 = 0;
      do {
        uVar8 = uVar6 + 1;
        uVar9 = uVar8;
        if (uVar6 == 1) {
          uVar9 = 0;
        }
        uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if (*(uint *)(iVar3 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar12 = extraout_s2_03;
          fVar4 = extraout_s3_03;
        }
        a_02.z = fVar12;
        a_02.x = (float)(int)uVar10;
        a_02.y = (float)(int)((ulonglong)uVar10 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Multiply(auStack_3c,a_02,fVar4,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_04;
        b.z = extraout_s5;
        UVar1 = UnityEngine.Vector3::op_Addition(&uStack_48,UVar1,b,(void *)0x0);
        uVar11 = uStack_44;
        uVar14 = uStack_48;
        func_0x00e97d5c(UVar1.x,uVar2,UVar1.z,&uStack_30,4,__this);
        (*(code *)*puStack_2c)(apvStack_54,uStack_30,uVar14,uVar11);
        v_01.y = (float)uVar2;
        v_01.x = UVar1.x;
        v_01.z = extraout_s2_04;
        UnityEngine.GL::Vertex((void *)0x0,v_01,apvStack_54[0]);
        uVar11 = (undefined4)((ulonglong)extraout_d0 >> 0x20);
        fVar12 = extraout_s2_05;
        uVar2 = extraout_s3_05;
        uVar14 = extraout_s4_00;
        fVar4 = extraout_s5_00;
        if (*(uint *)(iVar3 + 0xc) <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar12 = extraout_s2_06;
          uVar2 = extraout_s3_06;
          uVar14 = extraout_s4_01;
          fVar4 = extraout_s5_01;
        }
        b_00.y = (float)uVar14;
        b_00.x = (float)uVar2;
        b_00.z = fVar4;
        a_03.z = fVar12;
        a_03.x = (float)(int)extraout_d0;
        a_03.y = (float)(int)((ulonglong)extraout_d0 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Addition(&uStack_60,a_03,b_00,(void *)0x0);
        uVar14 = uStack_5c;
        uVar2 = uStack_60;
        func_0x00e97d5c(UVar1.x,uVar11,UVar1.z,&uStack_30,4,__this);
        (*(code *)*puStack_2c)(apvStack_6c,uStack_30,uVar2,uVar14);
        v_02.y = (float)uVar11;
        v_02.x = UVar1.x;
        v_02.z = extraout_s2_07;
        UnityEngine.GL::Vertex((void *)0x0,v_02,apvStack_6c[0]);
        uVar6 = uVar8;
        uVar10 = extraout_d0_00;
        fVar12 = extraout_s2_08;
        fVar4 = extraout_s3_07;
      } while ((int)uVar8 < 2);
      iVar7 = iVar7 + 1;
    } while (iVar7 < 2);
    return;
  }
  fVar4 = (float)func_0x00e899f0();
  uVar2 = extraout_s2_09;
  fVar12 = extraout_s3_08;
  if (cRam0141c634 == '\0') {
    uVar2 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar2;
    cRam0141c634 = '\x01';
    uVar2 = extraout_s2_10;
    fVar12 = extraout_s3_09;
  }
  c_01.b = (float)uVar2;
  c_01.r = corner.x;
  c_01.g = corner.y;
  c_01.a = fVar12;
  UnityEngine.GL::Color((void *)0x0,c_01,in_r2);
  uVar2 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,3);
  if (iVar3 == 0) {
    __this_00 = (DrawArea *)func_0x00e899f0();
    UVar15.y = (float)extraout_s4_06;
    UVar15.x = (float)extraout_s3_22;
    UVar15.z = extraout_s5_06;
    UVar1.z = extraout_s2_22;
    UVar1.x = corner.x;
    UVar1.y = corner.y;
    _ctor(__this_00,UVar1,UVar15,method_00);
    __this_00[1].klass = pvStack_174;
    __this_00[1].monitor = pvStack_170;
    __this_00[1].min.x = fStack_16c;
    __this_00[1].min.y = fStack_168;
    __this_00[1].min.z = fStack_164;
    __this_00[1].max.x = fStack_160;
    __this_00[1].max.y = fStack_15c;
    __this_00[1].max.z = fStack_158;
    __this_00[1].canvasMin.x = extraout_r1;
    __this_00[1].canvasMin.y = extraout_r2;
    __this_00[1].canvasMin.z = extraout_r3;
    __this_00[1].canvasMax.x = fStack_148;
    __this_00[1].canvasMax.y = fStack_144;
    __this_00[1].canvasMax.z = fVar4;
    __this_00[2].klass = pvStack_13c;
    __this_00[2].monitor = pvStack_138;
    return;
  }
  uVar6 = *(uint *)(iVar3 + 0xc);
  fVar12 = extraout_s2_11;
  fVar13 = extraout_s3_10;
  if (uVar6 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar6 = *(uint *)(iVar3 + 0xc);
    fVar12 = extraout_s2_12;
    fVar13 = extraout_s3_11;
  }
  *(undefined4 *)(iVar3 + 0x10) = in_stack_00000024;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x18) = uStack_9c;
  if (uVar6 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar6 = *(uint *)(iVar3 + 0xc);
    fVar12 = extraout_s2_13;
    fVar13 = extraout_s3_12;
  }
  *(undefined4 *)(iVar3 + 0x1c) = uStack_98;
  *(undefined4 *)(iVar3 + 0x20) = uStack_94;
  *(undefined4 *)(iVar3 + 0x24) = uStack_90;
  if (uVar6 < 3) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar12 = extraout_s2_14;
    fVar13 = extraout_s3_13;
  }
  *(undefined4 *)(iVar3 + 0x28) = uStack_8c;
  *(undefined4 *)(iVar3 + 0x2c) = uStack_88;
  iVar7 = 0;
  *(void **)(iVar3 + 0x30) = method;
  do {
    FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    iVar5 = 0;
    do {
      FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar6 = 0;
      do {
        uVar8 = uVar6 + 1;
        uVar9 = uVar8;
        if (uVar6 == 2) {
          uVar9 = 0;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar12 = extraout_s2_15;
          fVar13 = extraout_s3_14;
        }
        a.z = fVar12;
        a.x = (float)(int)uVar10;
        a.y = (float)(int)((ulonglong)uVar10 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Multiply(auStack_f4,a,fVar13,(void *)0x0);
        b_01.y = (float)extraout_s4_02;
        b_01.x = (float)extraout_s3_15;
        b_01.z = extraout_s5_02;
        UVar1 = UnityEngine.Vector3::op_Addition(auStack_100,UVar1,b_01,(void *)0x0);
        fVar12 = UVar1.z;
        fVar13 = extraout_s3_16;
        if (*(uint *)(iVar3 + 0xc) <= (uint)((int)(uVar6 + 2) % 3)) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar12 = extraout_s2_16;
          fVar13 = extraout_s3_17;
        }
        a_00.z = fVar12;
        a_00.x = UVar1.x;
        a_00.y = UVar1.y;
        UVar15 = UnityEngine.Vector3::op_Multiply(auStack_10c,a_00,fVar13,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_18;
        b_02.z = extraout_s5_03;
        UVar15 = UnityEngine.Vector3::op_Addition(&uStack_118,UVar15,b_02,(void *)0x0);
        uVar14 = uStack_114;
        uVar2 = uStack_118;
        func_0x00e97d5c(UVar15.x,UVar1.y,UVar15.z,&uStack_e8,4,fVar4);
        (*(code *)*puStack_e4)(apvStack_124,uStack_e8,uVar2,uVar14);
        v.y = UVar1.y;
        v.x = UVar15.x;
        v.z = extraout_s2_17;
        UnityEngine.GL::Vertex((void *)0x0,v,apvStack_124[0]);
        uVar11 = (undefined4)((ulonglong)extraout_d0_01 >> 0x20);
        fVar12 = extraout_s2_18;
        uVar2 = extraout_s3_19;
        uVar14 = extraout_s4_04;
        fVar13 = extraout_s5_04;
        if (*(uint *)(iVar3 + 0xc) <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar12 = extraout_s2_19;
          uVar2 = extraout_s3_20;
          uVar14 = extraout_s4_05;
          fVar13 = extraout_s5_05;
        }
        b_03.y = (float)uVar14;
        b_03.x = (float)uVar2;
        b_03.z = fVar13;
        a_01.z = fVar12;
        a_01.x = (float)(int)extraout_d0_01;
        a_01.y = (float)(int)((ulonglong)extraout_d0_01 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Addition(&uStack_130,a_01,b_03,(void *)0x0);
        uVar14 = uStack_12c;
        uVar2 = uStack_130;
        func_0x00e97d5c(UVar1.x,uVar11,UVar1.z,&uStack_e8,4,fVar4);
        (*(code *)*puStack_e4)(&pvStack_13c,uStack_e8,uVar2,uVar14);
        v_00.y = (float)uVar11;
        v_00.x = UVar1.x;
        v_00.z = extraout_s2_20;
        UnityEngine.GL::Vertex((void *)0x0,v_00,pvStack_13c);
        uVar6 = uVar8;
        uVar10 = extraout_d0_02;
        fVar12 = extraout_s2_21;
        fVar13 = extraout_s3_21;
      } while ((int)uVar8 < 3);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 2);
  return;
}
