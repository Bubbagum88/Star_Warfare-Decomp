// MeleeWeaponTrail - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MeleeWeaponTrail__Update (MeleeWeaponTrail_o* __this, const MethodInfo* method);
// RVA 0x298454

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::Update(MeleeWeaponTrail *__this,void *method)

{
  UnityEngine_Color b;
  byte bVar1;
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  bool bVar4;
  float extraout_r0;
  int iVar5;
  UnityEngine_GameObject *obj;
  UnityEngine_Camera *exists;
  UnityEngine_Transform *pUVar6;
  float extraout_r0_00;
  UnityEngine_Renderer *item;
  void *extraout_r0_01;
  int iVar7;
  InvGameItem *value;
  int extraout_r0_02;
  undefined4 *value_00;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  float extraout_r0_03;
  void *pvVar11;
  void *pvVar12;
  void *extraout_r0_04;
  undefined4 uVar13;
  void *extraout_r0_05;
  uint uVar14;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *pvVar15;
  UnityEngine_Object *obj_00;
  void *pvVar16;
  UnityEngine_Mesh *pUVar17;
  float *pfVar18;
  void *pvVar19;
  void **ppvVar20;
  void *pvVar21;
  uint in_fpscr;
  uint uVar22;
  uint uVar23;
  undefined4 extraout_s0;
  float fVar24;
  UnityEngine_Vector3 UVar25;
  float extraout_s1;
  undefined4 extraout_s3;
  undefined1 auVar26 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar29 [16];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color UVar30;
  UnityEngine_Color a;
  UnityEngine_Color UVar31;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 auVar34 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Color a_00;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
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
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar33 [16];
  undefined1 extraout_var_33 [12];
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  undefined4 extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  undefined4 extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined4 extraout_s7;
  undefined8 uVar35;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s7_03;
  undefined4 extraout_s7_04;
  undefined4 extraout_s7_05;
  undefined4 extraout_s7_06;
  float t;
  float extraout_s8;
  float extraout_s8_00;
  float extraout_s8_01;
  float extraout_s8_02;
  float extraout_s8_03;
  float extraout_s8_04;
  float extraout_s8_05;
  float extraout_s8_06;
  float extraout_s8_07;
  float fVar36;
  void *pvVar37;
  float fVar38;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  InvBaseItem *pIVar39;
  undefined4 uVar40;
  uint uStack_120;
  int iStack_118;
  int iStack_114;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  UnityEngine_Transform UStack_100;
  float fStack_f4;
  UnityEngine_Transform UStack_f0;
  float fStack_e4;
  UnityEngine_Transform UStack_e0;
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_90;
  void *pvStack_80;
  void *pvStack_7c;
  InvBaseItem *pIStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  InvBaseItem *pIStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  InvBaseItem *pIStack_58;
  
  if (cRam00e727ca == '\0') {
    func_0x00b9583c(0x1aba);
    cRam00e727ca = '\x01';
  }
  pIStack_58 = (InvBaseItem *)0x0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  pIStack_68 = (InvBaseItem *)0x0;
  pvStack_6c = (void *)0x0;
  fStack_74 = 0.0;
  pIStack_78 = (InvBaseItem *)0x0;
  pvStack_7c = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  if (__this->_use == false) {
    return;
  }
  if (__this->_emit == false) {
LAB_002a8538:
    pvVar15 = __this->_points;
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4);
    if ((iVar5 == 0) && (__this->_autoDestruct != false)) {
      obj_00 = (UnityEngine_Object *)__this->_trailObject;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Object::Destroy((void *)0x0,obj_00,(void *)0x0);
      obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
    }
  }
  else {
    fVar36 = __this->_emitTime;
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar36 != 0.0) {
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      fVar36 = fVar36 - extraout_r0;
      uVar22 = in_fpscr & 0xfffffff | (uint)(fVar36 < 0.0) << 0x1f;
      in_fpscr = uVar22 | (uint)(fVar36 == 0.0) << 0x1e;
      __this->_emitTime = fVar36;
      if ((bool)((byte)(in_fpscr >> 0x1e) & 1)) {
        __this->_emitTime = -1.0;
      }
      else if (!SUB41(uVar22 >> 0x1f,0)) {
        if (__this->_emit == false) goto LAB_002a8538;
        goto LAB_002a85d8;
      }
      __this->_emit = false;
      goto LAB_002a8538;
    }
  }
LAB_002a85d8:
  exists = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)exists,(void *)0x0);
  if (!bVar4) {
    return;
  }
  fVar36 = (__this->_lastPosition).z;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar26._0_12_ = UnityEngine.Transform::get_position(&UStack_e0,pUVar6);
  auVar26._12_4_ = extraout_s3;
  uVar13 = extraout_s4;
  fVar38 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar26._0_4_ = func_0x00ba83b8();
    auVar26._4_12_ = extraout_var;
    uVar13 = extraout_s4_00;
    fVar38 = extraout_s5_00;
  }
  uVar40 = 0;
  UVar25.x = auVar26._12_4_;
  UVar25.y = (float)uVar13;
  UVar25.z = fVar38;
  pvVar15 = UStack_e0.klass;
  pvVar16 = UStack_e0.monitor;
  pIVar39 = UStack_e0.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_f0,auVar26._0_12_,UVar25,(void *)0x0);
  pvStack_60 = UStack_f0.klass;
  pvStack_5c = UStack_f0.monitor;
  pIStack_58 = UStack_f0.m_CachedPtr;
  fVar36 = (float)func_0x00af9000(&pvStack_60,0,&pvStack_60,UStack_f0.klass,fVar36,pvVar15,pvVar16,
                                  pIVar39,uVar40);
  auVar27._4_12_ = extraout_var_00;
  auVar27._0_4_ = extraout_s0;
  pvVar15 = extraout_r2;
  if (__this->_emit == false) goto LAB_002a9c00;
  ppvVar20 = &__this->_points;
  pvVar15 = *ppvVar20;
  fVar38 = __this->_minVertexDistanceSqr;
  if (pvVar15 == (void *)0x0) {
    auVar27._0_4_ = func_0x00bbf674();
    auVar27._4_12_ = extraout_var_01;
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4);
  uVar22 = in_fpscr & 0xfffffff | (uint)(fVar36 < fVar38) << 0x1f | (uint)(fVar36 == fVar38) << 0x1e
  ;
  in_fpscr = uVar22 | (uint)(NAN(fVar36) || NAN(fVar38)) << 0x1c;
  bVar1 = (byte)(uVar22 >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
    if (0 < iVar5) {
      pvVar15 = *ppvVar20;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
        pvVar15 = (void *)0x0;
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        func_0x00bbf674();
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar15,_DAT_00e68fe4);
      }
      pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar15,iVar5 + -1,_DAT_00e68fe8);
      pUVar6 = __this->_base;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_e0,pUVar6);
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      *(void **)((int)pvVar15 + 0xc) = UStack_e0.klass;
      *(void **)((int)pvVar15 + 0x10) = UStack_e0.monitor;
      *(void **)((int)pvVar15 + 0x14) = UStack_e0.m_CachedPtr;
      pvVar15 = *ppvVar20;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
        pvVar15 = (void *)0x0;
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        func_0x00bbf674();
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar15,_DAT_00e68fe4);
      }
      pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar15,iVar5 + -1,_DAT_00e68fe8);
      pUVar6 = __this->_tip;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_f0,pUVar6);
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      *(void **)((int)pvVar15 + 0x18) = UStack_f0.klass;
      *(void **)((int)pvVar15 + 0x1c) = UStack_f0.monitor;
      *(void **)((int)pvVar15 + 0x20) = UStack_f0.m_CachedPtr;
    }
    pvVar15 = __this->_smoothedPoints;
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4);
    pvVar15 = extraout_r2_00;
    if (iVar5 < 1) goto LAB_002a9c00;
    pvVar15 = __this->_smoothedPoints;
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
      pvVar15 = (void *)0x0;
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                        ((void *)0x0,_DAT_00e68fe4);
      func_0x00bbf674();
    }
    else {
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4)
      ;
    }
    pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar15,iVar5 + -1,_DAT_00e68fe8);
    pUVar6 = __this->_base;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_e0,pUVar6);
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    *(void **)((int)pvVar15 + 0xc) = UStack_e0.klass;
    *(void **)((int)pvVar15 + 0x10) = UStack_e0.monitor;
    *(void **)((int)pvVar15 + 0x14) = UStack_e0.m_CachedPtr;
    pvVar15 = __this->_smoothedPoints;
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
      pvVar15 = (void *)0x0;
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                        ((void *)0x0,_DAT_00e68fe4);
      func_0x00bbf674();
    }
    else {
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4)
      ;
    }
    pvVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar15,iVar5 + -1,_DAT_00e68fe8);
    pUVar6 = __this->_tip;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_f0,pUVar6);
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = &UStack_f0;
LAB_002a9bf0:
    pvVar8 = pUVar6->monitor;
    pvVar15 = pUVar6->m_CachedPtr;
    *(void **)((int)pvVar16 + 0x18) = pUVar6->klass;
    *(void **)((int)pvVar16 + 0x1c) = pvVar8;
    *(void **)((int)pvVar16 + 0x20) = pvVar15;
  }
  else {
    if (2 < iVar5) {
      pvVar15 = *ppvVar20;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
        pvVar15 = (void *)0x0;
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        auVar27._0_4_ = func_0x00bbf674();
        auVar27._4_12_ = extraout_var_02;
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar15,_DAT_00e68fe4);
      }
      pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar15,iVar5 + -2,_DAT_00e68fe8);
      if (pvVar15 == (void *)0x0) {
        auVar27._0_4_ = func_0x00bbf674();
        auVar27._4_12_ = extraout_var_03;
      }
      pvVar15 = *ppvVar20;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
        pvVar15 = (void *)0x0;
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        auVar27._0_4_ = func_0x00bbf674();
        auVar27._4_12_ = extraout_var_04;
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar15,_DAT_00e68fe4);
      }
      pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar15,iVar5 + -3,_DAT_00e68fe8);
      uVar13 = extraout_s4_01;
      fVar38 = extraout_s5_01;
      if (pvVar15 == (void *)0x0) {
        auVar27._0_4_ = func_0x00bbf674();
        auVar27._4_12_ = extraout_var_05;
        uVar13 = extraout_s4_02;
        fVar38 = extraout_s5_02;
      }
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar27._0_4_ = func_0x00ba83b8();
        auVar27._4_12_ = extraout_var_06;
        uVar13 = extraout_s4_03;
        fVar38 = extraout_s5_03;
      }
      b_00.x = auVar27._12_4_;
      b_00.y = (float)uVar13;
      b_00.z = fVar38;
      auVar28._0_12_ =
           UnityEngine.Vector3::op_Subtraction(&UStack_e0,auVar27._0_12_,b_00,(void *)0x0);
      pvVar15 = UStack_e0.klass;
      auVar28._12_4_ = b_00.x;
      pvVar16 = *ppvVar20;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        auVar28._0_4_ = func_0x00bbf674();
        auVar28._4_12_ = extraout_var_07;
        pvVar16 = (void *)0x0;
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar16,_DAT_00e68fe4);
      }
      pvVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar16,iVar5 + -1,_DAT_00e68fe8);
      if (pvVar16 == (void *)0x0) {
        auVar28._0_4_ = func_0x00bbf674();
        auVar28._4_12_ = extraout_var_08;
      }
      pvVar16 = *ppvVar20;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
        pvVar16 = (void *)0x0;
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        auVar28._0_4_ = func_0x00bbf674();
        auVar28._4_12_ = extraout_var_09;
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar16,_DAT_00e68fe4);
      }
      pvVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar16,iVar5 + -2,_DAT_00e68fe8);
      uVar13 = extraout_s4_04;
      fVar38 = extraout_s5_04;
      if (pvVar16 == (void *)0x0) {
        auVar28._0_4_ = func_0x00bbf674();
        auVar28._4_12_ = extraout_var_10;
        uVar13 = extraout_s4_05;
        fVar38 = extraout_s5_05;
      }
      b_01.x = auVar28._12_4_;
      b_01.y = (float)uVar13;
      b_01.z = fVar38;
      UVar25 = UnityEngine.Vector3::op_Subtraction(&UStack_f0,auVar28._0_12_,b_01,(void *)0x0);
      to.y = (float)b_01.y;
      to.x = (float)b_01.x;
      to.z = b_01.z;
      UnityEngine.Vector3::Angle((void *)0x0,UVar25,to,pvVar15);
      fVar38 = __this->_maxAngle;
      uVar22 = in_fpscr & 0xfffffff;
      uVar23 = uVar22 | (uint)(extraout_r0_00 < fVar38) << 0x1f |
               (uint)(extraout_r0_00 == fVar38) << 0x1e;
      in_fpscr = uVar23 | (uint)(NAN(extraout_r0_00) || NAN(fVar38)) << 0x1c;
      bVar1 = (byte)(uVar23 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar38 = __this->_maxVertexDistanceSqr;
        uVar22 = uVar22 | (uint)(fVar36 < fVar38) << 0x1f | (uint)(fVar36 == fVar38) << 0x1e;
        in_fpscr = uVar22 | (uint)(NAN(fVar36) || NAN(fVar38)) << 0x1c;
        bVar1 = (byte)(uVar22 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          pvVar15 = *ppvVar20;
          if (pvVar15 == (void *)0x0) {
            func_0x00bbf674();
            pvVar15 = (void *)0x0;
            iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                              ((void *)0x0,_DAT_00e68fe4);
            func_0x00bbf674();
          }
          else {
            iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                              (pvVar15,_DAT_00e68fe4);
          }
          pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar15,iVar5 + -1,_DAT_00e68fe8);
          pUVar6 = __this->_base;
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_e0,pUVar6);
          if (pvVar15 == (void *)0x0) {
            func_0x00bbf674();
          }
          *(void **)((int)pvVar15 + 0xc) = UStack_e0.klass;
          *(void **)((int)pvVar15 + 0x10) = UStack_e0.monitor;
          *(void **)((int)pvVar15 + 0x14) = UStack_e0.m_CachedPtr;
          pvVar15 = *ppvVar20;
          if (pvVar15 == (void *)0x0) {
            func_0x00bbf674();
            pvVar15 = (void *)0x0;
            iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                              ((void *)0x0,_DAT_00e68fe4);
            func_0x00bbf674();
          }
          else {
            iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                              (pvVar15,_DAT_00e68fe4);
          }
          pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar15,iVar5 + -1,_DAT_00e68fe8);
          pUVar6 = __this->_tip;
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_f0,pUVar6);
          if (pvVar15 == (void *)0x0) {
            func_0x00bbf674();
          }
          *(void **)((int)pvVar15 + 0x18) = UStack_f0.klass;
          *(void **)((int)pvVar15 + 0x1c) = UStack_f0.monitor;
          *(void **)((int)pvVar15 + 0x20) = UStack_f0.m_CachedPtr;
          pvVar15 = __this->_smoothedPoints;
          if (pvVar15 == (void *)0x0) {
            func_0x00bbf674();
            pvVar15 = (void *)0x0;
            iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                              ((void *)0x0,_DAT_00e68fe4);
            func_0x00bbf674();
          }
          else {
            iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                              (pvVar15,_DAT_00e68fe4);
          }
          pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar15,iVar5 + -1,_DAT_00e68fe8);
          pUVar6 = __this->_base;
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_100,pUVar6);
          if (pvVar15 == (void *)0x0) {
            func_0x00bbf674();
          }
          *(void **)((int)pvVar15 + 0xc) = UStack_100.klass;
          *(void **)((int)pvVar15 + 0x10) = UStack_100.monitor;
          *(void **)((int)pvVar15 + 0x14) = UStack_100.m_CachedPtr;
          pvVar15 = __this->_smoothedPoints;
          if (pvVar15 == (void *)0x0) {
            func_0x00bbf674();
            pvVar15 = (void *)0x0;
            iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                              ((void *)0x0,_DAT_00e68fe4);
            func_0x00bbf674();
          }
          else {
            iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                              (pvVar15,_DAT_00e68fe4);
          }
          pvVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar15,iVar5 + -1,_DAT_00e68fe8);
          pUVar6 = __this->_tip;
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_90,pUVar6);
          if (pvVar16 == (void *)0x0) {
            func_0x00bbf674();
          }
          pUVar6 = &UStack_90;
          goto LAB_002a9bf0;
        }
      }
    }
    item = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e6570c);
    System.Object::_ctor(item,(void *)0x0);
    pUVar6 = __this->_base;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_e0,pUVar6);
    if (item == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    item[1].klass = UStack_e0.klass;
    item[1].monitor = UStack_e0.monitor;
    item[1].m_CachedPtr = UStack_e0.m_CachedPtr;
    pUVar6 = __this->_tip;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_f0,pUVar6);
    item[2].klass = UStack_f0.klass;
    item[2].monitor = UStack_f0.monitor;
    item[2].m_CachedPtr = UStack_f0.m_CachedPtr;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    item->m_CachedPtr = extraout_r0_01;
    pvVar15 = *ppvVar20;
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add(pvVar15,item,_DAT_00e68fec);
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_100,pUVar6);
    (__this->_lastPosition).x = (float)UStack_100.klass;
    (__this->_lastPosition).y = (float)UStack_100.monitor;
    (__this->_lastPosition).z = (float)UStack_100.m_CachedPtr;
    pvVar15 = __this->_points;
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4);
    if (iVar5 == 1) {
      pvVar15 = __this->_smoothedPoints;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(pvVar15,item,_DAT_00e68fec);
    }
    else {
      pvVar15 = *ppvVar20;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4)
      ;
      if ((1 < iVar5) && (0 < __this->subdivisions + 1)) {
        iVar5 = 0;
        do {
          pvVar15 = __this->_smoothedPoints;
          if (pvVar15 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<Renderer>::Add(pvVar15,item,_DAT_00e68fec);
          iVar5 = iVar5 + 1;
        } while (iVar5 < __this->subdivisions + 1);
      }
    }
    pvVar15 = *ppvVar20;
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4);
    uVar13 = _DAT_00e645ec;
    pvVar15 = extraout_r2_01;
    if (3 < iVar5) {
      func_0x00b89484(_DAT_00e645ec);
      pvVar15 = (void *)func_0x00bd28a4(uVar13,4);
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar16 = *ppvVar20;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
        pvVar16 = (void *)0x0;
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        func_0x00bbf674();
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar16,_DAT_00e68fe4);
      }
      pvVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar16,iVar5 + -4,_DAT_00e68fe8);
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      UStack_e0.klass = *(void **)((int)pvVar16 + 0x18);
      UStack_e0.monitor = *(void **)((int)pvVar16 + 0x1c);
      UStack_e0.m_CachedPtr = *(void **)((int)pvVar16 + 0x20);
      if (*(int *)((int)pvVar15 + 0xc) == 0) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      *(void **)((int)pvVar15 + 0x10) = UStack_e0.klass;
      *(void **)((int)pvVar15 + 0x14) = UStack_e0.monitor;
      *(void **)((int)pvVar15 + 0x18) = UStack_e0.m_CachedPtr;
      pvVar16 = *ppvVar20;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
        pvVar16 = (void *)0x0;
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        func_0x00bbf674();
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar16,_DAT_00e68fe4);
      }
      pvVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar16,iVar5 + -3,_DAT_00e68fe8);
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      UStack_f0.klass = *(void **)((int)pvVar16 + 0x18);
      UStack_f0.monitor = *(void **)((int)pvVar16 + 0x1c);
      UStack_f0.m_CachedPtr = *(void **)((int)pvVar16 + 0x20);
      if (*(uint *)((int)pvVar15 + 0xc) < 2) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      *(void **)((int)pvVar15 + 0x1c) = UStack_f0.klass;
      *(void **)((int)pvVar15 + 0x20) = UStack_f0.monitor;
      *(void **)((int)pvVar15 + 0x24) = UStack_f0.m_CachedPtr;
      pvVar16 = *ppvVar20;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
        pvVar16 = (void *)0x0;
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        func_0x00bbf674();
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar16,_DAT_00e68fe4);
      }
      pvVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar16,iVar5 + -2,_DAT_00e68fe8);
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      UStack_100.klass = *(void **)((int)pvVar16 + 0x18);
      UStack_100.monitor = *(void **)((int)pvVar16 + 0x1c);
      UStack_100.m_CachedPtr = *(void **)((int)pvVar16 + 0x20);
      if (*(uint *)((int)pvVar15 + 0xc) < 3) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      *(void **)((int)pvVar15 + 0x28) = UStack_100.klass;
      *(void **)((int)pvVar15 + 0x2c) = UStack_100.monitor;
      *(void **)((int)pvVar15 + 0x30) = UStack_100.m_CachedPtr;
      pvVar16 = *ppvVar20;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
        pvVar16 = (void *)0x0;
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        func_0x00bbf674();
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar16,_DAT_00e68fe4);
      }
      pvVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar16,iVar5 + -1,_DAT_00e68fe8);
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      UStack_90.klass = *(void **)((int)pvVar16 + 0x18);
      UStack_90.monitor = *(void **)((int)pvVar16 + 0x1c);
      UStack_90.m_CachedPtr = *(void **)((int)pvVar16 + 0x20);
      if (*(uint *)((int)pvVar15 + 0xc) < 4) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      *(void **)((int)pvVar15 + 0x34) = UStack_90.klass;
      *(void **)((int)pvVar15 + 0x38) = UStack_90.monitor;
      *(void **)((int)pvVar15 + 0x3c) = UStack_90.m_CachedPtr;
      pvVar15 = Interpolate::NewCatmullRom
                          ((void *)0x0,pvVar15,__this->subdivisions,false,(void *)0x0);
      uVar13 = _DAT_00e645ec;
      func_0x00b89484(_DAT_00e645ec);
      pvVar16 = (void *)func_0x00bd28a4(uVar13,4);
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar8 = *ppvVar20;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
        pvVar8 = (void *)0x0;
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        func_0x00bbf674();
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar8,_DAT_00e68fe4);
      }
      pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar8,iVar5 + -4,_DAT_00e68fe8);
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_a0 = *(undefined4 *)((int)pvVar8 + 0xc);
      uStack_9c = *(undefined4 *)((int)pvVar8 + 0x10);
      uStack_98 = *(undefined4 *)((int)pvVar8 + 0x14);
      if (*(int *)((int)pvVar16 + 0xc) == 0) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x10) = uStack_a0;
      *(undefined4 *)((int)pvVar16 + 0x14) = uStack_9c;
      *(undefined4 *)((int)pvVar16 + 0x18) = uStack_98;
      pvVar8 = *ppvVar20;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
        pvVar8 = (void *)0x0;
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        func_0x00bbf674();
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar8,_DAT_00e68fe4);
      }
      pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar8,iVar5 + -3,_DAT_00e68fe8);
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_b0 = *(undefined4 *)((int)pvVar8 + 0xc);
      uStack_ac = *(undefined4 *)((int)pvVar8 + 0x10);
      uStack_a8 = *(undefined4 *)((int)pvVar8 + 0x14);
      if (*(uint *)((int)pvVar16 + 0xc) < 2) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x1c) = uStack_b0;
      *(undefined4 *)((int)pvVar16 + 0x20) = uStack_ac;
      *(undefined4 *)((int)pvVar16 + 0x24) = uStack_a8;
      pvVar8 = *ppvVar20;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
        pvVar8 = (void *)0x0;
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        func_0x00bbf674();
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar8,_DAT_00e68fe4);
      }
      pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar8,iVar5 + -2,_DAT_00e68fe8);
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_c0 = *(undefined4 *)((int)pvVar8 + 0xc);
      uStack_bc = *(undefined4 *)((int)pvVar8 + 0x10);
      uStack_b8 = *(undefined4 *)((int)pvVar8 + 0x14);
      if (*(uint *)((int)pvVar16 + 0xc) < 3) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x28) = uStack_c0;
      *(undefined4 *)((int)pvVar16 + 0x2c) = uStack_bc;
      *(undefined4 *)((int)pvVar16 + 0x30) = uStack_b8;
      pvVar8 = *ppvVar20;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
        pvVar8 = (void *)0x0;
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        func_0x00bbf674();
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar8,_DAT_00e68fe4);
      }
      pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar8,iVar5 + -1,_DAT_00e68fe8);
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_d0 = *(undefined4 *)((int)pvVar8 + 0xc);
      uStack_cc = *(undefined4 *)((int)pvVar8 + 0x10);
      uStack_c8 = *(undefined4 *)((int)pvVar8 + 0x14);
      if (*(uint *)((int)pvVar16 + 0xc) < 4) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x34) = uStack_d0;
      *(undefined4 *)((int)pvVar16 + 0x38) = uStack_cc;
      *(undefined4 *)((int)pvVar16 + 0x3c) = uStack_c8;
      pvVar16 = Interpolate::NewCatmullRom
                          ((void *)0x0,pvVar16,__this->subdivisions,false,(void *)0x0);
      pvVar8 = (void *)func_0x00bcd2dc(_DAT_00e65710);
      System.Collections.Generic.List<Vector3>::_ctor(pvVar8,pvVar15,_DAT_00e68ff0);
      pvVar9 = (void *)func_0x00bcd2dc(_DAT_00e65710);
      System.Collections.Generic.List<Vector3>::_ctor(pvVar9,pvVar16,_DAT_00e68ff0);
      pvVar15 = __this->_points;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        func_0x00bbf674();
        pvVar15 = (void *)0x0;
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar15,_DAT_00e68fe4);
      }
      pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar15,iVar5 + -4,_DAT_00e68fe8);
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar16 = *(void **)((int)pvVar15 + 8);
      pvVar15 = *ppvVar20;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
        pvVar15 = (void *)0x0;
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68fe4);
        func_0x00bbf674();
      }
      else {
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar15,_DAT_00e68fe4);
      }
      pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar15,iVar5 + -1,_DAT_00e68fe8);
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar37 = (void *)0x0;
      while( true ) {
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = System.Collections.Generic.List<Vector3>::get_Count(pvVar8,_DAT_00e68734);
        pvVar15 = extraout_r2_02;
        if (iVar5 <= (int)pvVar37) break;
        pvVar15 = __this->_smoothedPoints;
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar15,_DAT_00e68fe4);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar7 = System.Collections.Generic.List<Vector3>::get_Count(pvVar8,_DAT_00e68734);
        iVar5 = (int)pvVar37 + (iVar5 - iVar7);
        if (-1 < iVar5) {
          pvVar15 = __this->_smoothedPoints;
          if (pvVar15 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar15,_DAT_00e68fe4);
          if (iVar5 < iVar7) {
            value = (InvGameItem *)func_0x00bcd2dc(_DAT_00e6570c);
            System.Object::_ctor(value,(void *)0x0);
            if (pvVar9 == (void *)0x0) {
              func_0x00bbf674();
            }
            System.Collections.Generic.List<Vector3>::get_Item(&UStack_e0,(int)pvVar9,pvVar37);
            if (value == (InvGameItem *)0x0) {
              func_0x00bbf674();
            }
            value->quality = (int)UStack_e0.klass;
            value->itemLevel = (int)UStack_e0.monitor;
            value->mBaseItem = UStack_e0.m_CachedPtr;
            if (pvVar8 == (void *)0x0) {
              func_0x00bbf674();
            }
            auVar29._0_12_ =
                 System.Collections.Generic.List<Vector3>::get_Item(&UStack_f0,(int)pvVar8,pvVar37);
            auVar29._12_4_ = extraout_s3_00;
            value[1].klass = UStack_f0.klass;
            value[1].monitor = UStack_f0.monitor;
            value[1].mBaseItemID = (int)UStack_f0.m_CachedPtr;
            if (pvVar8 == (void *)0x0) {
              func_0x00bbf674();
              auVar2._12_4_ = 0;
              auVar2._0_12_ = extraout_var_11;
              auVar29 = auVar2 << 0x20;
            }
            iVar7 = System.Collections.Generic.List<Vector3>::get_Count(pvVar8,_DAT_00e68734);
            fVar36 = auVar29._4_4_;
            if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
              func_0x00ba83b8();
              fVar36 = extraout_var_12._0_4_;
            }
            fVar38 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
            fVar24 = (float)VectorSignedToFloat(pvVar37,(byte)(in_fpscr >> 0x16) & 3);
            UnityEngine.Mathf::Lerp((void *)0x0,fVar24 / fVar38,fVar36,fVar24,pvVar16);
            if (value == (InvGameItem *)0x0) {
              func_0x00bbf674();
            }
            value->mBaseItemID = extraout_r0_02;
            pvVar15 = __this->_smoothedPoints;
            if (pvVar15 == (void *)0x0) {
              func_0x00bbf674();
            }
            System.Collections.Generic.List<InvGameItem>::set_Item
                      (pvVar15,iVar5,value,_DAT_00e68ff4);
          }
        }
        pvVar37 = (void *)((int)pvVar37 + 1);
      }
    }
  }
LAB_002a9c00:
  RemoveOldPoints(__this,__this->_points,pvVar15);
  pvVar15 = __this->_points;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4);
  pvVar15 = extraout_r2_03;
  if (iVar5 == 0) {
    pUVar17 = __this->_trailMesh;
    if (pUVar17 == (UnityEngine_Mesh *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Mesh::Clear(pUVar17,(void *)0x0);
    pvVar15 = extraout_r2_04;
  }
  RemoveOldPoints(__this,__this->_smoothedPoints,pvVar15);
  pvVar15 = __this->_smoothedPoints;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4);
  if (iVar5 == 0) {
    pUVar17 = __this->_trailMesh;
    if (pUVar17 == (UnityEngine_Mesh *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Mesh::Clear(pUVar17,(void *)0x0);
  }
  pvVar15 = __this->_smoothedPoints;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4);
  if (1 < iVar5) {
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4);
    uVar13 = _DAT_00e645ec;
    func_0x00b89484(_DAT_00e645ec);
    pvVar16 = (void *)func_0x00bd28a4(uVar13,iVar5 << 1);
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4);
    uVar13 = _DAT_00e64e10;
    func_0x00b89484(_DAT_00e64e10);
    value_00 = (undefined4 *)func_0x00bd28a4(uVar13,iVar5 << 1);
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4);
    uVar13 = _DAT_00e635fc;
    func_0x00b89484(_DAT_00e635fc);
    pvVar8 = (void *)func_0x00bd28a4(uVar13,iVar5 * 6 + -6);
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4);
    uVar13 = _DAT_00e65714;
    func_0x00b89484(_DAT_00e65714);
    pvVar9 = (void *)func_0x00bd28a4(uVar13,iVar5 << 1);
    pfVar18 = (float *)((int)pvVar9 + 0x10);
    uStack_120 = 0xfffffffe;
    pvVar37 = (void *)0x0;
    iStack_114 = 0;
    iStack_118 = 0;
    iStack_10c = 0;
    puVar3 = value_00;
    while( true ) {
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4)
      ;
      if (iVar5 <= iStack_10c) break;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar15,iStack_10c,_DAT_00e68fe8);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      fVar38 = __this->_lifeTime;
      fVar36 = *(float *)((int)pvVar10 + 8);
      UnityEngine.Color::get_white(&UStack_e0,(void *)0x0);
      UVar30 = UnityEngine.Color::get_clear(&UStack_f0,(void *)0x0);
      a._4_12_ = UVar30._4_12_;
      a.r = extraout_r0_03 - fVar36;
      fVar38 = a.r / fVar38;
      UVar30.g = (float)extraout_s5_06;
      UVar30.r = (float)extraout_s4_06;
      UVar30.b = (float)(int)extraout_d3;
      UVar30.a = (float)(int)((ulonglong)extraout_d3 >> 0x20);
      UVar31 = UnityEngine.Color::Lerp(&UStack_100,a,UVar30,t,(void *)0x0);
      pvStack_70 = UStack_100.klass;
      pvStack_6c = UStack_100.monitor;
      pIStack_68 = UStack_100.m_CachedPtr;
      fStack_64 = fStack_f4;
      pvVar21 = __this->_colors;
      uVar13 = extraout_s4_07;
      fVar36 = extraout_s5_07;
      if ((pvVar21 != (void *)0x0) && (0 < *(int *)((int)pvVar21 + 0xc))) {
        fVar36 = (float)VectorSignedToFloat(*(int *)((int)pvVar21 + 0xc) + -1,
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar36 = fVar38 * fVar36;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar21 = __this->_colors;
        }
        pvVar11 = (void *)func_0x001128d0(fVar36);
        pvVar12 = (void *)func_0x00112794(fVar36);
        uVar35 = extraout_var_13._0_8_;
        if (pvVar21 == (void *)0x0) {
          func_0x00bbf674();
          uVar35 = extraout_var_14._0_8_;
        }
        fVar36 = (float)VectorSignedToFloat(*(int *)((int)pvVar21 + 0xc) + -1,
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar36 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar36,(float)uVar35,(float)((ulonglong)uVar35 >> 0x20),
                            pvVar12);
        UnityEngine.Mathf::InverseLerp
                  ((void *)0x0,fVar36,extraout_var_15._0_4_,extraout_var_15._4_4_,pvVar11);
        pvVar21 = __this->_colors;
        uVar13 = extraout_s4_08;
        uVar40 = extraout_s5_08;
        uVar35 = extraout_d3_00;
        fVar36 = extraout_s8;
        auVar34 = extraout_var_16;
        if (pvVar21 == (void *)0x0) {
          func_0x00bbf674();
          uVar35 = CONCAT44(extraout_s7,extraout_s6);
          uVar13 = extraout_s4_09;
          uVar40 = extraout_s5_09;
          fVar36 = extraout_s8_00;
          auVar34 = extraout_var_17;
        }
        fVar24 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar21 + 0xc),
                                            (byte)(in_fpscr >> 0x16) & 3);
        uVar23 = in_fpscr & 0xfffffff | (uint)((float)pvVar11 < fVar24) << 0x1f;
        uVar22 = uVar23 | (uint)(NAN((float)pvVar11) || NAN(fVar24)) << 0x1c;
        if ((byte)(uVar23 >> 0x1f) == ((byte)(uVar22 >> 0x1c) & 1)) {
          pvVar21 = __this->_colors;
          if (pvVar21 == (void *)0x0) {
            func_0x00bbf674();
            uVar35 = CONCAT44(extraout_s7_00,extraout_s6_00);
            uVar13 = extraout_s4_10;
            uVar40 = extraout_s5_10;
            fVar36 = extraout_s8_01;
            auVar34 = extraout_var_18;
          }
          pvVar11 = (void *)VectorSignedToFloat(*(int *)((int)pvVar21 + 0xc) + -1,
                                                (byte)(uVar22 >> 0x16) & 3);
        }
        uVar22 = uVar22 & 0xfffffff;
        pvVar21 = __this->_colors;
        if ((float)pvVar11 < 0.0) {
          pvVar11 = pvVar37;
        }
        if (pvVar21 == (void *)0x0) {
          func_0x00bbf674();
          uVar35 = CONCAT44(extraout_s7_01,extraout_s6_01);
          uVar13 = extraout_s4_11;
          uVar40 = extraout_s5_11;
          fVar36 = extraout_s8_02;
          auVar34 = extraout_var_19;
        }
        fVar24 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar21 + 0xc),
                                            (byte)(uVar22 >> 0x16) & 3);
        uVar22 = uVar22 & 0xfffffff | (uint)((float)extraout_r0_04 < fVar24) << 0x1f;
        uVar23 = uVar22 | (uint)(NAN((float)extraout_r0_04) || NAN(fVar24)) << 0x1c;
        pvVar21 = extraout_r0_04;
        if ((byte)(uVar22 >> 0x1f) == ((byte)(uVar23 >> 0x1c) & 1)) {
          pvVar21 = __this->_colors;
          if (pvVar21 == (void *)0x0) {
            func_0x00bbf674();
            uVar35 = CONCAT44(extraout_s7_02,extraout_s6_02);
            uVar13 = extraout_s4_12;
            uVar40 = extraout_s5_12;
            fVar36 = extraout_s8_03;
            auVar34 = extraout_var_20;
          }
          pvVar21 = (void *)VectorSignedToFloat(*(int *)((int)pvVar21 + 0xc) + -1,
                                                (byte)(uVar23 >> 0x16) & 3);
        }
        in_fpscr = uVar23 & 0xfffffff;
        pvVar12 = __this->_colors;
        if ((float)pvVar21 < 0.0) {
          pvVar21 = pvVar37;
        }
        pvVar19 = pvVar12;
        if (pvVar12 == (void *)0x0) {
          func_0x00bbf674();
          uVar35 = CONCAT44(extraout_s7_03,extraout_s6_03);
          pvVar19 = __this->_colors;
          uVar13 = extraout_s4_13;
          uVar40 = extraout_s5_13;
          fVar36 = extraout_s8_04;
          auVar34 = extraout_var_21;
          if (pvVar19 == (void *)0x0) {
            func_0x00bbf674();
            uVar35 = CONCAT44(extraout_s7_04,extraout_s6_04);
            pvVar19 = (void *)0x0;
            uVar13 = extraout_s4_14;
            uVar40 = extraout_s5_14;
            fVar36 = extraout_s8_05;
            auVar34 = extraout_var_22;
          }
        }
        if (*(uint *)((int)pvVar12 + 0xc) <= (uint)(int)(float)pvVar11) {
          uVar13 = func_0x00bc04b4();
          func_0x00bbf534(uVar13,0);
          uVar35 = CONCAT44(extraout_s7_05,extraout_s6_05);
          uVar13 = extraout_s4_15;
          uVar40 = extraout_s5_15;
          fVar36 = extraout_s8_06;
          auVar34 = extraout_var_23;
        }
        a_00.r = (float)(int)(float)pvVar21;
        a_00.g = (float)auVar34._0_4_;
        a_00.b = (float)auVar34._4_4_;
        a_00.a = (float)auVar34._8_4_;
        if ((uint)*(float *)((int)pvVar19 + 0xc) <= (uint)a_00.r) {
          uVar13 = func_0x00bc04b4();
          a_00.r = (float)func_0x00bbf534(uVar13,0);
          uVar35 = CONCAT44(extraout_s7_06,extraout_s6_06);
          a_00.g = (float)extraout_var_24._0_4_;
          a_00.b = (float)extraout_var_24._4_4_;
          a_00.a = (float)extraout_var_24._8_4_;
          uVar13 = extraout_s4_16;
          uVar40 = extraout_s5_16;
          fVar36 = extraout_s8_07;
        }
        b.g = (float)uVar40;
        b.r = (float)uVar13;
        b.b = (float)(int)uVar35;
        b.a = (float)(int)((ulonglong)uVar35 >> 0x20);
        UVar31 = UnityEngine.Color::Lerp(&UStack_e0,a_00,b,fVar36,(void *)0x0);
        pvStack_70 = UStack_e0.klass;
        pvStack_6c = UStack_e0.monitor;
        pIStack_68 = UStack_e0.m_CachedPtr;
        fStack_64 = fStack_d4;
        uVar13 = extraout_s4_17;
        fVar36 = extraout_s5_17;
      }
      pvVar21 = __this->_sizes;
      if ((pvVar21 != (void *)0x0) && (0 < *(int *)((int)pvVar21 + 0xc))) {
        fVar36 = (float)VectorSignedToFloat(*(int *)((int)pvVar21 + 0xc) + -1,
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar38 = fVar38 * fVar36;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar21 = __this->_sizes;
        }
        pvVar11 = (void *)func_0x001128d0(fVar38);
        pvVar12 = (void *)func_0x00112794(fVar38);
        uVar35 = extraout_var_25._0_8_;
        if (pvVar21 == (void *)0x0) {
          func_0x00bbf674();
          uVar35 = extraout_var_26._0_8_;
        }
        fVar36 = (float)VectorSignedToFloat(*(int *)((int)pvVar21 + 0xc) + -1,
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar36 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar36,(float)uVar35,(float)((ulonglong)uVar35 >> 0x20),
                            pvVar12);
        UnityEngine.Mathf::InverseLerp
                  ((void *)0x0,fVar36,extraout_var_27._0_4_,extraout_var_27._4_4_,pvVar11);
        pvVar21 = __this->_sizes;
        fVar36 = extraout_s1;
        fVar38 = extraout_s2;
        if (pvVar21 == (void *)0x0) {
          func_0x00bbf674();
          fVar36 = extraout_s1_00;
          fVar38 = extraout_s2_00;
        }
        fVar24 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar21 + 0xc),
                                            (byte)(in_fpscr >> 0x16) & 3);
        uVar23 = in_fpscr & 0xfffffff | (uint)((float)pvVar11 < fVar24) << 0x1f;
        uVar22 = uVar23 | (uint)(NAN((float)pvVar11) || NAN(fVar24)) << 0x1c;
        if ((byte)(uVar23 >> 0x1f) == ((byte)(uVar22 >> 0x1c) & 1)) {
          pvVar21 = __this->_sizes;
          if (pvVar21 == (void *)0x0) {
            func_0x00bbf674();
            fVar36 = extraout_s1_01;
            fVar38 = extraout_s2_01;
          }
          pvVar11 = (void *)VectorSignedToFloat(*(int *)((int)pvVar21 + 0xc) + -1,
                                                (byte)(uVar22 >> 0x16) & 3);
        }
        uVar22 = uVar22 & 0xfffffff;
        pvVar21 = __this->_sizes;
        if ((float)pvVar11 < 0.0) {
          pvVar11 = pvVar37;
        }
        if (pvVar21 == (void *)0x0) {
          func_0x00bbf674();
          fVar36 = extraout_s1_02;
          fVar38 = extraout_s2_02;
        }
        fVar24 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar21 + 0xc),
                                            (byte)(uVar22 >> 0x16) & 3);
        uVar22 = uVar22 & 0xfffffff | (uint)((float)extraout_r0_05 < fVar24) << 0x1f;
        uVar23 = uVar22 | (uint)(NAN((float)extraout_r0_05) || NAN(fVar24)) << 0x1c;
        pvVar21 = extraout_r0_05;
        if ((byte)(uVar22 >> 0x1f) == ((byte)(uVar23 >> 0x1c) & 1)) {
          pvVar21 = __this->_sizes;
          if (pvVar21 == (void *)0x0) {
            func_0x00bbf674();
            fVar36 = extraout_s1_03;
            fVar38 = extraout_s2_03;
          }
          pvVar21 = (void *)VectorSignedToFloat(*(int *)((int)pvVar21 + 0xc) + -1,
                                                (byte)(uVar23 >> 0x16) & 3);
        }
        in_fpscr = uVar23 & 0xfffffff;
        pvVar12 = __this->_sizes;
        if ((float)pvVar21 < 0.0) {
          pvVar21 = pvVar37;
        }
        if (pvVar12 == (void *)0x0) {
          func_0x00bbf674();
          fVar36 = extraout_s1_04;
          fVar38 = extraout_s2_04;
        }
        if (*(uint *)((int)pvVar12 + 0xc) <= (uint)(int)(float)pvVar11) {
          uVar13 = func_0x00bc04b4();
          func_0x00bbf534(uVar13,0);
          fVar36 = extraout_s1_05;
          fVar38 = extraout_s2_05;
        }
        pvVar19 = __this->_sizes;
        pvVar11 = *(void **)((int)pvVar12 + (int)(float)pvVar11 * 4 + 0x10);
        if (pvVar19 == (void *)0x0) {
          func_0x00bbf674();
          fVar36 = extraout_s1_06;
          fVar38 = extraout_s2_06;
        }
        fVar24 = (float)(int)(float)pvVar21;
        if ((uint)*(float *)((int)pvVar19 + 0xc) <= (uint)fVar24) {
          uVar13 = func_0x00bc04b4();
          fVar24 = (float)func_0x00bbf534(uVar13,0);
          fVar36 = extraout_s1_07;
          fVar38 = extraout_s2_07;
        }
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          fVar24 = (float)func_0x00ba83b8();
          fVar36 = extraout_s1_08;
          fVar38 = extraout_s2_08;
        }
        UVar31.r = UnityEngine.Mathf::Lerp((void *)0x0,fVar24,fVar36,fVar38,pvVar11);
        UVar31.g = (float)extraout_var_28._0_4_;
        UVar31.b = (float)extraout_var_28._4_4_;
        UVar31.a = (float)extraout_var_28._8_4_;
        uVar13 = extraout_s4_18;
        fVar36 = extraout_s5_18;
      }
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
        UVar31.r = (float)func_0x00bbf674();
        UVar31.g = (float)extraout_var_29._0_4_;
        UVar31.b = (float)extraout_var_29._4_4_;
        UVar31.a = (float)extraout_var_29._8_4_;
        uVar13 = extraout_s4_19;
        fVar36 = extraout_s5_19;
      }
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        UVar31.r = (float)func_0x00ba83b8();
        UVar31.g = (float)extraout_var_30._0_4_;
        UVar31.b = (float)extraout_var_30._4_4_;
        UVar31.a = (float)extraout_var_30._8_4_;
        uVar13 = extraout_s4_20;
        fVar36 = extraout_s5_20;
      }
      b_02.x = UVar31.a;
      b_02.y = (float)uVar13;
      b_02.z = fVar36;
      auVar32._0_12_ =
           UnityEngine.Vector3::op_Subtraction(&UStack_100,UVar31._0_12_,b_02,(void *)0x0);
      pvVar11 = UStack_100.monitor;
      pvVar21 = UStack_100.klass;
      auVar32._12_4_ = b_02.x;
      if (pvVar16 == (void *)0x0) {
        auVar32._0_4_ = func_0x00bbf674();
        auVar32._4_12_ = extraout_var_31;
      }
      if (pvVar10 == (void *)0x0) {
        auVar32._0_4_ = func_0x00bbf674();
        auVar32._4_12_ = extraout_var_32;
      }
      uVar13 = *(undefined4 *)((int)pvVar10 + 0x14);
      UVar25 = UnityEngine.Vector3::op_Multiply
                         (&UStack_90,auVar32._0_12_,auVar32._12_4_,(void *)0x0);
      uVar40 = 0;
      b_03.y = (float)extraout_s4_21;
      b_03.x = (float)extraout_s3_01;
      b_03.z = extraout_s5_21;
      pvVar10 = UStack_90.klass;
      pvVar12 = UStack_90.monitor;
      pvVar19 = UStack_90.m_CachedPtr;
      auVar33._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_a0,UVar25,b_03,(void *)0x0);
      auVar33._12_4_ = extraout_s3_02;
      uVar22 = uStack_120 + 2;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar22) {
        uVar13 = func_0x00bc04b4(*(uint *)((int)pvVar16 + 0xc),uVar22,pvVar21,pvVar11,uVar13,pvVar10
                                 ,pvVar12,pvVar19,uVar40);
        auVar33._0_4_ = func_0x00bbf534(uVar13,0);
        auVar33._4_12_ = extraout_var_33;
      }
      *(undefined4 *)((int)pvVar16 + iStack_114 + 0x10) = uStack_a0;
      *(undefined4 *)((int)pvVar16 + iStack_114 + 0x14) = uStack_9c;
      *(undefined4 *)((int)pvVar16 + iStack_114 + 0x18) = uStack_98;
      UVar25 = UnityEngine.Vector3::op_Multiply
                         (&uStack_b0,auVar33._0_12_,auVar33._12_4_,(void *)0x0);
      b_04.y = (float)extraout_s4_22;
      b_04.x = (float)extraout_s3_03;
      b_04.z = extraout_s5_22;
      UnityEngine.Vector3::op_Addition(&uStack_c0,UVar25,b_04,(void *)0x0);
      uVar23 = uStack_120 + 3;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar23) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      *(undefined4 *)((int)pvVar16 + iStack_114 + 0x1c) = uStack_c0;
      *(undefined4 *)((int)pvVar16 + iStack_114 + 0x20) = uStack_bc;
      *(undefined4 *)((int)pvVar16 + iStack_114 + 0x24) = uStack_b8;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
        func_0x00bbf674();
      }
      UStack_e0.klass = pvStack_70;
      UStack_e0.monitor = pvStack_6c;
      UStack_e0.m_CachedPtr = pIStack_68;
      fStack_d4 = fStack_64;
      pvStack_80 = pvStack_70;
      pvStack_7c = pvStack_6c;
      pIStack_78 = pIStack_68;
      fStack_74 = fStack_64;
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar23) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      pfVar18[4] = (float)UStack_e0.klass;
      pfVar18[5] = (float)UStack_e0.monitor;
      pfVar18[6] = (float)UStack_e0.m_CachedPtr;
      pfVar18[7] = fStack_d4;
      UStack_f0.klass = pvStack_80;
      UStack_f0.monitor = pvStack_7c;
      UStack_f0.m_CachedPtr = pIStack_78;
      fStack_e4 = fStack_74;
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar22) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      *pfVar18 = (float)UStack_f0.klass;
      pfVar18[1] = (float)UStack_f0.monitor;
      pfVar18[2] = (float)UStack_f0.m_CachedPtr;
      pfVar18[3] = fStack_e4;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68fe4)
      ;
      fVar36 = (float)VectorSignedToFloat(iStack_10c,(byte)(in_fpscr >> 0x16) & 3);
      fVar38 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      if (value_00 == (undefined4 *)0x0) {
        func_0x00bbf674();
      }
      uStack_cc = 0;
      uStack_d0 = 0;
      func_0x00ae916c(&uStack_d0,fVar36 / fVar38,0,0);
      if ((uint)value_00[3] <= uVar22) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      puVar3[4] = uStack_d0;
      puVar3[5] = uStack_cc;
      uStack_104 = 0;
      uStack_108 = 0;
      func_0x00ae916c(&uStack_108,fVar36 / fVar38,0x3f800000,0);
      if ((uint)value_00[3] <= uVar23) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      puVar3[6] = uStack_108;
      puVar3[7] = uStack_104;
      if (0 < iStack_10c) {
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        uVar14 = *(uint *)((int)pvVar8 + 0xc);
        if (uVar14 <= iStack_118 - 6U) {
          uVar13 = func_0x00bc04b4();
          func_0x00bbf534(uVar13,0);
          uVar14 = *(uint *)((int)pvVar8 + 0xc);
        }
        *(uint *)((int)pvVar8 + iStack_114 + -8) = uStack_120;
        if (uVar14 <= iStack_118 - 5U) {
          uVar13 = func_0x00bc04b4();
          func_0x00bbf534(uVar13,0);
        }
        *(uint *)((int)pvVar8 + iStack_114 + -4) = uStack_120 + 1;
        uVar14 = *(uint *)((int)pvVar8 + 0xc);
        if (uVar14 <= iStack_118 - 4U) {
          uVar13 = func_0x00bc04b4();
          func_0x00bbf534(uVar13,0);
          uVar14 = *(uint *)((int)pvVar8 + 0xc);
        }
        *(uint *)((int)pvVar8 + iStack_114) = uVar22;
        if (uVar14 <= iStack_118 - 3U) {
          uVar13 = func_0x00bc04b4();
          func_0x00bbf534(uVar13,0);
        }
        *(uint *)((int)pvVar8 + iStack_114 + 4) = uVar23;
        uVar23 = *(uint *)((int)pvVar8 + 0xc);
        if (uVar23 <= iStack_118 - 2U) {
          uVar13 = func_0x00bc04b4();
          func_0x00bbf534(uVar13,0);
          uVar23 = *(uint *)((int)pvVar8 + 0xc);
        }
        *(uint *)((int)pvVar8 + iStack_114 + 8) = uVar22;
        if (uVar23 <= iStack_118 - 1U) {
          uVar13 = func_0x00bc04b4();
          func_0x00bbf534(uVar13,0);
        }
        *(uint *)((int)pvVar8 + iStack_118 * 4 + 0xc) = uStack_120 + 1;
      }
      iStack_114 = iStack_114 + 0x18;
      pfVar18 = pfVar18 + 8;
      iStack_118 = iStack_118 + 6;
      iStack_10c = iStack_10c + 1;
      puVar3 = puVar3 + 4;
      uStack_120 = uVar22;
    }
    pUVar17 = __this->_trailMesh;
    if (pUVar17 == (UnityEngine_Mesh *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Mesh::Clear(pUVar17,(void *)0x0);
    pUVar17 = __this->_trailMesh;
    if (pUVar17 == (UnityEngine_Mesh *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Mesh::set_vertices(pUVar17,pvVar16,(void *)0x0);
    pUVar17 = __this->_trailMesh;
    if (pUVar17 == (UnityEngine_Mesh *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Mesh::set_colors(pUVar17,pvVar9,(void *)0x0);
    pUVar17 = __this->_trailMesh;
    if (pUVar17 == (UnityEngine_Mesh *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Mesh::set_uv(pUVar17,value_00,(void *)0x0);
    pUVar17 = __this->_trailMesh;
    if (pUVar17 == (UnityEngine_Mesh *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Mesh::set_triangles(pUVar17,pvVar8,(void *)0x0);
  }
  return;
}
