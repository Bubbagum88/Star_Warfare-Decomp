// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Vector2_o from, UnityEngine_Vector2_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x3c1e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
NGUIMath::SpringLerp
          (void *__this,UnityEngine_Vector2 from,UnityEngine_Vector2 to,float strength,
          float deltaTime,void *method)

{
  float extraout_s1;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 to_00;
  float t;
  void *in_stack_00000008;
  
  UVar1.x = SpringLerp(__this,from.x,from.y,in_stack_00000008);
  UVar1.y = extraout_s1;
  UVar1 = UnityEngine.Vector2::Lerp(__this,UVar1,to_00,t,(void *)0x0);
  return UVar1;
}
