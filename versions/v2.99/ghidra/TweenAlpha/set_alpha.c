// TweenAlpha - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenAlpha__set_alpha (TweenAlpha_o* __this, float value, const MethodInfo* method);
// RVA 0x19ac04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::set_alpha(TweenAlpha *__this,float value,void *method)

{
  UnityEngine_Color value_00;
  bool bVar1;
  float extraout_r0;
  UnityEngine_Material *mat;
  void *method_00;
  int iVar2;
  UIWidget *pUVar3;
  UIPanel *pUVar4;
  void *pvVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar6;
  float extraout_s0_01;
  float fVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar8;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar9;
  float extraout_s3;
  float extraout_s3_00;
  
  if (cRam00e7233b == '\0') {
    value = (float)func_0x00b9583c(0x2a8d);
    cRam00e7233b = '\x01';
  }
  pUVar3 = __this->mWidget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8(value);
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = __this->mWidget;
    uVar6 = extraout_s0;
    uVar8 = extraout_s1;
    uVar9 = extraout_s2;
    fVar7 = extraout_s3;
    if (pUVar3 == (UIWidget *)0x0) {
      func_0x00bbf674();
      uVar6 = extraout_s0_00;
      uVar8 = extraout_s1_00;
      uVar9 = extraout_s2_00;
      fVar7 = extraout_s3_00;
    }
    value_00.g = (float)uVar8;
    value_00.r = (float)uVar6;
    value_00.b = (float)uVar9;
    value_00.a = fVar7;
    UIWidget::set_color(pUVar3,value_00,(void *)(pUVar3->mColor).r);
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
  fVar7 = extraout_s0_01;
  if (pUVar4 == (UIPanel *)0x0) {
    fVar7 = (float)func_0x00bbf674();
  }
  if (cRam00e72dc0 == '\0') {
    fVar7 = (float)func_0x00b9583c(0x2db8,method,0);
    cRam00e72dc0 = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar7 = (float)func_0x00ba83b8();
  }
  iVar2 = 0;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar7,method);
  if (pUVar4->mAlpha == extraout_r0) {
    return;
  }
  pUVar4->mAlpha = extraout_r0;
  pUVar4->mCheckVisibility = true;
  while( true ) {
    pvVar5 = pUVar4->mDrawCalls;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar5 + 0xc) <= iVar2) break;
    pvVar5 = pUVar4->mDrawCalls;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = BetterList<UIWidget>::get_Item(pvVar5,iVar2,_DAT_00e696a8);
    if (pUVar3 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    mat = UIDrawCall::get_material((UIDrawCall *)pUVar3,(void *)0x0);
    UIPanel::MarkMaterialAsChanged(pUVar4,mat,false,method_00);
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  while( true ) {
    pvVar5 = pUVar4->mWidgets;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar5 + 0xc) <= iVar2) break;
    pvVar5 = pUVar4->mWidgets;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = BetterList<UIWidget>::get_Item(pvVar5,iVar2,_DAT_00e696ac);
    if (pUVar3 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    UIWidget::MarkAsChangedLite(pUVar3,(void *)0x0);
    iVar2 = iVar2 + 1;
  }
  return;
}
