// TweenRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Quaternion_o TweenRotation__get_rotation (TweenRotation_o* __this, const MethodInfo* method);
// RVA 0x19bfd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion TweenRotation::get_rotation(TweenRotation *__this,void *method)

{
  UnityEngine_Transform *method_00;
  UnityEngine_Quaternion UVar1;
  
  method_00 = get_cachedTransform(method,method);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_localRotation((UnityEngine_Transform *)__this,method_00);
  return UVar1;
}
