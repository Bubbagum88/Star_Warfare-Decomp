// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIScroller__get_LastVelocity (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x4272ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIScroller::get_LastVelocity(UIScroller *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x90);
  __this->klass = *(void **)((int)method + 0x8c);
  __this->monitor = pvVar1;
  return in_d0;
}
