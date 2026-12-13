// VersusPlayerScoreHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusPlayerScoreHUD__SetScore (VersusPlayerScoreHUD_o* __this, int32_t score, int32_t winScore, const MethodInfo* method);
// RVA 0x2c8728

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::SetScore
               (VersusPlayerScoreHUD *__this,int score,int winScore,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  System_String *str2;
  void *pvVar4;
  UnitUI *ui;
  UINumeric *__this_00;
  UINumeric *unaff_r6;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  int iStack_28;
  int iStack_24;
  
  iStack_28 = winScore;
  iStack_24 = score;
  if (cRam00e728d8 == '\0') {
    func_0x00b9583c(0x311f);
    cRam00e728d8 = '\x01';
  }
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
    unaff_r6 = __this->mScoreNumeric;
  }
  if (ui != (UnitUI *)0x0 && unaff_r6 != (UINumeric *)0x0) {
    pSVar3 = (System_String *)func_0x00891a7c(&iStack_24,0);
    str2 = (System_String *)func_0x00891a7c(&iStack_28,0);
    color.g = (float)extraout_var._0_4_;
    color.b = (float)extraout_var._4_4_;
    color.a = (float)extraout_var._8_4_;
    color.r = extraout_s0;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      color.r = (float)func_0x00ba83b8();
      color.g = (float)extraout_var_00._0_4_;
      color.b = (float)extraout_var_00._4_4_;
      color.a = (float)extraout_var_00._8_4_;
    }
    pSVar3 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e6c5c8,str2,(void *)0x0);
    UINumeric::SetNumeric(unaff_r6,ui,4,pSVar3,(void *)0x0);
    __this_00 = __this->mScoreNumeric;
    pvVar4 = (void *)(__this->mScoreColor).r;
    if (__this_00 == (UINumeric *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_01._0_4_;
      color.b = (float)extraout_var_01._4_4_;
      color.a = (float)extraout_var_01._8_4_;
    }
    UINumeric::SetColor(__this_00,color,pvVar4);
  }
  return;
}
