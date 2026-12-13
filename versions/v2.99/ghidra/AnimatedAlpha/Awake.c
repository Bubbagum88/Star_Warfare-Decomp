// AnimatedAlpha - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AnimatedAlpha__Awake (AnimatedAlpha_o* __this, const MethodInfo* method);
// RVA 0x3e6e98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedAlpha::Awake(AnimatedAlpha *__this,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  float extraout_r0;
  UnityEngine_Material *mat;
  void *method_00;
  UIWidget *pUVar3;
  UIPanel *pUVar4;
  int iVar5;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  void *pvVar7;
  
  if (cRam00e72cdf == '\0') {
    func_0x00b9583c(0xf3);
    cRam00e72cdf = '\x01';
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e6894c);
  __this->mWidget = (UIWidget *)pUVar2;
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68950);
  __this->mPanel = (UIPanel *)pUVar2;
  if (cRam00e72ce0 == '\0') {
    func_0x00b9583c(0xf4);
    cRam00e72ce0 = '\x01';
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
    pvVar7 = (void *)__this->alpha;
    fVar6 = extraout_s0;
    if (pUVar3 == (UIWidget *)0x0) {
      fVar6 = (float)func_0x00bbf674();
    }
    UIWidget::set_alpha(pUVar3,fVar6,pvVar7);
  }
  pUVar4 = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pvVar7 = (void *)__this->alpha;
    pUVar4 = __this->mPanel;
    fVar6 = extraout_s0_00;
    if (pUVar4 == (UIPanel *)0x0) {
      fVar6 = (float)func_0x00bbf674();
    }
    if (cRam00e72dc0 == '\0') {
      fVar6 = (float)func_0x00b9583c(0x2db8,pvVar7,0);
      cRam00e72dc0 = '\x01';
    }
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar6 = (float)func_0x00ba83b8();
    }
    iVar5 = 0;
    UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,pvVar7);
    if (pUVar4->mAlpha == extraout_r0) {
      return;
    }
    pUVar4->mAlpha = extraout_r0;
    pUVar4->mCheckVisibility = true;
    while( true ) {
      pvVar7 = pUVar4->mDrawCalls;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar7 + 0xc) <= iVar5) break;
      pvVar7 = pUVar4->mDrawCalls;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = BetterList<UIWidget>::get_Item(pvVar7,iVar5,_DAT_00e696a8);
      if (pUVar3 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      mat = UIDrawCall::get_material((UIDrawCall *)pUVar3,(void *)0x0);
      UIPanel::MarkMaterialAsChanged(pUVar4,mat,false,method_00);
      iVar5 = iVar5 + 1;
    }
    iVar5 = 0;
    while( true ) {
      pvVar7 = pUVar4->mWidgets;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar7 + 0xc) <= iVar5) break;
      pvVar7 = pUVar4->mWidgets;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = BetterList<UIWidget>::get_Item(pvVar7,iVar5,_DAT_00e696ac);
      if (pUVar3 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      UIWidget::MarkAsChangedLite(pUVar3,(void *)0x0);
      iVar5 = iVar5 + 1;
    }
    return;
  }
  return;
}
