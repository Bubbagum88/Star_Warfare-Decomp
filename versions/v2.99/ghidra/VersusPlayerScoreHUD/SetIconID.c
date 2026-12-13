// VersusPlayerScoreHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusPlayerScoreHUD__SetIconID (VersusPlayerScoreHUD_o* __this, int32_t seatID, const MethodInfo* method);
// RVA 0x2c88a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::SetIconID(VersusPlayerScoreHUD *__this,int seatID,void *method)

{
  Res2DManager *pRVar1;
  UIImage *pUVar2;
  undefined4 uVar3;
  UnitUI *ui;
  void *pvVar4;
  float extraout_s0;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
  }
  pvVar4 = pRVar1->vUI;
  if (pvVar4 == (void *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_00._0_4_;
    in_q0.m_Width = (float)extraout_var_00._4_4_;
    in_q0.m_Height = (float)extraout_var_00._8_4_;
  }
  pUVar2 = *(UIImage **)((int)pvVar4 + 0xc);
  if (pUVar2 < (UIImage *)0x1c) {
    uVar3 = func_0x00bc04b4();
    pUVar2 = (UIImage *)func_0x00bbf534(uVar3,0);
    in_q0.m_YMin = (float)extraout_var_01._0_4_;
    in_q0.m_Width = (float)extraout_var_01._4_4_;
    in_q0.m_Height = (float)extraout_var_01._8_4_;
    in_q0.m_XMin = extraout_s0;
  }
  ui = *(UnitUI **)((int)pvVar4 + 0x7c);
  if (ui != (UnitUI *)0x0) {
    pUVar2 = __this->mPlayerImage;
  }
  if (ui != (UnitUI *)0x0 && pUVar2 != (UIImage *)0x0) {
    UIImage::SetTexture(pUVar2,ui,1,seatID,(void *)0x0);
    pUVar2 = __this->mPlayerImage;
    pvVar4 = (void *)(__this->mStartRect).m_XMin;
    if (pUVar2 == (UIImage *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_02._0_4_;
      in_q0.m_Width = (float)extraout_var_02._4_4_;
      in_q0.m_Height = (float)extraout_var_02._8_4_;
    }
    UIImage::set_Rect(pUVar2,in_q0,pvVar4);
  }
  return;
}
