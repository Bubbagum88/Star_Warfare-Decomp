// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__MakePixelPerfect (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2af6e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::MakePixelPerfect(UIWidget *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Transform *pUVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  void *method_02;
  uint in_fpscr;
  float fVar8;
  float f;
  undefined4 uVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  void *pvVar11;
  double dVar12;
  undefined8 uVar13;
  UnityEngine_Transform UStack_74;
  UnityEngine_Transform UStack_68;
  
  if (cRam00e7283d == '\0') {
    func_0x00b9583c(0x2f27);
    method = (void *)0x1;
    cRam00e7283d = '\x01';
  }
  pUVar2 = get_cachedTransform(__this,method);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_localScale(&UStack_68,pUVar2);
  pvVar7 = UStack_68.monitor;
  pvVar11 = UStack_68.klass;
  fVar8 = UVar1.x;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar8 = (float)func_0x00ba83b8(fVar8,UVar1.y,UVar1.z);
  }
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar8,pvVar11);
  iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvVar7);
  pvVar11 = (void *)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  pUVar2 = get_cachedTransform(__this,method_00);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_localPosition(&UStack_74,pUVar2);
  iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,UStack_74.m_CachedPtr);
  VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  if (((iVar3 % 2 == 1) && ((uint)__this->mPivot < 8)) &&
     ((1 << (__this->mPivot & 0xffU) & 0x92U) != 0)) {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8(iVar5);
    }
    fVar8 = (float)func_0x001128d0(UStack_74.klass);
    pvVar7 = (void *)(fVar8 + 0.5);
  }
  else {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8(iVar5);
    }
    dVar12 = (double)func_0x00112494(SUB84((double)(float)UStack_74.klass,0),
                                     (int)((ulonglong)(double)(float)UStack_74.klass >> 0x20),
                                     &UStack_68);
    if (0.0 <= (float)UStack_74.klass) {
      if (dVar12 != 0.5) {
        pvVar7 = (void *)func_0x001128d0((float)UStack_74.klass + 0.5);
        goto LAB_002bf934;
      }
      fVar8 = 1.0;
    }
    else {
      if (dVar12 != -0.5) {
        pvVar7 = (void *)func_0x00112794((float)UStack_74.klass + -0.5);
LAB_002bf934:
        goto LAB_002bf938;
      }
      fVar8 = -1.0;
    }
    dVar12 = (double)CONCAT44(UStack_68.monitor,UStack_68.klass);
    uVar6 = func_0x00112610(UStack_68.klass,UStack_68.monitor);
    pvVar7 = (void *)((float)dVar12 + fVar8);
    if ((uVar6 & 1) == 0) {
      pvVar7 = (void *)(float)dVar12;
    }
  }
LAB_002bf938:
  if ((iVar4 % 2 == 1) && (__this->mPivot - 3U < 3)) {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    func_0x00112794(UStack_74.monitor);
    method_01 = extraout_r1;
  }
  else {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    dVar12 = (double)func_0x00112494(SUB84((double)(float)UStack_74.monitor,0),
                                     (int)((ulonglong)(double)(float)UStack_74.monitor >> 0x20),
                                     &UStack_68);
    if (0.0 <= (float)UStack_74.monitor) {
      if (dVar12 != 0.5) {
        func_0x001128d0((float)UStack_74.monitor + 0.5);
        method_01 = extraout_r1_01;
        goto LAB_002bfa68;
      }
      uVar9 = 0x3f800000;
    }
    else {
      if (dVar12 != -0.5) {
        func_0x00112794((float)UStack_74.monitor + -0.5);
        method_01 = extraout_r1_00;
        goto LAB_002bfa68;
      }
      uVar9 = 0xbf800000;
    }
    uVar13 = func_0x00112610(uVar9,UStack_68.klass,UStack_68.monitor);
    method_01 = (void *)((ulonglong)uVar13 >> 0x20);
  }
LAB_002bfa68:
  pUVar2 = get_cachedTransform(__this,method_01);
  uVar9 = extraout_s0;
  uVar10 = extraout_s1;
  fVar8 = extraout_s2;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar9 = extraout_s0_00;
    uVar10 = extraout_s1_00;
    fVar8 = extraout_s2_00;
  }
  UVar1.y = (float)uVar10;
  UVar1.x = (float)uVar9;
  UVar1.z = fVar8;
  UnityEngine.Transform::set_localPosition(pUVar2,UVar1,pvVar7);
  pUVar2 = get_cachedTransform(__this,method_02);
  uVar9 = extraout_s0_01;
  uVar10 = extraout_s1_01;
  fVar8 = extraout_s2_01;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar9 = extraout_s0_02;
    uVar10 = extraout_s1_02;
    fVar8 = extraout_s2_02;
  }
  value.y = (float)uVar10;
  value.x = (float)uVar9;
  value.z = fVar8;
  UnityEngine.Transform::set_localScale(pUVar2,value,pvVar11);
  return;
}
