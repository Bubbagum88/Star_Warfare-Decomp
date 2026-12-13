// StateKillInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateKillInfo__SetAlpha (StateKillInfo_o* __this, UISprite_o* sprite, float a, const MethodInfo* method);
// RVA 0x11d1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfo::SetAlpha(StateKillInfo *__this,UISprite *sprite,float a,void *method)

{
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  void *pvStack_50;
  undefined1 auStack_48 [4];
  void *pvStack_44;
  UnityEngine_Texture *apUStack_38 [4];
  
  if (sprite == (UISprite *)0x0) {
    func_0x00bbf674(a);
  }
  UIWidget::get_color((UIWidget *)apUStack_38,sprite);
  if (sprite == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UIWidget::get_color((UIWidget *)auStack_48,sprite);
  if (sprite == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UIWidget::get_color((UIWidget *)auStack_58,sprite);
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  pvStack_68 = (void *)0x0;
  value.r = (float)func_0x0091c4f0(&pvStack_68,apUStack_38[0],pvStack_44,pvStack_50,method,0);
  value.g = (float)extraout_var._0_4_;
  value.b = (float)extraout_var._4_4_;
  value.a = (float)extraout_var._8_4_;
  if (sprite == (UISprite *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_00._0_4_;
    value.b = (float)extraout_var_00._4_4_;
    value.a = (float)extraout_var_00._8_4_;
  }
  UIWidget::set_color((UIWidget *)sprite,value,pvStack_68);
  return;
}
