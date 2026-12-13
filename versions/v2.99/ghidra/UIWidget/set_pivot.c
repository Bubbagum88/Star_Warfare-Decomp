// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__set_pivot (UIWidget_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2ad728

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_pivot(UIWidget *__this,int value,void *method)

{
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar1;
  void *pvVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_Transform *pUVar5;
  uint uVar6;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  void *method_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar7;
  float extraout_s2;
  float extraout_s2_00;
  float fVar8;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar9;
  float fVar10;
  double dVar11;
  undefined8 uVar12;
  UnityEngine_Transform UStack_84;
  UnityEngine_Transform UStack_78;
  UnityEngine_Transform UStack_6c;
  double dStack_60;
  
  if (cRam00e7282d == '\0') {
    func_0x00b9583c(0x2f30);
    cRam00e7282d = '\x01';
  }
  if (__this->mPivot == value) {
    return;
  }
  pvVar2 = NGUIMath::CalculateWidgetCorners((void *)0x0,__this,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  fVar9 = *(float *)((int)pvVar2 + 0x10);
  __this->mPivot = value;
  __this->mChanged = true;
  pvVar4 = NGUIMath::CalculateWidgetCorners((void *)0x0,__this,(void *)0x0);
  pvVar2 = extraout_r1;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
    pvVar2 = extraout_r1_00;
  }
  if (*(int *)((int)pvVar4 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    pvVar2 = extraout_r1_01;
  }
  fVar10 = *(float *)((int)pvVar4 + 0x10);
  pUVar5 = get_cachedTransform(__this,pvVar2);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_position(&UStack_6c,pUVar5);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(UVar1.x,UVar1.y,UVar1.z);
  }
  UnityEngine.Transform::get_localPosition(&UStack_78,pUVar5);
  pUVar5 = get_cachedTransform(__this,method_00);
  uVar3 = extraout_s0;
  uVar7 = extraout_s1;
  fVar8 = extraout_s2;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar3 = extraout_s0_00;
    uVar7 = extraout_s1_00;
    fVar8 = extraout_s2_00;
  }
  UVar1.y = (float)uVar7;
  UVar1.x = (float)uVar3;
  UVar1.z = fVar8;
  UnityEngine.Transform::set_position
            (pUVar5,UVar1,(void *)((fVar9 - fVar10) + (float)UStack_6c.klass));
  pUVar5 = get_cachedTransform(__this,method_01);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_localPosition(&UStack_84,pUVar5);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8(UVar1.x,UVar1.y,UVar1.z);
  }
  dVar11 = (double)func_0x00112494(SUB84((double)(float)UStack_84.klass,0),
                                   (int)((ulonglong)(double)(float)UStack_84.klass >> 0x20),
                                   &dStack_60);
  if (0.0 <= (float)UStack_84.klass) {
    if (dVar11 != 0.5) {
      pvVar2 = (void *)func_0x001128d0((float)UStack_84.klass + 0.5);
      goto LAB_002bd9a0;
    }
    fVar9 = 1.0;
LAB_002bd968:
    pvVar4 = (void *)(float)dStack_60;
    uVar6 = func_0x00112610(SUB84(dStack_60,0),(int)((ulonglong)dStack_60 >> 0x20));
    pvVar2 = (void *)((float)pvVar4 + fVar9);
    if ((uVar6 & 1) == 0) {
      pvVar2 = pvVar4;
    }
  }
  else {
    if (dVar11 == -0.5) {
      fVar9 = -1.0;
      goto LAB_002bd968;
    }
    pvVar2 = (void *)func_0x00112794((float)UStack_84.klass + -0.5);
LAB_002bd9a0:
  }
  dVar11 = (double)func_0x00112494(SUB84((double)(float)UStack_84.monitor,0),
                                   (int)((ulonglong)(double)(float)UStack_84.monitor >> 0x20),
                                   &dStack_60);
  if (0.0 <= (float)UStack_84.monitor) {
    if (dVar11 != 0.5) {
      func_0x001128d0((float)UStack_84.monitor + 0.5);
      pvVar4 = extraout_r1_03;
      goto LAB_002bda44;
    }
    uVar3 = 0x3f800000;
  }
  else {
    if (dVar11 != -0.5) {
      func_0x00112794((float)UStack_84.monitor + -0.5);
      pvVar4 = extraout_r1_02;
      goto LAB_002bda44;
    }
    uVar3 = 0xbf800000;
  }
  uVar12 = func_0x00112610(uVar3,SUB84(dStack_60,0),(int)((ulonglong)dStack_60 >> 0x20));
  pvVar4 = (void *)((ulonglong)uVar12 >> 0x20);
LAB_002bda44:
  pUVar5 = get_cachedTransform(__this,pvVar4);
  uVar3 = extraout_s0_01;
  uVar7 = extraout_s1_01;
  fVar9 = extraout_s2_01;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar3 = extraout_s0_02;
    uVar7 = extraout_s1_02;
    fVar9 = extraout_s2_02;
  }
  value_00.y = (float)uVar7;
  value_00.x = (float)uVar3;
  value_00.z = fVar9;
  UnityEngine.Transform::set_localPosition(pUVar5,value_00,pvVar2);
  return;
}
