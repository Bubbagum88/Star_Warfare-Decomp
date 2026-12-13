// UIDraggableCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o UIDraggableCamera__CalculateConstrainOffset (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x3049c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIDraggableCamera::CalculateConstrainOffset(UIDraggableCamera *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  bool bVar1;
  int iVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar3;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 *puVar4;
  undefined4 extraout_r2;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  undefined4 extraout_r3_03;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Rect UVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float y;
  float y_00;
  undefined1 auVar10 [16];
  undefined8 extraout_d1;
  undefined1 auVar11 [16];
  UnityEngine_Vector2 maxRect;
  undefined8 extraout_d1_00;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  UnityEngine_Vector2 minArea;
  undefined4 extraout_s5;
  UnityEngine_Vector2 maxArea;
  undefined4 extraout_s9;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStackY_188;
  undefined4 uStackY_184;
  undefined4 in_stack_fffffeb0;
  undefined4 uVar20;
  undefined4 in_stack_fffffeb4;
  undefined4 uVar21;
  void *in_stack_fffffeb8;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [4];
  void *pvStack_11c;
  undefined1 auStack_118 [12];
  undefined1 auStack_10c [12];
  undefined1 auStack_100 [12];
  undefined1 auStack_f4 [12];
  undefined1 auStack_e8 [12];
  undefined1 auStack_dc [16];
  void *pvStack_cc;
  int iStack_c8;
  void *pvStack_c4;
  UnityEngine_Camera UStack_c0;
  UnityEngine_Camera UStack_b0;
  UnityEngine_Camera UStack_a0;
  void *pvStack_90;
  void *pvStack_8c;
  int iStack_88;
  void *pvStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  int iStack_78;
  void *pvStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  int iStack_68;
  void *pvStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  int iStack_58;
  void *pvStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  undefined8 uStack_34;
  undefined4 uStack_2c;
  
  pvStack_8c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_88 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_84 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_34 = 0;
  auStack_40._0_8_ = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_2c = 0;
  auStack_40._8_4_ = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  pvStack_60 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvStack_7c = pvStack_8c;
  iStack_78 = iStack_88;
  pvStack_74 = pvStack_84;
  pvStack_6c = pvStack_8c;
  iStack_68 = iStack_88;
  pvStack_64 = pvStack_84;
  pvStack_5c = pvStack_8c;
  iStack_58 = iStack_88;
  pvStack_54 = pvStack_84;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)((int)method + 0x24),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
LAB_00034724:
    UVar6 = UnityEngine.Vector3::get_zero(__this,(void *)0x0);
    return UVar6;
  }
  if (*(UnityEngine_Transform **)((int)method + 0x24) != (UnityEngine_Transform *)0x0) {
    iVar2 = UnityEngine.Transform::get_childCount
                      (*(UnityEngine_Transform **)((int)method + 0x24),(void *)0x0);
    if (iVar2 == 0) goto LAB_00034724;
    if (*(void **)((int)method + 0x40) != (void *)0x0) {
      UVar7 = UnityEngine.Camera::get_rect(&UStack_a0,*(void **)((int)method + 0x40));
      pvStack_60 = UStack_a0.klass;
      pvStack_5c = UStack_a0.monitor;
      iStack_58 = UStack_a0.m_UnityRuntimeReferenceData.instanceID;
      pvStack_54 = UStack_a0.m_UnityRuntimeReferenceData.cachedPtr;
      UnityEngine.Rect::get_xMin(UVar7,&pvStack_60);
      iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      if (*(void **)((int)method + 0x40) != (void *)0x0) {
        UVar7 = UnityEngine.Camera::get_rect(&UStack_b0,*(void **)((int)method + 0x40));
        pvStack_70 = UStack_b0.klass;
        pvStack_6c = UStack_b0.monitor;
        iStack_68 = UStack_b0.m_UnityRuntimeReferenceData.instanceID;
        pvStack_64 = UStack_b0.m_UnityRuntimeReferenceData.cachedPtr;
        UnityEngine.Rect::get_yMin(UVar7,&pvStack_70);
        iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        in_stack_fffffeb0 = 0;
        uVar18 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
        uVar19 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
        auVar8._0_8_ = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar18,2,0x20);
        auVar8._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar19,2,0x20);
        UnityEngine.Vector3::_ctor
                  (auVar8._0_12_,(float)((ulonglong)auVar8._8_8_ >> 0x20),(float)extraout_d2,
                   (float)((ulonglong)extraout_d2 >> 0x20),&uStack_34);
        if (*(void **)((int)method + 0x40) != (void *)0x0) {
          UVar7 = UnityEngine.Camera::get_rect(&UStack_c0,*(void **)((int)method + 0x40));
          pvStack_80 = UStack_c0.klass;
          pvStack_7c = UStack_c0.monitor;
          iStack_78 = UStack_c0.m_UnityRuntimeReferenceData.instanceID;
          pvStack_74 = UStack_c0.m_UnityRuntimeReferenceData.cachedPtr;
          UnityEngine.Rect::get_xMax(UVar7,&pvStack_80);
          iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          if (*(void **)((int)method + 0x40) != (void *)0x0) {
            UVar7 = UnityEngine.Camera::get_rect
                              ((UnityEngine_Camera *)(auStack_dc + 0xc),
                               *(void **)((int)method + 0x40));
            pvStack_90 = (void *)auStack_dc._12_4_;
            pvStack_8c = pvStack_cc;
            iStack_88 = iStack_c8;
            pvStack_84 = pvStack_c4;
            UnityEngine.Rect::get_yMax(UVar7,&pvStack_90);
            iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar18 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
            in_stack_fffffeb0 = 0;
            uVar19 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
            auVar9._0_8_ = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),uVar18,2,0x20);
            auVar9._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),uVar19,2,0x20);
            UnityEngine.Vector3::_ctor
                      (auVar9._0_12_,(float)((ulonglong)auVar9._8_8_ >> 0x20),(float)extraout_d2_00,
                       (float)((ulonglong)extraout_d2_00 >> 0x20),auStack_40);
            if (*(void **)((int)method + 0x40) != (void *)0x0) {
              in_stack_fffffeb4 = 0;
              in_stack_fffffeb0 = uStack_2c;
              UVar6 = UnityEngine.Camera::ScreenToWorldPoint
                                ((UnityEngine_Camera *)(auStack_e8 + 0xc),auVar9._0_12_,
                                 *(void **)((int)method + 0x40));
              uStack_2c = auStack_dc._8_4_;
              uStack_34 = auStack_dc._0_8_;
              if (*(void **)((int)method + 0x40) != (void *)0x0) {
                uVar21 = 0;
                uVar20 = auStack_40._8_4_;
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)auStack_e8,UVar6,*(void **)((int)method + 0x40));
                iVar2 = (int)method + 0x54;
                auStack_40._8_4_ = auStack_e8._8_4_;
                auStack_40._0_8_ = auStack_e8._0_8_;
                __this_00.m_Extents.z = (float)uVar21;
                __this_00.m_Extents.y = (float)uVar20;
                __this_00.m_Center.y = (float)iVar2;
                __this_00.m_Center.x = (float)auStack_f4;
                __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.Bounds::get_min(__this_00,in_stack_fffffeb8);
                __this_01.m_Extents.z = (float)uVar21;
                __this_01.m_Extents.y = (float)uVar20;
                __this_01.m_Center.y = (float)iVar2;
                __this_01.m_Center.x = (float)auStack_100;
                __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
                UVar6 = UnityEngine.Bounds::get_min(__this_01,in_stack_fffffeb8);
                UnityEngine.Vector2::_ctor(UVar6._0_8_,UVar6.z,y,&uStack_48);
                __this_02.m_Extents.z = (float)uVar21;
                __this_02.m_Extents.y = (float)uVar20;
                __this_02.m_Center.y = (float)iVar2;
                __this_02.m_Center.x = (float)auStack_10c;
                __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
                __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
                UnityEngine.Bounds::get_max(__this_02,in_stack_fffffeb8);
                __this_03.m_Extents.z = (float)uVar21;
                __this_03.m_Extents.y = (float)uVar20;
                __this_03.m_Center.y = (float)iVar2;
                __this_03.m_Center.x = (float)auStack_118;
                __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
                __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
                auVar10._0_12_ = UnityEngine.Bounds::get_max(__this_03,in_stack_fffffeb8);
                auVar10._12_4_ = y_00;
                UnityEngine.Vector2::_ctor(auVar10._0_8_,auVar10._8_4_,y_00,&uStack_50);
                auVar11._0_8_ =
                     UnityEngine.Vector2::op_Implicit(auStack_120,auVar10._0_12_,(void *)0x0);
                auVar11._8_8_ = extraout_d1;
                UVar5 = UnityEngine.Vector2::op_Implicit(auStack_128,auVar11._0_12_,(void *)0x0);
                UVar5 = NGUIMath::ConstrainRect
                                  (auStack_130,UVar5,maxRect,minArea,maxArea,pvStack_11c);
                UVar6 = UnityEngine.Vector2::op_Implicit(__this,UVar5,(void *)0x0);
                return UVar6;
              }
            }
          }
        }
      }
    }
  }
  puVar4 = (undefined4 *)func_0x00e899f0();
  auVar12._0_8_ = UnityEngine.Vector2::get_zero(&uStackY_188,(void *)0x0);
  auVar12._8_8_ = extraout_d1_00;
  auVar13._4_12_ = auVar12._4_12_;
  auVar13._0_4_ = in_stack_fffffeb4;
  auVar14._12_4_ = (undefined4)((ulonglong)extraout_d1_00 >> 0x20);
  auVar14._0_8_ = auVar13._0_8_;
  auVar14._8_4_ = uStackY_188;
  uVar16 = FloatVectorSub(CONCAT44(extraout_s9,in_stack_fffffeb0),CONCAT44(extraout_r2,extraout_r2),
                          2,0x20);
  uVar17 = FloatVectorSub(CONCAT44(uStack_140,uStack_140),
                          CONCAT44(in_stack_fffffeb8,in_stack_fffffeb8),2,0x20);
  uVar18 = FloatVectorSub(auVar14._0_8_,CONCAT44(extraout_r3_03,extraout_r3_03),2,0x20);
  uVar19 = FloatVectorSub(CONCAT44(uStack_13c,uStack_13c),CONCAT44(uStack_144,uStack_144),2,0x20);
  if ((float)uVar17 < (float)uVar16) {
    uVar17 = FloatVectorSub(uVar16,uVar17,2,0x20);
    uVar16 = FloatVectorAdd(CONCAT44(uStack_140,uStack_140),uVar17,2);
    uVar17 = FloatVectorSub(CONCAT44(in_stack_fffffeb8,in_stack_fffffeb8),uVar17,2,0x20);
    uStack_140 = (undefined4)uVar16;
    in_stack_fffffeb8 = (void *)uVar17;
  }
  if ((float)uVar19 < (float)uVar18) {
    uVar19 = FloatVectorSub(uVar18,uVar19,2,0x20);
    uVar18 = FloatVectorAdd(CONCAT44(uStack_13c,uStack_13c),uVar19,2);
    uVar19 = FloatVectorSub(CONCAT44(uStack_144,uStack_144),uVar19,2,0x20);
    uStack_13c = (undefined4)uVar18;
    uStack_144 = (undefined4)uVar19;
  }
  uVar18 = FloatVectorSub(CONCAT44(in_stack_fffffeb8,in_stack_fffffeb8),
                          CONCAT44(extraout_r2,extraout_r2),2,0x20);
  uVar18 = FloatVectorAdd(auVar14._8_8_,uVar18,2);
  uVar19 = FloatVectorSub(CONCAT44(extraout_s9,in_stack_fffffeb0),CONCAT44(uStack_140,uStack_140),2,
                          0x20);
  auVar15._8_8_ = FloatVectorSub(uVar18,uVar19,2,0x20);
  uVar18 = FloatVectorSub(CONCAT44(uStack_144,uStack_144),CONCAT44(extraout_r3_03,extraout_r3_03),2,
                          0x20);
  uVar18 = FloatVectorAdd(CONCAT44(extraout_s5,uStackY_184),uVar18,2);
  uVar19 = FloatVectorSub(auVar14._0_8_,CONCAT44(uStack_13c,uStack_13c),2,0x20);
  uVar18 = FloatVectorSub(uVar18,uVar19,2,0x20);
  *puVar4 = (int)auVar15._8_8_;
  puVar4[1] = (int)uVar18;
  auVar15._0_8_ = auVar14._0_8_;
  return auVar15._0_12_;
}
