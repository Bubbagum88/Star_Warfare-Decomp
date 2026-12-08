// Sprite2D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Sprite2D___ctor (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2758

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::_ctor(Sprite2D *__this,void *method)

{
  int iVar1;
  void *method_00;
  void *extraout_r1;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam0141cda4 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d838;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x164);
    *(int *)PTR_DAT_0127d838 = iVar1;
    cRam0141cda4 = '\x01';
  }
  method_00 = (void *)(uint)*(byte *)(iVar1 + 0xad);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) &&
     (method_00 = *(void **)(iVar1 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1;
  }
  Sprite::_ctor((Sprite *)__this,method_00);
  UnityEngine.Vector2::get_zero(&fStack_18,(void *)0x0);
  (__this->m_LocalPosition).x = fStack_18;
  (__this->m_LocalPosition).y = fStack_14;
  __this->m_LocalRotation = 0.0;
  UnityEngine.Vector2::get_zero(&fStack_20,(void *)0x0);
  (__this->m_Velocity).x = fStack_20;
  (__this->m_Velocity).y = fStack_1c;
  __this->m_AngularVelocity = 0.0;
  __this->m_Parent = (Sprite2D *)0x0;
  __this->m_MountPosition = false;
  __this->m_MountRotation = false;
  __this->m_LocalCollideType = 0;
  __this->m_LocalCollidePointers = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->m_GlobalCollideType = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->m_GlobalCollidePointers = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this->m_UpdateCollideInfo = true;
  return;
}



// void Sprite2D__Finalize (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::Finalize(Sprite2D *__this,void *method)

{
  return;
}



// UnityEngine_Vector2_o Sprite2D__get_Size (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Sprite2D::get_Size(Sprite2D *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x18);
  __this->klass = *(void **)((int)method + 0x14);
  __this->monitor = pvVar1;
  return in_d0;
}



// void Sprite2D__set_Size (Sprite2D_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xf2814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_Size(Sprite2D *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->m_Size).x = (float)method;
  (__this->m_Size).y = in_r2;
  __this->m_UpdateVertices = true;
  return;
}



// UnityEngine_Vector2_o Sprite2D__get_Position (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2824

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Sprite2D::get_Position(Sprite2D *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x74);
  __this->klass = *(void **)((int)method + 0x70);
  __this->monitor = pvVar1;
  return in_d0;
}



// void Sprite2D__set_Position (Sprite2D_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xf2830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_Position(Sprite2D *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  (__this->m_LocalPosition).x = (float)method;
  (__this->m_LocalPosition).y = in_r2;
  func_0x00e97d5c(value.x,&uStack_14,6);
  (*(code *)*puStack_10)(uStack_14,0);
  return;
}



// UnityEngine_Vector2_o Sprite2D__get_WorldPosition (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2858

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Sprite2D::get_WorldPosition(Sprite2D *__this,void *method)

{
  Sprite2D *pSVar1;
  void *pvVar2;
  UnityEngine_Vector2 in_d0;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 b;
  undefined1 auStack_18 [8];
  
  pvVar2 = *(void **)((int)method + 0x88);
  pSVar1 = __this;
  if (pvVar2 != (void *)0x0) {
    pSVar1 = (Sprite2D *)(uint)*(byte *)((int)method + 0x8c);
  }
  if (pvVar2 == (void *)0x0 || pSVar1 == (Sprite2D *)0x0) {
    pvVar2 = *(void **)((int)method + 0x74);
    __this->klass = *(void **)((int)method + 0x70);
    __this->monitor = pvVar2;
  }
  else {
    a = get_WorldPosition((Sprite2D *)auStack_18,pvVar2);
    in_d0 = UnityEngine.Vector2::op_Addition(__this,a,b,(void *)0x0);
  }
  return in_d0;
}



// float Sprite2D__get_Rotation (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf289c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Sprite2D::get_Rotation(Sprite2D *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void Sprite2D__set_Rotation (Sprite2D_o* __this, float value, const MethodInfo* method);
// RVA 0xf28a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_Rotation(Sprite2D *__this,float value,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  __this->m_LocalRotation = (float)method;
  func_0x00e97d5c(&uStack_10,6);
  (*(code *)*puStack_c)(uStack_10,0);
  return;
}



// float Sprite2D__get_WorldRotation (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf28c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Sprite2D::get_WorldRotation(Sprite2D *__this,void *method)

{
  Sprite2D *__this_00;
  undefined4 extraout_r0;
  float in_s0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  __this_00 = __this->m_Parent;
  if (__this_00 != (Sprite2D *)0x0) {
    method = (void *)(uint)__this->m_MountRotation;
  }
  if (__this_00 != (Sprite2D *)0x0 && method != (void *)0x0) {
    get_WorldRotation(__this_00,method);
    uVar1 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,__this->m_LocalRotation),2);
    return (float)uVar1;
  }
  return in_s0;
}



// UnityEngine_Vector2_o Sprite2D__get_Velocity (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf28f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Sprite2D::get_Velocity(Sprite2D *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x80);
  __this->klass = *(void **)((int)method + 0x7c);
  __this->monitor = pvVar1;
  return in_d0;
}



// void Sprite2D__set_Velocity (Sprite2D_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xf28fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_Velocity(Sprite2D *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->m_Velocity).x = (float)method;
  (__this->m_Velocity).y = in_r2;
  return;
}



// float Sprite2D__get_AngularVelocity (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2908

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Sprite2D::get_AngularVelocity(Sprite2D *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void Sprite2D__set_AngularVelocity (Sprite2D_o* __this, float value, const MethodInfo* method);
// RVA 0xf2910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_AngularVelocity(Sprite2D *__this,float value,void *method)

{
  __this->m_AngularVelocity = (float)method;
  return;
}



// Sprite2D_o* Sprite2D__get_Parent (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2918

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Sprite2D * Sprite2D::get_Parent(Sprite2D *__this,void *method)

{
  return __this->m_Parent;
}



// void Sprite2D__set_Parent (Sprite2D_o* __this, Sprite2D_o* value, const MethodInfo* method);
// RVA 0xf2920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_Parent(Sprite2D *__this,Sprite2D *value,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  __this->m_Parent = value;
  func_0x00e97d5c(&uStack_10,6);
  (*(code *)*puStack_c)(uStack_10,0);
  return;
}



// bool Sprite2D__get_MountPosition (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2944

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2D::get_MountPosition(Sprite2D *__this,void *method)

{
  return __this->m_MountPosition;
}



// void Sprite2D__set_MountPosition (Sprite2D_o* __this, bool value, const MethodInfo* method);
// RVA 0xf294c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_MountPosition(Sprite2D *__this,bool value,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  __this->m_MountPosition = value;
  func_0x00e97d5c(&uStack_10,6);
  (*(code *)*puStack_c)(uStack_10,0);
  return;
}



// bool Sprite2D__get_MountRotation (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2D::get_MountRotation(Sprite2D *__this,void *method)

{
  return __this->m_MountRotation;
}



// void Sprite2D__set_MountRotation (Sprite2D_o* __this, bool value, const MethodInfo* method);
// RVA 0xf2978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_MountRotation(Sprite2D *__this,bool value,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  __this->m_MountRotation = value;
  func_0x00e97d5c(&uStack_10,6);
  (*(code *)*puStack_c)(uStack_10,0);
  return;
}



// int32_t Sprite2D__get_LocalCollideType (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf299c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sprite2D::get_LocalCollideType(Sprite2D *__this,void *method)

{
  return __this->m_LocalCollideType;
}



// void Sprite2D__set_LocalCollideType (Sprite2D_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xf29a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_LocalCollideType(Sprite2D *__this,int value,void *method)

{
  __this->m_LocalCollideType = value;
  __this->m_UpdateCollideInfo = true;
  return;
}



// System_Single_array* Sprite2D__get_LocalCollidePointers (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf29b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sprite2D::get_LocalCollidePointers(Sprite2D *__this,void *method)

{
  return __this->m_LocalCollidePointers;
}



// void Sprite2D__set_LocalCollidePointers (Sprite2D_o* __this, System_Single_array* value, const MethodInfo* method);
// RVA 0xf29b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_LocalCollidePointers(Sprite2D *__this,void *value,void *method)

{
  __this->m_LocalCollidePointers = value;
  __this->m_UpdateCollideInfo = true;
  return;
}



// int32_t Sprite2D__get_GlobalCollideType (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf29c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sprite2D::get_GlobalCollideType(Sprite2D *__this,void *method)

{
  if (__this->m_UpdateCollideInfo != false) {
    CalculateCollideInfo(__this,method);
  }
  return __this->m_GlobalCollideType;
}



// void Sprite2D__CalculateCollideInfo (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf29e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::CalculateCollideInfo(Sprite2D *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  undefined4 uVar2;
  float extraout_r0;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  void *method_00;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float in_s1;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined8 uVar15;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  float in_s2;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  undefined4 extraout_s3_21;
  undefined4 extraout_s3_22;
  undefined4 extraout_s3_23;
  undefined4 extraout_s3_24;
  undefined4 extraout_s3_25;
  undefined4 extraout_s3_26;
  undefined4 extraout_s3_27;
  undefined4 extraout_s3_28;
  undefined4 extraout_s3_29;
  undefined4 extraout_s3_30;
  undefined4 extraout_s3_31;
  undefined4 extraout_s3_32;
  undefined4 uVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar17;
  undefined8 unaff_d11;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_70 [8];
  UnitUI *pUStack_68;
  float fStack_64;
  
  if (cRam0141cda8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    cRam0141cda8 = '\x01';
    in_s0 = extraout_s0;
    in_s1 = extraout_s1;
    in_s2 = extraout_s2;
  }
  if (__this->m_LocalCollideType == 0) {
    __this->m_GlobalCollideType = 0;
    __this->m_GlobalCollidePointers = (void *)0x0;
    __this->m_UpdateCollideInfo = false;
  }
  else {
    UVar1.y = in_s1;
    UVar1.x = in_s0;
    UnityEngine.Vector2::op_Division(&pUStack_68,UVar1,in_s2,(void *)0x0);
    uVar16 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uVar23 = CONCAT44(uVar16,pUStack_68);
    uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    uVar24 = CONCAT44(uVar2,fStack_64);
    UVar1 = get_WorldPosition((Sprite2D *)auStack_70,__this);
    UnityEngine.Vector2::op_Implicit(&uStack_7c,UVar1,(void *)0x0);
    uVar15 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_7c);
    uVar17 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_78);
    get_WorldRotation(__this,method_00);
    if (extraout_r0 == 0.0) {
      uVar3 = _sinf(extraout_r0);
      uVar4 = _cosf(extraout_r0);
      uVar20 = CONCAT44(uVar4,uVar4);
      uVar18 = CONCAT44(uVar3,uVar3);
      uVar3 = extraout_s1_01;
      uVar4 = extraout_s3_00;
    }
    else {
      uVar18 = 0;
      uVar20 = 0x3f8000003f800000;
      uVar3 = extraout_s1_00;
      uVar4 = extraout_s3;
    }
    iVar5 = __this->m_LocalCollideType;
    if (iVar5 == 3) {
      __this->m_GlobalCollideType = 3;
      if (__this->m_LocalCollidePointers == (void *)0x0) goto LAB_000f731e;
      iVar5 = *(int *)((int)__this->m_LocalCollidePointers + 0xc);
      uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
      func_0x00e87108(uVar2);
      pvVar6 = (void *)func_0x00e860a0(uVar2,iVar5 - (iVar5 >> 0x1f) & 0xfffffffe);
      __this->m_GlobalCollidePointers = pvVar6;
      if (extraout_r0 == 0.0) {
        if (1 < iVar5) {
          iVar9 = 0;
          iVar13 = 0x10;
          uVar12 = 1;
          uVar2 = extraout_s0_00;
          uVar16 = extraout_s1_08;
          while( true ) {
            uVar20 = CONCAT44(uVar16,uVar2);
            pvVar8 = __this->m_LocalCollidePointers;
            if (pvVar8 == (void *)0x0) break;
            if (*(uint *)((int)pvVar8 + 0xc) <= uVar12 - 1) {
              func_0x00e89b48(uVar2);
              uVar20 = func_0x00e89944();
            }
            uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
            if (pvVar6 == (void *)0x0) break;
            if (*(uint *)((int)pvVar6 + 0xc) <= uVar12 - 1) {
              func_0x00e89b48((int)uVar20);
              func_0x00e89944();
              uVar2 = extraout_s1_09;
            }
            uVar20 = FloatVectorMult(uVar23,CONCAT44(uVar2,*(undefined4 *)((int)pvVar8 + iVar13)),2,
                                     0x20);
            uVar20 = FloatVectorAdd(uVar15,uVar20,2);
            *(int *)((int)pvVar6 + iVar13) = (int)uVar20;
            pvVar6 = __this->m_LocalCollidePointers;
            if (pvVar6 == (void *)0x0) break;
            pvVar8 = __this->m_GlobalCollidePointers;
            if (*(uint *)((int)pvVar6 + 0xc) <= uVar12) {
              func_0x00e89b48((int)uVar20);
              uVar20 = func_0x00e89944();
            }
            uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
            if (pvVar8 == (void *)0x0) break;
            if (*(uint *)((int)pvVar8 + 0xc) <= uVar12) {
              func_0x00e89b48((int)uVar20);
              func_0x00e89944();
              uVar2 = extraout_s1_10;
            }
            iVar9 = iVar9 + 1;
            uVar20 = FloatVectorMult(uVar24,CONCAT44(uVar2,*(undefined4 *)((int)pvVar6 + iVar13 + 4)
                                                    ),2,0x20);
            uVar20 = FloatVectorAdd(uVar17,uVar20,2);
            uVar2 = (undefined4)uVar20;
            uVar16 = (undefined4)((ulonglong)uVar20 >> 0x20);
            *(undefined4 *)((int)pvVar8 + iVar13 + 4) = uVar2;
            if (iVar5 / 2 <= iVar9) goto LAB_000f7300;
            uVar12 = uVar12 + 2;
            iVar13 = iVar13 + 8;
            pvVar6 = __this->m_GlobalCollidePointers;
          }
          goto LAB_000f731e;
        }
      }
      else if (1 < iVar5) {
        iVar13 = 0;
        uVar12 = 1;
        iVar9 = 0x10;
        uVar2 = extraout_s0_00;
        uVar16 = extraout_s1_08;
        uVar3 = extraout_s3_01;
        do {
          pvVar6 = __this->m_LocalCollidePointers;
          if (pvVar6 == (void *)0x0) goto LAB_000f731e;
          uVar7 = uVar12 - 1;
          pvVar8 = pvVar6;
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar7) {
            func_0x00e89b48(uVar2);
            uVar2 = func_0x00e89944();
            pvVar8 = __this->m_LocalCollidePointers;
            uVar16 = extraout_s1_36;
            uVar3 = extraout_s3_25;
            if (pvVar8 == (void *)0x0) goto LAB_000f731e;
          }
          pvVar10 = pvVar8;
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar12) {
            func_0x00e89b48(uVar2);
            func_0x00e89944();
            pvVar10 = __this->m_LocalCollidePointers;
            uVar16 = extraout_s1_37;
            uVar3 = extraout_s3_26;
          }
          uVar19 = FloatVectorMult(uVar18,CONCAT44(uVar16,*(undefined4 *)((int)pvVar8 + iVar9 + 4)),
                                   2,0x20);
          uVar22 = FloatVectorMult(uVar20,CONCAT44(uVar3,*(undefined4 *)((int)pvVar6 + iVar9)),2,
                                   0x20);
          if (pvVar10 == (void *)0x0) goto LAB_000f731e;
          pvVar6 = pvVar10;
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar6 = __this->m_LocalCollidePointers;
            uVar16 = extraout_s1_38;
            uVar3 = extraout_s3_27;
            if (pvVar6 == (void *)0x0) goto LAB_000f731e;
          }
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = extraout_s1_39;
            uVar3 = extraout_s3_28;
          }
          pvVar8 = __this->m_GlobalCollidePointers;
          uVar25 = FloatVectorMult(uVar20,CONCAT44(uVar16,*(undefined4 *)((int)pvVar6 + iVar9 + 4)),
                                   2,0x20);
          uVar26 = FloatVectorMult(uVar18,CONCAT44(uVar3,*(undefined4 *)((int)pvVar10 + iVar9)),2,
                                   0x20);
          if (pvVar8 == (void *)0x0) goto LAB_000f731e;
          uVar22 = FloatVectorSub(uVar22,uVar19,2,0x20);
          uVar19 = FloatVectorAdd(uVar26,uVar25,2);
          if (uVar7 < *(uint *)((int)pvVar8 + 0xc)) {
            uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
            uVar22 = FloatVectorAdd(uVar15,uVar22,2);
            uVar2 = (undefined4)uVar22;
            uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
            *(undefined4 *)((int)pvVar8 + iVar9) = uVar2;
            pvVar6 = pvVar8;
          }
          else {
            func_0x00e89b48();
            func_0x00e89944();
            uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
            pvVar6 = __this->m_GlobalCollidePointers;
            uVar22 = FloatVectorAdd(uVar15,uVar22,2);
            uVar2 = (undefined4)uVar22;
            uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
            *(undefined4 *)((int)pvVar8 + iVar9) = uVar2;
            uVar3 = extraout_s3_29;
            if (pvVar6 == (void *)0x0) goto LAB_000f731e;
          }
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar12) {
            func_0x00e89b48(uVar2,uVar16);
            func_0x00e89944();
            uVar3 = extraout_s3_30;
          }
          uVar19 = FloatVectorMult(uVar24,uVar19,2,0x20);
          uVar12 = uVar12 + 2;
          iVar13 = iVar13 + 1;
          uVar19 = FloatVectorAdd(uVar17,uVar19,2);
          uVar2 = (undefined4)uVar19;
          uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
          *(undefined4 *)((int)pvVar6 + iVar9 + 4) = uVar2;
          iVar9 = iVar9 + 8;
        } while (iVar13 < iVar5 / 2);
      }
    }
    else if (iVar5 == 2) {
      __this->m_GlobalCollideType = 2;
      uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
      func_0x00e87108(uVar2);
      if (extraout_r0 == 0.0) {
        pvVar6 = (void *)func_0x00e860a0(uVar2,4);
        __this->m_GlobalCollidePointers = pvVar6;
        pvVar8 = __this->m_LocalCollidePointers;
        if (pvVar8 == (void *)0x0) {
LAB_000f731e:
          uVar24 = func_0x00e899f0();
          *(int *)((int)uVar24 + 0x98) = (int)((ulonglong)uVar24 >> 0x20);
          return;
        }
        uVar2 = extraout_s1_02;
        if (*(int *)((int)pvVar8 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = extraout_s1_03;
        }
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = extraout_s1_04;
        }
        uVar20 = FloatVectorMult(uVar23,CONCAT44(uVar2,*(undefined4 *)((int)pvVar8 + 0x10)),2,0x20);
        uVar20 = FloatVectorAdd(uVar15,uVar20,2);
        *(int *)((int)pvVar6 + 0x10) = (int)uVar20;
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        pvVar8 = __this->m_GlobalCollidePointers;
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48((int)uVar20);
          uVar20 = func_0x00e89944();
        }
        uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
        if (pvVar8 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
          func_0x00e89b48((int)uVar20);
          func_0x00e89944();
          uVar2 = extraout_s1_05;
        }
        uVar20 = FloatVectorMult(uVar24,CONCAT44(uVar2,*(undefined4 *)((int)pvVar6 + 0x14)),2,0x20);
        uVar20 = FloatVectorAdd(uVar17,uVar20,2);
        *(int *)((int)pvVar8 + 0x14) = (int)uVar20;
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        pvVar8 = __this->m_GlobalCollidePointers;
        if (*(uint *)((int)pvVar6 + 0xc) < 3) {
          func_0x00e89b48((int)uVar20);
          uVar20 = func_0x00e89944();
        }
        uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
        if (pvVar8 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar8 + 0xc) < 3) {
          func_0x00e89b48((int)uVar20);
          func_0x00e89944();
          uVar2 = extraout_s1_06;
        }
        uVar23 = FloatVectorMult(uVar23,CONCAT44(uVar2,*(undefined4 *)((int)pvVar6 + 0x18)),2,0x20);
        uVar23 = FloatVectorAdd(uVar15,uVar23,2);
        *(int *)((int)pvVar8 + 0x18) = (int)uVar23;
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        pvVar8 = __this->m_GlobalCollidePointers;
        if (*(uint *)((int)pvVar6 + 0xc) < 4) {
          func_0x00e89b48((int)uVar23);
          uVar23 = func_0x00e89944();
        }
        uVar2 = (undefined4)((ulonglong)uVar23 >> 0x20);
        if (pvVar8 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar8 + 0xc) < 4) {
          func_0x00e89b48((int)uVar23);
          func_0x00e89944();
          uVar2 = extraout_s1_07;
        }
        uVar24 = FloatVectorMult(uVar24,CONCAT44(uVar2,*(undefined4 *)((int)pvVar6 + 0x1c)),2,0x20);
        uVar24 = FloatVectorAdd(uVar17,uVar24,2);
        *(int *)((int)pvVar8 + 0x1c) = (int)uVar24;
      }
      else {
        iVar5 = func_0x00e860a0(uVar2,8);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        uVar2 = extraout_s0_01;
        uVar16 = extraout_s1_15;
        uVar3 = extraout_s3_02;
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_16;
          uVar3 = extraout_s3_03;
        }
        if (iVar5 == 0) goto LAB_000f731e;
        if (*(int *)(iVar5 + 0xc) == 0) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_17;
          uVar3 = extraout_s3_04;
        }
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)((int)pvVar6 + 0x10);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_18;
          uVar3 = extraout_s3_05;
        }
        if (*(uint *)(iVar5 + 0xc) < 2) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_19;
          uVar3 = extraout_s3_06;
        }
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)((int)pvVar6 + 0x14);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar6 + 0xc) < 3) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_20;
          uVar3 = extraout_s3_07;
        }
        if (*(uint *)(iVar5 + 0xc) < 3) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_21;
          uVar3 = extraout_s3_08;
        }
        *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)((int)pvVar6 + 0x18);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_22;
          uVar3 = extraout_s3_09;
        }
        if (*(uint *)(iVar5 + 0xc) < 4) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_23;
          uVar3 = extraout_s3_10;
        }
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)((int)pvVar6 + 0x14);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar6 + 0xc) < 3) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_24;
          uVar3 = extraout_s3_11;
        }
        if (*(uint *)(iVar5 + 0xc) < 5) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_25;
          uVar3 = extraout_s3_12;
        }
        *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)((int)pvVar6 + 0x18);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar6 + 0xc) < 4) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_26;
          uVar3 = extraout_s3_13;
        }
        if (*(uint *)(iVar5 + 0xc) < 6) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_27;
          uVar3 = extraout_s3_14;
        }
        *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)((int)pvVar6 + 0x1c);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_28;
          uVar3 = extraout_s3_15;
        }
        if (*(uint *)(iVar5 + 0xc) < 7) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_29;
          uVar3 = extraout_s3_16;
        }
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)((int)pvVar6 + 0x10);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar6 + 0xc) < 4) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_30;
          uVar3 = extraout_s3_17;
        }
        if (*(uint *)(iVar5 + 0xc) < 8) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_31;
          uVar3 = extraout_s3_18;
        }
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)((int)pvVar6 + 0x1c);
        uVar12 = 1;
        iVar13 = 0;
        iVar9 = 0;
        do {
          uVar7 = *(uint *)(iVar5 + 0xc);
          uVar14 = uVar12 - 1;
          if (uVar7 <= uVar14) {
            func_0x00e89b48(uVar2);
            uVar2 = func_0x00e89944();
            uVar7 = *(uint *)(iVar5 + 0xc);
            uVar16 = extraout_s1_32;
            uVar3 = extraout_s3_19;
          }
          if (uVar7 <= uVar12) {
            func_0x00e89b48(uVar2);
            func_0x00e89944();
            uVar7 = *(uint *)(iVar5 + 0xc);
            uVar16 = extraout_s1_33;
            uVar3 = extraout_s3_20;
          }
          iVar11 = iVar5 + iVar9;
          uVar22 = FloatVectorMult(uVar20,CONCAT44(uVar16,*(undefined4 *)(iVar11 + 0x10)),2,0x20);
          uVar19 = FloatVectorMult(uVar18,CONCAT44(uVar3,*(undefined4 *)(iVar11 + 0x14)),2,0x20);
          if (uVar7 <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar7 = *(uint *)(iVar5 + 0xc);
            uVar16 = extraout_s1_34;
            uVar3 = extraout_s3_21;
          }
          if (uVar7 <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = extraout_s1_35;
            uVar3 = extraout_s3_22;
          }
          uVar25 = FloatVectorMult(uVar20,CONCAT44(uVar16,*(undefined4 *)(iVar11 + 0x14)),2,0x20);
          uVar26 = FloatVectorMult(uVar18,CONCAT44(uVar3,*(undefined4 *)(iVar11 + 0x10)),2,0x20);
          pvVar6 = __this->m_GlobalCollidePointers;
          if (pvVar6 == (void *)0x0) goto LAB_000f731e;
          uVar22 = FloatVectorSub(uVar22,uVar19,2,0x20);
          uVar19 = FloatVectorAdd(uVar26,uVar25,2);
          if (uVar14 < *(uint *)((int)pvVar6 + 0xc)) {
            uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
            uVar22 = FloatVectorAdd(uVar15,uVar22,2);
            uVar2 = (undefined4)uVar22;
            uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
            *(undefined4 *)((int)pvVar6 + iVar9 + 0x10) = uVar2;
            pvVar8 = pvVar6;
          }
          else {
            func_0x00e89b48();
            func_0x00e89944();
            uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
            pvVar8 = __this->m_GlobalCollidePointers;
            uVar22 = FloatVectorAdd(uVar15,uVar22,2);
            uVar2 = (undefined4)uVar22;
            uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
            *(undefined4 *)((int)pvVar6 + iVar9 + 0x10) = uVar2;
            uVar3 = extraout_s3_23;
            if (pvVar8 == (void *)0x0) goto LAB_000f731e;
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar12) {
            func_0x00e89b48(uVar2,uVar16);
            func_0x00e89944();
            uVar3 = extraout_s3_24;
          }
          uVar19 = FloatVectorMult(uVar24,uVar19,2,0x20);
          iVar13 = iVar13 + 1;
          uVar12 = uVar12 + 2;
          uVar19 = FloatVectorAdd(uVar17,uVar19,2);
          uVar2 = (undefined4)uVar19;
          uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
          *(undefined4 *)((int)pvVar8 + iVar9 + 0x14) = uVar2;
          iVar9 = iVar9 + 8;
        } while (iVar13 < 4);
      }
    }
    else if (iVar5 == 1) {
      __this->m_GlobalCollideType = 1;
      if (extraout_r0 == 0.0) {
        uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
        func_0x00e87108(uVar3);
        pvVar6 = (void *)func_0x00e860a0(uVar3,3);
        __this->m_GlobalCollidePointers = pvVar6;
        pvVar8 = __this->m_LocalCollidePointers;
        if (pvVar8 == (void *)0x0) goto LAB_000f731e;
        uVar3 = extraout_s1_11;
        if (*(int *)((int)pvVar8 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar3 = extraout_s1_12;
        }
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar3 = extraout_s1_13;
        }
        uVar20 = FloatVectorMult(uVar23,CONCAT44(uVar3,*(undefined4 *)((int)pvVar8 + 0x10)),2,0x20);
        uVar15 = FloatVectorAdd(uVar15,uVar20,2);
        *(int *)((int)pvVar6 + 0x10) = (int)uVar15;
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        pvVar8 = __this->m_GlobalCollidePointers;
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48((int)uVar15);
          uVar15 = func_0x00e89944();
        }
        uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
        if (pvVar8 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
          func_0x00e89b48((int)uVar15);
          func_0x00e89944();
          uVar3 = extraout_s1_14;
        }
        uVar24 = FloatVectorMult(uVar24,CONCAT44(uVar3,*(undefined4 *)((int)pvVar6 + 0x14)),2,0x20);
        uVar24 = FloatVectorAdd(uVar17,uVar24,2);
        uVar3 = (undefined4)uVar24;
        uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
        *(undefined4 *)((int)pvVar8 + 0x14) = uVar3;
      }
      else {
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        pvVar8 = pvVar6;
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar8 = __this->m_LocalCollidePointers;
          uVar3 = extraout_s1_40;
          uVar4 = extraout_s3_31;
          if (pvVar8 == (void *)0x0) goto LAB_000f731e;
        }
        pvVar10 = pvVar8;
        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar10 = __this->m_LocalCollidePointers;
          uVar3 = extraout_s1_41;
          uVar4 = extraout_s3_32;
        }
        uVar19 = FloatVectorMult(uVar18,CONCAT44(uVar3,*(undefined4 *)((int)pvVar8 + 0x14)),2,0x20);
        uVar22 = FloatVectorMult(uVar20,CONCAT44(uVar4,*(undefined4 *)((int)pvVar6 + 0x10)),2,0x20);
        if (pvVar10 == (void *)0x0) goto LAB_000f731e;
        pvVar6 = pvVar10;
        if (*(int *)((int)pvVar10 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar6 = __this->m_LocalCollidePointers;
          if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        }
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar21 = *(undefined4 *)((int)pvVar6 + 0x14);
        uVar4 = *(undefined4 *)((int)pvVar10 + 0x10);
        uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
        func_0x00e87108(uVar3);
        uVar25 = FloatVectorMult(uVar20,CONCAT44((int)((ulonglong)uVar22 >> 0x20),uVar21),2,0x20);
        uVar20 = FloatVectorMult(uVar18,CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar4),2,0x20);
        pvVar6 = (void *)func_0x00e860a0(uVar3,3);
        __this->m_GlobalCollidePointers = pvVar6;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        uVar18 = FloatVectorSub(uVar22,uVar19,2,0x20);
        pvVar8 = pvVar6;
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar8 = __this->m_GlobalCollidePointers;
        }
        uVar18 = FloatVectorMult(uVar23,uVar18,2,0x20);
        uVar15 = FloatVectorAdd(uVar15,uVar18,2);
        *(int *)((int)pvVar6 + 0x10) = (int)uVar15;
        if (pvVar8 == (void *)0x0) goto LAB_000f731e;
        uVar20 = FloatVectorAdd(uVar20,uVar25,2);
        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
          func_0x00e89b48((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
          func_0x00e89944();
        }
        uVar24 = FloatVectorMult(uVar24,uVar20,2,0x20);
        uVar24 = FloatVectorAdd(uVar17,uVar24,2);
        uVar3 = (undefined4)uVar24;
        uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
        *(undefined4 *)((int)pvVar8 + 0x14) = uVar3;
      }
      uVar24 = CONCAT44(uVar4,uVar3);
      pvVar6 = __this->m_LocalCollidePointers;
      if (pvVar6 == (void *)0x0) goto LAB_000f731e;
      pvVar8 = __this->m_GlobalCollidePointers;
      if (*(uint *)((int)pvVar6 + 0xc) < 3) {
        func_0x00e89b48(uVar3,uVar4);
        uVar24 = func_0x00e89944();
      }
      if (fStack_64 < (float)pUStack_68) {
        uVar23 = CONCAT44(uVar16,fStack_64);
      }
      if (pvVar8 == (void *)0x0) goto LAB_000f731e;
      uVar16 = *(undefined4 *)((int)pvVar6 + 0x18);
      if (*(uint *)((int)pvVar8 + 0xc) < 3) {
        func_0x00e89b48((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
        func_0x00e89944();
      }
      uVar24 = FloatVectorMult(uVar23,CONCAT44(uVar2,uVar16),2,0x20);
      *(int *)((int)pvVar8 + 0x18) = (int)uVar24;
    }
LAB_000f7300:
    __this->m_UpdateCollideInfo = false;
  }
  return;
}



// void Sprite2D__set_GlobalCollideType (Sprite2D_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xf3324

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_GlobalCollideType(Sprite2D *__this,int value,void *method)

{
  __this->m_GlobalCollideType = value;
  return;
}



// System_Single_array* Sprite2D__get_GlobalCollidePointers (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf332c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sprite2D::get_GlobalCollidePointers(Sprite2D *__this,void *method)

{
  if (__this->m_UpdateCollideInfo != false) {
    CalculateCollideInfo(__this,method);
  }
  return __this->m_GlobalCollidePointers;
}



// void Sprite2D__set_GlobalCollidePointers (Sprite2D_o* __this, System_Single_array* value, const MethodInfo* method);
// RVA 0xf3348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_GlobalCollidePointers(Sprite2D *__this,void *value,void *method)

{
  __this->m_GlobalCollidePointers = value;
  return;
}



// bool Sprite2D__Pick (Sprite2D_o* __this, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf3350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2D::Pick(Sprite2D *__this,UnityEngine_Vector2 position,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float in_r2;
  UnityEngine_Vector2 UVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float d;
  undefined8 uVar5;
  UnityEngine_Vector2 b;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  UnitUI *pUStack_60;
  float fStack_5c;
  int iStack_58;
  float fStack_54;
  
  bVar1 = false;
  fStack_54 = 0.0;
  fStack_5c = 0.0;
  iStack_58 = 0;
  pUStack_60 = (UnitUI *)0x0;
  fVar10 = __this->m_LocalRotation;
  if (fVar10 == 0.0) {
    bVar1 = PickNoRotation(__this,position,method);
  }
  else {
    UVar4 = get_WorldPosition((Sprite2D *)&pvStack_68,__this);
    UnityEngine.Vector2::op_Division(&fStack_70,UVar4,d,(void *)0x0);
    uVar2 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uVar7 = CONCAT44(uVar2,fStack_70);
    uVar6 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_6c);
    uVar8 = CONCAT44(pvStack_68,pvStack_68);
    uVar5 = uVar7;
    if (fStack_70 < fStack_6c) {
      uVar5 = CONCAT44(uVar2,fStack_6c);
    }
    uVar11 = FloatVectorMult(uVar5,0x3fc000003fc00000,2,0x20);
    uVar5 = FloatVectorSub(uVar8,uVar11,2,0x20);
    if (((float)uVar5 <= (float)method) &&
       (uVar5 = FloatVectorAdd(uVar8,uVar11,2), (float)method <= (float)uVar5)) {
      uVar9 = CONCAT44(pvStack_64,pvStack_64);
      bVar1 = false;
      uVar5 = FloatVectorSub(uVar9,uVar11,2,0x20);
      UVar4.y = in_r2;
      UVar4.x = in_r2;
      if (((float)uVar5 <= in_r2) &&
         (b = (UnityEngine_Vector2)FloatVectorAdd(uVar9,uVar11,2), in_r2 <= b.x)) {
        bVar1 = false;
        UnityEngine.Vector2::op_Subtraction(&uStack_78,UVar4,b,(void *)0x0);
        uVar2 = _sinf(-fVar10);
        uVar3 = _cosf(fVar10);
        uVar12 = FloatVectorMult(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,uStack_78),2,0x20);
        uVar13 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s3,uStack_74),2,0x20);
        uVar11 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,uStack_78),2,0x20);
        uVar5 = FloatVectorMult(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s3,uStack_74),2,0x20);
        UVar4 = (UnityEngine_Vector2)FloatVectorSub(uVar12,uVar13,2,0x20);
        uVar5 = FloatVectorAdd(uVar11,uVar5,2);
        UnityEngine.Vector2::_ctor(UVar4,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),&iStack_58);
        UVar4 = (UnityEngine_Vector2)FloatVectorAdd(uVar8,CONCAT44(extraout_s1_00,iStack_58),2);
        uVar5 = FloatVectorAdd(uVar9,CONCAT44(extraout_s3_00,fStack_54),2);
        UnityEngine.Vector2::_ctor(UVar4,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),&pUStack_60)
        ;
        uVar5 = FloatVectorSub(uVar8,uVar7,2,0x20);
        if (((float)uVar5 <= (float)pUStack_60) &&
           (uVar5 = FloatVectorAdd(uVar8,uVar7,2), (float)pUStack_60 <= (float)uVar5)) {
          uVar5 = FloatVectorSub(uVar9,uVar6,2,0x20);
          uVar6 = FloatVectorAdd(uVar9,uVar6,2);
          return fStack_5c <= (float)uVar6 && (float)uVar5 <= fStack_5c;
        }
      }
    }
  }
  return bVar1;
}



// bool Sprite2D__PickNoRotation (Sprite2D_o* __this, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf3520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2D::PickNoRotation(Sprite2D *__this,UnityEngine_Vector2 position,void *method)

{
  bool bVar1;
  float in_r2;
  UnityEngine_Vector2 a;
  float d;
  undefined4 extraout_s3;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  undefined8 unaff_d9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  
  a = get_WorldPosition((Sprite2D *)&pvStack_38,__this);
  uVar2 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_38);
  uVar4 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_34);
  UnityEngine.Vector2::op_Division(&uStack_40,a,d,(void *)0x0);
  uVar3 = FloatVectorSub(uVar2,CONCAT44(extraout_s3,uStack_40),2,0x20);
  if (((float)method < (float)uVar3) ||
     (uVar3 = FloatVectorAdd(uVar2,CONCAT44(extraout_s3,uStack_40),2), (float)uVar3 < (float)method)
     ) {
    bVar1 = false;
  }
  else {
    uVar2 = FloatVectorSub(uVar4,CONCAT44(method,uStack_3c),2,0x20);
    uVar3 = FloatVectorAdd(uVar4,CONCAT44(method,uStack_3c),2);
    bVar1 = in_r2 <= (float)uVar3 && (float)uVar2 <= in_r2;
  }
  return bVar1;
}



// void Sprite2D__Update (Sprite2D_o* __this, float delta_time, const MethodInfo* method);
// RVA 0xf35c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::Update(Sprite2D *__this,float delta_time,void *method)

{
  float extraout_r0;
  float in_s1;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 UVar2;
  float in_s2;
  float extraout_s2;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar3;
  void *pvStack_34;
  void *pvStack_30;
  UnitUI *pUStack_2c;
  float fStack_28;
  undefined1 auStack_24 [8];
  
  UVar1.y = in_s1;
  UVar1.x = delta_time;
  UVar1 = UnityEngine.Vector2::op_Multiply(auStack_24,UVar1,in_s2,(void *)0x0);
  UVar2.y = extraout_s3;
  UVar2.x = extraout_s2;
  UVar2 = UnityEngine.Vector2::op_Addition(&pUStack_2c,UVar1,UVar2,(void *)0x0);
  (__this->m_LocalPosition).y = fStack_28;
  (__this->m_LocalPosition).x = (float)pUStack_2c;
  uVar3 = FloatVectorMult(CONCAT44(extraout_s3_00,__this->m_AngularVelocity),CONCAT44(method,method)
                          ,2,0x20);
  uVar3 = FloatVectorAdd(CONCAT44(UVar2.y,__this->m_LocalRotation),uVar3,2);
  __this->m_LocalRotation = (float)uVar3;
  get_WorldPosition((Sprite2D *)&pvStack_34,__this);
  (__this->m_Position).x = (float)pvStack_34;
  (__this->m_Position).y = (float)pvStack_30;
  __this->m_UpdateVertices = true;
  get_WorldRotation(__this,pvStack_30);
  __this->m_Rotation = extraout_r0;
  __this->m_UpdateVertices = true;
  __this->m_UpdateCollideInfo = true;
  return;
}



