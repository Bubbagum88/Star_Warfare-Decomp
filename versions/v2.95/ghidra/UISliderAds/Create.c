// UISliderAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAds__Create (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x214c2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Create(UISliderAds *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIPanelX *__this_00;
  UISliderAds_UIIAPIcon *__this_01;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *unaff_r5;
  int iVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined8 uVar4;
  undefined4 uStackY_9c;
  undefined4 *puStackY_98;
  UIPanelX *pUStackY_94;
  void *pvStackY_90;
  undefined1 **ppuStackY_8c;
  undefined4 uStackY_88;
  undefined4 uStackY_84;
  undefined4 *puStackY_80;
  UISliderAds *pUStackY_7c;
  undefined1 *puStackY_78;
  undefined4 uStackY_74;
  undefined1 auStack_68 [20];
  void *pvStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  Anim *pAStack_40;
  Frame *pFStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pvStack_44 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_40 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_3c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_34 = pvStack_44;
  uStack_30 = pAStack_40;
  uStack_2c = pFStack_3c;
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar1->vUI;
  }
  if (pRVar1 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(uint *)((int)unaff_r5 + 0xc) < 0x1d) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)((int)unaff_r5 + 0x80);
    unaff_r5 = (void *)0x0;
    if (iVar2 != 0) {
      UnitUI::GetModulePositionRect((UnitUI *)(auStack_68 + 0x10),iVar2,0,1,(void *)0x1);
      pvStack_38 = (void *)auStack_68._16_4_;
      pvStack_34 = pvStack_54;
      uStack_30 = uStack_50;
      uStack_2c = uStack_4c;
      UVar3 = UnitUI::GetModulePositionRect((UnitUI *)auStack_68,iVar2,0,1,(void *)0x0);
      pvStack_48 = (void *)auStack_68._0_4_;
      pvStack_44 = (void *)auStack_68._4_4_;
      pAStack_40 = (Anim *)auStack_68._8_4_;
      pFStack_3c = (Frame *)auStack_68._12_4_;
      UVar3.m_XMin = UnityEngine.Rect::get_width(UVar3,&pvStack_38);
      UVar3.m_YMin = (float)extraout_var._0_4_;
      UVar3.m_Width = (float)extraout_var._4_4_;
      UVar3.m_Height = (float)extraout_var._8_4_;
      UnityEngine.Rect::get_width(UVar3,&pvStack_48);
      uVar4 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_r0_00,extraout_r0_00),2);
      __this_02._8_8_ = extraout_var_00._4_8_;
      __this_02._0_8_ = FPToFixed(uVar4,0,0,3,0x20);
      __this->m_IconWidth = (int)__this_02._0_8_;
      __this_03.m_XMin = UnityEngine.Rect::get_height(__this_02,&pvStack_38);
      __this_03.m_YMin = (float)extraout_var_01._0_4_;
      __this_03.m_Width = (float)extraout_var_01._4_4_;
      __this_03.m_Height = (float)extraout_var_01._8_4_;
      UnityEngine.Rect::get_height(__this_03,&pvStack_48);
      uVar4 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                             CONCAT44(extraout_r0_02,extraout_r0_02),2);
      uVar4 = FPToFixed(uVar4,0,0,3,0x20);
      __this->m_IconHeight = (int)uVar4;
      UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
      UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
      return;
    }
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  uStackY_74 = 0x218d29;
  pUStackY_7c = __this;
  puStackY_78 = auStack_68 + 0x60;
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStackY_84,0x17);
    (*(code *)*puStackY_80)(uStackY_84);
    UIPanelX::Clear(__this_00,(void *)0x0);
    return;
  }
  uVar4 = func_0x00e899f0();
  __this_01 = (UISliderAds_UIIAPIcon *)((ulonglong)uVar4 >> 0x20);
  uStackY_88 = 0x218d55;
  pUStackY_94 = __this_00;
  pvStackY_90 = unaff_r5;
  ppuStackY_8c = &puStackY_78;
  if ((__this_01 == (UISliderAds_UIIAPIcon *)0x0) ||
     (UISliderAds.UIIAPIcon::SetParentEx(__this_01,(void *)uVar4,method_00),
     *(int *)((int)(void *)uVar4 + 0x3c) == 0)) {
    uVar4 = func_0x00e899f0();
    iVar2 = (int)uVar4;
    *(int *)(iVar2 + 0x44) = (int)((ulonglong)uVar4 >> 0x20);
    *(undefined4 *)(iVar2 + 0x48) = extraout_r2;
    *(undefined4 *)(iVar2 + 0x4c) = extraout_r3;
    *(undefined4 *)(iVar2 + 0x50) = uStackY_9c;
    return;
  }
  func_0x00e97d5c(&uStackY_9c,0x16);
  (*(code *)*puStackY_98)(uStackY_9c,__this_01);
  return;
}
