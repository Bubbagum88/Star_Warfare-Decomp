// Sprite2DCollider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Sprite2DCollider___ctor (Sprite2DCollider_o* __this, const MethodInfo* method);
// RVA 0xf3de8

void Sprite2DCollider::_ctor(void)

{
  return;
}



// bool Sprite2DCollider__Collide (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0xf3df0

undefined4 Sprite2DCollider::Collide(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 unaff_d9;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined8 unaff_d11;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 unaff_d13;
  undefined4 uVar13;
  undefined8 unaff_d15;
  undefined8 uVar14;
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
  
  if (param_2 == 0) {
LAB_000f8020:
    func_0x00e899f0();
    return 0;
  }
  if (*(char *)(param_2 + 0xa0) != '\0') {
    Sprite2D::CalculateCollideInfo(param_2);
  }
  if (*(int *)(param_2 + 0x98) != 0) {
    if (param_3 == 0) goto LAB_000f8020;
    if (*(char *)(param_3 + 0xa0) != '\0') {
      Sprite2D::CalculateCollideInfo(param_3);
    }
    if (*(int *)(param_3 + 0x98) != 0) {
      fVar1 = (float)Sprite2D::get_WorldRotation(param_2);
      if (fVar1 == 0.0) {
        Sprite2D::get_WorldPosition(&uStack_58,param_2);
        uVar10 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_58);
        uVar14 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_54);
        UnityEngine.Vector2::op_Division
                  (&uStack_60,0,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
                   0x40000000,0);
        uVar8 = FloatVectorAdd(uVar10,CONCAT44(extraout_s1,uStack_60),2);
        uVar7 = (undefined4)uVar8;
        uVar8 = FloatVectorAdd(uVar14,CONCAT44(extraout_s3,uStack_5c),2);
        uVar5 = (undefined4)uVar8;
        uVar8 = FloatVectorSub(uVar14,CONCAT44(extraout_s3,uStack_5c),2,0x20);
        uVar6 = (undefined4)uVar8;
        uVar8 = FloatVectorSub(uVar10,CONCAT44(extraout_s1,uStack_60),2,0x20);
        uVar9 = (undefined4)uVar8;
      }
      else {
        Sprite2D::get_WorldPosition(&uStack_68,param_2);
        fVar1 = *(float *)(param_2 + 0x14);
        if (*(float *)(param_2 + 0x14) < *(float *)(param_2 + 0x18)) {
          fVar1 = *(float *)(param_2 + 0x18);
        }
        uVar14 = FloatVectorMult(CONCAT44(extraout_s1_00,fVar1),0x3f4000003f400000,2,0x20);
        uVar8 = FloatVectorAdd(CONCAT44(extraout_s5,uStack_64),uVar14,2);
        uVar5 = (undefined4)uVar8;
        uVar8 = FloatVectorAdd(CONCAT44(extraout_s3_00,uStack_68),uVar14,2);
        uVar7 = (undefined4)uVar8;
        uVar8 = FloatVectorSub(CONCAT44(extraout_s5,uStack_64),uVar14,2,0x20);
        uVar6 = (undefined4)uVar8;
        uVar8 = FloatVectorSub(CONCAT44(extraout_s3_00,uStack_68),uVar14,2,0x20);
        uVar9 = (undefined4)uVar8;
      }
      fVar1 = (float)Sprite2D::get_WorldRotation(param_3);
      if (fVar1 == 0.0) {
        Sprite2D::get_WorldPosition(&uStack_70,param_3);
        uVar10 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_70);
        uVar14 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_6c);
        UnityEngine.Vector2::op_Division
                  (&uStack_78,0,*(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18),
                   0x40000000,0);
        uVar8 = FloatVectorAdd(uVar10,CONCAT44(extraout_s1_01,uStack_78),2);
        uVar13 = (undefined4)uVar8;
        uVar8 = FloatVectorAdd(uVar14,CONCAT44(extraout_s3_01,uStack_74),2);
        uVar11 = (undefined4)uVar8;
        uVar8 = FloatVectorSub(uVar14,CONCAT44(extraout_s3_01,uStack_74),2,0x20);
        uVar12 = (undefined4)uVar8;
        uVar8 = FloatVectorSub(uVar10,CONCAT44(extraout_s1_01,uStack_78),2,0x20);
        uVar4 = (undefined4)uVar8;
      }
      else {
        Sprite2D::get_WorldPosition(&uStack_80,param_3);
        uVar11 = 0;
        uVar13 = 0;
        uVar12 = 0;
        fVar1 = *(float *)(param_3 + 0x14);
        if (*(float *)(param_3 + 0x14) < *(float *)(param_3 + 0x18)) {
          fVar1 = *(float *)(param_3 + 0x18);
        }
        uVar14 = FloatVectorMult(CONCAT44(extraout_s1_02,fVar1),0x3f4000003f400000,2,0x20);
        uVar4 = 0;
        uVar8 = FloatVectorAdd(CONCAT44(extraout_s5_00,uStack_7c),uVar14,2);
        uVar5 = (undefined4)uVar8;
        uVar8 = FloatVectorAdd(CONCAT44(extraout_s3_02,uStack_80),uVar14,2);
        uVar7 = (undefined4)uVar8;
        uVar8 = FloatVectorSub(CONCAT44(extraout_s5_00,uStack_7c),uVar14,2,0x20);
        uVar6 = (undefined4)uVar8;
        uVar8 = FloatVectorSub(CONCAT44(extraout_s3_02,uStack_80),uVar14,2,0x20);
        uVar9 = (undefined4)uVar8;
      }
      fVar1 = (float)UnityEngine.Mathf::Max(0,uVar9,uVar4,0);
      fVar2 = (float)UnityEngine.Mathf::Min(0,uVar7,uVar13,0);
      if (fVar1 <= fVar2) {
        fVar1 = (float)UnityEngine.Mathf::Max(0,uVar6,uVar12,0);
        fVar2 = (float)UnityEngine.Mathf::Min(0,uVar5,uVar11,0);
        if (fVar1 <= fVar2) {
          if (*(char *)(param_2 + 0xa0) != '\0') {
            Sprite2D::CalculateCollideInfo(param_2);
          }
          iVar3 = *(int *)(param_2 + 0x98);
          if (((iVar3 == 3 || iVar3 == 2) || (iVar3 == 1)) && (*(char *)(param_3 + 0xa0) != '\0')) {
            Sprite2D::CalculateCollideInfo(param_3);
          }
        }
      }
    }
  }
  return 0;
}



// bool Sprite2DCollider__Circle2Circle (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0xf4024

undefined4 Sprite2DCollider::Circle2Circle(void)

{
  return 0;
}



// bool Sprite2DCollider__Circle2Rectangle (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0xf4028

undefined4 Sprite2DCollider::Circle2Rectangle(void)

{
  return 0;
}



// bool Sprite2DCollider__Circle2Polygon (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0xf402c

undefined4 Sprite2DCollider::Circle2Polygon(void)

{
  return 0;
}



// bool Sprite2DCollider__Rectangle2Rectangle (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0xf4030

undefined4 Sprite2DCollider::Rectangle2Rectangle(void)

{
  return 0;
}



// bool Sprite2DCollider__Rectangle2Polygon (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0xf4034

undefined4 Sprite2DCollider::Rectangle2Polygon(void)

{
  return 0;
}



// bool Sprite2DCollider__Polygon2Polygon (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0xf4038

undefined4 Sprite2DCollider::Polygon2Polygon(void)

{
  return 0;
}



