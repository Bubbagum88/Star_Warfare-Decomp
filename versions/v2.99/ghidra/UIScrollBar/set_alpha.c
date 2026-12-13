// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__set_alpha (UIScrollBar_o* __this, float value, const MethodInfo* method);
// RVA 0x425cc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_alpha(UIScrollBar *__this,float value,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  float extraout_r0;
  float extraout_r0_00;
  code *pcVar3;
  undefined4 uVar4;
  UISprite *pUVar5;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  
  if (cRam00e72e1f == '\0') {
    value = (float)func_0x00b9583c(0x2e13);
    cRam00e72e1f = '\x01';
  }
  pUVar5 = __this->mFG;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8(value);
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar5 = __this->mFG;
    fVar6 = extraout_s0;
    if (pUVar5 == (UISprite *)0x0) {
      fVar6 = (float)func_0x00bbf674();
    }
    UIWidget::set_alpha((UIWidget *)pUVar5,fVar6,method);
    pUVar5 = __this->mFG;
    if (pUVar5 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
    pUVar5 = __this->mFG;
    if (pUVar5 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UIWidget::get_alpha((UIWidget *)pUVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    NGUITools::SetActiveSelf((void *)0x0,pUVar2,0.001 < extraout_r0,(void *)0x0);
  }
  pUVar5 = __this->mBG;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar5 = __this->mBG;
    fVar6 = extraout_s0_00;
    if (pUVar5 == (UISprite *)0x0) {
      fVar6 = (float)func_0x00bbf674();
    }
    UIWidget::set_alpha((UIWidget *)pUVar5,fVar6,method);
    pUVar5 = __this->mBG;
    if (pUVar5 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
    pUVar5 = __this->mBG;
    if (pUVar5 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UIWidget::get_alpha((UIWidget *)pUVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674(0,0,0.001 < extraout_r0_00,0);
    }
    if (pcRam00e74e08 == (code *)0x0) {
      pcVar3 = (code *)func_0x00bebd04(&UNK_00c46779);
      if (pcVar3 == (code *)0x0) {
        uVar4 = func_0x00bc07f0(&UNK_00c46779);
        func_0x00bbf534(uVar4,0);
      }
      pcRam00e74e08 = pcVar3;
    }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e74e08)(pUVar2,0.001 < extraout_r0_00);
    return;
  }
  return;
}
