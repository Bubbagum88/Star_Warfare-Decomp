// StateAim - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateAim__Update (StateAim_o* __this, const MethodInfo* method);
// RVA 0x119a40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateAim::Update(StateAim *__this,void *method)

{
  bool bVar1;
  UserStateUI *pUVar2;
  void *arg1;
  System_String *value;
  System_String *__this_00;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Texture *method_00;
  UISprite *pUVar5;
  float extraout_s0;
  UnityEngine_Color value_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auStack_60 [16];
  UnityEngine_Texture *pUStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  UnityEngine_Material *pUStack_44;
  UnityEngine_Texture *pUStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  UnityEngine_Material *pUStack_34;
  UnityEngine_Texture *pUStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  UnityEngine_Material *pUStack_24;
  
  if (cRam00e62f5b == '\0') {
    func_0x00b9583c(0x2763);
    cRam00e62f5b = '\x01';
  }
  pUStack_24 = (UnityEngine_Material *)0x0;
  pvStack_28 = (void *)0x0;
  pvStack_2c = (void *)0x0;
  pUStack_34 = (UnityEngine_Material *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  pUStack_30 = (UnityEngine_Texture *)0x0;
  pUStack_40 = (UnityEngine_Texture *)0x0;
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUStack_50 = (UnityEngine_Texture *)UserStateUI::GetAimId(pUVar2,(void *)0x0);
  arg1 = (void *)func_0x00bcd24c(_DAT_00e635dc,(UIWidget *)&pUStack_50);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = System.String::Concat((void *)0x0,_DAT_00e71bf8,arg1,(void *)0x0);
  pUVar5 = __this->aimSprite;
  if (pUVar5 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UISprite::get_spriteName(pUVar5,(void *)0x0);
  if (__this_00 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.String::Equals(__this_00,value,(void *)0x0);
  if (!bVar1) {
    pUVar5 = __this->aimSprite;
    if (pUVar5 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UISprite::set_spriteName(pUVar5,value,(void *)0x0);
    pUVar5 = __this->aimSprite;
    if (pUVar5 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar5->klass + 0x10c))(pUVar5,*(undefined4 *)((int)pUVar5->klass + 0x110));
  }
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserStateUI::IsAim(pUVar2,(void *)0x0);
  pUVar5 = __this->aimSprite;
  if (pUVar5 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  if (bVar1) {
    UIWidget::get_color((UIWidget *)&pUStack_50,pUVar5);
    pUStack_30 = pUStack_50;
    pvStack_2c = pvStack_4c;
    pvStack_28 = pvStack_48;
    pUStack_24 = pUStack_44;
    UnityEngine.Color::get_red(auStack_60,(void *)0x0);
    uVar3 = func_0x00bcd24c(_DAT_00e643ac);
    iVar4 = func_0x0091c88c(&pUStack_30,uVar3,0);
    if (iVar4 != 0) {
      return;
    }
    pUVar5 = __this->aimSprite;
    value_00 = UnityEngine.Color::get_red(&pUStack_50,(void *)0x0);
    if (pUVar5 == (UISprite *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var._0_4_;
      value_00.b = (float)extraout_var._4_4_;
      value_00.a = (float)extraout_var._8_4_;
    }
    method_00 = pUStack_50;
  }
  else {
    UIWidget::get_color((UIWidget *)&pUStack_50,pUVar5);
    pUStack_40 = pUStack_50;
    pvStack_3c = pvStack_4c;
    pvStack_38 = pvStack_48;
    pUStack_34 = pUStack_44;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    func_0x00111e3c(auStack_60,*(int *)(_DAT_00e64fdc + 0x50) + 0x194,0x10);
    uVar3 = func_0x00bcd24c(_DAT_00e643ac,auStack_60);
    iVar4 = func_0x0091c88c(&pUStack_40,uVar3,0);
    value_00.g = (float)extraout_var_00._0_4_;
    value_00.b = (float)extraout_var_00._4_4_;
    value_00.a = (float)extraout_var_00._8_4_;
    value_00.r = extraout_s0;
    if (iVar4 != 0) {
      return;
    }
    pUVar5 = __this->aimSprite;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      value_00.r = (float)func_0x00ba83b8();
      value_00.g = (float)extraout_var_01._0_4_;
      value_00.b = (float)extraout_var_01._4_4_;
      value_00.a = (float)extraout_var_01._8_4_;
    }
    method_00 = *(UnityEngine_Texture **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x194);
    if (pUVar5 == (UISprite *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_02._0_4_;
      value_00.b = (float)extraout_var_02._4_4_;
      value_00.a = (float)extraout_var_02._8_4_;
    }
  }
  UIWidget::set_color((UIWidget *)pUVar5,value_00,method_00);
  return;
}
