// FFAVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAVersusBattleHUD__UpdatePopulation (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x239378

/* WARNING: Removing unreachable block (ram,0x00249530) */
/* WARNING: Removing unreachable block (ram,0x00249538) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdatePopulation(FFAVersusBattleHUD *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  int iVar3;
  void *pvVar4;
  UIImage *pUVar5;
  int module;
  UnitUI *ui;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72642 == '\0') {
    func_0x00b9583c(0x11b7);
    cRam00e72642 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = pRVar1->vUI;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar4 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  ui = *(UnitUI **)((int)pvVar4 + 0x10);
  if (ui != (UnitUI *)0x0) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    module = 0;
    pvVar4 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,pvVar4);
    while (iVar3 = func_0x0097fc68(&uStack_38,_DAT_00e68928), iVar3 != 0) {
      iVar3 = func_0x0097fd2c(&uStack_38,_DAT_00e68924);
      if (iVar3 != 0) {
        module = module + 1;
      }
    }
    value.m_XMin = (float)func_0x0097fc48(&uStack_38,_DAT_00e6892c);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    pUVar5 = __this->mPopulationImage;
    if (pUVar5 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    UIImage::SetTexture(pUVar5,ui,8,module,(void *)0x0);
    pUVar5 = __this->mPopulationImage;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      value.m_XMin = (float)func_0x00ba83b8();
      value.m_YMin = (float)extraout_var_01._0_4_;
      value.m_Width = (float)extraout_var_01._4_4_;
      value.m_Height = (float)extraout_var_01._8_4_;
    }
    pvVar4 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x280);
    if (pUVar5 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_02._0_4_;
      value.m_Width = (float)extraout_var_02._4_4_;
      value.m_Height = (float)extraout_var_02._8_4_;
    }
    UIImage::SetColor(pUVar5,(UnityEngine_Color)value,pvVar4);
    pUVar5 = __this->mPopulationImage;
    pvVar4 = (void *)(__this->mPopulationRect).m_XMin;
    if (pUVar5 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_03._0_4_;
      value.m_Width = (float)extraout_var_03._4_4_;
      value.m_Height = (float)extraout_var_03._8_4_;
    }
    UIImage::set_Rect(pUVar5,value,pvVar4);
  }
  return;
}
