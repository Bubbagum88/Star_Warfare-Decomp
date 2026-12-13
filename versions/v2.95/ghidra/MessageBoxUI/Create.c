// MessageBoxUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MessageBoxUI__Create (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1d3acc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::Create(MessageBoxUI *__this,void *method)

{
  undefined4 uVar1;
  Res2DManager *pRVar2;
  UIControl *__this_00;
  int iVar3;
  UIImage *pUVar4;
  int iVar5;
  UIPanelX *__this_01;
  float fVar6;
  void *pvVar7;
  UnitUI *ui;
  UIBlock *pUVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  UnityEngine_Rect UVar10;
  undefined1 auVar11 [16];
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar12;
  void *pvStack_54;
  undefined4 uStack_50;
  void *apvStack_4c [4];
  void *pvStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  pvVar7 = (void *)0x141e424;
  if (cRam0141e424 == '\0') {
    uVar1 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar1;
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    cRam0141e424 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 != (Res2DManager *)0x0) {
    pvVar7 = pRVar2->vUI;
  }
  if (pRVar2 != (Res2DManager *)0x0 && pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar7 + 0x6c);
    __this_00 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
    auVar9._12_4_ = 0;
    auVar9._0_12_ = extraout_var;
    auVar9 = auVar9 << 0x20;
    UIBlock::_ctor(__this_00,(void *)0x0);
    __this->m_block = (UIBlock *)__this_00;
    iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    UVar10._8_8_ = auVar9._8_8_;
    UVar10._0_8_ = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    fStack_38 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pvStack_3c = (void *)0x0;
    UnityEngine.Rect::_ctor(UVar10,left,top,width,height,&pvStack_3c);
    if (__this_00 != (UIControl *)0x0) {
      uVar1 = 0;
      fVar6 = fStack_30;
      UIControl::set_Rect(__this_00,UVar10,pvStack_3c);
      pUVar8 = __this->m_block;
      func_0x00e97d5c(&uStack_2c,0xf,__this);
      (*(code *)*puStack_28)(uStack_2c,pUVar8,puStack_28,(code *)*puStack_28,fVar6,uVar1);
      pUVar4 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar4,(void *)0x0);
      __this->m_shadowImg = pUVar4;
      if (pUVar4 != (UIImage *)0x0) {
        UIImage::AddObject(pUVar4,ui,0,0,(void *)0x0);
        pUVar4 = __this->m_shadowImg;
        if (pUVar4 != (UIImage *)0x0) {
          UVar10 = UIImage::GetObjectRect((UIImage *)apvStack_4c,pUVar4);
          UIImage::set_Rect(pUVar4,UVar10,apvStack_4c[0]);
          pUVar4 = __this->m_shadowImg;
          iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar11._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
          uStack_50 = 0;
          auVar11._8_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
          pvStack_54 = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar11._0_8_,(float)auVar11._8_8_,(float)((ulonglong)auVar11._8_8_ >> 0x20),
                     &pvStack_54);
          if (pUVar4 != (UIImage *)0x0) {
            UIImage::SetSize(pUVar4,auVar11._0_8_,pvStack_54);
            pUVar4 = __this->m_shadowImg;
            func_0x00e97d5c(&uStack_2c,0xf,__this);
            (*(code *)*puStack_28)(uStack_2c,pUVar4);
            UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  __this_01 = (UIPanelX *)uVar12;
  if (cRam0141e378 == '\0') {
    uVar1 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar1;
    uVar1 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar1;
    uVar1 = func_0x00e8e7f8(0x39d);
    *(undefined4 *)PTR_DAT_0127ee2c = uVar1;
    uVar1 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar1;
    uVar1 = func_0x00e8e864(0x800001dd);
    *(undefined4 *)PTR_DAT_0127ee0c = uVar1;
    cRam0141e378 = '\x01';
  }
  pvVar7 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar7,*(void **)PTR_DAT_0127ee08);
  *(void **)&__this_01[1].m_Visible = pvVar7;
  uVar1 = *(undefined4 *)PTR_DAT_0127ef94;
  func_0x00e87108(uVar1);
  fVar6 = (float)func_0x00e860a0(uVar1,4);
  __this_01[1].m_ClipRect.m_XMin = fVar6;
  pvVar7 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee2c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar7,*(void **)PTR_DAT_0127ee0c);
  __this_01[1].m_ClipRect.m_YMin = (float)pvVar7;
  UIPanelX::_ctor(__this_01,(void *)0x0);
  __this_01[1].klass = (void *)((ulonglong)uVar12 >> 0x20);
  return;
}
