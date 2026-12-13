// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Vector3_o from, UnityEngine_Vector3_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x3c218

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::SpringLerp
          (void *__this,UnityEngine_Vector3 from,UnityEngine_Vector3 to,float strength,
          float deltaTime,void *method)

{
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float t;
  UnityEngine_Vector3 to_00;
  void *in_stack_00000010;
  
  UVar1.x = SpringLerp(__this,from.x,from.y,in_stack_00000010);
  UVar1.y = (float)(int)extraout_var;
  UVar1.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  to_00.y = (float)extraout_s4;
  to_00.x = (float)extraout_s3;
  to_00.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::Lerp(__this,UVar1,to_00,t,(void *)0x0);
  return UVar1;
}
