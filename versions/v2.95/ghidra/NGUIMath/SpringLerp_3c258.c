// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Quaternion_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Quaternion_o from, UnityEngine_Quaternion_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x3c258

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion
NGUIMath::SpringLerp
          (void *__this,UnityEngine_Quaternion from,UnityEngine_Quaternion to,float strength,
          float deltaTime,void *method)

{
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar1;
  float t;
  void *in_stack_00000018;
  
  UVar1.x = SpringLerp(__this,from.x,from.y,in_stack_00000018);
  UVar1.y = (float)extraout_var._0_4_;
  UVar1.z = (float)extraout_var._4_4_;
  UVar1.w = (float)extraout_var._8_4_;
  UVar1 = UnityEngine.Quaternion::Slerp(__this,UVar1,to,t,(void *)0x0);
  return UVar1;
}
