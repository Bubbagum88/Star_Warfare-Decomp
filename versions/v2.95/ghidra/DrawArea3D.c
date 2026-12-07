// DrawArea3D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void DrawArea3D___ctor (DrawArea3D_o* __this, UnityEngine_Vector3_o min, UnityEngine_Vector3_o max, UnityEngine_Matrix4x4_o matrix, const MethodInfo* method);
// RVA 0x80eb0

void DrawArea3D::_ctor(int param_1)

{
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  
  DrawArea::_ctor(param_1);
  *(undefined4 *)(param_1 + 0x38) = in_stack_0000000c;
  *(undefined4 *)(param_1 + 0x3c) = in_stack_00000010;
  *(undefined4 *)(param_1 + 0x40) = in_stack_00000014;
  *(undefined4 *)(param_1 + 0x44) = in_stack_00000018;
  *(undefined4 *)(param_1 + 0x48) = in_stack_0000001c;
  *(undefined4 *)(param_1 + 0x4c) = in_stack_00000020;
  *(undefined4 *)(param_1 + 0x50) = in_stack_00000024;
  *(undefined4 *)(param_1 + 0x54) = in_stack_00000028;
  *(undefined4 *)(param_1 + 0x58) = in_stack_0000002c;
  *(undefined4 *)(param_1 + 0x5c) = in_stack_00000030;
  *(undefined4 *)(param_1 + 0x60) = in_stack_00000034;
  *(undefined4 *)(param_1 + 100) = in_stack_00000038;
  *(undefined4 *)(param_1 + 0x68) = in_stack_0000003c;
  *(undefined4 *)(param_1 + 0x6c) = in_stack_00000040;
  *(undefined4 *)(param_1 + 0x70) = in_stack_00000044;
  *(undefined4 *)(param_1 + 0x74) = in_stack_00000048;
  return;
}



// UnityEngine_Vector3_o DrawArea3D__Point (DrawArea3D_o* __this, UnityEngine_Vector3_o p, const MethodInfo* method);
// RVA 0x80f18

void DrawArea3D::Point(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  undefined8 in_d0;
  undefined8 uVar1;
  undefined8 in_d1;
  undefined8 uVar2;
  undefined8 in_d2;
  undefined8 uVar3;
  undefined8 in_d3;
  undefined8 uVar4;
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
  
  uVar1 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_2 + 0x24));
  uVar2 = CONCAT44((int)((ulonglong)in_d1 >> 0x20),*(undefined4 *)(param_2 + 0x20));
  uVar4 = FloatVectorSub(CONCAT44((int)((ulonglong)in_d3 >> 0x20),*(undefined4 *)(param_2 + 0x30)),
                         uVar1,2,0x20);
  uVar1 = FloatVectorSub(CONCAT44(param_4,param_4),uVar1,2,0x20);
  uVar3 = FloatVectorSub(CONCAT44((int)((ulonglong)in_d2 >> 0x20),*(undefined4 *)(param_2 + 0x2c)),
                         uVar2,2,0x20);
  uVar2 = FloatVectorSub(CONCAT44(param_3,param_3),uVar2,2,0x20);
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  UnityEngine.Vector3::_ctor
            (&uStack_2c,(float)uVar2 / (float)uVar3,(float)uVar1 / (float)uVar4,param_5,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_38,0,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
             *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 8),
             *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),0);
  UnityEngine.Vector3::Scale
            (&uStack_44,0,uStack_2c,uStack_28,uStack_24,uStack_38,uStack_34,uStack_30,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_50,0,uStack_44,uStack_40,uStack_3c,*(undefined4 *)(param_2 + 8),
             *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),0);
  UnityEngine.Matrix4x4::MultiplyPoint3x4(param_1,param_2 + 0x38,uStack_50,uStack_4c,uStack_48,0);
  return;
}



