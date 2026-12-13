// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__Update (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x4a91c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Update(UIDialog *__this,void *method)

{
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  undefined8 uVar1;
  undefined4 uVar2;
  float fVar3;
  float extraout_r0;
  undefined4 uVar4;
  undefined4 uVar5;
  UIScroller *pUVar6;
  void *method_00;
  UnityEngine_Rect *pUVar7;
  FrUIText *pFVar8;
  float extraout_s0;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 auVar9 [12];
  undefined8 extraout_d1_01;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (__this->m_useScroller != false) {
    pUVar6 = __this->m_scroller;
    if (pUVar6 == (UIScroller *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar6->klass + 0xe4))(pUVar6,*(undefined4 *)((int)pUVar6->klass + 0xe8));
    pUVar7 = &__this->m_textPos;
    pFVar8 = __this->m_text;
    uVar2 = func_0x00ae9118(pUVar7,0);
    fVar3 = (float)func_0x00ae9138(pUVar7,0);
    pUVar6 = __this->m_scroller;
    if (pUVar6 == (UIScroller *)0x0) {
      func_0x00bbf674();
    }
    UIScroller::get_ScrollerPos(pUVar6,(void *)0x0);
    uVar4 = func_0x00ae9298(pUVar7,0);
    uVar5 = func_0x00ae92b8(pUVar7,0);
    uStack_34 = 0;
    uStack_38 = 0;
    uStack_3c = 0;
    pvStack_40 = (void *)0x0;
    uVar1 = func_0x00ae90c0(&pvStack_40,uVar2,fVar3 + extraout_r0,uVar4,uVar5,0);
    fVar3 = (float)uVar1;
    auVar9._4_8_ = extraout_d1;
    auVar9._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
    if (pFVar8 == (FrUIText *)0x0) {
      uVar1 = func_0x00bbf674();
      fVar3 = (float)uVar1;
      auVar9._4_8_ = extraout_d1_00;
      auVar9._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
    }
    value.m_YMin = (float)auVar9._0_4_;
    value.m_Width = (float)auVar9._4_4_;
    value.m_Height = (float)auVar9._8_4_;
    value.m_XMin = fVar3;
    FrUIText::set_Rect(pFVar8,value,pvStack_40);
    pFVar8 = __this->m_text;
    method_00 = (void *)(__this->m_textShowRect).m_XMin;
    fVar3 = extraout_s0;
    if (pFVar8 == (FrUIText *)0x0) {
      uVar1 = func_0x00bbf674();
      fVar3 = (float)uVar1;
      auVar9._4_8_ = extraout_d1_01;
      auVar9._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
    }
    clip_rect.m_YMin = (float)auVar9._0_4_;
    clip_rect.m_Width = (float)auVar9._4_4_;
    clip_rect.m_Height = (float)auVar9._8_4_;
    clip_rect.m_XMin = fVar3;
    UIControlVisible::SetClip((UIControlVisible *)pFVar8,clip_rect,method_00);
  }
  return;
}
