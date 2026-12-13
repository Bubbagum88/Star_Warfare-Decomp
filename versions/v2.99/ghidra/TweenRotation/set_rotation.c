// TweenRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenRotation__set_rotation (TweenRotation_o* __this, UnityEngine_Quaternion_o value, const MethodInfo* method);
// RVA 0x19c00c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenRotation::set_rotation(TweenRotation *__this,UnityEngine_Quaternion value,void *method)

{
  UnityEngine_Transform *__this_00;
  undefined1 extraout_var [12];
  
  __this_00 = get_cachedTransform(__this,method);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var._0_4_;
    value.z = (float)extraout_var._4_4_;
    value.w = (float)extraout_var._8_4_;
  }
  UnityEngine.Transform::set_localRotation(__this_00,value,method);
  return;
}
