// PasswordUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PasswordUI__Init (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x2f3708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::Init(PasswordUI *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  void *pvVar4;
  FrUIText *__this_00;
  UIImage *__this_01;
  UISliderNum *__this_02;
  UnitUI *ui;
  uint uVar5;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  float extraout_s4;
  float extraout_s4_00;
  float width;
  UnitUI UStack_50;
  Anim *pAStack_38;
  Frame *pFStack_34;
  
  if (cRam00e729a1 == '\0') {
    func_0x00b9583c(0x1e62);
    cRam00e729a1 = '\x01';
  }
  pFStack_34 = (Frame *)0x0;
  pAStack_38 = (Anim *)0x0;
  UStack_50.sDibInfo = (void *)0x0;
  UStack_50.vModule = (void *)0x0;
  __this->bError = false;
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = pRVar1->vUI;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  ui = *(UnitUI **)((int)pvVar4 + 0x20);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_50,(int)ui,0,1,(void *)0x1e);
  UStack_50.vModule = UStack_50.klass;
  UStack_50.sDibInfo = UStack_50.monitor;
  pAStack_38 = UStack_50.vAnim;
  pFStack_34 = UStack_50.vFrame;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = UIConstant::GetMessage((void *)0x0,0x23,(void *)0x0);
  if (pSVar3 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = System.String::Replace(pSVar3,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
  __this_00 = __this->passwordTxt;
  pvVar4 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  color.r = (float)func_0x00ae9298(&UStack_50.vModule,0);
  color.g = (float)extraout_var._0_4_;
  color.b = (float)extraout_var._4_4_;
  color.a = (float)extraout_var._8_4_;
  width = extraout_s4;
  if (__this_00 == (FrUIText *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
    width = extraout_s4_00;
  }
  FrUIText::Set(__this_00,_DAT_00e71008,pSVar3,color,width,pvVar4);
  __this_01 = __this->warningImg;
  if (__this_01 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = 0;
  UIImage::SetTexture(__this_01,ui,1,0x1f,(void *)0x0);
  while( true ) {
    pvVar4 = __this->passwordNum;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar4 + 0xc) <= (int)uVar5) break;
    pvVar4 = __this->passwordNum;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    __this_02 = *(UISliderNum **)((int)pvVar4 + uVar5 * 4 + 0x10);
    if (__this_02 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    UISliderNum::SetSelection(__this_02,0,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  return;
}
