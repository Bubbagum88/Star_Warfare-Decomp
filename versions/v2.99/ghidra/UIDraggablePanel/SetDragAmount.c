// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__SetDragAmount (UIDraggablePanel_o* __this, float x, float y, bool updateScrollbars, const MethodInfo* method);
// RVA 0x4acddc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::SetDragAmount
               (UIDraggablePanel *__this,float x,float y,bool updateScrollbars,void *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  void *method_00;
  float extraout_r0;
  void *method_01;
  void *method_02;
  void *method_03;
  int in_r3;
  UIPanel *pUVar4;
  UnityEngine_Transform *pUVar5;
  float fVar6;
  undefined1 extraout_var [12];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 extraout_var_00 [12];
  undefined8 extraout_d1;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Vector4 value;
  undefined4 extraout_s3;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  void *pvVar17;
  void *method_04;
  undefined1 auStack_d4 [4];
  float fStack_d0;
  undefined1 auStack_c8 [4];
  void *pvStack_c4;
  void *apvStack_b8 [4];
  void *apvStack_a8 [4];
  UnityEngine_Bounds UStack_98;
  void *pvStack_80;
  System_Collections_Specialized_OrderedDictionary *pSStack_7c;
  void *pvStack_78;
  System_Collections_Specialized_OrderedDictionary *pSStack_74;
  UnityEngine_Transform *pUStack_70;
  System_Collections_Specialized_OrderedDictionary *pSStack_6c;
  
  if (cRam00e72f37 == '\0') {
    func_0x00b9583c(0x2c5b,updateScrollbars);
    cRam00e72f37 = '\x01';
  }
  func_0x00112de0(&pvStack_80,0x18);
  DisableSpring(__this,method_01);
  get_bounds(&UStack_98,__this,method_02);
  pvStack_80 = (void *)UStack_98.m_Center.x;
  pSStack_7c = (System_Collections_Specialized_OrderedDictionary *)UStack_98.m_Center.y;
  pvStack_78 = (void *)UStack_98.m_Center.z;
  pSStack_74 = (System_Collections_Specialized_OrderedDictionary *)UStack_98.m_Extents.x;
  pUStack_70 = (UnityEngine_Transform *)UStack_98.m_Extents.y;
  pSStack_6c = (System_Collections_Specialized_OrderedDictionary *)UStack_98.m_Extents.z;
  func_0x00919df0(apvStack_a8,&pvStack_80,0);
  pvVar17 = apvStack_a8[0];
  func_0x00919f38(apvStack_b8,&pvStack_80,0);
  if ((float)pvVar17 != (float)apvStack_b8[0]) {
    func_0x00919df0(&UStack_98,&pvStack_80,0);
    fVar1 = UStack_98.m_Center.y;
    func_0x00919f38(apvStack_a8,&pvStack_80,0);
    if (fVar1 != (float)apvStack_a8[0]) {
      pUVar4 = __this->mPanel;
      if (pUVar4 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      UIPanel::get_clipRange((UIPanel *)&UStack_98,pUVar4);
      fVar2 = UStack_98.m_Center.y;
      fVar1 = UStack_98.m_Center.x;
      func_0x00919df0(apvStack_a8,&pvStack_80,0);
      func_0x00919f38(apvStack_b8,&pvStack_80,0);
      func_0x00919df0(auStack_c8,&pvStack_80,0);
      func_0x00919f38(auStack_d4,&pvStack_80,0);
      auVar7._4_12_ = extraout_var;
      auVar7._0_4_ = 0x3f000000;
      auVar8._12_4_ = extraout_var._8_4_;
      auVar8._0_8_ = auVar7._0_8_;
      auVar8._8_4_ = UStack_98.m_Center.z;
      pUVar4 = __this->mPanel;
      if (pUVar4 == (UIPanel *)0x0) {
        auVar8._0_4_ = func_0x00bbf674();
        auVar8._4_12_ = extraout_var_00;
      }
      method_04 = (void *)(UStack_98.m_Center.z * 0.5 + (float)apvStack_a8[0]);
      pvVar17 = (void *)(fStack_d0 - UStack_98.m_Extents.x * 0.5);
      iVar3 = UIPanel::get_clipping(pUVar4,(void *)0x0);
      auVar13._4_12_ = auVar8._0_12_;
      if (iVar3 == 3) {
        pUVar4 = __this->mPanel;
        if (pUVar4 == (UIPanel *)0x0) {
          func_0x00bbf674();
        }
        UIPanel::get_clipSoftness((UIPanel *)&UStack_98,pUVar4);
        fVar6 = UStack_98.m_Center.x;
        pUVar4 = __this->mPanel;
        if (pUVar4 == (UIPanel *)0x0) {
          func_0x00bbf674();
        }
        UIPanel::get_clipSoftness((UIPanel *)apvStack_a8,pUVar4);
        pUVar4 = __this->mPanel;
        if (pUVar4 == (UIPanel *)0x0) {
          func_0x00bbf674();
        }
        UIPanel::get_clipSoftness((UIPanel *)apvStack_b8,pUVar4);
        pUVar4 = __this->mPanel;
        if (pUVar4 == (UIPanel *)0x0) {
          func_0x00bbf674();
        }
        method_04 = (void *)((float)method_04 - fVar6);
        auVar9._0_8_ = UIPanel::get_clipSoftness((UIPanel *)auStack_c8,pUVar4);
        auVar9._8_8_ = extraout_d1;
        auVar10._4_12_ = auVar9._4_12_;
        auVar10._0_4_ = pvStack_c4;
        auVar13._4_12_ = auVar10._0_12_;
        pvVar17 = (void *)((float)pvVar17 + (float)pvStack_c4);
      }
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        auVar11._0_4_ = func_0x00ba83b8();
        auVar11._4_12_ = extraout_var_01;
        auVar13._4_12_ = auVar11._0_12_;
      }
      fVar6 = UnityEngine.Mathf::Lerp
                        ((void *)0x0,auVar13._4_4_,auVar13._8_4_,auVar13._12_4_,method_04);
      value.x = UnityEngine.Mathf::Lerp
                          ((void *)0x0,fVar6,extraout_var_02._0_4_,extraout_var_02._4_4_,pvVar17);
      value.y = (float)extraout_var_03._0_4_;
      value.z = (float)extraout_var_03._4_4_;
      value.w = (float)extraout_var_03._8_4_;
      if (in_r3 == 0) {
        pUVar5 = __this->mTrans;
        if (pUVar5 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar12._0_12_ =
             UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&UStack_98,pUVar5);
        auVar12._12_4_ = extraout_s3;
        auVar13._4_12_ = auVar12._4_12_;
        if ((__this->scale).x != 0.0) {
          auVar13._0_4_ = fVar1 - (float)method_00;
          auVar14._0_8_ = auVar13._0_8_;
          auVar14._8_4_ = UStack_98.m_Center.x;
          auVar14._12_4_ = extraout_s3;
          auVar13._4_12_ = auVar14._4_12_;
          UStack_98.m_Center.x = auVar13._0_4_ + UStack_98.m_Center.x;
        }
        value.x = (__this->scale).y;
        value.y = (float)auVar13._4_4_;
        value.z = (float)auVar13._8_4_;
        value.w = (float)auVar13._12_4_;
        if (value.x != 0.0) {
          auVar15._0_4_ = fVar2 - extraout_r0;
          auVar15._4_12_ = auVar13._4_12_;
          auVar16._12_4_ = auVar13._12_4_;
          auVar16._0_8_ = auVar15._0_8_;
          auVar16._8_4_ = UStack_98.m_Center.y;
          value._4_12_ = auVar16._4_12_;
          value.x = auVar15._0_4_ + UStack_98.m_Center.y;
        }
        pUVar5 = __this->mTrans;
        if (pUVar5 == (UnityEngine_Transform *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)extraout_var_04._0_4_;
          value.z = (float)extraout_var_04._4_4_;
          value.w = (float)extraout_var_04._8_4_;
        }
        UnityEngine.Transform::set_localPosition(pUVar5,value._0_12_,(void *)UStack_98.m_Center.x);
      }
      pUVar4 = __this->mPanel;
      if (pUVar4 == (UIPanel *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)extraout_var_05._0_4_;
        value.z = (float)extraout_var_05._4_4_;
        value.w = (float)extraout_var_05._8_4_;
      }
      UIPanel::set_clipRange(pUVar4,value,method_00);
      if (in_r3 == 1) {
        UpdateScrollbars(__this,false,method_03);
      }
    }
  }
  return;
}
