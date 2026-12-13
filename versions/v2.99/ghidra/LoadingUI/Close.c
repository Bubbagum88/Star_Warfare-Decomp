// LoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LoadingUI__Close (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1ee2f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::Close(LoadingUI *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  undefined *puVar3;
  Res2DManager *pRVar4;
  undefined4 uVar5;
  UIImage *__this_00;
  int iVar6;
  int iVar7;
  UIStateManager *pUVar8;
  UIManager *pUVar9;
  void *pvVar10;
  UnitUI *ui;
  bool bVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  UnityEngine_Vector2 size;
  float fVar16;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar15 [16];
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  void *apvStack_40 [4];
  void *pvStack_30;
  void *pvStack_2c;
  
  puVar3 = (undefined *)(uint)bRam00e7258f;
  if (puVar3 == (undefined *)0x0) {
    func_0x00b9583c(0x199f);
    puVar3 = &UNK_00c7424f;
    method = (void *)0x1;
    bRam00e7258f = 1;
  }
  uVar19 = CONCAT44(method,puVar3);
  pUVar8 = __this->stateMgr;
  if (pUVar8 == (UIStateManager *)0x0) {
    uVar19 = func_0x00bbf674(puVar3,method);
  }
  pUVar9 = pUVar8->m_UIManager;
  if (pUVar9 == (UIManager *)0x0) {
    func_0x00bbf674((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
  }
  UIManager::RemoveAll(pUVar9,(void *)0x0);
  pUVar8 = __this->stateMgr;
  if (pUVar8 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = pUVar8->m_UIPopupManager;
  if (pUVar9 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar9,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar10 = pRVar4->vUI;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar10 + 0xc) < 0x17) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  ui = *(UnitUI **)((int)pvVar10 + 0x68);
  __this_00 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::AddObject((UIImage *)0x0,ui,0,0,(void *)0x0);
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)&pvStack_30,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
    value = UIImage::GetObjectRect((UIImage *)&pvStack_30,__this_00);
  }
  UIImage::set_Rect(__this_00,value,pvStack_30);
  color = UnityEngine.Color::get_black(apvStack_40,(void *)0x0);
  if (__this_00 == (UIImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
  }
  UIImage::SetColor(__this_00,color,apvStack_40[0]);
  iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar13 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  fVar18 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = fVar18 / fVar13 -
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar13 < 0.0) << 0x1f | (uint)(fVar13 == 0.0) << 0x1e;
  uVar12 = uVar1 | (uint)NAN(fVar13) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  bVar11 = (bool)(bVar2 >> 7);
  if ((bool)(bVar2 >> 6 & 1) || bVar11 != (bool)((byte)(uVar12 >> 0x1c) & 1)) {
    if (bVar11) {
      iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar13 = (float)VectorSignedToFloat(iVar6,(byte)(uVar12 >> 0x16) & 3);
      fVar17 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      fVar16 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar18 = (float)VectorSignedToFloat(iVar6,(byte)(uVar12 >> 0x16) & 3);
      fVar18 = (float)VectorSignedToFloat((int)ABS((fVar13 * fVar17) / fVar16 - fVar18),
                                          (byte)(uVar12 >> 0x16) & 3);
      fVar13 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      fVar18 = fVar18 * 1.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    }
    else {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar13 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      fVar18 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    }
  }
  else {
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar13 = (float)VectorSignedToFloat(iVar6,(byte)(uVar12 >> 0x16) & 3);
    fVar16 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar17 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    fVar18 = (float)VectorSignedToFloat(iVar6,(byte)(uVar12 >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat((int)ABS((fVar13 * fVar16) / fVar17 - fVar18),
                                        (byte)(uVar12 >> 0x16) & 3);
    fVar18 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    fVar13 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) + fVar13 * 1.5;
  }
  pvStack_2c = (void *)0x0;
  pvStack_30 = (void *)0x0;
  auVar14._0_4_ = func_0x00ae916c(&pvStack_30,fVar13,fVar18,0);
  auVar14._4_12_ = extraout_var_01;
  size = auVar14._0_8_;
  if (__this_00 == (UIImage *)0x0) {
    auVar15._0_4_ = func_0x00bbf674();
    auVar15._4_12_ = extraout_var_02;
    size = auVar15._0_8_;
  }
  UIImage::SetSize(__this_00,size,pvStack_30);
  pUVar8 = __this->stateMgr;
  if (pUVar8 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = pUVar8->m_UIManager;
  if (pUVar9 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar9,(UIControl *)__this_00,(void *)0x0);
  return;
}
