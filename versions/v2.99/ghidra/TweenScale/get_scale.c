// TweenScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o TweenScale__get_scale (TweenScale_o* __this, const MethodInfo* method);
// RVA 0x19c480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 TweenScale::get_scale(TweenScale *__this,void *method)

{
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 UVar1;
  
  method_00 = get_cachedTransform(method,method);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)__this,method_00);
  return UVar1;
}
