// TypewriterEffect - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TypewriterEffect__Update (TypewriterEffect_o* __this, const MethodInfo* method);
// RVA 0x19d89c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypewriterEffect::Update(TypewriterEffect *__this,void *method)

{
  bool bVar1;
  ushort uVar2;
  UIFont *__this_00;
  System_String *pSVar3;
  int iVar4;
  UnityEngine_Transform *method_00;
  int iVar5;
  float extraout_r0;
  float extraout_r0_00;
  uint uVar6;
  UILabel *pUVar7;
  uint in_fpscr;
  uint uVar8;
  float fVar9;
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e72357 == '\0') {
    func_0x00b9583c(0x2b22);
    cRam00e72357 = '\x01';
  }
  pUVar7 = __this->mLabel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar7 = (UILabel *)
             UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e68954);
    __this->mLabel = pUVar7;
    if (pUVar7 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    UILabel::set_supportEncoding(pUVar7,false,(void *)0x0);
    pUVar7 = __this->mLabel;
    if (pUVar7 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    UILabel::set_symbolStyle(pUVar7,0,(void *)0x0);
    pUVar7 = __this->mLabel;
    if (pUVar7 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UILabel::get_font(pUVar7,(void *)0x0);
    pUVar7 = __this->mLabel;
    if (pUVar7 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = UILabel::get_text(pUVar7,(void *)0x0);
    pUVar7 = __this->mLabel;
    if (pUVar7 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UILabel::get_lineWidth(pUVar7,(void *)0x0);
    pUVar7 = __this->mLabel;
    if (pUVar7 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    method_00 = UIWidget::get_cachedTransform((UIWidget *)pUVar7,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_3c,method_00);
    pUVar7 = __this->mLabel;
    if (pUVar7 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = UILabel::get_maxLineCount(pUVar7,(void *)0x0);
    if (__this_00 == (UIFont *)0x0) {
      func_0x00bbf674();
    }
    fVar9 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    pSVar3 = UIFont::WrapText(__this_00,pSVar3,fVar9 / (float)UStack_3c.klass,
                              (int)(fVar9 / (float)UStack_3c.klass),SUB41(iVar5,0),0,(void *)0x0);
    __this->mText = pSVar3;
  }
  else {
    pSVar3 = __this->mText;
  }
  iVar4 = __this->mOffset;
  if (pSVar3 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.String::get_Length(pSVar3,(void *)0x0);
  if (iVar4 < iVar5) {
    fVar9 = __this->mNextChar;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar6 = in_fpscr & 0xfffffff | (uint)(fVar9 == extraout_r0) << 0x1e;
    uVar8 = uVar6 | (uint)(extraout_r0 <= fVar9) << 0x1d;
    if (!(bool)((byte)(uVar8 >> 0x1d) & 1) || SUB41(uVar6 >> 0x1e,0)) {
      iVar4 = __this->charsPerSecond;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar4 = UnityEngine.Mathf::Max((void *)0x0,1,iVar4,(void *)0x0);
      fVar9 = (float)VectorSignedToFloat(iVar4,(byte)(uVar8 >> 0x16) & 3);
      __this->charsPerSecond = iVar4;
      pSVar3 = __this->mText;
      iVar4 = __this->mOffset;
      if (pSVar3 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      fVar9 = 1.0 / fVar9;
      uVar2 = System.String::get_Chars(pSVar3,iVar4,(void *)0x0);
      uVar6 = uVar2 - 0x21;
      if (((uVar6 < 0x1f) && ((1 << (uVar6 & 0xff) & 0x40002001U) != 0)) || (uVar2 == 10)) {
        fVar9 = fVar9 * 4.0;
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->mNextChar = fVar9 + extraout_r0_00;
      pSVar3 = __this->mText;
      pUVar7 = __this->mLabel;
      iVar4 = __this->mOffset + 1;
      __this->mOffset = iVar4;
      if (pSVar3 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar3 = System.String::Substring(pSVar3,0,iVar4,(void *)0x0);
      if (pUVar7 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      UILabel::set_text(pUVar7,pSVar3,(void *)0x0);
    }
  }
  else {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this,(void *)0x0);
  }
  return;
}
