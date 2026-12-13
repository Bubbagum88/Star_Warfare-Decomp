// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__MakePixelPerfect (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x41404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::MakePixelPerfect(UIWidget *__this,void *method)

{
  UnityEngine_Vector3 value;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Transform *pUVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  void *pvVar9;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar10;
  void *method_01;
  float f;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  void *extraout_s1;
  void *extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  undefined1 auStack_50 [16];
  void *pvStack_40;
  double dStack_38;
  
  pUVar3 = get_cachedTransform(__this,method);
  if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  UVar2 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_50 + 0xc),pUVar3);
  iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar2.x,(void *)auStack_50._12_4_);
  iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvStack_40);
  pUVar3 = get_cachedTransform(__this,method_00);
  if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar1 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  UVar2 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_50,pUVar3);
  iVar6 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar2.x,(void *)auStack_50._8_4_);
  uVar13 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
  if (((iVar4 % 2 == 1) && ((uint)__this->mPivot < 8)) &&
     ((1 << (__this->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar7 = func_0x00e0c228(auStack_50._0_4_);
    uVar13 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2);
    pvVar9 = (void *)uVar13;
    pvVar10 = (void *)((ulonglong)uVar13 >> 0x20);
  }
  else {
    dVar11 = (double)func_0x00e0c234((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                                     SUB84((double)(float)auStack_50._0_4_,0),
                                     (int)((ulonglong)(double)(float)auStack_50._0_4_ >> 0x20),
                                     &dStack_38);
    dVar12 = dStack_38;
    uVar7 = (undefined4)((ulonglong)dStack_38 >> 0x20);
    if (0.0 <= (float)auStack_50._0_4_) {
      if (dVar11 != 0.5) {
        uVar13 = FloatVectorAdd(CONCAT44(auStack_50._0_4_,auStack_50._0_4_),0x3f0000003f000000,2);
        pvVar9 = (void *)func_0x00e0c228((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
        goto LAB_0004557e;
      }
      uVar8 = func_0x00e0c230(SUB84(dStack_38,0),uVar7);
      pvVar9 = (void *)(float)dVar12;
      pvVar10 = extraout_s1_00;
      if ((uVar8 & 1) != 0) {
        uVar13 = 0x3f8000003f800000;
        pvVar9 = extraout_s1_00;
        goto LAB_0004554e;
      }
    }
    else if (dVar11 == -0.5) {
      uVar8 = func_0x00e0c230(SUB84(dStack_38,0),uVar7);
      pvVar9 = (void *)(float)dVar12;
      pvVar10 = extraout_s1;
      if ((uVar8 & 1) != 0) {
        uVar13 = 0xbf800000bf800000;
        pvVar9 = extraout_s1;
LAB_0004554e:
        uVar13 = FloatVectorAdd(CONCAT44(pvVar9,(float)dVar12),uVar13,2);
        pvVar9 = (void *)uVar13;
        pvVar10 = (void *)((ulonglong)uVar13 >> 0x20);
      }
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(auStack_50._0_4_,auStack_50._0_4_),0xbf000000bf000000,2);
      pvVar9 = (void *)func_0x00e0c22c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
LAB_0004557e:
      pvVar10 = pvVar9;
    }
  }
  if ((iVar5 % 2 == 1) && (__this->mPivot - 3U < 3)) {
    uVar13 = func_0x00e0c22c();
    pvVar10 = (void *)((ulonglong)uVar13 >> 0x20);
    FloatVectorAdd(CONCAT44((int)uVar13,(int)uVar13),0xbf000000bf000000,2);
  }
  else {
    dVar12 = (double)func_0x00e0c234(pvVar9,pvVar10,SUB84((double)(float)auStack_50._4_4_,0),
                                     (int)((ulonglong)(double)(float)auStack_50._4_4_ >> 0x20),
                                     &dStack_38);
    uVar7 = (undefined4)((ulonglong)dStack_38 >> 0x20);
    if (0.0 <= (float)auStack_50._4_4_) {
      if (dVar12 == 0.5) {
        func_0x00e0c230(SUB84(dStack_38,0),uVar7);
        FloatVectorAdd(CONCAT44(uVar7,(float)dStack_38),0x3f8000003f800000,2);
        pvVar10 = extraout_r1_00;
      }
      else {
        uVar13 = FloatVectorAdd(CONCAT44(auStack_50._4_4_,auStack_50._4_4_),0x3f0000003f000000,2);
        func_0x00e0c228((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
        pvVar10 = extraout_r1_02;
      }
    }
    else if (dVar12 == -0.5) {
      func_0x00e0c230(SUB84(dStack_38,0),uVar7);
      FloatVectorAdd(CONCAT44(uVar7,(float)dStack_38),0xbf800000bf800000,2);
      pvVar10 = extraout_r1;
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(auStack_50._4_4_,auStack_50._4_4_),0xbf000000bf000000,2);
      func_0x00e0c22c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
      pvVar10 = extraout_r1_01;
    }
  }
  pUVar3 = get_cachedTransform(__this,pvVar10);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UVar2.y = (float)extraout_s1_01;
    UVar2.x = (float)extraout_s0;
    UVar2.z = extraout_s2;
    UnityEngine.Transform::set_localPosition(pUVar3,UVar2,pvVar9);
    pUVar3 = get_cachedTransform(__this,method_01);
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      value.y = (float)extraout_s1_02;
      value.x = (float)extraout_s0_00;
      value.z = extraout_s2_00;
      UnityEngine.Transform::set_localScale(pUVar3,value,(void *)uVar1);
      return;
    }
  }
LAB_00045698:
  pvVar9 = (void *)func_0x00e899f0();
  UnityEngine.Vector2::get_one(pvVar9,(void *)0x0);
  return;
}
