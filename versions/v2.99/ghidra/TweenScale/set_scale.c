// TweenScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenScale__set_scale (TweenScale_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x19c4b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenScale::set_scale(TweenScale *__this,UnityEngine_Vector3 value,void *method)

{
  UnityEngine_Transform *__this_00;
  undefined8 extraout_var;
  
  __this_00 = get_cachedTransform(__this,method);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::set_localScale(__this_00,value,method);
  return;
}
