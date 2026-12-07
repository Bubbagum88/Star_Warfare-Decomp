// DrawArea - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void DrawArea___ctor (DrawArea_o* __this, UnityEngine_Vector3_o min, UnityEngine_Vector3_o max, const MethodInfo* method);
// RVA 0x80408

void DrawArea::_ctor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  UnityEngine.Vector3::_ctor(&uStack_28,0,0,0,0);
  *(undefined4 *)(param_1 + 0x28) = uStack_20;
  *(ulonglong *)(param_1 + 0x20) = CONCAT44(uStack_24,uStack_28);
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_2c = 0;
  UnityEngine.Vector3::_ctor(&uStack_34,0x3f800000,0x3f800000,0x3f800000,0);
  *(undefined4 *)(param_1 + 0x34) = uStack_2c;
  *(ulonglong *)(param_1 + 0x2c) = CONCAT44(uStack_30,uStack_34);
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  *(undefined4 *)(param_1 + 0x18) = param_6;
  *(undefined4 *)(param_1 + 0x1c) = param_7;
  return;
}



// UnityEngine_Vector3_o DrawArea__Point (DrawArea_o* __this, UnityEngine_Vector3_o p, const MethodInfo* method);
// RVA 0x80488

void DrawArea::Point(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined4 extraout_s3;
  undefined8 uVar5;
  undefined4 extraout_s5;
  undefined8 uVar6;
  undefined4 extraout_s7;
  undefined8 uVar7;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = UnityEngine.Camera::get_main(0,0);
  uVar4 = CONCAT44(extraout_s1,*(undefined4 *)(param_2 + 0x24));
  uVar5 = CONCAT44(extraout_s3,*(undefined4 *)(param_2 + 0x20));
  uVar7 = FloatVectorSub(CONCAT44(extraout_s7,*(undefined4 *)(param_2 + 0x30)),uVar4,2,0x20);
  uVar4 = FloatVectorSub(CONCAT44(param_4,param_4),uVar4,2,0x20);
  uVar6 = FloatVectorSub(CONCAT44(extraout_s5,*(undefined4 *)(param_2 + 0x2c)),uVar5,2,0x20);
  uVar5 = FloatVectorSub(CONCAT44(param_3,param_3),uVar5,2,0x20);
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  uStack_94 = 0;
  UnityEngine.Vector3::_ctor(&uStack_2c,(float)uVar5 / (float)uVar6,(float)uVar4 / (float)uVar7,0);
  uStack_90 = *(undefined4 *)(param_2 + 8);
  uStack_8c = *(undefined4 *)(param_2 + 0xc);
  uStack_88 = *(undefined4 *)(param_2 + 0x10);
  uStack_94 = *(undefined4 *)(param_2 + 0x1c);
  uStack_84 = 0;
  UnityEngine.Vector3::op_Subtraction
            (&uStack_38,0,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18));
  uStack_94 = uStack_24;
  uStack_90 = uStack_38;
  uStack_8c = uStack_34;
  uStack_88 = uStack_30;
  uStack_84 = 0;
  UnityEngine.Vector3::Scale(&uStack_44,0,uStack_2c,uStack_28);
  uStack_90 = *(undefined4 *)(param_2 + 8);
  uStack_8c = *(undefined4 *)(param_2 + 0xc);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  uStack_94 = uStack_3c;
  uStack_84 = 0;
  uStack_88 = uVar3;
  UnityEngine.Vector3::op_Addition(&uStack_50,0,uStack_44,uStack_40);
  UnityEngine.Vector3::get_forward(&uStack_5c,0,0);
  iVar2 = UnityEngine.Camera::get_main(0,0);
  if (iVar2 != 0) {
    uStack_90 = UnityEngine.Camera::get_nearClipPlane(iVar2,0);
    uStack_94 = uStack_54;
    uStack_8c = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_68,0,uStack_5c,uStack_58);
    uStack_94 = uStack_60;
    uStack_90 = 0x3f8ccccd;
    uStack_8c = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_74,0,uStack_68,uStack_64);
    uStack_94 = uStack_48;
    uStack_90 = uStack_74;
    uStack_8c = uStack_70;
    uStack_88 = uStack_6c;
    uStack_84 = 0;
    UnityEngine.Vector3::op_Addition(&uStack_80,0,uStack_50,uStack_4c);
    uVar3 = uStack_70;
    if (iVar1 != 0) {
      uStack_94 = uStack_78;
      uStack_90 = 0;
      UnityEngine.Camera::ScreenToWorldPoint(param_1,iVar1,uStack_80,uStack_7c);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uStack_98 = 0x845db;
  uStack_ac = 0;
  uStack_b4 = param_1;
  iStack_b0 = iVar1;
  puStack_a8 = &uStack_90;
  uStack_a0 = uVar3;
  iStack_9c = (int)register0x00000054 + -8;
  UnityEngine.GL::Color(0,uStack_88,uStack_84,uStack_80,uStack_7c,0);
  func_0x00e97d5c(&uStack_bc,4,(int)uVar4);
  (*(code *)*puStack_b8)
            (&uStack_c8,uStack_bc,(int)((ulonglong)uVar4 >> 0x20),extraout_r2,extraout_r3,puStack_b8
            );
  UnityEngine.GL::Vertex(0,uStack_c8,uStack_c4,uStack_c0,0);
  func_0x00e97d5c(&uStack_bc,4,(int)uVar4);
  (*(code *)*puStack_b8)(&uStack_d4,uStack_bc,uStack_94,uStack_90,uStack_8c,puStack_b8);
  UnityEngine.GL::Vertex(0,uStack_d4,uStack_d0,uStack_cc,0);
  return;
}



// void DrawArea__DrawLine (DrawArea_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x805dc

void DrawArea::DrawLine(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                       undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  UnityEngine.GL::Color(0,param_8,param_9,param_10,param_11,0);
  func_0x00e97d5c(&uStack_28,4,param_1);
  (*(code *)*puStack_24)(&uStack_34,uStack_28,param_2,param_3,param_4,puStack_24);
  UnityEngine.GL::Vertex(0,uStack_34,uStack_30,uStack_2c,0);
  func_0x00e97d5c(&uStack_28,4,param_1);
  (*(code *)*puStack_24)(&uStack_40,uStack_28,param_5,param_6,param_7,puStack_24);
  UnityEngine.GL::Vertex(0,uStack_40,uStack_3c,uStack_38,0);
  return;
}



// void DrawArea__DrawRay (DrawArea_o* __this, UnityEngine_Vector3_o start, UnityEngine_Vector3_o dir, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x80670

void DrawArea::DrawRay(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                      undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  UnityEngine.Vector3::op_Addition(&uStack_24,0,param_2,param_3,param_4,param_5,param_6,param_7,0);
  DrawLine(param_1,param_2,param_3,param_4,uStack_24,uStack_20,uStack_1c,param_8,param_9,param_10,
           param_11);
  return;
}



// void DrawArea__DrawRect (DrawArea_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x806cc

void DrawArea::DrawRect(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                       undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  UnityEngine.GL::Color(0,param_8,param_9,param_10,param_11,0);
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_2c = 0;
  UnityEngine.Vector3::_ctor(&uStack_34,param_2,param_3,0,0);
  uVar3 = uStack_2c;
  uVar2 = uStack_30;
  uVar1 = uStack_34;
  func_0x00e97d5c(&uStack_28,4,param_1);
  (*(code *)*puStack_24)(&uStack_40,uStack_28,uVar1,uVar2,uVar3,puStack_24);
  UnityEngine.GL::Vertex(0,uStack_40,uStack_3c,uStack_38,0);
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_44 = 0;
  UnityEngine.Vector3::_ctor(&uStack_4c,param_2,param_6,0,0);
  uVar3 = uStack_44;
  uVar2 = uStack_48;
  uVar1 = uStack_4c;
  func_0x00e97d5c(&uStack_28,4,param_1);
  (*(code *)*puStack_24)(&uStack_58,uStack_28,uVar1,uVar2,uVar3,puStack_24);
  UnityEngine.GL::Vertex(0,uStack_58,uStack_54,uStack_50,0);
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_5c = 0;
  UnityEngine.Vector3::_ctor(&uStack_64,param_5,param_6,0,0);
  uVar3 = uStack_5c;
  uVar2 = uStack_60;
  uVar1 = uStack_64;
  func_0x00e97d5c(&uStack_28,4,param_1);
  (*(code *)*puStack_24)(&uStack_70,uStack_28,uVar1,uVar2,uVar3,puStack_24);
  UnityEngine.GL::Vertex(0,uStack_70,uStack_6c,uStack_68,0);
  uStack_78 = 0;
  uStack_7c = 0;
  uStack_74 = 0;
  UnityEngine.Vector3::_ctor(&uStack_7c,param_5,param_3,0,0);
  uVar3 = uStack_74;
  uVar2 = uStack_78;
  uVar1 = uStack_7c;
  func_0x00e97d5c(&uStack_28,4,param_1);
  (*(code *)*puStack_24)(&uStack_88,uStack_28,uVar1,uVar2,uVar3,puStack_24);
  UnityEngine.GL::Vertex(0,uStack_88,uStack_84,uStack_80,0);
  return;
}



// void DrawArea__DrawDiamond (DrawArea_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x80844

void DrawArea::DrawDiamond
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  UnityEngine.GL::Color(0,param_8,param_9,param_10,param_11,0);
  uStack_38 = 0;
  uVar4 = FloatVectorAdd(CONCAT44(param_3,param_3),CONCAT44(param_6,param_6),2);
  uStack_3c = 0;
  uStack_34 = 0;
  uVar4 = FloatVectorMult(uVar4,0x3f0000003f000000,2,0x20);
  UnityEngine.Vector3::_ctor(&uStack_3c,param_2,(int)uVar4,0,0);
  uVar3 = uStack_34;
  uVar2 = uStack_38;
  uVar1 = uStack_3c;
  func_0x00e97d5c(&uStack_30,4,param_1);
  (*(code *)*puStack_2c)(&uStack_48,uStack_30,uVar1,uVar2,uVar3,puStack_2c);
  UnityEngine.GL::Vertex(0,uStack_48,uStack_44,uStack_40,0);
  uStack_50 = 0;
  uVar5 = FloatVectorAdd(CONCAT44(param_2,param_2),CONCAT44(param_5,param_5),2);
  uStack_54 = 0;
  uStack_4c = 0;
  uVar5 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
  UnityEngine.Vector3::_ctor(&uStack_54,(int)uVar5,param_6,0,0);
  uVar3 = uStack_4c;
  uVar2 = uStack_50;
  uVar1 = uStack_54;
  func_0x00e97d5c(&uStack_30,4,param_1);
  (*(code *)*puStack_2c)(&uStack_60,uStack_30,uVar1,uVar2,uVar3,puStack_2c);
  UnityEngine.GL::Vertex(0,uStack_60,uStack_5c,uStack_58,0);
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_64 = 0;
  UnityEngine.Vector3::_ctor(&uStack_6c,param_5,(int)uVar4,0,0);
  uVar3 = uStack_64;
  uVar2 = uStack_68;
  uVar1 = uStack_6c;
  func_0x00e97d5c(&uStack_30,4,param_1);
  (*(code *)*puStack_2c)(&uStack_78,uStack_30,uVar1,uVar2,uVar3,puStack_2c);
  UnityEngine.GL::Vertex(0,uStack_78,uStack_74,uStack_70,0);
  uStack_80 = 0;
  uStack_84 = 0;
  uStack_7c = 0;
  UnityEngine.Vector3::_ctor(&uStack_84,(int)uVar5,param_3,0,0);
  uVar3 = uStack_7c;
  uVar2 = uStack_80;
  uVar1 = uStack_84;
  func_0x00e97d5c(&uStack_30,4,param_1);
  (*(code *)*puStack_2c)(&uStack_90,uStack_30,uVar1,uVar2,uVar3,puStack_2c);
  UnityEngine.GL::Vertex(0,uStack_90,uStack_8c,uStack_88,0);
  return;
}



// void DrawArea__DrawRect (DrawArea_o* __this, UnityEngine_Vector3_o corner, UnityEngine_Vector3_o dirA, UnityEngine_Vector3_o dirB, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x809f8

void DrawArea::DrawRect(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                       undefined4 param_9,undefined4 param_10,undefined4 param_11,
                       undefined4 param_12,undefined4 param_13,undefined4 param_14)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 in_stack_fffffe8c;
  undefined4 in_stack_fffffe90;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141c630 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    cRam0141c630 = '\x01';
  }
  UnityEngine.GL::Color(0,param_11,param_12,param_13);
  uVar4 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar4);
  iVar5 = func_0x00e860a0(uVar4,2);
  if (iVar5 != 0) {
    uVar8 = *(uint *)(iVar5 + 0xc);
    uVar4 = extraout_s0;
    if (uVar8 == 0) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar8 = *(uint *)(iVar5 + 0xc);
    }
    puVar1 = (undefined4 *)(iVar5 + 0x10);
    *puVar1 = param_5;
    *(undefined4 *)(iVar5 + 0x14) = param_6;
    *(undefined4 *)(iVar5 + 0x18) = param_7;
    if (uVar8 < 2) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
    }
    *(undefined4 *)(iVar5 + 0x1c) = param_8;
    *(undefined4 *)(iVar5 + 0x20) = param_9;
    iVar9 = 0;
    *(undefined4 *)(iVar5 + 0x24) = param_10;
    do {
      FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar8 = 0;
      do {
        uVar11 = uVar8 + 1;
        uVar12 = uVar11;
        if (uVar8 == 1) {
          uVar12 = 0;
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar12) {
          func_0x00e89b48();
          uVar4 = func_0x00e89944();
        }
        UnityEngine.Vector3::op_Multiply
                  (uVar4,auStack_3c,0,puVar1[uVar12 * 3],puVar1[uVar12 * 3 + 1]);
        UnityEngine.Vector3::op_Addition(&uStack_48,0,param_2,param_3);
        uVar10 = uStack_44;
        uVar4 = uStack_48;
        func_0x00e97d5c(&uStack_30,4,param_1);
        (*(code *)*puStack_2c)(&uStack_54,uStack_30,uVar4,uVar10);
        UnityEngine.GL::Vertex(0,uStack_54,uStack_50,uStack_4c);
        if (*(uint *)(iVar5 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector3::op_Addition(&uStack_60,0,uVar4,uVar10);
        uVar10 = uStack_5c;
        uVar4 = uStack_60;
        func_0x00e97d5c(&uStack_30,4,param_1);
        (*(code *)*puStack_2c)(&uStack_6c,uStack_30,uVar4,uVar10);
        uVar4 = UnityEngine.GL::Vertex(0,uStack_6c,uStack_68,uStack_64);
        uVar8 = uVar11;
      } while ((int)uVar11 < 2);
      iVar9 = iVar9 + 1;
    } while (iVar9 < 2);
    return;
  }
  uVar15 = func_0x00e899f0();
  uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar4 = (undefined4)uVar15;
  if (cRam0141c634 == '\0') {
    uVar6 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar6;
    cRam0141c634 = '\x01';
  }
  UnityEngine.GL::Color(0,param_3,param_4,uStack_78,0,0);
  uVar6 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar6);
  iVar5 = func_0x00e860a0(uVar6,3);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
    _ctor(iVar5);
    *(undefined4 *)(iVar5 + 0x38) = in_stack_fffffe8c;
    *(undefined4 *)(iVar5 + 0x3c) = in_stack_fffffe90;
    *(undefined4 *)(iVar5 + 0x40) = uStack_16c;
    *(undefined4 *)(iVar5 + 0x44) = uStack_168;
    *(undefined4 *)(iVar5 + 0x48) = uStack_164;
    *(undefined4 *)(iVar5 + 0x4c) = uStack_160;
    *(undefined4 *)(iVar5 + 0x50) = uStack_15c;
    *(undefined4 *)(iVar5 + 0x54) = uStack_158;
    *(undefined4 *)(iVar5 + 0x58) = uVar10;
    *(undefined4 *)(iVar5 + 0x5c) = extraout_r2;
    *(undefined4 *)(iVar5 + 0x60) = extraout_r3;
    *(undefined4 *)(iVar5 + 100) = uStack_148;
    *(undefined4 *)(iVar5 + 0x68) = uStack_144;
    *(undefined4 *)(iVar5 + 0x6c) = uVar4;
    *(undefined4 *)(iVar5 + 0x70) = uStack_13c;
    *(undefined4 *)(iVar5 + 0x74) = uStack_138;
    return;
  }
  uVar8 = *(uint *)(iVar5 + 0xc);
  uVar6 = extraout_s0_00;
  if (uVar8 == 0) {
    func_0x00e89b48();
    uVar6 = func_0x00e89944();
    uVar8 = *(uint *)(iVar5 + 0xc);
  }
  puVar1 = (undefined4 *)(iVar5 + 0x10);
  *puVar1 = param_14;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined4 *)(iVar5 + 0x18) = uStack_9c;
  if (uVar8 < 2) {
    func_0x00e89b48();
    uVar6 = func_0x00e89944();
    uVar8 = *(uint *)(iVar5 + 0xc);
  }
  *(undefined4 *)(iVar5 + 0x1c) = uStack_98;
  *(undefined4 *)(iVar5 + 0x20) = uStack_94;
  *(undefined4 *)(iVar5 + 0x24) = uStack_90;
  if (uVar8 < 3) {
    func_0x00e89b48();
    uVar6 = func_0x00e89944();
  }
  *(undefined4 *)(iVar5 + 0x28) = uStack_8c;
  *(undefined4 *)(iVar5 + 0x2c) = uStack_88;
  iVar9 = 0;
  *(undefined4 *)(iVar5 + 0x30) = param_2;
  do {
    uVar15 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    iVar7 = 0;
    do {
      uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      uVar8 = 0;
      puVar13 = (undefined4 *)(iVar5 + 0x10);
      do {
        uVar11 = uVar8 + 1;
        uVar12 = uVar11;
        if (uVar8 == 2) {
          uVar12 = 0;
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar12) {
          func_0x00e89b48();
          uVar6 = func_0x00e89944();
        }
        UnityEngine.Vector3::op_Multiply
                  (uVar6,&uStack_f4,0,puVar1[uVar12 * 3],puVar1[uVar12 * 3 + 1],
                   puVar1[uVar12 * 3 + 2],(int)uVar15,0);
        uVar6 = UnityEngine.Vector3::op_Addition
                          (&uStack_100,0,uVar10,extraout_r2,extraout_r3,uStack_f4,uStack_f0,
                           uStack_ec,0);
        uVar12 = (int)(uVar8 + 2) % 3;
        if (*(uint *)(iVar5 + 0xc) <= uVar12) {
          func_0x00e89b48();
          uVar6 = func_0x00e89944();
        }
        UnityEngine.Vector3::op_Multiply
                  (uVar6,&uStack_10c,0,puVar1[uVar12 * 3],puVar1[uVar12 * 3 + 1],
                   puVar1[uVar12 * 3 + 2],(int)uVar14,0);
        UnityEngine.Vector3::op_Addition
                  (&uStack_118,0,uStack_100,uStack_fc,uStack_f8,uStack_10c,uStack_108,uStack_104,0);
        uVar3 = uStack_110;
        uVar2 = uStack_114;
        uVar6 = uStack_118;
        func_0x00e97d5c(&uStack_e8,4,uVar4);
        (*(code *)*puStack_e4)(&uStack_124,uStack_e8,uVar6,uVar2,uVar3,puStack_e4);
        UnityEngine.GL::Vertex(0,uStack_124,uStack_120,uStack_11c,0);
        if (*(uint *)(iVar5 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector3::op_Addition
                  (&uStack_130,0,uVar6,uVar2,uVar3,*puVar13,puVar13[1],puVar13[2],0);
        uVar3 = uStack_128;
        uVar2 = uStack_12c;
        uVar6 = uStack_130;
        func_0x00e97d5c(&uStack_e8,4,uVar4);
        (*(code *)*puStack_e4)(&uStack_13c,uStack_e8,uVar6,uVar2,uVar3,puStack_e4);
        uVar6 = UnityEngine.GL::Vertex(0,uStack_13c,uStack_138,uStack_134,0);
        puVar13 = puVar13 + 3;
        uVar8 = uVar11;
      } while ((int)uVar11 < 3);
      iVar7 = iVar7 + 1;
    } while (iVar7 < 2);
    iVar9 = iVar9 + 1;
  } while (iVar9 < 2);
  return;
}



// void DrawArea__DrawCube (DrawArea_o* __this, UnityEngine_Vector3_o corner, UnityEngine_Vector3_o dirA, UnityEngine_Vector3_o dirB, UnityEngine_Vector3_o dirC, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x80bf4

void DrawArea::DrawCube(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                       undefined4 param_9,undefined4 param_10,undefined4 param_11,
                       undefined4 param_12,undefined4 param_13,undefined4 param_14,
                       undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 extraout_s0;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 in_stack_ffffff3c;
  undefined4 in_stack_ffffff40;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141c634 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    cRam0141c634 = '\x01';
  }
  UnityEngine.GL::Color(0,param_14,param_15,param_16,param_17,0);
  uVar4 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar4);
  iVar5 = func_0x00e860a0(uVar4,3);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
    _ctor(iVar5);
    *(undefined4 *)(iVar5 + 0x38) = in_stack_ffffff3c;
    *(undefined4 *)(iVar5 + 0x3c) = in_stack_ffffff40;
    *(undefined4 *)(iVar5 + 0x40) = uStack_bc;
    *(undefined4 *)(iVar5 + 0x44) = uStack_b8;
    *(undefined4 *)(iVar5 + 0x48) = uStack_b4;
    *(undefined4 *)(iVar5 + 0x4c) = uStack_b0;
    *(undefined4 *)(iVar5 + 0x50) = uStack_ac;
    *(undefined4 *)(iVar5 + 0x54) = uStack_a8;
    *(undefined4 *)(iVar5 + 0x58) = param_2;
    *(undefined4 *)(iVar5 + 0x5c) = param_3;
    *(undefined4 *)(iVar5 + 0x60) = param_4;
    *(undefined4 *)(iVar5 + 100) = uStack_98;
    *(undefined4 *)(iVar5 + 0x68) = uStack_94;
    *(undefined4 *)(iVar5 + 0x6c) = param_1;
    *(undefined4 *)(iVar5 + 0x70) = uStack_8c;
    *(undefined4 *)(iVar5 + 0x74) = uStack_88;
    return;
  }
  uVar6 = *(uint *)(iVar5 + 0xc);
  uVar4 = extraout_s0;
  if (uVar6 == 0) {
    func_0x00e89b48();
    uVar4 = func_0x00e89944();
    uVar6 = *(uint *)(iVar5 + 0xc);
  }
  puVar1 = (undefined4 *)(iVar5 + 0x10);
  *puVar1 = param_5;
  *(undefined4 *)(iVar5 + 0x14) = param_6;
  *(undefined4 *)(iVar5 + 0x18) = param_7;
  if (uVar6 < 2) {
    func_0x00e89b48();
    uVar4 = func_0x00e89944();
    uVar6 = *(uint *)(iVar5 + 0xc);
  }
  *(undefined4 *)(iVar5 + 0x1c) = param_8;
  *(undefined4 *)(iVar5 + 0x20) = param_9;
  *(undefined4 *)(iVar5 + 0x24) = param_10;
  if (uVar6 < 3) {
    func_0x00e89b48();
    uVar4 = func_0x00e89944();
  }
  *(undefined4 *)(iVar5 + 0x28) = param_11;
  *(undefined4 *)(iVar5 + 0x2c) = param_12;
  iVar7 = 0;
  *(undefined4 *)(iVar5 + 0x30) = param_13;
  do {
    uVar12 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    iVar8 = 0;
    do {
      uVar13 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      uVar6 = 0;
      puVar11 = (undefined4 *)(iVar5 + 0x10);
      do {
        uVar9 = uVar6 + 1;
        uVar10 = uVar9;
        if (uVar6 == 2) {
          uVar10 = 0;
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          uVar4 = func_0x00e89944();
        }
        UnityEngine.Vector3::op_Multiply
                  (uVar4,&uStack_44,0,puVar1[uVar10 * 3],puVar1[uVar10 * 3 + 1],
                   puVar1[uVar10 * 3 + 2],(int)uVar12,0);
        uVar4 = UnityEngine.Vector3::op_Addition
                          (&uStack_50,0,param_2,param_3,param_4,uStack_44,uStack_40,uStack_3c,0);
        uVar10 = (int)(uVar6 + 2) % 3;
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          uVar4 = func_0x00e89944();
        }
        UnityEngine.Vector3::op_Multiply
                  (uVar4,&uStack_5c,0,puVar1[uVar10 * 3],puVar1[uVar10 * 3 + 1],
                   puVar1[uVar10 * 3 + 2],(int)uVar13,0);
        UnityEngine.Vector3::op_Addition
                  (&uStack_68,0,uStack_50,uStack_4c,uStack_48,uStack_5c,uStack_58,uStack_54,0);
        uVar3 = uStack_60;
        uVar2 = uStack_64;
        uVar4 = uStack_68;
        func_0x00e97d5c(&uStack_38,4,param_1);
        (*(code *)*puStack_34)(&uStack_74,uStack_38,uVar4,uVar2,uVar3,puStack_34);
        UnityEngine.GL::Vertex(0,uStack_74,uStack_70,uStack_6c,0);
        if (*(uint *)(iVar5 + 0xc) <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector3::op_Addition
                  (&uStack_80,0,uVar4,uVar2,uVar3,*puVar11,puVar11[1],puVar11[2],0);
        uVar3 = uStack_78;
        uVar2 = uStack_7c;
        uVar4 = uStack_80;
        func_0x00e97d5c(&uStack_38,4,param_1);
        (*(code *)*puStack_34)(&uStack_8c,uStack_38,uVar4,uVar2,uVar3,puStack_34);
        uVar4 = UnityEngine.GL::Vertex(0,uStack_8c,uStack_88,uStack_84,0);
        puVar11 = puVar11 + 3;
        uVar6 = uVar9;
      } while ((int)uVar9 < 3);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 2);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 2);
  return;
}



