// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__FrFree (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1efe40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrFree(InGameUIScript *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UIImage *__this_00;
  int iVar5;
  UIManager *pUVar6;
  void *pvVar7;
  int iVar8;
  UnitUI *ui;
  bool bVar9;
  uint in_fpscr;
  uint uVar10;
  float fVar11;
  UnityEngine_Vector2 size;
  float fVar14;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar13 [16];
  float fVar15;
  float fVar16;
  void *apvStack_40 [4];
  void *pvStack_30;
  void *pvStack_2c;
  
  if (cRam00e724fd == '\0') {
    func_0x00b9583c(0x1589);
    cRam00e724fd = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeUI(pRVar3,0,true,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeUI(pRVar3,0xf,true,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeUI(pRVar3,0x11,true,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeUI(pRVar3,9,true,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeUI(pRVar3,0x1b,true,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  iVar8 = __this->dataIndex;
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeDataTable(pRVar3,iVar8,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeDataTable(pRVar3,0,(void *)0x0);
  iVar8 = 1;
  do {
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::FreeDataTable(pRVar3,iVar8,(void *)0x0);
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0xd);
  pUVar6 = __this->m_UIManager;
  if (pUVar6 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Destory(pUVar6,(void *)0x0);
  pUVar6 = __this->m_UIManager;
  if (pUVar6 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar6,(void *)0x0);
  pUVar6 = __this->m_UIPopupManager;
  if (pUVar6 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Destory(pUVar6,(void *)0x0);
  pUVar6 = __this->m_UIPopupManager;
  if (pUVar6 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar6,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = pRVar3->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar7 + 0x68);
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
  iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar11 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = fVar16 / fVar11 -
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar11 < 0.0) << 0x1f | (uint)(fVar11 == 0.0) << 0x1e;
  uVar10 = uVar1 | (uint)NAN(fVar11) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  bVar9 = (bool)(bVar2 >> 7);
  if ((bool)(bVar2 >> 6 & 1) || bVar9 != (bool)((byte)(uVar10 >> 0x1c) & 1)) {
    if (bVar9) {
      iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar11 = (float)VectorSignedToFloat(iVar8,(byte)(uVar10 >> 0x16) & 3);
      fVar15 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      fVar14 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar16 = (float)VectorSignedToFloat(iVar8,(byte)(uVar10 >> 0x16) & 3);
      fVar16 = (float)VectorSignedToFloat((int)ABS((fVar11 * fVar15) / fVar14 - fVar16),
                                          (byte)(uVar10 >> 0x16) & 3);
      fVar11 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      fVar16 = fVar16 * 1.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    }
    else {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar11 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      fVar16 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    }
  }
  else {
    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar11 = (float)VectorSignedToFloat(iVar8,(byte)(uVar10 >> 0x16) & 3);
    fVar14 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar15 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    fVar16 = (float)VectorSignedToFloat(iVar8,(byte)(uVar10 >> 0x16) & 3);
    fVar11 = (float)VectorSignedToFloat((int)ABS((fVar11 * fVar14) / fVar15 - fVar16),
                                        (byte)(uVar10 >> 0x16) & 3);
    fVar16 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    fVar11 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) + fVar11 * 1.5;
  }
  pvStack_2c = (void *)0x0;
  pvStack_30 = (void *)0x0;
  auVar12._0_4_ = func_0x00ae916c(&pvStack_30,fVar11,fVar16,0);
  auVar12._4_12_ = extraout_var_01;
  size = auVar12._0_8_;
  if (__this_00 == (UIImage *)0x0) {
    auVar13._0_4_ = func_0x00bbf674();
    auVar13._4_12_ = extraout_var_02;
    size = auVar13._0_8_;
  }
  UIImage::SetSize(__this_00,size,pvStack_30);
  pUVar6 = __this->m_UIManager;
  if (pUVar6 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar6,(UIControl *)__this_00,(void *)0x0);
  return;
}
