// MessageBoxUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageBoxUI__Create (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x27cee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::Create(MessageBoxUI *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UIBlock *__this_00;
  int iVar5;
  int iVar6;
  UIImage *pUVar7;
  code *pcVar8;
  void *pvVar9;
  UnitUI *ui;
  bool bVar10;
  uint in_fpscr;
  uint uVar11;
  undefined4 uVar12;
  float fVar13;
  UnityEngine_Vector2 size;
  float fVar16;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar15 [16];
  float fVar17;
  float fVar18;
  void *apvStack_48 [4];
  void *pvStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e727ce == '\0') {
    func_0x00b9583c(0x1aee);
    cRam00e727ce = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = pRVar3->vUI;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 0x18) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar9 + 0x6c);
  __this_00 = (UIBlock *)func_0x00bcd2dc(_DAT_00e64fd8);
  UIBlock::_ctor(__this_00,(void *)0x0);
  __this->m_block = __this_00;
  iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar4 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  uVar12 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  fStack_34 = 0.0;
  pvStack_38 = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(&pvStack_38,0,0,uVar4,uVar12,0);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  if (__this_00 == (UIBlock *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  uVar4 = 0;
  fVar13 = fStack_2c;
  UIControl::set_Rect((UIControl *)__this_00,value,pvStack_38);
  pcVar8 = *(code **)((int)__this->klass + 300);
  (*pcVar8)(__this,__this->m_block,*(undefined4 *)((int)__this->klass + 0x130),pcVar8,fVar13,uVar4);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->m_shadowImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui,0,0,(void *)0x0);
  pUVar7 = __this->m_shadowImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_48,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_00,apvStack_48[0]);
  iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar13 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar18 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = fVar18 / fVar13 -
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar13 < 0.0) << 0x1f | (uint)(fVar13 == 0.0) << 0x1e;
  uVar11 = uVar1 | (uint)NAN(fVar13) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  bVar10 = (bool)(bVar2 >> 7);
  if ((bool)(bVar2 >> 6 & 1) || bVar10 != (bool)((byte)(uVar11 >> 0x1c) & 1)) {
    if (bVar10) {
      iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar13 = (float)VectorSignedToFloat(iVar5,(byte)(uVar11 >> 0x16) & 3);
      fVar17 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      fVar16 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar18 = (float)VectorSignedToFloat(iVar5,(byte)(uVar11 >> 0x16) & 3);
      fVar18 = (float)VectorSignedToFloat((int)ABS((fVar13 * fVar17) / fVar16 - fVar18),
                                          (byte)(uVar11 >> 0x16) & 3);
      pUVar7 = __this->m_shadowImg;
      fVar13 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      fVar18 = fVar18 * 1.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    }
    else {
      pUVar7 = __this->m_shadowImg;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar13 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      fVar18 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    }
  }
  else {
    iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar13 = (float)VectorSignedToFloat(iVar5,(byte)(uVar11 >> 0x16) & 3);
    fVar16 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar17 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    fVar18 = (float)VectorSignedToFloat(iVar5,(byte)(uVar11 >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat((int)ABS((fVar13 * fVar16) / fVar17 - fVar18),
                                        (byte)(uVar11 >> 0x16) & 3);
    pUVar7 = __this->m_shadowImg;
    fVar18 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    fVar13 = fVar13 * 1.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  }
  fStack_34 = 0.0;
  pvStack_38 = (void *)0x0;
  auVar14._0_4_ = func_0x00ae916c(&pvStack_38,fVar13,fVar18,0);
  auVar14._4_12_ = extraout_var_02;
  size = auVar14._0_8_;
  if (pUVar7 == (UIImage *)0x0) {
    auVar15._0_4_ = func_0x00bbf674();
    auVar15._4_12_ = extraout_var_03;
    size = auVar15._0_8_;
  }
  UIImage::SetSize(pUVar7,size,pvStack_38);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->m_shadowImg,*(undefined4 *)((int)__this->klass + 0x130));
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  return;
}
