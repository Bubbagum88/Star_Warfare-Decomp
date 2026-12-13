// IAPUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPUI__SetUIIAP (IAPUI_o* __this, uint8_t tag, const MethodInfo* method);
// RVA 0x1df6ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::SetUIIAP(IAPUI *__this,byte tag,void *method)

{
  undefined1 auVar1 [16];
  UIPanelX *__this_00;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  UIControl *pUVar6;
  void *pvVar7;
  void *method_00;
  UIImage *__this_01;
  Res2DManager *pRVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  Anim *pAVar9;
  void *extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  void *extraout_r2_01;
  undefined4 *puVar10;
  UISliderIAP *pUVar11;
  Anim *unaff_r6;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  undefined1 auVar14 [16];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  float left;
  undefined4 extraout_s4;
  float top;
  undefined4 extraout_s5;
  float width;
  undefined4 extraout_s6;
  float height;
  undefined8 uVar15;
  undefined8 uVar16;
  UnityEngine_Rect rct;
  int iStack_b4;
  undefined1 auStack_b0 [20];
  void *pvStack_9c;
  Anim *pAStack_98;
  Frame *pFStack_94;
  undefined1 auStack_90 [32];
  void *pvStack_70;
  void *pvStack_6c;
  Anim *pAStack_68;
  Frame *pFStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  Anim *pAStack_58;
  Frame *pFStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  Anim *pAStack_48;
  Frame *pFStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  pAVar9 = (Anim *)(uint)tag;
  if (cRam0141e398 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e398 = '\x01';
  }
  pvStack_6c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_68 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_64 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  __this->curTag = tag;
  pvStack_5c = pvStack_6c;
  pAStack_58 = pAStack_68;
  pFStack_54 = pFStack_64;
  pvStack_4c = pvStack_6c;
  pAStack_48 = pAStack_68;
  pFStack_44 = pFStack_64;
  pvStack_3c = pvStack_6c;
  pAStack_38 = pAStack_68;
  pFStack_34 = pFStack_64;
  if (__this->pageNavImg != (void *)0x0) {
    unaff_r6 = (Anim *)0x0;
    puVar10 = &uStack_30;
    while( true ) {
      func_0x00e97d5c(puVar10,0x14);
      iVar4 = (*(code *)*puStack_2c)(uStack_30);
      if (iVar4 <= (int)unaff_r6) break;
      if (__this->pageNavImg == (void *)0x0) goto LAB_001e3b42;
      iVar4 = 0;
      while( true ) {
        func_0x00e97d5c(puVar10,0x1f);
        iVar5 = (*(code *)*puStack_2c)(uStack_30,unaff_r6);
        if (iVar5 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar10,0x14);
        iVar5 = (*(code *)*puStack_2c)(uStack_30);
        if (iVar5 <= iVar4) break;
        if (__this->pageNavImg == (void *)0x0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar10,0x1f);
        iVar5 = (*(code *)*puStack_2c)(uStack_30,unaff_r6);
        if (iVar5 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar10,0x1f);
        pUVar6 = (UIControl *)(*(code *)*puStack_2c)(uStack_30,iVar4);
        if (pUVar6 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar6,false,(void *)0x0);
        if (pAVar9 == unaff_r6) {
          if (__this->pageNavImg == (void *)0x0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar10,0x1f);
          iVar5 = (*(code *)*puStack_2c)(uStack_30,pAVar9);
          if (iVar5 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar10,0x1f);
          pUVar6 = (UIControl *)(*(code *)*puStack_2c)(uStack_30,iVar4);
          if (pUVar6 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar6,true,(void *)0x0);
        }
        iVar4 = iVar4 + 1;
        if (__this->pageNavImg == (void *)0x0) goto LAB_001e3b42;
      }
      unaff_r6 = (Anim *)((int)&unaff_r6->klass + 1);
      if (__this->pageNavImg == (void *)0x0) goto LAB_001e3b42;
    }
    pvVar7 = __this->selectPageImg;
    if (pvVar7 != (void *)0x0) {
      unaff_r6 = (Anim *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (__this->pageNavImg == (void *)0x0) break;
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar4 = (*(code *)*puStack_2c)(uStack_30,pAVar9);
    if (iVar4 == 0) break;
    func_0x00e97d5c(&uStack_30,0x14);
    uVar3 = (*(code *)*puStack_2c)(uStack_30);
    uVar3 = ___modsi3(unaff_r6,uVar3);
    pvVar7 = __this->selectPageImg;
    if (pvVar7 == (void *)0x0) break;
    if (*(Anim **)((int)pvVar7 + 0xc) <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->pageNavImg == (void *)0x0) break;
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar4 = (*(code *)*puStack_2c)(uStack_30,pAVar9);
    if (iVar4 == 0) break;
    func_0x00e97d5c(&uStack_30,0x1f);
    method_00 = (void *)(*(code *)*puStack_2c)(uStack_30,uVar3);
    if (method_00 == (void *)0x0) break;
    UVar12 = UIImage::get_Rect((UIImage *)(auStack_90 + 0x10),method_00);
    __this_01 = *(UIImage **)((int)pvVar7 + (int)unaff_r6 * 4 + 0x10);
    if (__this_01 == (UIImage *)0x0) break;
    puVar10 = (undefined4 *)0x0;
    UIImage::set_Rect(__this_01,UVar12,(void *)auStack_90._16_4_);
    pvVar7 = __this->selectPageImg;
    unaff_r6 = (Anim *)((int)&unaff_r6->klass + 1);
    if (pvVar7 == (void *)0x0) break;
LAB_001e380c:
    if (*(int *)((int)pvVar7 + 0xc) <= (int)unaff_r6) {
      if (__this->swapIAP != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(__this->swapIAP,(void *)0x0);
        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar8 != (Res2DManager *)0x0) {
          puVar10 = pRVar8->vUI;
        }
        if (pRVar8 != (Res2DManager *)0x0 && puVar10 != (undefined4 *)0x0) {
          if ((uint)puVar10[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->swapIAPList == (void *)0x0) goto LAB_001e39ac;
          iStack_b4 = puVar10[0x19];
          unaff_r6 = (Anim *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar4 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar4 <= (int)unaff_r6) goto LAB_001e39b0;
    if (__this->swapIAPList == (void *)0x0) goto LAB_001e3b42;
    pUVar11 = __this->swapIAP;
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar5 = (*(code *)*puStack_2c)(uStack_30,pAVar9);
    iVar4 = extraout_r2_00;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar5 == 0 || iVar4 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_30,0x1f);
    uVar3 = (*(code *)*puStack_2c)(uStack_30,unaff_r6);
    if (pUVar11 == (UISliderIAP *)0x0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_30,0x11,pUVar11);
    (*(code *)*puStack_2c)(uStack_30,uVar3);
    unaff_r6 = (Anim *)((int)&unaff_r6->klass + 1);
    if (__this->swapIAPList == (void *)0x0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar5 = (*(code *)*puStack_2c)(uStack_30,pAVar9);
    iVar4 = extraout_r2;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar5 == 0 || iVar4 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_b4 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_90,iStack_b4,0,0,(void *)0x2);
    pvStack_40 = (void *)auStack_90._0_4_;
    pvStack_3c = (void *)auStack_90._4_4_;
    pAStack_38 = (Anim *)auStack_90._8_4_;
    pFStack_34 = (Frame *)auStack_90._12_4_;
    if (__this->IAPImg != (UIImage *)0x0) {
      UVar12 = UIImage::get_Rect((UIImage *)(auStack_b0 + 0x10),__this->IAPImg);
      pvStack_60 = (void *)auStack_b0._16_4_;
      pvStack_5c = pvStack_9c;
      pAStack_58 = pAStack_98;
      pFStack_54 = pFStack_94;
      UnityEngine.Rect::get_y(UVar12,&pvStack_60);
      if (__this->IAPImg != (UIImage *)0x0) {
        UVar12 = UIImage::get_Rect((UIImage *)auStack_b0,__this->IAPImg);
        pvStack_70 = (void *)auStack_b0._0_4_;
        pvStack_6c = (void *)auStack_b0._4_4_;
        pAStack_68 = (Anim *)auStack_b0._8_4_;
        pFStack_64 = (Frame *)auStack_b0._12_4_;
        UVar12.m_XMin = UnityEngine.Rect::get_height(UVar12,&pvStack_70);
        UVar12.m_YMin = (float)extraout_var._0_4_;
        UVar12.m_Width = (float)extraout_var._4_4_;
        UVar12.m_Height = (float)extraout_var._8_4_;
        UnityEngine.Rect::get_height(UVar12,&pvStack_40);
        puVar2 = PTR_DAT_0127ccd8;
        auVar13._12_4_ = 0;
        auVar13._0_12_ = extraout_var_00;
        auVar13 = auVar13 << 0x20;
        iVar4 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_01;
          auVar13 = auVar1 << 0x20;
          iVar4 = *(int *)puVar2;
        }
        uVar16 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,0x20);
        unaff_r6 = *(Anim **)(*(int *)(iVar4 + 0x50) + 8);
        uVar15 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
        uVar16 = FloatVectorAdd(uVar16,0x41f0000041f00000,2);
        uVar15 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar15,2);
        __this_02._8_8_ = auVar13._8_8_;
        __this_02._0_8_ = FloatVectorSub(uVar15,uVar16,2,0x20);
        UnityEngine.Rect::get_height(__this_02,&pvStack_40);
        auVar14._4_12_ = extraout_var_02;
        auVar14._0_4_ = 0x42700000;
        __this_03._8_8_ = extraout_var_02._4_8_;
        __this_03._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),auVar14._0_8_,2);
        UnityEngine.Rect::_ctor(__this_03,left,top,width,height,&pvStack_50);
        if (__this->swapIAP != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(__this->swapIAP,__this_03,pvStack_50);
          UnityEngine.Rect::get_width(__this_03,&pvStack_40);
          pUVar11 = __this->swapIAP;
          pvVar7 = extraout_r2_01;
          if (pUVar11 != (UISliderIAP *)0x0) {
            pvVar7 = pUVar11->m_IAPIcons;
          }
          if (pUVar11 != (UISliderIAP *)0x0 && pvVar7 != (void *)0x0) {
            uVar15 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_30,0x14);
            uVar3 = (*(code *)*puStack_2c)(uStack_30);
            unaff_r6 = pAStack_48;
            uVar16 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uVar15 = FloatVectorMult(uVar15,uVar16,2,0x20);
            rct.m_XMin = extraout_var_03._8_4_;
            rct.m_YMin = (float)extraout_s4;
            rct.m_Height = (float)extraout_s6;
            rct.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar11,(float)uVar15,(float)((ulonglong)uVar15 >> 0x20),
                       extraout_var_03._4_4_,rct,(void *)0x0);
            if (__this->swapIAP != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(__this->swapIAP,0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  __this_00 = (UIPanelX *)-(int)unaff_r6;
  if (cRam0141e498 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar3;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar2 = PTR_DAT_0127ee68;
  iVar4 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar4 + 0x50);
  return;
}
