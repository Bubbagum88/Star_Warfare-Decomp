// UIScroller - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIScroller__HandleInput (UIScroller_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x88ac4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScroller::HandleInput(UIScroller *__this,UITouchInner touch,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar3;
  int iVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *__this_00;
  void *method_00;
  undefined4 extraout_r2;
  UIScroller *pUVar5;
  bool bVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector2 UVar8;
  undefined1 in_q0 [16];
  float fVar7;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  undefined8 extraout_d1;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  UnityEngine_Rect UVar12;
  undefined1 extraout_var_02 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 uVar26;
  float fVar27;
  undefined8 uVar28;
  longlong lVar29;
  float fStack_dc;
  float fStack_d8;
  UIScroller *pUStack_d4;
  undefined4 uStack_d0;
  UIScroller *pUStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [20];
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  undefined1 auStack_88 [32];
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar3 = touch.phase;
  if (cRam0141c6cc == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    in_q0._4_12_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141c6cc = '\x01';
  }
  pvStack_64 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_60 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_54 = pvStack_64;
  pvStack_50 = pvStack_60;
  fStack_4c = fStack_5c;
  pvStack_44 = pvStack_64;
  pvStack_40 = pvStack_60;
  fStack_3c = fStack_5c;
  if (iVar3 == 0) {
    func_0x00e97d5c(&uStack_38,4,__this);
    iVar3 = (*(code *)*uStack_34)(uStack_38);
    if (iVar3 == 1) {
      __this->m_FingerId = touch.fingerId;
      (__this->m_TouchPosition).x = touch.position.x;
      (__this->m_TouchPosition).y = touch.position.y;
      __this->m_Move = false;
      return true;
    }
    return false;
  }
  if (touch.fingerId != __this->m_FingerId) {
    return false;
  }
  if (iVar3 == 3) {
    bVar6 = __this->m_Move;
    __this->m_FingerId = -1;
    __this->m_Move = false;
    uStack_c0 = 0;
    fVar7 = UnityEngine.Mathf::Clamp
                      ((void *)0x0,in_q0._0_4_,in_q0._4_4_,in_q0._8_4_,
                       (void *)(__this->m_LastMove).x);
    uStack_c0 = 0;
    auVar9._0_4_ = UnityEngine.Mathf::Clamp
                             ((void *)0x0,fVar7,extraout_var_00._0_4_,extraout_var_00._4_4_,
                              (void *)(__this->m_LastMove).y);
    auVar9._4_12_ = extraout_var_01;
    auStack_88._28_4_ = 0.0;
    auStack_88._24_4_ = 0.0;
    UnityEngine.Vector2::_ctor
              (auVar9._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,auStack_88 + 0x18);
    (__this->m_Velocity).x = (float)auStack_88._24_4_;
    (__this->m_Velocity).y = (float)auStack_88._28_4_;
    __this->m_FingerOn = false;
    UVar8 = UnityEngine.Vector2::get_zero(auStack_88 + 0x10,(void *)0x0);
    (__this->m_LastMove).x = (float)auStack_88._16_4_;
    (__this->m_LastMove).y = (float)auStack_88._20_4_;
    puVar1 = PTR_DAT_0127ccd8;
    if (bVar6 != false) {
      fStack_b4 = 0.0;
      fStack_b8 = 0.0;
      UnityEngine.Vector2::_ctor
                (UVar8,(float)extraout_d1,(float)((ulonglong)extraout_d1 >> 0x20),&fStack_b8);
      (__this->m_TouchPosition).x = fStack_b8;
      (__this->m_TouchPosition).y = fStack_b4;
      return true;
    }
    if (__this->m_Dir == 0) {
      fVar7 = (__this->m_TouchPosition).x;
      iVar3 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      fVar27 = **(float **)(iVar3 + 0x50);
      UVar12 = UIControl::get_Rect((UIControl *)auStack_88,__this);
      pvStack_48 = (void *)auStack_88._0_4_;
      pvStack_44 = (void *)auStack_88._4_4_;
      pvStack_40 = (void *)auStack_88._8_4_;
      fStack_3c = (float)auStack_88._12_4_;
      UnityEngine.Rect::get_x(UVar12,&pvStack_48);
      auVar17._0_4_ = fVar7 / fVar27;
      auVar17._4_12_ = extraout_var_04;
      auVar16._12_4_ = extraout_var_04._8_4_;
      auVar16._0_8_ = auVar17._0_8_;
      auVar16._8_4_ = __this->m_beginOffsetPos;
      uVar28 = FloatVectorSub(auVar16._0_8_,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
    }
    else {
      UVar12 = UIControl::get_Rect((UIControl *)(auStack_a8 + 0x10),__this);
      pvStack_58 = (void *)auStack_a8._16_4_;
      pvStack_54 = pvStack_94;
      pvStack_50 = pvStack_90;
      fStack_4c = fStack_8c;
      UnityEngine.Rect::get_y(UVar12,&pvStack_58);
      UVar12 = UIControl::get_Rect((UIControl *)auStack_a8,__this);
      pvStack_68 = (void *)auStack_a8._0_4_;
      pvStack_64 = (void *)auStack_a8._4_4_;
      pvStack_60 = (void *)auStack_a8._8_4_;
      fStack_5c = (float)auStack_a8._12_4_;
      UnityEngine.Rect::get_height(UVar12,&pvStack_68);
      auVar13._12_4_ = 0;
      auVar13._0_12_ = extraout_var_02;
      auVar13 = auVar13 << 0x20;
      fVar7 = (__this->m_TouchPosition).y;
      iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127ccd8;
      lVar29 = auVar13._0_8_;
      iVar4 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        lVar29 = extraout_var_03._0_8_ << 0x20;
        iVar4 = *(int *)puVar1;
      }
      auVar14._8_8_ = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      auVar14._0_8_ = lVar29;
      auVar15._4_12_ = auVar14._4_12_;
      uVar28 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                              CONCAT44(extraout_r0_00,extraout_r0_00),2);
      auVar15._0_4_ = fVar7 / ((float)auVar14._8_8_ / *(float *)(*(int *)(iVar4 + 0x50) + 0xc));
      auVar16._0_8_ = auVar15._0_8_;
      uVar28 = FloatVectorSub(uVar28,auVar16._0_8_,2,0x20);
      auVar16._12_4_ = (undefined4)((ulonglong)auVar14._8_8_ >> 0x20);
      auVar16._8_4_ = __this->m_beginOffsetPos;
    }
    auVar18._8_8_ = auVar16._8_8_;
    auVar18._0_8_ = FloatVectorSub(uVar28,auVar18._8_8_,2,0x20);
    uStack_c0 = 0;
    auVar19._4_12_ = auVar18._4_12_;
    auVar19._0_4_ = (float)auVar18._0_8_ / __this->m_Spacing;
    uVar28 = FPToFixed(auVar19._0_8_,0,0,3,0x20);
    uVar28 = FixedToFP(uVar28,0,0,0,0x20);
    UnityEngine.Mathf::Clamp
              ((void *)0x0,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),auVar16._8_4_,
               (void *)(float)uVar28);
    lVar29 = CONCAT44(extraout_r0_02,extraout_r0_02);
    auVar20._8_8_ = extraout_var_05._4_8_;
    auVar20._0_8_ = FPToFixed(lVar29,0,0,3,0x20);
    bVar6 = __this->m_bQuickMoved != false;
    auVar21 = auVar20;
    if (bVar6) {
      lVar29 = (auVar20._0_8_ << 0x20) + (auVar20._0_8_ & 0xffffffff);
      auVar21._4_12_ = auVar20._4_12_;
      auVar21._0_4_ = __this->m_Spacing;
    }
    uVar28 = FixedToFP(lVar29,0,0,0,0x20);
    UVar8 = (UnityEngine_Vector2)FloatVectorMult(uVar28,auVar21._0_8_,2,0x20);
    if (bVar6) {
      __this->m_ScrollerPos = UVar8.x;
    }
    fStack_ac = 0.0;
    fStack_b0 = 0.0;
    UnityEngine.Vector2::_ctor(UVar8,auVar21._8_4_,auVar21._12_4_,&fStack_b0);
    (__this->m_TouchPosition).x = fStack_b0;
    (__this->m_TouchPosition).y = fStack_ac;
    pUVar5 = (UIScroller *)auVar20._0_8_;
    if (__this->m_Parent != (void *)0x0) {
      func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar28 = FixedToFP((auVar20._0_8_ << 0x20) + (auVar20._0_8_ & 0xffffffff),0,0,0,0x20);
      uStack_c0 = 0;
      puStack_bc = uStack_34;
      (*(code *)*uStack_34)(uStack_38,__this,4,(int)uVar28);
      return true;
    }
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    auVar10._4_12_ = in_q0._4_12_;
    auVar10._0_4_ = (__this->m_TouchPosition).x;
    auVar11._12_4_ = in_q0._12_4_;
    auVar11._0_8_ = auVar10._0_8_;
    auVar11._8_4_ = (__this->m_TouchPosition).y;
    if (__this->m_NegativeDir == false) {
      uVar26 = FloatVectorSub(CONCAT44(touch.position.y,touch.position.y),auVar11._8_8_,2,0x20);
      uVar28 = FloatVectorSub(CONCAT44(touch.position.x,touch.position.x),auVar11._0_8_,2,0x20);
    }
    else {
      uVar26 = FloatVectorSub(auVar11._8_8_,CONCAT44(touch.position.y,touch.position.y),2,0x20);
      uVar28 = FloatVectorSub(auVar11._0_8_,CONCAT44(touch.position.x,touch.position.x),2,0x20);
    }
    fVar7 = (float)uVar28;
    fVar27 = (float)((ulonglong)uVar28 >> 0x20);
    if (__this->m_Move == false) {
      uVar28 = FloatVectorNeg(uVar28,2,2);
      uVar26 = FloatVectorNeg(uVar26,2,2);
      if (((float)uVar28 <= __this->m_MinX) && ((float)uVar26 <= __this->m_MinY)) {
        return true;
      }
      (__this->m_TouchPosition).x = touch.position.x;
      (__this->m_TouchPosition).y = touch.position.y;
      __this->m_Move = true;
      OnMove(__this,fVar7,fVar27,(void *)fVar7);
      return true;
    }
    (__this->m_TouchPosition).x = touch.position.x;
    (__this->m_TouchPosition).y = touch.position.y;
    OnMove(__this,fVar7,fVar27,(void *)fVar7);
    pUVar5 = __this;
    if (__this->m_Parent != (void *)0x0) {
      func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
      puStack_bc = uStack_34;
      uStack_c0 = (undefined4)uVar26;
      (*(code *)*uStack_34)(uStack_38,__this,1,fVar7);
      return true;
    }
  }
  __this_00 = (UIScroller *)func_0x00e899f0();
  auVar22._4_12_ = extraout_var_06;
  auVar22._0_4_ = extraout_s0_00;
  uStack_c4 = 0x8cec3;
  uStack_d0 = 0;
  auVar24._8_8_ = extraout_var_06._4_8_;
  if (__this_00->m_Dir == 1) {
    auVar23._0_4_ = __this_00->m_ScrollerPos;
    auVar23._4_12_ = extraout_var_06;
    uVar28 = FloatVectorAdd(auVar23._0_8_,CONCAT44(extraout_r2,extraout_r2),2);
  }
  else {
    if (__this_00->m_Dir != 0) goto LAB_0008cefa;
    auVar25._0_4_ = __this_00->m_ScrollerPos;
    auVar25._4_12_ = extraout_var_06;
    uVar28 = FloatVectorAdd(auVar25._0_8_,CONCAT44(method_00,method_00),2);
  }
  auVar24._0_8_ = uVar28;
  __this_00->m_ScrollerPos = (float)uVar28;
  auVar22 = auVar24;
LAB_0008cefa:
  pUStack_d4 = __this;
  pUStack_cc = pUVar5;
  puStack_c8 = auStack_88 + 0x80;
  LoopScrollerPos(__this_00,method_00);
  fStack_d8 = 0.0;
  fStack_dc = 0.0;
  UnityEngine.Vector2::_ctor(auVar22._0_8_,auVar22._8_4_,auVar22._12_4_,&fStack_dc);
  (__this_00->m_LastMove).x = fStack_dc;
  (__this_00->m_LastMove).y = fStack_d8;
  __this_00->m_FingerOn = true;
  __this_00->m_Moving = true;
  return true;
}
