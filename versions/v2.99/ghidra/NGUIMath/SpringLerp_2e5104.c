// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Quaternion_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Quaternion_o from, UnityEngine_Quaternion_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e5104

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion
NGUIMath::SpringLerp
          (void *__this,UnityEngine_Quaternion from,UnityEngine_Quaternion to,float strength,
          float deltaTime,void *method)

{
  undefined *__this_00;
  undefined8 uVar1;
  undefined1 extraout_var [12];
  undefined1 auVar2 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar3;
  float extraout_s4;
  float extraout_s4_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float extraout_s8;
  float extraout_s8_00;
  float t;
  void *in_stack_00000018;
  
  uVar1 = from._0_8_;
  __this_00 = (undefined *)(uint)bRam00e7295c;
  if (__this_00 == (undefined *)0x0) {
    auVar2._0_4_ = func_0x00b9583c(0x1d22);
    to.y = (float)extraout_var_02._0_4_;
    to.z = (float)extraout_var_02._4_4_;
    to.w = (float)extraout_var_02._8_4_;
    to.x = extraout_s4;
    auVar2._4_12_ = extraout_var;
    uVar1 = auVar2._0_8_;
    __this_00 = &UNK_00b7d7fc;
    bRam00e7295c = 1;
  }
  UVar3.x = SpringLerp(__this_00,(float)uVar1,(float)((ulonglong)uVar1 >> 0x20),in_stack_00000018);
  UVar3.y = (float)extraout_var_00._0_4_;
  UVar3.z = (float)extraout_var_00._4_4_;
  UVar3.w = (float)extraout_var_00._8_4_;
  t = extraout_s8;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    UVar3.x = (float)func_0x00ba83b8();
    to.y = (float)extraout_var_03._0_4_;
    to.z = (float)extraout_var_03._4_4_;
    to.w = (float)extraout_var_03._8_4_;
    to.x = extraout_s4_00;
    UVar3.y = (float)extraout_var_01._0_4_;
    UVar3.z = (float)extraout_var_01._4_4_;
    UVar3.w = (float)extraout_var_01._8_4_;
    t = extraout_s8_00;
  }
  UVar3 = UnityEngine.Quaternion::Slerp(__this,UVar3,to,t,(void *)0x0);
  return UVar3;
}
