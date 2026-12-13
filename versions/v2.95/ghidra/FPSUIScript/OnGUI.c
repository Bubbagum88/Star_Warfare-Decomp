// FPSUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FPSUIScript__OnGUI (FPSUIScript_o* __this, const MethodInfo* method);
// RVA 0x215a98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FPSUIScript::OnGUI(FPSUIScript *__this,void *method)

{
  undefined4 uVar1;
  float extraout_s0;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float in_s4;
  float extraout_s4;
  float in_s5;
  float extraout_s5;
  float in_s6;
  float extraout_s6;
  float in_s7;
  float extraout_s7;
  System_String *pSStack_20;
  void *pvStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e67c == '\0') {
    uVar1 = func_0x00e8e7f8(0x33);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c248 = uVar1;
    cRam0141e67c = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  pvStack_1c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pSStack_20 = (System_String *)0x0;
  UnityEngine.Rect::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&pSStack_20);
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    in_q0.m_XMin = (float)func_0x00e97f1c();
    in_q0.m_YMin = (float)extraout_var_00._0_4_;
    in_q0.m_Width = (float)extraout_var_00._4_4_;
    in_q0.m_Height = (float)extraout_var_00._8_4_;
  }
  UnityEngine.GUI::Label((void *)0x0,in_q0,pSStack_20,pvStack_1c);
  return;
}
