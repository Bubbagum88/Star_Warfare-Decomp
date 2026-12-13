// FPSUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FPSUIScript__OnGUI (FPSUIScript_o* __this, const MethodInfo* method);
// RVA 0x243170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FPSUIScript::OnGUI(FPSUIScript *__this,void *method)

{
  undefined1 extraout_var [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_00 [12];
  System_String *pSStack_20;
  void *pvStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam00e72672 == '\0') {
    func_0x00b9583c(0x124c);
    cRam00e72672 = '\x01';
  }
  uStack_14 = 0;
  uStack_18 = 0;
  pvStack_1c = (void *)0x0;
  pSStack_20 = (System_String *)0x0;
  position.m_XMin =
       (float)func_0x00ae90c0(&pSStack_20,0x41200000,0x43020000,0x43480000,0x42c80000,0);
  position.m_YMin = (float)extraout_var._0_4_;
  position.m_Width = (float)extraout_var._4_4_;
  position.m_Height = (float)extraout_var._8_4_;
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    position.m_XMin = (float)func_0x00ba83b8();
    position.m_YMin = (float)extraout_var_00._0_4_;
    position.m_Width = (float)extraout_var_00._4_4_;
    position.m_Height = (float)extraout_var_00._8_4_;
  }
  UnityEngine.GUI::Label((void *)0x0,position,pSStack_20,pvStack_1c);
  return;
}
