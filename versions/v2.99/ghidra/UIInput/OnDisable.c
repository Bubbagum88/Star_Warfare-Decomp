// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__OnDisable (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4026a4

/* WARNING: Removing unreachable block (ram,0x0041212c) */
/* WARNING: Removing unreachable block (ram,0x00412138) */
/* WARNING: Removing unreachable block (ram,0x00412144) */
/* WARNING: Removing unreachable block (ram,0x00412148) */
/* WARNING: Removing unreachable block (ram,0x00412168) */
/* WARNING: Removing unreachable block (ram,0x00412174) */
/* WARNING: Removing unreachable block (ram,0x00412178) */
/* WARNING: Removing unreachable block (ram,0x004122c8) */
/* WARNING: Removing unreachable block (ram,0x004122d4) */
/* WARNING: Removing unreachable block (ram,0x004122d8) */
/* WARNING: Removing unreachable block (ram,0x00412194) */
/* WARNING: Removing unreachable block (ram,0x004121ac) */
/* WARNING: Removing unreachable block (ram,0x004121b8) */
/* WARNING: Removing unreachable block (ram,0x004121c8) */
/* WARNING: Removing unreachable block (ram,0x004122dc) */
/* WARNING: Removing unreachable block (ram,0x004122e8) */
/* WARNING: Removing unreachable block (ram,0x004122ec) */
/* WARNING: Removing unreachable block (ram,0x0041230c) */
/* WARNING: Removing unreachable block (ram,0x00412310) */
/* WARNING: Removing unreachable block (ram,0x0041233c) */
/* WARNING: Removing unreachable block (ram,0x00412348) */
/* WARNING: Removing unreachable block (ram,0x0041234c) */
/* WARNING: Removing unreachable block (ram,0x00412358) */
/* WARNING: Removing unreachable block (ram,0x00412374) */
/* WARNING: Removing unreachable block (ram,0x00412388) */
/* WARNING: Removing unreachable block (ram,0x0041239c) */
/* WARNING: Removing unreachable block (ram,0x00412468) */
/* WARNING: Removing unreachable block (ram,0x00412480) */
/* WARNING: Removing unreachable block (ram,0x00412484) */
/* WARNING: Removing unreachable block (ram,0x004123ac) */
/* WARNING: Removing unreachable block (ram,0x00412490) */
/* WARNING: Removing unreachable block (ram,0x004124a8) */
/* WARNING: Removing unreachable block (ram,0x004124b4) */
/* WARNING: Removing unreachable block (ram,0x004124b8) */
/* WARNING: Removing unreachable block (ram,0x004124d4) */
/* WARNING: Removing unreachable block (ram,0x004124d8) */
/* WARNING: Removing unreachable block (ram,0x004124f4) */
/* WARNING: Removing unreachable block (ram,0x004124f8) */
/* WARNING: Removing unreachable block (ram,0x00412524) */
/* WARNING: Removing unreachable block (ram,0x00412530) */
/* WARNING: Removing unreachable block (ram,0x00412534) */
/* WARNING: Removing unreachable block (ram,0x00412564) */
/* WARNING: Removing unreachable block (ram,0x00412568) */
/* WARNING: Removing unreachable block (ram,0x00412594) */
/* WARNING: Removing unreachable block (ram,0x00412598) */
/* WARNING: Removing unreachable block (ram,0x004125dc) */
/* WARNING: Removing unreachable block (ram,0x004125e8) */
/* WARNING: Removing unreachable block (ram,0x004125f8) */
/* WARNING: Removing unreachable block (ram,0x00412608) */
/* WARNING: Removing unreachable block (ram,0x0041260c) */
/* WARNING: Removing unreachable block (ram,0x00412658) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnDisable(UIInput *__this,void *method)

{
  UnityEngine_Color value;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  System_String *pSVar5;
  UILabel *pUVar6;
  int value_00;
  void *pvVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar9;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar10;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar11;
  float extraout_s3;
  float extraout_s3_00;
  undefined1 auStack_2c [4];
  
  if (cRam00e72d56 == '\0') {
    func_0x00b9583c(0x2cf7);
    cRam00e72d56 = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UICamera::IsHighlighted((void *)0x0,pUVar3,(void *)0x0);
  if (!bVar2) {
    return;
  }
  bVar2 = cRam00e72d57 == '\0';
  if (bVar2) {
    func_0x00b9583c(0x2cfa);
    cRam00e72d57 = '\x01';
  }
  if (__this->mDoInit != false) {
    Init(__this,(void *)(uint)bVar2);
  }
  pUVar6 = __this->label;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if ((bVar2) &&
     (bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0), bVar2
     )) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = NGUITools::GetActive((void *)0x0,pUVar3,(void *)0x0);
    if (bVar2) {
      if (__this->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
        UnityEngine.TouchScreenKeyboard::set_active(__this->mKeyboard,false,(void *)0x0);
      }
      pSVar5 = __this->mText;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
      pUVar6 = __this->label;
      if (bVar2) {
        pSVar5 = __this->mDefaultText;
        pvVar7 = extraout_r2;
        if (pUVar6 == (UILabel *)0x0) {
          func_0x00bbf674();
          pvVar7 = extraout_r2_00;
        }
        UILabel::set_text(pUVar6,pSVar5,pvVar7);
        pUVar6 = __this->label;
        pvVar7 = (void *)(__this->mDefaultColor).r;
        uVar8 = extraout_s0;
        uVar9 = extraout_s1;
        uVar10 = extraout_s2;
        fVar11 = extraout_s3;
        if (pUVar6 == (UILabel *)0x0) {
          func_0x00bbf674();
          uVar8 = extraout_s0_00;
          uVar9 = extraout_s1_00;
          uVar10 = extraout_s2_00;
          fVar11 = extraout_s3_00;
        }
        value.g = (float)uVar9;
        value.r = (float)uVar8;
        value.b = (float)uVar10;
        value.a = fVar11;
        UIWidget::set_color((UIWidget *)pUVar6,value,pvVar7);
        if (__this->isPassword != false) {
          pUVar6 = __this->label;
          if (pUVar6 == (UILabel *)0x0) {
            func_0x00bbf674();
          }
          if (pUVar6->mPassword != false) {
            pUVar6->mPassword = false;
            pUVar6->mChanged = true;
            pUVar6->mShouldBeProcessed = true;
          }
        }
      }
      else {
        pSVar5 = __this->mText;
        pvVar7 = extraout_r2;
        if (pUVar6 == (UILabel *)0x0) {
          func_0x00bbf674();
          pvVar7 = extraout_r2_01;
        }
        UILabel::set_text(pUVar6,pSVar5,pvVar7);
      }
      pUVar6 = __this->label;
      if (pUVar6 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      if (pUVar6->mShowLastChar != false) {
        pUVar6->mShowLastChar = false;
        pUVar6->mChanged = true;
        pUVar6->mShouldBeProcessed = true;
      }
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Input::set_imeCompositionMode((void *)0x0,2,(void *)0x0);
      if (cRam00e72d5c == '\0') {
        func_0x00b9583c(0x2cfb);
        cRam00e72d5c = '\x01';
      }
      pUVar6 = __this->label;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        pUVar6 = __this->label;
        value_00 = __this->mPivot;
        if (pUVar6 == (UILabel *)0x0) {
          func_0x00bbf674();
        }
        UIWidget::set_pivot((UIWidget *)pUVar6,value_00,(void *)0x0);
        pUVar6 = __this->label;
        if (pUVar6 == (UILabel *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = UIWidget::get_cachedTransform((UIWidget *)pUVar6,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_2c,pUVar4)
        ;
        pUVar6 = __this->label;
        pvVar7 = (void *)__this->mPosition;
        if (pUVar6 == (UILabel *)0x0) {
          func_0x00bbf674(UVar1.x,UVar1.y,UVar1.z);
        }
        pUVar4 = UIWidget::get_cachedTransform((UIWidget *)pUVar6,(void *)0x0);
        uVar8 = extraout_s0_01;
        uVar9 = extraout_s1_01;
        fVar11 = extraout_s2_01;
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
          uVar8 = extraout_s0_02;
          uVar9 = extraout_s1_02;
          fVar11 = extraout_s2_02;
        }
        UVar1.y = (float)uVar9;
        UVar1.x = (float)uVar8;
        UVar1.z = fVar11;
        UnityEngine.Transform::set_localPosition(pUVar4,UVar1,pvVar7);
      }
      return;
    }
  }
  return;
}
