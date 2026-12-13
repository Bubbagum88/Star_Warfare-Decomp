// StateWinTime - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Color_o StateWinTime__GetSpriteColor (StateWinTime_o* __this, int32_t team, int32_t type, const MethodInfo* method);
// RVA 0x1243c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color StateWinTime::GetSpriteColor(StateWinTime *__this,int team,int type,void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  UISprite *pUVar6;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color UVar7;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  
  if (cRam00e62f8f == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x2796);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    cRam00e62f8f = '\x01';
  }
  if (method == (void *)0x3) {
    if (type == -1) {
LAB_001344e4:
      UVar7 = UnityEngine.Color::get_white(__this,(void *)0x0);
      return UVar7;
    }
    if (type == 0) {
      if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        in_q0.r = (float)func_0x00ba83b8();
        in_q0.g = (float)extraout_var_04._0_4_;
        in_q0.b = (float)extraout_var_04._4_4_;
        in_q0.a = (float)extraout_var_04._8_4_;
      }
      iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x25c);
LAB_00134554:
      if (iVar5 == 0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_06._0_4_;
        in_q0.b = (float)extraout_var_06._4_4_;
        in_q0.a = (float)extraout_var_06._8_4_;
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar1 = func_0x00bc04b4();
        in_q0.r = (float)func_0x00bbf534(uVar1,0);
        in_q0.g = (float)extraout_var_07._0_4_;
        in_q0.b = (float)extraout_var_07._4_4_;
        in_q0.a = (float)extraout_var_07._8_4_;
      }
      puVar2 = (undefined4 *)(iVar5 + 0x10);
      goto LAB_0013457c;
    }
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      in_q0.r = (float)func_0x00ba83b8();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
    }
    iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x25c);
  }
  else {
    if (type == -1) goto LAB_001344e4;
    if (type == 0) {
      if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        in_q0.r = (float)func_0x00ba83b8();
        in_q0.g = (float)extraout_var_05._0_4_;
        in_q0.b = (float)extraout_var_05._4_4_;
        in_q0.a = (float)extraout_var_05._8_4_;
      }
      iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
      goto LAB_00134554;
    }
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      in_q0.r = (float)func_0x00ba83b8();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
    }
    iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
  }
  if (iVar5 == 0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
  }
  if (*(uint *)(iVar5 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    in_q0.r = (float)func_0x00bbf534(uVar1,0);
    in_q0.g = (float)extraout_var_03._0_4_;
    in_q0.b = (float)extraout_var_03._4_4_;
    in_q0.a = (float)extraout_var_03._8_4_;
  }
  puVar2 = (undefined4 *)(iVar5 + 0x20);
LAB_0013457c:
  pvVar3 = (void *)puVar2[1];
  pvVar4 = (void *)puVar2[2];
  pUVar6 = (UISprite *)puVar2[3];
  __this->klass = (void *)*puVar2;
  __this->monitor = pvVar3;
  __this->m_CachedPtr = pvVar4;
  __this->typeFillIcon = pUVar6;
  return in_q0;
}
