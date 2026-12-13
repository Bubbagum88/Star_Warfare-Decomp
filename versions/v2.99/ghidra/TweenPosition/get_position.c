// TweenPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o TweenPosition__get_position (TweenPosition_o* __this, const MethodInfo* method);
// RVA 0x19bc34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 TweenPosition::get_position(TweenPosition *__this,void *method)

{
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 UVar1;
  
  method_00 = get_cachedTransform(method,method);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)__this,method_00);
  return UVar1;
}
