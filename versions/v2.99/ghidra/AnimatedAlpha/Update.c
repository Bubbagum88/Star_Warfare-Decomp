// AnimatedAlpha - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AnimatedAlpha__Update (AnimatedAlpha_o* __this, const MethodInfo* method);
// RVA 0x3e6f24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedAlpha::Update(AnimatedAlpha *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  UnityEngine_Material *mat;
  void *method_00;
  UIWidget *pUVar2;
  UIPanel *pUVar3;
  int iVar4;
  float extraout_s0;
  float fVar5;
  float extraout_s0_00;
  void *pvVar6;
  
  if (cRam00e72ce0 == '\0') {
    func_0x00b9583c(0xf4);
    cRam00e72ce0 = '\x01';
  }
  pUVar2 = __this->mWidget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar2 = __this->mWidget;
    pvVar6 = (void *)__this->alpha;
    fVar5 = extraout_s0;
    if (pUVar2 == (UIWidget *)0x0) {
      fVar5 = (float)func_0x00bbf674();
    }
    UIWidget::set_alpha(pUVar2,fVar5,pvVar6);
  }
  pUVar3 = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pvVar6 = (void *)__this->alpha;
    pUVar3 = __this->mPanel;
    fVar5 = extraout_s0_00;
    if (pUVar3 == (UIPanel *)0x0) {
      fVar5 = (float)func_0x00bbf674();
    }
    if (cRam00e72dc0 == '\0') {
      fVar5 = (float)func_0x00b9583c(0x2db8,pvVar6,0);
      cRam00e72dc0 = '\x01';
    }
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar5 = (float)func_0x00ba83b8();
    }
    iVar4 = 0;
    UnityEngine.Mathf::Clamp01((void *)0x0,fVar5,pvVar6);
    if (pUVar3->mAlpha == extraout_r0) {
      return;
    }
    pUVar3->mAlpha = extraout_r0;
    pUVar3->mCheckVisibility = true;
    while( true ) {
      pvVar6 = pUVar3->mDrawCalls;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar6 + 0xc) <= iVar4) break;
      pvVar6 = pUVar3->mDrawCalls;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = BetterList<UIWidget>::get_Item(pvVar6,iVar4,_DAT_00e696a8);
      if (pUVar2 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      mat = UIDrawCall::get_material((UIDrawCall *)pUVar2,(void *)0x0);
      UIPanel::MarkMaterialAsChanged(pUVar3,mat,false,method_00);
      iVar4 = iVar4 + 1;
    }
    iVar4 = 0;
    while( true ) {
      pvVar6 = pUVar3->mWidgets;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar6 + 0xc) <= iVar4) break;
      pvVar6 = pUVar3->mWidgets;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = BetterList<UIWidget>::get_Item(pvVar6,iVar4,_DAT_00e696ac);
      if (pUVar2 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      UIWidget::MarkAsChangedLite(pUVar2,(void *)0x0);
      iVar4 = iVar4 + 1;
    }
    return;
  }
  return;
}
