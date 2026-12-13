// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__Init (UIInput_o* __this, const MethodInfo* method);
// RVA 0x401500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::Init(UIInput *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *method_00;
  code *pcVar3;
  undefined4 uVar4;
  UILabel *pUVar5;
  UnityEngine_Transform UStack_34;
  void *pvStack_28;
  void *pvStack_24;
  void *pvStack_20;
  UnityEngine_Material *pUStack_1c;
  
  if (cRam00e72d54 == '\0') {
    func_0x00b9583c(0x2cf6);
    cRam00e72d54 = '\x01';
  }
  if (__this->mDoInit != false) {
    __this->mDoInit = false;
    pUVar5 = __this->label;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar5 = (UILabel *)
               UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                         ((UnityEngine_Component *)__this,_DAT_00e69614);
      __this->label = pUVar5;
    }
    else {
      pUVar5 = __this->label;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      if (pcRam00e74c7c == (code *)0x0) {
        pcVar3 = (code *)func_0x00bebd04(&UNK_00c4556c);
        if (pcVar3 == (code *)0x0) {
          uVar4 = func_0x00bc07f0(&UNK_00c4556c);
          func_0x00bbf534(uVar4,0);
        }
        pcRam00e74c7c = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x00919858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00e74c7c)(__this,0);
      return;
    }
    if (__this->useLabelTextAtStart != false) {
      pUVar5 = __this->label;
      if (pUVar5 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      __this->mText = pUVar5->mText;
    }
    pUVar5 = __this->label;
    if (pUVar5 == (UILabel *)0x0) {
      func_0x00bbf674();
      pUVar5 = __this->label;
      __this->mDefaultText = pvRam00000070;
      if (pUVar5 == (UILabel *)0x0) {
        func_0x00bbf674();
        pUVar5 = (UILabel *)0x0;
      }
    }
    else {
      __this->mDefaultText = pUVar5->mText;
    }
    UIWidget::get_color((UIWidget *)&pvStack_28,pUVar5);
    (__this->mDefaultColor).r = (float)pvStack_28;
    (__this->mDefaultColor).g = (float)pvStack_24;
    (__this->mDefaultColor).b = (float)pvStack_20;
    (__this->mDefaultColor).a = (float)pUStack_1c;
    pUVar5 = __this->label;
    if (pUVar5 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    if (pUVar5->mEncoding != false) {
      pUVar5->mEncoding = false;
      pUVar5->mChanged = true;
      pUVar5->mShouldBeProcessed = true;
    }
    pUVar5 = __this->label;
    bVar1 = __this->isPassword;
    if (pUVar5 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    if ((bVar1 != false) != (pUVar5->mPassword != false)) {
      if (bVar1 != false) {
        pUVar5->mMaxLineCount = 1;
        pUVar5->mEncoding = false;
      }
      pUVar5->mPassword = bVar1;
      pUVar5->mChanged = true;
      pUVar5->mShouldBeProcessed = true;
    }
    pUVar5 = __this->label;
    if (pUVar5 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UIWidget::get_pivot((UIWidget *)pUVar5,(void *)0x0);
    __this->mPivot = iVar2;
    pUVar5 = __this->label;
    if (pUVar5 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    method_00 = UIWidget::get_cachedTransform((UIWidget *)pUVar5,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localPosition(&UStack_34,method_00);
    __this->mPosition = (float)UStack_34.klass;
  }
  return;
}
