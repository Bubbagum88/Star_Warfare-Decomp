// NetStatisticsUIForFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIForFFA__Sort (NetStatisticsUIForFFA_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x4562f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForFFA::Sort(NetStatisticsUIForFFA *__this,Player *pl,void *method)

{
  undefined1 extraout_r0;
  int unaff_r4;
  UIImage *pUVar1;
  UINumeric *pUVar2;
  int unaff_r11;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_03;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Color color_04;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color_05;
  undefined1 extraout_var_12 [12];
  undefined1 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined1 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined1 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined1 uStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined1 auStack_14 [4];
  
  pUVar1 = *(UIImage **)(unaff_r4 + 0x3c);
  *(undefined4 *)(unaff_r11 + -0x1c) = 0xe59f011c;
  *(undefined4 *)(unaff_r11 + -0x20) = 0xe59f011c;
  *(undefined4 *)(unaff_r11 + -0x24) = 0xe59f011c;
  *(undefined4 *)(unaff_r11 + -0x28) = 0xe59f011c;
  color.r = (float)func_0x0091c4f0();
  color.g = (float)extraout_var._0_4_;
  color.b = (float)extraout_var._4_4_;
  color.a = (float)extraout_var._8_4_;
  if (pUVar1 == (UIImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
  }
  UIImage::SetColor(pUVar1,color,*(void **)(unaff_r11 + -0x28));
  pUVar1 = *(UIImage **)(unaff_r4 + 0x54);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe59f011c;
  *(undefined4 *)(unaff_r11 + -0x30) = 0xe59f011c;
  *(undefined4 *)(unaff_r11 + -0x34) = 0xe59f011c;
  *(undefined4 *)(unaff_r11 + -0x38) = 0xe59f011c;
  color_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x38,0x3f800000,0x3f800000,0x3f800000);
  color_00.g = (float)extraout_var_01._0_4_;
  color_00.b = (float)extraout_var_01._4_4_;
  color_00.a = (float)extraout_var_01._8_4_;
  if (pUVar1 == (UIImage *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_02._0_4_;
    color_00.b = (float)extraout_var_02._4_4_;
    color_00.a = (float)extraout_var_02._8_4_;
  }
  UIImage::SetColor(pUVar1,color_00,*(void **)(unaff_r11 + -0x38));
  pUVar2 = *(UINumeric **)(unaff_r4 + 0x44);
  uStack0000003c = 0;
  uStack00000038 = 0;
  uStack00000034 = 0;
  _uStack00000030 = (void *)0x0;
  color_01.r = (float)func_0x0091c4f0(&uStack00000030,0x3f800000,0x3f800000,0x3f800000);
  color_01.g = (float)extraout_var_03._0_4_;
  color_01.b = (float)extraout_var_03._4_4_;
  color_01.a = (float)extraout_var_03._8_4_;
  if (pUVar2 == (UINumeric *)0x0) {
    color_01.r = (float)func_0x00bbf674();
    color_01.g = (float)extraout_var_04._0_4_;
    color_01.b = (float)extraout_var_04._4_4_;
    color_01.a = (float)extraout_var_04._8_4_;
  }
  UINumeric::SetColor(pUVar2,color_01,_uStack00000030);
  pUVar2 = *(UINumeric **)(unaff_r4 + 0x48);
  uStack0000002c = 0;
  uStack00000028 = 0;
  uStack00000024 = 0;
  _uStack00000020 = (void *)0x0;
  color_02.r = (float)func_0x0091c4f0(&uStack00000020,0x3f800000,0x3f800000,0x3f800000);
  color_02.g = (float)extraout_var_05._0_4_;
  color_02.b = (float)extraout_var_05._4_4_;
  color_02.a = (float)extraout_var_05._8_4_;
  if (pUVar2 == (UINumeric *)0x0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_06._0_4_;
    color_02.b = (float)extraout_var_06._4_4_;
    color_02.a = (float)extraout_var_06._8_4_;
  }
  UINumeric::SetColor(pUVar2,color_02,_uStack00000020);
  pUVar2 = *(UINumeric **)(unaff_r4 + 0x4c);
  uStack0000001c = 0;
  uStack00000018 = 0;
  uStack00000014 = 0;
  _uStack00000010 = (void *)0x0;
  color_03.r = (float)func_0x0091c4f0(&uStack00000010,0x3f800000,0x3f800000,0x3f800000);
  color_03.g = (float)extraout_var_07._0_4_;
  color_03.b = (float)extraout_var_07._4_4_;
  color_03.a = (float)extraout_var_07._8_4_;
  if (pUVar2 == (UINumeric *)0x0) {
    color_03.r = (float)func_0x00bbf674();
    color_03.g = (float)extraout_var_08._0_4_;
    color_03.b = (float)extraout_var_08._4_4_;
    color_03.a = (float)extraout_var_08._8_4_;
  }
  UINumeric::SetColor(pUVar2,color_03,_uStack00000010);
  pUVar2 = *(UINumeric **)(unaff_r4 + 0x50);
  uStack0000000c = 0;
  uStack00000008 = 0;
  uStack00000004 = 0;
  _uStack00000000 = (void *)0x0;
  color_04.r = (float)func_0x0091c4f0(&uStack00000000,0x3f800000,0x3f800000,0x3f800000);
  color_04.g = (float)extraout_var_09._0_4_;
  color_04.b = (float)extraout_var_09._4_4_;
  color_04.a = (float)extraout_var_09._8_4_;
  if (pUVar2 == (UINumeric *)0x0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_10._0_4_;
    color_04.b = (float)extraout_var_10._4_4_;
    color_04.a = (float)extraout_var_10._8_4_;
  }
  UINumeric::SetColor(pUVar2,color_04,_uStack00000000);
  pUVar2 = *(UINumeric **)(unaff_r4 + 0x58);
  color_05.r = (float)func_0x0091c4f0(auStack_14 + 4,0x3f800000,0x3f800000,0x3f800000);
  color_05.g = (float)extraout_var_11._0_4_;
  color_05.b = (float)extraout_var_11._4_4_;
  color_05.a = (float)extraout_var_11._8_4_;
  if (pUVar2 == (UINumeric *)0x0) {
    color_05.r = (float)func_0x00bbf674();
    color_05.g = (float)extraout_var_12._0_4_;
    color_05.b = (float)extraout_var_12._4_4_;
    color_05.a = (float)extraout_var_12._8_4_;
  }
  UINumeric::SetColor(pUVar2,color_05,(void *)0x0);
  return (bool)extraout_r0;
}
