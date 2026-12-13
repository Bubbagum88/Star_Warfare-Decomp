// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__Close (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x33ffcc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::Close(CustomizeUI *__this,void *method)

{
  byte bVar1;
  uint uVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UIImage *__this_00;
  int iVar5;
  int iVar6;
  UIAvatar3D *__this_01;
  UISliderAvatar *__this_02;
  UnityEngine_Object *obj;
  UIStateManager *pUVar7;
  UIManager *pUVar8;
  void *pvVar9;
  UnitUI *ui;
  bool bVar10;
  uint in_fpscr;
  uint uVar11;
  float fVar12;
  UnityEngine_Vector2 size;
  float fVar15;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar14 [16];
  float fVar16;
  float fVar17;
  void *apvStack_40 [4];
  void *pvStack_30;
  void *pvStack_2c;
  
  uVar2 = (uint)bRam00e72abe;
  if (uVar2 == 0) {
    func_0x00b9583c(0xb1d);
    uVar2 = 0xb22aaa;
    method = (void *)0x1;
    bRam00e72abe = 1;
  }
  __this_01 = __this->avatarFrame;
  if (__this_01 == (UIAvatar3D *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  UIAvatar3D::Clear((UI3DFrame *)__this_01,(void *)0x0);
  __this_02 = __this->swapAvatar;
  if (__this_02 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  UISliderAvatar::Clear(__this_02,(void *)0x0);
  obj = (UnityEngine_Object *)__this->light;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,obj,(void *)0x0);
  pUVar7 = __this->stateMgr;
  if (pUVar7 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = pUVar7->m_UIManager;
  if (pUVar8 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar8,(void *)0x0);
  pUVar7 = __this->stateMgr;
  if (pUVar7 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = pUVar7->m_UIPopupManager;
  if (pUVar8 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar8,(void *)0x0);
  __this->mWeaponDescriptions = (void *)0x0;
  __this->mBonusDescriptions = (void *)0x0;
  __this->mPackDescriptions = (void *)0x0;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = pRVar3->vUI;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 0x17) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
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
  iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar12 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar17 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar12 = fVar17 / fVar12 -
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  uVar2 = in_fpscr & 0xfffffff | (uint)(fVar12 < 0.0) << 0x1f | (uint)(fVar12 == 0.0) << 0x1e;
  uVar11 = uVar2 | (uint)NAN(fVar12) << 0x1c;
  bVar1 = (byte)(uVar2 >> 0x18);
  bVar10 = (bool)(bVar1 >> 7);
  if ((bool)(bVar1 >> 6 & 1) || bVar10 != (bool)((byte)(uVar11 >> 0x1c) & 1)) {
    if (bVar10) {
      iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar12 = (float)VectorSignedToFloat(iVar5,(byte)(uVar11 >> 0x16) & 3);
      fVar16 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      fVar15 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar17 = (float)VectorSignedToFloat(iVar5,(byte)(uVar11 >> 0x16) & 3);
      fVar17 = (float)VectorSignedToFloat((int)ABS((fVar12 * fVar16) / fVar15 - fVar17),
                                          (byte)(uVar11 >> 0x16) & 3);
      fVar12 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      fVar17 = fVar17 * 1.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    }
    else {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar12 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      fVar17 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    }
  }
  else {
    iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar12 = (float)VectorSignedToFloat(iVar5,(byte)(uVar11 >> 0x16) & 3);
    fVar15 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar16 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    fVar17 = (float)VectorSignedToFloat(iVar5,(byte)(uVar11 >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat((int)ABS((fVar12 * fVar15) / fVar16 - fVar17),
                                        (byte)(uVar11 >> 0x16) & 3);
    fVar17 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    fVar12 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) + fVar12 * 1.5;
  }
  pvStack_2c = (void *)0x0;
  pvStack_30 = (void *)0x0;
  auVar13._0_4_ = func_0x00ae916c(&pvStack_30,fVar12,fVar17,0);
  auVar13._4_12_ = extraout_var_01;
  size = auVar13._0_8_;
  if (__this_00 == (UIImage *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_12_ = extraout_var_02;
    size = auVar14._0_8_;
  }
  UIImage::SetSize(__this_00,size,pvStack_30);
  pUVar7 = __this->stateMgr;
  if (pUVar7 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = pUVar7->m_UIManager;
  if (pUVar8 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar8,(UIControl *)__this_00,(void *)0x0);
  return;
}
