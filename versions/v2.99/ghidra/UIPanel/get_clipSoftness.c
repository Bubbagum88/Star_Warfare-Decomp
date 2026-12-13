// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIPanel__get_clipSoftness (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x418394

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIPanel::get_clipSoftness(UIPanel *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x30);
  __this->klass = *(void **)((int)method + 0x2c);
  __this->monitor = pvVar1;
  return in_d0;
}
