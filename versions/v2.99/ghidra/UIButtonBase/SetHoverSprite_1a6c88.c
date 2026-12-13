// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonBase__SetHoverSprite (UIButtonBase_o* __this, UnityEngine_Material_o* material, UnityEngine_Rect_o texture_rect, UnityEngine_Vector2_o center_deta, const MethodInfo* method);
// RVA 0x1a6c88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetHoverSprite
               (UIButtonBase *__this,UnityEngine_Material *material,UnityEngine_Rect texture_rect,
               UnityEngine_Vector2 center_deta,void *method)

{
  UISpriteX *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float extraout_s0;
  UnityEngine_Vector2 UVar8;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar12 [16];
  float in_stack_00000008;
  float in_stack_0000000c;
  void *apvStack_e0 [2];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [20];
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 auStack_b0 [20];
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  void *pvStack_90;
  float fStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  int iStack_7c;
  void *pvStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  void *apvStack_48 [4];
  
  fVar7 = texture_rect.m_XMin;
  apvStack_48[0] = method;
  if (cRam00e7238f == '\0') {
    fVar7 = (float)func_0x00b9583c(0x2bc3);
    cRam00e7238f = '\x01';
  }
  fStack_4c = 0.0;
  fStack_50 = 0.0;
  fStack_54 = 0.0;
  fStack_5c = 0.0;
  pvStack_60 = (void *)0x0;
  pvStack_64 = (void *)0x0;
  fStack_6c = 0.0;
  fStack_70 = 0.0;
  fStack_74 = 0.0;
  iStack_7c = 0;
  pvStack_80 = (void *)0x0;
  pvStack_84 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pUVar1 = (UISpriteX *)func_0x00bcd2dc(fVar7,_DAT_00e653fc);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  value.m_XMin = extraout_s0;
  UISpriteX::_ctor(pUVar1,(void *)0x0);
  __this->m_HoverSprite = pUVar1;
  if (pUVar1 == (UISpriteX *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  Sprite::set_Material((Sprite *)pUVar1,material,(void *)0x0);
  pUVar1 = __this->m_HoverSprite;
  if (pUVar1 == (UISpriteX *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_01._0_4_;
    value.m_Width = (float)extraout_var_01._4_4_;
    value.m_Height = (float)extraout_var_01._8_4_;
  }
  Sprite::set_TextureRect((Sprite *)pUVar1,value,method);
  pUVar1 = __this->m_HoverSprite;
  uVar2 = func_0x00ae9298(apvStack_48,0);
  uVar3 = func_0x00ae92b8(apvStack_48,0);
  fStack_8c = 0.0;
  pvStack_90 = (void *)0x0;
  auVar9._0_4_ = func_0x00ae916c(&pvStack_90,uVar2,uVar3,0);
  auVar9._4_12_ = extraout_var_02;
  UVar8 = auVar9._0_8_;
  if (pUVar1 == (UISpriteX *)0x0) {
    auVar10._0_4_ = func_0x00bbf674();
    auVar10._4_12_ = extraout_var_03;
    UVar8 = auVar10._0_8_;
  }
  UISpriteX::set_Size(pUVar1,UVar8,pvStack_90);
  pUVar1 = __this->m_HoverSprite;
  UIControl::get_Rect((UIControl *)(auStack_b0 + 0x10),__this);
  pvStack_58 = (void *)auStack_b0._16_4_;
  fStack_54 = fStack_9c;
  fStack_50 = fStack_98;
  fStack_4c = fStack_94;
  fVar7 = (float)func_0x00ae9118(&pvStack_58,0);
  UIControl::get_Rect((UIControl *)auStack_b0,__this);
  pvStack_68 = (void *)auStack_b0._0_4_;
  pvStack_64 = (void *)auStack_b0._4_4_;
  pvStack_60 = (void *)auStack_b0._8_4_;
  fStack_5c = (float)auStack_b0._12_4_;
  fVar4 = (float)func_0x00ae9298(&pvStack_68,0);
  UIControl::get_Rect((UIControl *)(auStack_d0 + 0x10),__this);
  pvStack_78 = (void *)auStack_d0._16_4_;
  fStack_74 = fStack_bc;
  fStack_70 = fStack_b8;
  fStack_6c = fStack_b4;
  fVar5 = (float)func_0x00ae9138(&pvStack_78,0);
  UIControl::get_Rect((UIControl *)auStack_d0,__this);
  pvStack_88 = (void *)auStack_d0._0_4_;
  pvStack_84 = (void *)auStack_d0._4_4_;
  pvStack_80 = (void *)auStack_d0._8_4_;
  iStack_7c = auStack_d0._12_4_;
  fVar6 = (float)func_0x00ae92b8(&pvStack_88,0);
  uStack_d4 = 0;
  uStack_d8 = 0;
  auVar11._0_4_ = func_0x00ae916c(&uStack_d8,fVar7 + fVar4 * 0.5,fVar5 + fVar6 * 0.5,0);
  auVar11._4_12_ = extraout_var_04;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    auVar11._0_4_ = func_0x00ba83b8();
    auVar11._4_12_ = extraout_var_05;
  }
  UVar8 = UnityEngine.Vector2::op_Addition(apvStack_e0,auVar11._0_8_,auVar11._8_8_,(void *)0x0);
  if (pUVar1 == (UISpriteX *)0x0) {
    auVar12._0_4_ = func_0x00bbf674();
    auVar12._4_12_ = extraout_var_06;
    UVar8 = auVar12._0_8_;
  }
  UISpriteX::set_Position(pUVar1,UVar8,apvStack_e0[0]);
  (__this->m_HoverCenterDelta).x = in_stack_00000008;
  (__this->m_HoverCenterDelta).y = in_stack_0000000c;
  return;
}
