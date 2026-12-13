// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__SetAimOnFire (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24d3c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::SetAimOnFire(BattleHUD *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  Weapon *__this_00;
  int module;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  void *pvVar6;
  UnitUI *ui;
  UIImage *pUVar7;
  Player *__this_01;
  UIImage *pUVar8;
  uint in_fpscr;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  float fVar9;
  float fVar10;
  void *pvStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [20];
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  void *pvStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined1 auStack_f8 [20];
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [20];
  void *pvStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 auStack_b8 [32];
  float fStack_98;
  float fStack_94;
  float fStack_90;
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
  void *pvStack_54;
  float fStack_50;
  float fStack_4c;
  
  if (cRam00e7269f == '\0') {
    func_0x00b9583c(0x66b);
    cRam00e7269f = '\x01';
  }
  fStack_4c = 0.0;
  fStack_50 = 0.0;
  pvStack_54 = (void *)0x0;
  fStack_5c = 0.0;
  pvStack_60 = (void *)0x0;
  pvStack_64 = (void *)0x0;
  fStack_6c = 0.0;
  fStack_70 = 0.0;
  fStack_74 = 0.0;
  iStack_7c = 0;
  pvStack_80 = (void *)0x0;
  pvStack_84 = (void *)0x0;
  fStack_8c = 0.0;
  fStack_90 = 0.0;
  fStack_94 = 0.0;
  auStack_b8._28_4_ = 0.0;
  auStack_b8._24_4_ = 0.0;
  auStack_b8._20_4_ = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  fStack_98 = 0.0;
  auStack_b8._16_4_ = 0.0;
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pRVar1->vUI;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar6 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  __this_01 = __this->player;
  pUVar7 = __this->aimOnFireImg;
  ui = *(UnitUI **)((int)pvVar6 + 0x10);
  if (__this_01 == (Player *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = Player::GetWeapon(__this_01,(void *)0x0);
  if (__this_00 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  module = Weapon::get_AimID(__this_00,(void *)0x0);
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::SetTexture(pUVar7,ui,2,module,(void *)0x0);
  pUVar7 = __this->aimOnFireImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_b8,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)auStack_b8,pUVar7);
  }
  uVar2 = 0;
  UIImage::set_Rect(pUVar7,value,(void *)auStack_b8._0_4_);
  pUVar7 = __this->aimOnFireImg;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) == 0) || (*(int *)(_DAT_00e64fdc + 0x60) != 0)) {
    pUVar8 = pUVar7;
    fVar3 = (float)auStack_b8._12_4_;
  }
  else {
    func_0x00ba83b8();
    pUVar8 = __this->aimOnFireImg;
    fVar3 = (float)auStack_b8._12_4_;
  }
  fVar9 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_d8 + 0x10),pUVar8);
  pvStack_58 = (void *)auStack_d8._16_4_;
  pvStack_54 = pvStack_c4;
  fStack_50 = fStack_c0;
  fStack_4c = fStack_bc;
  fVar3 = (float)func_0x00ae9298(&pvStack_58,0,auStack_d8._16_4_,pvStack_c4,fVar3,uVar2);
  pUVar8 = __this->aimOnFireImg;
  fVar10 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_d8,pUVar8);
  pvStack_68 = (void *)auStack_d8._0_4_;
  pvStack_64 = (void *)auStack_d8._4_4_;
  pvStack_60 = (void *)auStack_d8._8_4_;
  fStack_5c = (float)auStack_d8._12_4_;
  fVar4 = (float)func_0x00ae92b8(&pvStack_68,0);
  pUVar8 = __this->aimOnFireImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_f8 + 0x10),pUVar8);
  pvStack_78 = (void *)auStack_f8._16_4_;
  fStack_74 = fStack_e4;
  fStack_70 = fStack_e0;
  fStack_6c = fStack_dc;
  uVar2 = func_0x00ae9298(&pvStack_78,0);
  pUVar8 = __this->aimOnFireImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_f8,pUVar8);
  pvStack_88 = (void *)auStack_f8._0_4_;
  pvStack_84 = (void *)auStack_f8._4_4_;
  pvStack_80 = (void *)auStack_f8._8_4_;
  iStack_7c = auStack_f8._12_4_;
  uVar5 = func_0x00ae92b8(&pvStack_88,0);
  fStack_fc = 0.0;
  fStack_100 = 0.0;
  fStack_104 = 0.0;
  pvStack_108 = (void *)0x0;
  value_00.m_XMin =
       (float)func_0x00ae90c0(&pvStack_108,fVar9 * 0.5 - fVar3 * 0.5,fVar10 * 0.5 - fVar4 * 0.5,
                              uVar2,uVar5,0);
  value_00.m_YMin = (float)extraout_var_00._0_4_;
  value_00.m_Width = (float)extraout_var_00._4_4_;
  value_00.m_Height = (float)extraout_var_00._8_4_;
  if (pUVar7 == (UIImage *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
  }
  uVar2 = 0;
  fVar3 = fStack_fc;
  UIImage::set_Rect(pUVar7,value_00,pvStack_108);
  pUVar7 = __this->aimOnFireImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_128 + 0x10),pUVar7);
  fStack_98 = (float)auStack_128._16_4_;
  fStack_94 = fStack_114;
  fStack_90 = fStack_110;
  fStack_8c = fStack_10c;
  fVar3 = (float)func_0x00ae9298(&fStack_98,0,auStack_128._16_4_,fStack_114,fVar3,uVar2);
  __this->aimWidth = fVar3;
  pUVar7 = __this->aimOnFireImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_128,pUVar7);
  auStack_b8._16_4_ = auStack_128._0_4_;
  auStack_b8._20_4_ = auStack_128._4_4_;
  auStack_b8._24_4_ = auStack_128._8_4_;
  auStack_b8._28_4_ = auStack_128._12_4_;
  fVar3 = (float)func_0x00ae92b8(auStack_b8 + 0x10,0);
  __this->aimHeight = fVar3;
  uVar5 = VectorSignedToFloat((int)(fVar3 * 1.2),(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = VectorSignedToFloat((int)(__this->aimWidth * 1.2),(byte)(in_fpscr >> 0x16) & 3);
  pUVar7 = __this->aimOnFireImg;
  uStack_12c = 0;
  pvStack_130 = (void *)0x0;
  color.r = (float)func_0x00ae916c(&pvStack_130,uVar2,uVar5,0);
  color.g = (float)extraout_var_02._0_4_;
  color.b = (float)extraout_var_02._4_4_;
  color.a = (float)extraout_var_02._8_4_;
  if (pUVar7 == (UIImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_03._0_4_;
    color.b = (float)extraout_var_03._4_4_;
    color.a = (float)extraout_var_03._8_4_;
  }
  UIImage::SetSize(pUVar7,color._0_8_,pvStack_130);
  pUVar7 = __this->aimOnFireImg;
  pvVar6 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x194);
  if (pUVar7 == (UIImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_04._0_4_;
    color.b = (float)extraout_var_04._4_4_;
    color.a = (float)extraout_var_04._8_4_;
  }
  UIImage::SetColor(pUVar7,color,pvVar6);
  return;
}
