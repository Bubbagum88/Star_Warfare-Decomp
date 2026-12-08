// Sprite2DCollider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Sprite2DCollider___ctor (Sprite2DCollider_o* __this, const MethodInfo* method);
// RVA 0xf3de8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DCollider::_ctor(Sprite2DCollider *__this,void *method)

{
  return;
}



// bool Sprite2DCollider__Collide (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0xf3df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2DCollider::Collide
               (void *__this,Sprite2D *sprite1,Sprite2D *sprite2,
               UnityEngine_Vector2 *collide_position,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float a;
  float extraout_r0_02;
  float extraout_r0_03;
  int iVar1;
  Sprite2D *extraout_r1;
  Sprite2D *extraout_r1_00;
  Sprite2D *method_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_01;
  void *extraout_r1_03;
  void *pvVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  float b;
  float b_00;
  float d;
  float d_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float fVar5;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  void *method_02;
  void *method_03;
  undefined8 unaff_d9;
  void *method_04;
  undefined8 uVar6;
  void *method_05;
  undefined8 unaff_d11;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  undefined8 uVar9;
  void *pvStack_80;
  void *pvStack_7c;
  UnitUI *pUStack_78;
  int iStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  UnitUI *pUStack_68;
  void *pvStack_64;
  UnitUI *pUStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  
  if (sprite1 == (Sprite2D *)0x0) {
LAB_000f8020:
    func_0x00e899f0(__this);
    return false;
  }
  method_00 = sprite1;
  if (sprite1->m_UpdateCollideInfo != false) {
    Sprite2D::CalculateCollideInfo(sprite1,sprite1);
    method_00 = extraout_r1;
  }
  __this = (void *)sprite1->m_GlobalCollideType;
  if (__this != (void *)0x0) {
    if (sprite2 == (Sprite2D *)0x0) goto LAB_000f8020;
    if (sprite2->m_UpdateCollideInfo != false) {
      Sprite2D::CalculateCollideInfo(sprite2,method_00);
      method_00 = extraout_r1_00;
    }
    if (sprite2->m_GlobalCollideType != 0) {
      Sprite2D::get_WorldRotation(sprite1,method_00);
      if (extraout_r0 == 0.0) {
        UVar4 = Sprite2D::get_WorldPosition((Sprite2D *)&pvStack_58,sprite1);
        uVar7 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pvStack_58);
        uVar9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_54);
        UVar4 = UnityEngine.Vector2::op_Division(&pUStack_60,UVar4,d,(void *)0x0);
        uVar8 = CONCAT44(UVar4.y,pUStack_60);
        uVar6 = FloatVectorAdd(uVar7,uVar8,2);
        method_04 = (void *)uVar6;
        uVar6 = FloatVectorAdd(uVar9,CONCAT44(extraout_s3,fStack_5c),2);
        method_02 = (void *)uVar6;
        uVar6 = FloatVectorSub(uVar9,CONCAT44(extraout_s3,fStack_5c),2,0x20);
        method_03 = (void *)uVar6;
        uVar8 = FloatVectorSub(uVar7,uVar8,2,0x20);
        method_05 = (void *)uVar8;
        pvVar2 = extraout_r1_01;
      }
      else {
        UVar4 = Sprite2D::get_WorldPosition((Sprite2D *)&pUStack_68,sprite1);
        fVar3 = (sprite1->m_Size).x;
        fVar5 = (sprite1->m_Size).y;
        if (fVar3 < fVar5) {
          fVar3 = fVar5;
        }
        uVar6 = FloatVectorMult(CONCAT44(UVar4.y,fVar3),0x3f4000003f400000,2,0x20);
        uVar8 = FloatVectorAdd(CONCAT44(extraout_s5,pvStack_64),uVar6,2);
        method_02 = (void *)uVar8;
        uVar8 = FloatVectorAdd(CONCAT44(extraout_s3_00,pUStack_68),uVar6,2);
        method_04 = (void *)uVar8;
        uVar8 = FloatVectorSub(CONCAT44(extraout_s5,pvStack_64),uVar6,2,0x20);
        method_03 = (void *)uVar8;
        uVar8 = FloatVectorSub(CONCAT44(extraout_s3_00,pUStack_68),uVar6,2,0x20);
        method_05 = (void *)uVar8;
        pvVar2 = extraout_r1_02;
      }
      Sprite2D::get_WorldRotation(sprite2,pvVar2);
      if (extraout_r0_00 == 0.0) {
        UVar4 = Sprite2D::get_WorldPosition((Sprite2D *)&pvStack_70,sprite2);
        uVar9 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),pvStack_70);
        uVar6 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),pvStack_6c);
        UVar4 = UnityEngine.Vector2::op_Division(&pUStack_78,UVar4,d_00,(void *)0x0);
        uVar8 = CONCAT44(UVar4.y,pUStack_78);
        FloatVectorAdd(uVar9,uVar8,2);
        FloatVectorAdd(uVar6,CONCAT44(extraout_s3_01,iStack_74),2);
        FloatVectorSub(uVar6,CONCAT44(extraout_s3_01,iStack_74),2,0x20);
        uVar8 = FloatVectorSub(uVar9,uVar8,2,0x20);
      }
      else {
        UVar4 = Sprite2D::get_WorldPosition((Sprite2D *)&pvStack_80,sprite2);
        fVar3 = (sprite2->m_Size).x;
        fVar5 = (sprite2->m_Size).y;
        if (fVar3 < fVar5) {
          fVar3 = fVar5;
        }
        uVar9 = FloatVectorMult(CONCAT44(UVar4.y,fVar3),0x3f4000003f400000,2,0x20);
        uVar8 = 0;
        uVar6 = FloatVectorAdd(CONCAT44(extraout_s5_00,pvStack_7c),uVar9,2);
        method_02 = (void *)uVar6;
        uVar6 = FloatVectorAdd(CONCAT44(extraout_s3_02,pvStack_80),uVar9,2);
        method_04 = (void *)uVar6;
        uVar6 = FloatVectorSub(CONCAT44(extraout_s5_00,pvStack_7c),uVar9,2,0x20);
        method_03 = (void *)uVar6;
        uVar6 = FloatVectorSub(CONCAT44(extraout_s3_02,pvStack_80),uVar9,2,0x20);
        method_05 = (void *)uVar6;
      }
      fVar3 = UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar8,(float)((ulonglong)uVar8 >> 0x20),method_05);
      UnityEngine.Mathf::Min((void *)0x0,fVar3,b,method_04);
      if (extraout_r0_01 <= a) {
        fVar3 = UnityEngine.Mathf::Max((void *)0x0,a,a,method_03);
        UnityEngine.Mathf::Min((void *)0x0,fVar3,b_00,method_02);
        if (extraout_r0_02 <= extraout_r0_03) {
          pvVar2 = method_01;
          if (sprite1->m_UpdateCollideInfo != false) {
            Sprite2D::CalculateCollideInfo(sprite1,method_01);
            pvVar2 = extraout_r1_03;
          }
          iVar1 = sprite1->m_GlobalCollideType;
          if (((iVar1 == 3 || iVar1 == 2) || (iVar1 == 1)) &&
             (sprite2->m_UpdateCollideInfo != false)) {
            Sprite2D::CalculateCollideInfo(sprite2,pvVar2);
          }
        }
      }
    }
  }
  return false;
}



// bool Sprite2DCollider__Circle2Circle (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0xf4024

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2DCollider::Circle2Circle
               (void *__this,Sprite2D *sprite1,Sprite2D *sprite2,
               UnityEngine_Vector2 *collide_position,void *method)

{
  return false;
}



// bool Sprite2DCollider__Circle2Rectangle (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0xf4028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2DCollider::Circle2Rectangle
               (void *__this,Sprite2D *sprite1,Sprite2D *sprite2,
               UnityEngine_Vector2 *collide_position,void *method)

{
  return false;
}



// bool Sprite2DCollider__Circle2Polygon (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0xf402c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2DCollider::Circle2Polygon
               (void *__this,Sprite2D *sprite1,Sprite2D *sprite2,
               UnityEngine_Vector2 *collide_position,void *method)

{
  return false;
}



// bool Sprite2DCollider__Rectangle2Rectangle (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0xf4030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2DCollider::Rectangle2Rectangle
               (void *__this,Sprite2D *sprite1,Sprite2D *sprite2,
               UnityEngine_Vector2 *collide_position,void *method)

{
  return false;
}



// bool Sprite2DCollider__Rectangle2Polygon (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0xf4034

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2DCollider::Rectangle2Polygon
               (void *__this,Sprite2D *sprite1,Sprite2D *sprite2,
               UnityEngine_Vector2 *collide_position,void *method)

{
  return false;
}



// bool Sprite2DCollider__Polygon2Polygon (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0xf4038

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2DCollider::Polygon2Polygon
               (void *__this,Sprite2D *sprite1,Sprite2D *sprite2,
               UnityEngine_Vector2 *collide_position,void *method)

{
  return false;
}



