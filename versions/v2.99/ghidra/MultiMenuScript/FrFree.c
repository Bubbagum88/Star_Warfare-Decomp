// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__FrFree (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a7a90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrFree(MultiMenuScript *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  Res2DManager *pRVar4;
  undefined4 uVar5;
  UIImage *__this_00;
  int iVar6;
  int iVar7;
  UIManager *pUVar8;
  void *pvVar9;
  UnitUI *ui;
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
  
  if (cRam00e72819 == '\0') {
    func_0x00b9583c(0x1c10);
    cRam00e72819 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeUI(pRVar4,0xe,true,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeUI(pRVar4,4,true,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeUI(pRVar4,5,true,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeUI(pRVar4,6,true,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeUI(pRVar4,7,true,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeUI(pRVar4,8,true,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeUI(pRVar4,0x11,true,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeUI(pRVar4,0x15,true,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::FreeUI(pRVar4,0x1b,true,(void *)0x0);
  pUVar8 = __this->m_UIManager;
  if (pUVar8 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Destory(pUVar8,(void *)0x0);
  pUVar8 = __this->m_UIManager;
  if (pUVar8 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar8,(void *)0x0);
  pUVar8 = __this->m_UIPopupManager;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    pUVar8 = __this->m_UIPopupManager;
    if (pUVar8 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Destory(pUVar8,(void *)0x0);
    pUVar8 = __this->m_UIPopupManager;
    if (pUVar8 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar8,(void *)0x0);
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = pRVar4->vUI;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 0x17) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  ui = *(UnitUI **)((int)pvVar9 + 0x68);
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
  fVar11 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = fVar16 / fVar11 -
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar11 < 0.0) << 0x1f | (uint)(fVar11 == 0.0) << 0x1e;
  uVar10 = uVar1 | (uint)NAN(fVar11) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  bVar3 = (bool)(bVar2 >> 7);
  if ((bool)(bVar2 >> 6 & 1) || bVar3 != (bool)((byte)(uVar10 >> 0x1c) & 1)) {
    if (bVar3) {
      iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar11 = (float)VectorSignedToFloat(iVar6,(byte)(uVar10 >> 0x16) & 3);
      fVar15 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      fVar14 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(uVar10 >> 0x16) & 3);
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
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar11 = (float)VectorSignedToFloat(iVar6,(byte)(uVar10 >> 0x16) & 3);
    fVar14 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar15 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(uVar10 >> 0x16) & 3);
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
  pUVar8 = __this->m_UIManager;
  if (pUVar8 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar8,(UIControl *)__this_00,(void *)0x0);
  return;
}
