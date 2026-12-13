// TweenAlpha - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenAlpha__OnUpdate (TweenAlpha_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19ae00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::OnUpdate(TweenAlpha *__this,float factor,bool isFinished,void *method)

{
  UnityEngine_Color value;
  bool bVar1;
  void *method_00;
  float extraout_r0;
  UnityEngine_Material *mat;
  void *method_01;
  int iVar2;
  UIWidget *pUVar3;
  UIPanel *pUVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar5;
  float extraout_s0_01;
  float fVar6;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar7;
  float in_s1;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar8;
  float in_s2;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  void *pvVar9;
  
  if (cRam00e7233d == '\0') {
    func_0x00b9583c(0x2a8c,isFinished);
    cRam00e7233d = '\x01';
    factor = extraout_s0_02;
    in_s1 = extraout_s1_01;
    in_s2 = extraout_s2_01;
  }
  pvVar9 = (void *)__this->from;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    factor = extraout_s0_03;
    in_s1 = extraout_s1_02;
    in_s2 = extraout_s2_02;
  }
  UnityEngine.Mathf::Lerp((void *)0x0,factor,in_s1,in_s2,pvVar9);
  if (cRam00e7233b == '\0') {
    func_0x00b9583c(0x2a8d);
    cRam00e7233b = '\x01';
  }
  pUVar3 = __this->mWidget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = __this->mWidget;
    uVar5 = extraout_s0;
    uVar7 = extraout_s1;
    uVar8 = extraout_s2;
    fVar6 = extraout_s3;
    if (pUVar3 == (UIWidget *)0x0) {
      func_0x00bbf674();
      uVar5 = extraout_s0_00;
      uVar7 = extraout_s1_00;
      uVar8 = extraout_s2_00;
      fVar6 = extraout_s3_00;
    }
    value.g = (float)uVar7;
    value.r = (float)uVar5;
    value.b = (float)uVar8;
    value.a = fVar6;
    UIWidget::set_color(pUVar3,value,(void *)(pUVar3->mColor).r);
    return;
  }
  pUVar4 = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pUVar4 = __this->mPanel;
  fVar6 = extraout_s0_01;
  if (pUVar4 == (UIPanel *)0x0) {
    fVar6 = (float)func_0x00bbf674();
  }
  if (cRam00e72dc0 == '\0') {
    fVar6 = (float)func_0x00b9583c(0x2db8,method_00,0);
    cRam00e72dc0 = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar6 = (float)func_0x00ba83b8();
  }
  iVar2 = 0;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,method_00);
  if (pUVar4->mAlpha == extraout_r0) {
    return;
  }
  pUVar4->mAlpha = extraout_r0;
  pUVar4->mCheckVisibility = true;
  while( true ) {
    pvVar9 = pUVar4->mDrawCalls;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar9 + 0xc) <= iVar2) break;
    pvVar9 = pUVar4->mDrawCalls;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = BetterList<UIWidget>::get_Item(pvVar9,iVar2,_DAT_00e696a8);
    if (pUVar3 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    mat = UIDrawCall::get_material((UIDrawCall *)pUVar3,(void *)0x0);
    UIPanel::MarkMaterialAsChanged(pUVar4,mat,false,method_01);
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  while( true ) {
    pvVar9 = pUVar4->mWidgets;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar9 + 0xc) <= iVar2) break;
    pvVar9 = pUVar4->mWidgets;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = BetterList<UIWidget>::get_Item(pvVar9,iVar2,_DAT_00e696ac);
    if (pUVar3 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    UIWidget::MarkAsChangedLite(pUVar3,(void *)0x0);
    iVar2 = iVar2 + 1;
  }
  return;
}
