// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MainMenuUI__UpdateNavMenu (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e4ad8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI::UpdateNavMenu(MainMenuUI *__this,void *method)

{
  float extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  NavigationMenuUI *pNVar1;
  int iVar2;
  undefined8 uVar3;
  UnityEngine_Rect UVar4;
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar6 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_00;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar7;
  float fVar8;
  void *pvVar9;
  float fVar10;
  void *pvStack_180;
  float fStack_17c;
  void *pvStack_178;
  float fStack_174;
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [32];
  void *pvStack_130;
  float fStack_12c;
  void *pvStack_128;
  float fStack_124;
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [24];
  void *pvStack_c8;
  float fStack_c4;
  longlong lStack_c0;
  void *pvStack_b8;
  float fStack_b4;
  longlong lStack_b0;
  void *pvStack_a8;
  float fStack_a4;
  longlong lStack_a0;
  void *pvStack_98;
  float fStack_94;
  longlong lStack_90;
  void *pvStack_88;
  float fStack_84;
  longlong lStack_80;
  void *pvStack_78;
  float fStack_74;
  longlong lStack_70;
  void *pvStack_68;
  float fStack_64;
  longlong lStack_60;
  void *pvStack_58;
  float fStack_54;
  longlong lStack_50;
  void *pvStack_48;
  float fStack_44;
  
  pvVar7 = (void *)0x0;
  fVar8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar9 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar10 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_70 = (ulonglong)(uint)fVar8 << 0x20;
  fStack_64 = fVar10;
  pvStack_68 = pvVar9;
  lStack_80 = (ulonglong)(uint)fVar8 << 0x20;
  fStack_74 = fVar10;
  pvStack_78 = pvVar9;
  lStack_90 = (ulonglong)(uint)fVar8 << 0x20;
  fStack_84 = fVar10;
  pvStack_88 = pvVar9;
  lStack_c0 = (ulonglong)(uint)fVar8 << 0x20;
  fStack_b4 = fVar10;
  pvStack_b8 = pvVar9;
  lStack_50 = (ulonglong)(uint)fVar8 << 0x20;
  fStack_44 = fVar10;
  pvStack_48 = pvVar9;
  lStack_60 = (ulonglong)(uint)fVar8 << 0x20;
  fStack_54 = fVar10;
  pvStack_58 = pvVar9;
  lStack_a0 = (ulonglong)(uint)fVar8 << 0x20;
  fStack_94 = fVar10;
  pvStack_98 = pvVar9;
  lStack_b0 = (ulonglong)(uint)fVar8 << 0x20;
  fStack_a4 = fVar10;
  pvStack_a8 = pvVar9;
  auStack_e0._16_8_ = (ulonglong)(uint)fVar8 << 0x20;
  fStack_c4 = fVar10;
  pvStack_c8 = pvVar9;
  if (__this->navigationMenu == (NavigationMenuUI *)0x0) goto LAB_001e8d36;
  UVar4 = UIControl::get_Rect((UIControl *)auStack_e0,__this->navigationMenu);
  lStack_50 = auStack_e0._0_8_;
  pvStack_48 = (void *)auStack_e0._8_4_;
  fStack_44 = (float)auStack_e0._12_4_;
  UnityEngine.Rect::get_y(UVar4,&lStack_50);
  auVar5._0_4_ = __this->navigationMenuPosY;
  auVar5._4_12_ = extraout_var;
  uVar3 = FixedToFP(auVar5._0_8_,0,0,0,0x20);
  if ((float)uVar3 < extraout_r0) {
    pNVar1 = __this->navigationMenu;
    if (pNVar1 == (NavigationMenuUI *)0x0) goto LAB_001e8d36;
    UVar4 = UIControl::get_Rect((UIControl *)(auStack_100 + 0x10),pNVar1);
    lStack_60 = auStack_100._16_8_;
    pvStack_58 = (void *)auStack_100._24_4_;
    fStack_54 = (float)auStack_100._28_4_;
    UnityEngine.Rect::get_x(UVar4,&lStack_60);
    if (__this->navigationMenu == (NavigationMenuUI *)0x0) goto LAB_001e8d36;
    UVar4 = UIControl::get_Rect((UIControl *)auStack_100,__this->navigationMenu);
    lStack_70 = auStack_100._0_8_;
    pvStack_68 = (void *)auStack_100._8_4_;
    fStack_64 = (float)auStack_100._12_4_;
    UnityEngine.Rect::get_y(UVar4,&lStack_70);
    if (__this->navigationMenu == (NavigationMenuUI *)0x0) goto LAB_001e8d36;
    UVar4 = UIControl::get_Rect((UIControl *)(auStack_120 + 0x10),__this->navigationMenu);
    lStack_80 = auStack_120._16_8_;
    pvStack_78 = (void *)auStack_120._24_4_;
    fStack_74 = (float)auStack_120._28_4_;
    UnityEngine.Rect::get_width(UVar4,&lStack_80);
    if (__this->navigationMenu == (NavigationMenuUI *)0x0) goto LAB_001e8d36;
    UVar4 = UIControl::get_Rect((UIControl *)auStack_120,__this->navigationMenu);
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
    lStack_90 = auStack_120._0_8_;
    pvStack_88 = (void *)auStack_120._8_4_;
    fStack_84 = (float)auStack_120._12_4_;
    UVar4.m_XMin = UnityEngine.Rect::get_height(UVar4,&lStack_90);
    UVar4.m_YMin = (float)extraout_var_00._0_4_;
    UVar4.m_Width = (float)extraout_var_00._4_4_;
    UVar4.m_Height = (float)extraout_var_00._8_4_;
    pvStack_130 = pvVar7;
    fStack_12c = fVar8;
    pvStack_128 = pvVar9;
    fStack_124 = fVar10;
    UnityEngine.Rect::_ctor(UVar4,left,top,width,height,&pvStack_130);
    NavigationMenuUI::set_Rect(pNVar1,UVar4,pvStack_130);
  }
  if (__this->navigationMenu != (NavigationMenuUI *)0x0) {
    UVar4 = UIControl::get_Rect((UIControl *)(auStack_150 + 0x10),__this->navigationMenu);
    lStack_a0 = auStack_150._16_8_;
    pvStack_98 = (void *)auStack_150._24_4_;
    fStack_94 = (float)auStack_150._28_4_;
    UnityEngine.Rect::get_y(UVar4,&lStack_a0);
    auVar6._0_4_ = __this->navigationMenuPosY;
    auVar6._4_12_ = extraout_var_01;
    uVar3 = FixedToFP(auVar6._0_8_,0,0,0,0x20);
    if ((float)uVar3 < extraout_r0_01) {
      return false;
    }
    pNVar1 = __this->navigationMenu;
    if (pNVar1 != (NavigationMenuUI *)0x0) {
      UVar4 = UIControl::get_Rect((UIControl *)auStack_150,pNVar1);
      lStack_b0 = auStack_150._0_8_;
      pvStack_a8 = (void *)auStack_150._8_4_;
      fStack_a4 = (float)auStack_150._12_4_;
      UnityEngine.Rect::get_x(UVar4,&lStack_b0);
      if (__this->navigationMenu != (NavigationMenuUI *)0x0) {
        iVar2 = __this->navigationMenuPosY;
        UVar4 = UIControl::get_Rect((UIControl *)(auStack_170 + 0x10),__this->navigationMenu);
        lStack_c0 = auStack_170._16_8_;
        pvStack_b8 = (void *)auStack_170._24_4_;
        fStack_b4 = (float)auStack_170._28_4_;
        UnityEngine.Rect::get_width(UVar4,&lStack_c0);
        if (__this->navigationMenu != (NavigationMenuUI *)0x0) {
          UVar4 = UIControl::get_Rect((UIControl *)auStack_170,__this->navigationMenu);
          auStack_e0._16_8_ = auStack_170._0_8_;
          pvStack_c8 = (void *)auStack_170._8_4_;
          fStack_c4 = (float)auStack_170._12_4_;
          UnityEngine.Rect::get_height(UVar4,auStack_e0 + 0x10);
          __this_00._8_8_ = extraout_var_02._4_8_;
          __this_00._0_8_ = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
          pvStack_180 = pvVar7;
          fStack_17c = fVar8;
          pvStack_178 = pvVar9;
          fStack_174 = fVar10;
          UnityEngine.Rect::_ctor(__this_00,left_00,top_00,width_00,height_00,&pvStack_180);
          NavigationMenuUI::set_Rect(pNVar1,__this_00,pvStack_180);
          return true;
        }
      }
    }
  }
LAB_001e8d36:
  iVar2 = func_0x00e899f0();
  iVar2 = *(int *)(iVar2 + 100);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  return (bool)*(undefined1 *)(iVar2 + 0x20);
}
