// InvGameItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Color_o InvGameItem__get_color (InvGameItem_o* __this, const MethodInfo* method);
// RVA 0x1f82ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color InvGameItem::get_color(InvGameItem *__this,void *method)

{
  undefined4 uVar1;
  void *method_00;
  int iVar2;
  UnityEngine_Color UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  void *pvStack_48;
  void *pvStack_44;
  int iStack_40;
  int iStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar2 = 0;
  iStack_2c = 0;
  iStack_30 = 0;
  pvStack_34 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  UVar3 = UnityEngine.Color::get_white(&pvStack_48,(void *)0x0);
  pvStack_38 = pvStack_48;
  pvStack_34 = pvStack_44;
  iStack_30 = iStack_40;
  iStack_2c = iStack_3c;
  if (*(uint *)((int)method + 0xc) < 0xc) {
    iVar2 = *(uint *)((int)method + 0xc) + 3;
  }
  switch(iVar2) {
  case 0:
    goto code_r0x0020849c;
  default:
    goto LAB_002084a4;
  case 3:
    UVar3.r = (float)func_0x0091c514(&pvStack_38,0x3ecccccd,0x3e4ccccd,0x3e4ccccd,0);
    UVar3.g = (float)extraout_var._0_4_;
    UVar3.b = (float)extraout_var._4_4_;
    UVar3.a = (float)extraout_var._8_4_;
    goto code_r0x0020849c;
  case 4:
    UVar3 = UnityEngine.Color::get_red(&pvStack_48,(void *)0x0);
    goto code_r0x00208490;
  case 5:
    uVar1 = 0x3ecccccd;
    goto code_r0x002083fc;
  case 6:
    uVar1 = 0x3f333333;
code_r0x002083fc:
    UVar3.r = (float)func_0x0091c514(&pvStack_38,uVar1,uVar1,uVar1,0);
    UVar3.g = (float)extraout_var_00._0_4_;
    UVar3.b = (float)extraout_var_00._4_4_;
    UVar3.a = (float)extraout_var_00._8_4_;
    goto code_r0x0020849c;
  case 7:
    UVar3.r = (float)func_0x0091c514(&pvStack_38,0x3f800000,0x3f800000,0x3f800000,0);
    UVar3.g = (float)extraout_var_01._0_4_;
    UVar3.b = (float)extraout_var_01._4_4_;
    UVar3.a = (float)extraout_var_01._8_4_;
    goto code_r0x0020849c;
  case 8:
    method_00 = (void *)0xe0ffbeff;
    break;
  case 9:
    method_00 = (void *)0x93d749ff;
    break;
  case 10:
    method_00 = (void *)0x4eff00ff;
    break;
  case 0xb:
    method_00 = (void *)0xbaffff;
    break;
  case 0xc:
    method_00 = (void *)0x7376fdff;
    break;
  case 0xd:
    method_00 = (void *)0x9600ffff;
    break;
  case 0xe:
    method_00 = (void *)0xff9000ff;
  }
  UVar3 = NGUIMath::HexToColor(&pvStack_48,0,method_00);
code_r0x00208490:
  pvStack_38 = pvStack_48;
  pvStack_34 = pvStack_44;
  iStack_30 = iStack_40;
  iStack_2c = iStack_3c;
code_r0x0020849c:
  __this->klass = pvStack_38;
  __this->monitor = pvStack_34;
  __this->mBaseItemID = iStack_30;
  __this->quality = iStack_2c;
LAB_002084a4:
  return UVar3;
}
