// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__WriteToBuffers (UIWidget_o* __this, BetterList_Vector3__o* v, BetterList_Vector2__o* u, BetterList_Color32__o* c, BetterList_Vector3__o* n, BetterList_Vector4__o* t, const MethodInfo* method);
// RVA 0x413d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::WriteToBuffers(UIWidget *__this,void *v,void *u,void *c,void *n,void *t,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  UIWidget *__this_00;
  UnityEngine_Transform *pUVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  void *pvVar8;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar9;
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
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStackY_68 [16];
  void *pvStackY_58;
  double dStackY_50;
  void *in_stack_fffffff0;
  
  if (__this->mGeom != (UIGeometry *)0x0) {
    UIGeometry::WriteToBuffers(__this->mGeom,v,u,c,n,t,in_stack_fffffff0);
    return;
  }
  uVar12 = func_0x00e899f0();
  __this_00 = (UIWidget *)uVar12;
  pUVar2 = get_cachedTransform(__this_00,(void *)((ulonglong)uVar12 >> 0x20));
  if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  UVar1 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStackY_68 + 0xc),pUVar2)
  ;
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_68._12_4_);
  iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvStackY_58);
  pUVar2 = get_cachedTransform(__this_00,method_00);
  if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar12 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStackY_68,pUVar2);
  iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_68._8_4_);
  uVar13 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  if (((iVar3 % 2 == 1) && ((uint)__this_00->mPivot < 8)) &&
     ((1 << (__this_00->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar6 = func_0x00e0c228(auStackY_68._0_4_);
    uVar13 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2);
    pvVar8 = (void *)uVar13;
    pvVar9 = (void *)((ulonglong)uVar13 >> 0x20);
  }
  else {
    dVar10 = (double)func_0x00e0c234((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                                     SUB84((double)(float)auStackY_68._0_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_68._0_4_ >> 0x20),
                                     &dStackY_50);
    dVar11 = dStackY_50;
    uVar6 = (undefined4)((ulonglong)dStackY_50 >> 0x20);
    if (0.0 <= (float)auStackY_68._0_4_) {
      if (dVar10 != 0.5) {
        uVar13 = FloatVectorAdd(CONCAT44(auStackY_68._0_4_,auStackY_68._0_4_),0x3f0000003f000000,2);
        pvVar8 = (void *)func_0x00e0c228((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
        goto LAB_0004557e;
      }
      uVar7 = func_0x00e0c230(SUB84(dStackY_50,0),uVar6);
      pvVar8 = (void *)(float)dVar11;
      pvVar9 = extraout_s1_00;
      if ((uVar7 & 1) != 0) {
        uVar13 = 0x3f8000003f800000;
        pvVar8 = extraout_s1_00;
        goto LAB_0004554e;
      }
    }
    else if (dVar10 == -0.5) {
      uVar7 = func_0x00e0c230(SUB84(dStackY_50,0),uVar6);
      pvVar8 = (void *)(float)dVar11;
      pvVar9 = extraout_s1;
      if ((uVar7 & 1) != 0) {
        uVar13 = 0xbf800000bf800000;
        pvVar8 = extraout_s1;
LAB_0004554e:
        uVar13 = FloatVectorAdd(CONCAT44(pvVar8,(float)dVar11),uVar13,2);
        pvVar8 = (void *)uVar13;
        pvVar9 = (void *)((ulonglong)uVar13 >> 0x20);
      }
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(auStackY_68._0_4_,auStackY_68._0_4_),0xbf000000bf000000,2);
      pvVar8 = (void *)func_0x00e0c22c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
LAB_0004557e:
      pvVar9 = pvVar8;
    }
  }
  if ((iVar4 % 2 == 1) && (__this_00->mPivot - 3U < 3)) {
    uVar13 = func_0x00e0c22c();
    pvVar9 = (void *)((ulonglong)uVar13 >> 0x20);
    FloatVectorAdd(CONCAT44((int)uVar13,(int)uVar13),0xbf000000bf000000,2);
  }
  else {
    dVar11 = (double)func_0x00e0c234(pvVar8,pvVar9,SUB84((double)(float)auStackY_68._4_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_68._4_4_ >> 0x20),
                                     &dStackY_50);
    uVar6 = (undefined4)((ulonglong)dStackY_50 >> 0x20);
    if (0.0 <= (float)auStackY_68._4_4_) {
      if (dVar11 == 0.5) {
        func_0x00e0c230(SUB84(dStackY_50,0),uVar6);
        FloatVectorAdd(CONCAT44(uVar6,(float)dStackY_50),0x3f8000003f800000,2);
        pvVar9 = extraout_r1_00;
      }
      else {
        uVar13 = FloatVectorAdd(CONCAT44(auStackY_68._4_4_,auStackY_68._4_4_),0x3f0000003f000000,2);
        func_0x00e0c228((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
        pvVar9 = extraout_r1_02;
      }
    }
    else if (dVar11 == -0.5) {
      func_0x00e0c230(SUB84(dStackY_50,0),uVar6);
      FloatVectorAdd(CONCAT44(uVar6,(float)dStackY_50),0xbf800000bf800000,2);
      pvVar9 = extraout_r1;
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(auStackY_68._4_4_,auStackY_68._4_4_),0xbf000000bf000000,2);
      func_0x00e0c22c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
      pvVar9 = extraout_r1_01;
    }
  }
  pUVar2 = get_cachedTransform(__this_00,pvVar9);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UVar1.y = (float)extraout_s1_01;
    UVar1.x = (float)extraout_s0;
    UVar1.z = extraout_s2;
    UnityEngine.Transform::set_localPosition(pUVar2,UVar1,pvVar8);
    pUVar2 = get_cachedTransform(__this_00,method_01);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      value.y = (float)extraout_s1_02;
      value.x = (float)extraout_s0_00;
      value.z = extraout_s2_00;
      UnityEngine.Transform::set_localScale(pUVar2,value,(void *)uVar12);
      return;
    }
  }
LAB_00045698:
  pvVar8 = (void *)func_0x00e899f0();
  UnityEngine.Vector2::get_one(pvVar8,(void *)0x0);
  return;
}
