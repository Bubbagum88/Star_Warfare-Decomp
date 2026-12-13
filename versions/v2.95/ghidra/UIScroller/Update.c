// UIScroller - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScroller__Update (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88f78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::Update(UIScroller *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  UIControl *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_00;
  undefined4 *extraout_r2;
  undefined4 unaff_r6;
  float fVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint extraout_s1;
  uint extraout_s1_00;
  uint uVar5;
  undefined4 uVar6;
  undefined8 extraout_d0;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 extraout_d0_00;
  undefined4 extraout_s1_03;
  float max;
  float max_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float fVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  int iVar9;
  undefined8 unaff_d9;
  undefined8 uVar10;
  void *pvVar11;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141c6d0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6d0 = '\x01';
  }
  if (__this->m_Moving == false) {
    return;
  }
  iVar9 = __this->m_MinSpeed;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar7 = __this->m_deltaTime;
  pvVar11 = (void *)(__this->m_Velocity).x;
  uVar14 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar11);
  uVar10 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),iVar9),0,0,0,0x20);
  if (fVar7 == 0.0) {
    fVar7 = extraout_r0;
  }
  uVar8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar7);
  uVar3 = FloatVectorAbsolute(uVar14,4);
  fVar7 = (float)uVar10;
  if (fVar7 <= (float)uVar3) {
    uVar3 = FloatVectorMult(uVar8,CONCAT44((int)((ulonglong)uVar3 >> 0x20),0xc2700000),2,0x20);
    UnityEngine.Mathf::Sign((void *)0x0,-60.0,pvVar11);
    uVar3 = FloatVectorMult(uVar3,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
    uVar3 = FloatVectorAdd(uVar14,uVar3,2);
    fVar2 = (float)uVar3;
    method_00 = extraout_r1_01;
    uVar1 = extraout_s3_01;
LAB_0008d03c:
    (__this->m_Velocity).x = fVar2;
  }
  else {
    method_00 = extraout_r1;
    uVar1 = extraout_s3;
    if (__this->m_FingerOn == false) {
      UnityEngine.Mathf::Sign((void *)0x0,(float)uVar3,pvVar11);
      uVar3 = FloatVectorMult(uVar10,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      fVar2 = (float)uVar3;
      method_00 = extraout_r1_00;
      uVar1 = extraout_s3_00;
      goto LAB_0008d03c;
    }
  }
  pvVar11 = (void *)(__this->m_Velocity).y;
  uVar3 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pvVar11);
  lVar4 = FloatVectorAbsolute(uVar3,4);
  if (fVar7 <= (float)lVar4) {
    uVar14 = FloatVectorMult(uVar8,CONCAT44((int)((ulonglong)lVar4 >> 0x20),0xc2700000),2,0x20);
    UnityEngine.Mathf::Sign((void *)0x0,-60.0,pvVar11);
    uVar13 = FloatVectorMult(uVar14,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
    uVar3 = FloatVectorAdd(uVar3,uVar13,2);
    method_00 = extraout_r1_03;
    uVar5 = extraout_s1_00;
    uVar1 = extraout_s3_03;
LAB_0008d09c:
    lVar4 = (ulonglong)uVar5 << 0x20;
    (__this->m_Velocity).y = (float)uVar3;
  }
  else if ((__this->m_FingerOn == false) && ((float)pvVar11 != 0.0)) {
    UnityEngine.Mathf::Sign((void *)0x0,(float)lVar4,pvVar11);
    uVar3 = FloatVectorMult(uVar10,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
    method_00 = extraout_r1_02;
    uVar5 = extraout_s1;
    uVar1 = extraout_s3_02;
    goto LAB_0008d09c;
  }
  uVar6 = (undefined4)((ulonglong)lVar4 >> 0x20);
  uVar13 = CONCAT44(method_00,__this->m_Dir);
  if (__this->m_Dir == 1) {
    uVar10 = FloatVectorMult(uVar8,uVar3,2,0x20);
    uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x42c80000);
    uVar10 = FloatVectorMult(uVar10,uVar14,2,0x20);
    uVar10 = FloatVectorAdd(CONCAT44(uVar6,__this->m_ScrollerPos),uVar10,2);
    __this->m_ScrollerPos = (float)uVar10;
    LoopScrollerPos(__this,method_00);
    uVar1 = 0;
    UnityEngine.Mathf::Clamp
              ((void *)0x0,(float)extraout_d0,(float)((ulonglong)extraout_d0 >> 0x20),max,
               (void *)__this->m_ScrollerPos);
    __this->m_ScrollerPos = extraout_r0_04;
    if (__this->m_FingerOn != false) {
      return;
    }
    uVar3 = FloatVectorAbsolute(CONCAT44(extraout_s1_01,(__this->m_Velocity).y),4);
    if (fVar7 < (float)uVar3) {
      return;
    }
    uVar10 = CONCAT44(extraout_r0_04,extraout_r0_04);
    iVar9 = __this->m_destIndex;
    uVar13 = FloatVectorAdd(CONCAT44(extraout_s3_04,extraout_r0_04 / __this->m_Spacing),
                            0x3f0000003f000000,2);
    uVar13 = FPToFixed(uVar13,0,0,3,0x20);
    if (iVar9 == -1) {
      iVar9 = (int)uVar13;
    }
    uVar12 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar3 >> 0x20),__this->m_Spacing),uVar12,2,
                            0x20);
    uVar13 = FloatVectorSub(uVar10,uVar3,2,0x20);
    uVar13 = FloatVectorAbsolute(uVar13,4);
    if (20.0 < (float)uVar13) goto LAB_0008d210;
    __this->m_ScrollerPos = (float)uVar3;
    __this->m_destIndex = -1;
    (__this->m_Velocity).y = 0.0;
    __this->m_Moving = false;
    pvVar11 = __this->m_Parent;
    if (pvVar11 != (void *)0x0) goto LAB_0008d260;
    uVar13 = func_0x00e899f0();
    uVar1 = extraout_s3_05;
    uVar6 = extraout_s1_02;
  }
  if ((int)uVar13 != 0) {
    return;
  }
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x42c80000);
  uVar3 = FloatVectorMult(uVar8,CONCAT44(uVar1,(__this->m_Velocity).x),2,0x20);
  uVar3 = FloatVectorMult(uVar3,uVar14,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar3 = FixedToFP(uVar3,0,0,0,0x20);
  uVar3 = FloatVectorAdd(CONCAT44(uVar6,__this->m_ScrollerPos),uVar3,2);
  __this->m_ScrollerPos = (float)uVar3;
  LoopScrollerPos(__this,(void *)((ulonglong)uVar13 >> 0x20));
  uVar1 = 0;
  UnityEngine.Mathf::Clamp
            ((void *)0x0,(float)extraout_d0_00,(float)((ulonglong)extraout_d0_00 >> 0x20),max_00,
             (void *)__this->m_ScrollerPos);
  __this->m_ScrollerPos = extraout_r0_05;
  if (__this->m_FingerOn != false) {
    return;
  }
  uVar3 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,(__this->m_Velocity).x),4);
  if ((float)uVar10 < (float)uVar3) {
    return;
  }
  uVar10 = CONCAT44(extraout_r0_05,extraout_r0_05);
  iVar9 = __this->m_destIndex;
  uVar13 = FloatVectorAdd(CONCAT44(extraout_s3_06,extraout_r0_05 / __this->m_Spacing),
                          0x3f0000003f000000,2);
  uVar13 = FPToFixed(uVar13,0,0,3,0x20);
  if (iVar9 == -1) {
    iVar9 = (int)uVar13;
  }
  uVar12 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar3 >> 0x20),__this->m_Spacing),uVar12,2,0x20)
  ;
  uVar13 = FloatVectorSub(uVar10,uVar3,2,0x20);
  uVar13 = FloatVectorAbsolute(uVar13,4);
  if ((float)uVar13 <= 20.0) {
    __this->m_ScrollerPos = (float)uVar3;
    (__this->m_Velocity).x = 0.0;
    __this->m_destIndex = -1;
    __this->m_Moving = false;
    pvVar11 = __this->m_Parent;
    if (pvVar11 == (void *)0x0) {
      uVar10 = func_0x00e899f0();
      __this_01 = (UIControl *)uVar10;
      *extraout_r2 = __this;
      extraout_r2[1] = 0x141c6d0;
      extraout_r2[2] = unaff_r6;
      if (cRam0141c68c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xd0,(int)((ulonglong)uVar10 >> 0x20),extraout_r2 + 3);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return;
    }
LAB_0008d260:
    func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127d394,pvVar11,uVar1);
    (*(code *)*puStack_44)(uStack_48,__this,3,(int)uVar12,0,puStack_44);
    return;
  }
LAB_0008d210:
  uVar3 = FloatVectorSub(uVar3,uVar10,2,0x20);
  UnityEngine.Mathf::Sign((void *)0x0,(float)uVar3,(void *)(float)uVar3);
  uVar14 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),uVar14,2,0x20);
  uVar14 = FloatVectorMult(uVar8,uVar14,2,0x20);
  uVar14 = FloatVectorMult(uVar14,0x4120000041200000,2,0x20);
  uVar10 = FloatVectorAdd(uVar10,uVar14,2);
  __this->m_ScrollerPos = (float)uVar10;
  return;
}
