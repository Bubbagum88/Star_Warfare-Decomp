// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Quaternion_o Util__ConstantSlerp (Il2CppObject* __this, UnityEngine_Quaternion_o from, UnityEngine_Quaternion_o to, float angle, const MethodInfo* method);
// RVA 0x2c419c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion
Util::ConstantSlerp(void *__this,UnityEngine_Quaternion from,UnityEngine_Quaternion to,float angle,
                   void *method)

{
  float extraout_r0;
  void *in_r2;
  float b;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Quaternion UVar1;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float t;
  float in_stack_00000018;
  
  if (cRam00e728c9 == '\0') {
    from.x = (float)func_0x00b9583c(0x3080);
    to.y = (float)extraout_var_04._0_4_;
    to.z = (float)extraout_var_04._4_4_;
    to.w = (float)extraout_var_04._8_4_;
    to.x = extraout_s4;
    from.y = (float)extraout_var._0_4_;
    from.z = (float)extraout_var._4_4_;
    from.w = (float)extraout_var._8_4_;
    cRam00e728c9 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    from.x = (float)func_0x00ba83b8();
    to.y = (float)extraout_var_05._0_4_;
    to.z = (float)extraout_var_05._4_4_;
    to.w = (float)extraout_var_05._8_4_;
    to.x = extraout_s4_00;
    from.y = (float)extraout_var_00._0_4_;
    from.z = (float)extraout_var_00._4_4_;
    from.w = (float)extraout_var_00._8_4_;
  }
  UnityEngine.Quaternion::Angle((void *)0x0,from,to,in_r2);
  b = extraout_var_01._0_4_;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    b = extraout_var_02._0_4_;
    to.y = (float)extraout_var_06._0_4_;
    to.z = (float)extraout_var_06._4_4_;
    to.w = (float)extraout_var_06._8_4_;
    to.x = extraout_s4_01;
  }
  UVar1.x = UnityEngine.Mathf::Min((void *)0x0,in_stack_00000018 / extraout_r0,b,(void *)0x3f800000)
  ;
  UVar1.y = (float)extraout_var_03._0_4_;
  UVar1.z = (float)extraout_var_03._4_4_;
  UVar1.w = (float)extraout_var_03._8_4_;
  UVar1 = UnityEngine.Quaternion::Slerp(__this,UVar1,to,t,(void *)0x0);
  return UVar1;
}
