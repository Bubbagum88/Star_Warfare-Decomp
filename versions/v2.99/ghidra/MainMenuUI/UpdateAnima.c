// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MainMenuUI__UpdateAnima (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27e5d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI::UpdateAnima(MainMenuUI *__this,void *method)

{
  float fVar1;
  bool bVar2;
  UIImage *pUVar3;
  undefined1 extraout_var [12];
  UnityEngine_Rect pos;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect pos_00;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [32];
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  float fStack_2c;
  
  if (cRam00e7276f == '\0') {
    func_0x00b9583c(0x1a09);
    method = (void *)0x1;
    cRam00e7276f = '\x01';
  }
  fStack_2c = 0.0;
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  fStack_3c = 0.0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  auStack_68._28_4_ = 0.0;
  auStack_68._24_4_ = 0.0;
  auStack_68._20_4_ = 0.0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  auStack_68._16_4_ = 0.0;
  pUVar3 = __this->bgBtn;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674(0,method);
  }
  UIImage::get_Rect((UIImage *)auStack_68,pUVar3);
  pvStack_38 = (void *)auStack_68._0_4_;
  pvStack_34 = (void *)auStack_68._4_4_;
  pvStack_30 = (void *)auStack_68._8_4_;
  fStack_2c = (float)auStack_68._12_4_;
  fVar1 = (float)func_0x00ae9138(&pvStack_38,0);
  if (fVar1 < 0.0) {
    pUVar3 = __this->bgBtn;
    if (pUVar3 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_68,pUVar3);
    pvStack_48 = (void *)auStack_68._0_4_;
    pvStack_44 = (void *)auStack_68._4_4_;
    pvStack_40 = (void *)auStack_68._8_4_;
    fStack_3c = (float)auStack_68._12_4_;
    fVar1 = (float)func_0x00ae9138(&pvStack_48,0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uStack_6c = 0;
    uStack_70 = 0;
    uStack_74 = 0;
    pvStack_78 = (void *)0x0;
    pos.m_XMin = (float)func_0x00ae90c0(&pvStack_78,0,fVar1 + 20.0,
                                        *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                                        0x43160000,0);
    pos.m_YMin = (float)extraout_var._0_4_;
    pos.m_Width = (float)extraout_var._4_4_;
    pos.m_Height = (float)extraout_var._8_4_;
    SetPosition(__this,pos,pvStack_78);
  }
  pUVar3 = __this->bgBtn;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = false;
  UIImage::get_Rect((UIImage *)auStack_68,pUVar3);
  auStack_68._16_4_ = auStack_68._0_4_;
  auStack_68._20_4_ = auStack_68._4_4_;
  auStack_68._24_4_ = auStack_68._8_4_;
  auStack_68._28_4_ = auStack_68._12_4_;
  fVar1 = (float)func_0x00ae9138(auStack_68 + 0x10,0);
  if (0.0 <= fVar1) {
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    auStack_68._12_4_ = 0;
    auStack_68._8_4_ = (void *)0x0;
    auStack_68._4_4_ = (void *)0x0;
    auStack_68._0_4_ = (void *)0x0;
    pos_00.m_XMin =
         (float)func_0x00ae90c0(auStack_68,0,0,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                                0x43160000,0);
    pos_00.m_YMin = (float)extraout_var_00._0_4_;
    pos_00.m_Width = (float)extraout_var_00._4_4_;
    pos_00.m_Height = (float)extraout_var_00._8_4_;
    SetPosition(__this,pos_00,(void *)auStack_68._0_4_);
    bVar2 = true;
  }
  return bVar2;
}
