// StageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StageChoiseUI__ResetBGStage (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x114410

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::ResetBGStage(StageChoiseUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnitUI *ui;
  UIImage *pUVar5;
  UnityEngine_Vector2 size;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar6 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  void *apvStack_28 [3];
  int iStack_1c;
  
  if (cRam00e62f3d == '\0') {
    func_0x00b9583c(0x273c);
    cRam00e62f3d = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = pRVar2->vUI;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pUVar5 = __this->bgStageImg;
  bVar1 = __this->stageIdx;
  ui = *(UnitUI **)((int)pvVar4 + 0x1c);
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::SetTexture(pUVar5,ui,9,(uint)bVar1,(void *)0x0);
  pUVar5 = __this->bgStageImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_28,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)apvStack_28,pUVar5);
  }
  uVar3 = 0;
  UIImage::set_Rect(pUVar5,value,apvStack_28[0]);
  pUVar5 = __this->bgStageImg;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  auVar6._0_4_ = func_0x00ae916c(&pvStack_30,*(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) * 1.5,
                                 *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) * 1.5,0,iStack_1c,
                                 uVar3);
  auVar6._4_12_ = extraout_var_00;
  size = auVar6._0_8_;
  if (pUVar5 == (UIImage *)0x0) {
    auVar7._0_4_ = func_0x00bbf674();
    auVar7._4_12_ = extraout_var_01;
    size = auVar7._0_8_;
  }
  UIImage::SetSize(pUVar5,size,pvStack_30);
  pUVar5 = __this->bgStageImg;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  color.r = (float)func_0x0091c4f0(&pvStack_40,0x3f4ccccd,0x3f4ccccd,0x3f4ccccd,0x3e99999a,0);
  color.g = (float)extraout_var_02._0_4_;
  color.b = (float)extraout_var_02._4_4_;
  color.a = (float)extraout_var_02._8_4_;
  if (pUVar5 == (UIImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_03._0_4_;
    color.b = (float)extraout_var_03._4_4_;
    color.a = (float)extraout_var_03._8_4_;
  }
  UIImage::SetColor(pUVar5,color,pvStack_40);
  return;
}
