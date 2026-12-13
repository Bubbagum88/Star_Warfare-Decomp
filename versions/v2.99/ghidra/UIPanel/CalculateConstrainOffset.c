// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o UIPanel__CalculateConstrainOffset (UIPanel_o* __this, UnityEngine_Vector2_o min, UnityEngine_Vector2_o max, const MethodInfo* method);
// RVA 0x41be00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIPanel::CalculateConstrainOffset
          (UIPanel *__this,UnityEngine_Vector2 min,UnityEngine_Vector2 max,void *method)

{
  UnityEngine_Vector3 UVar1;
  
  UVar1.z = max.x;
  UVar1._0_8_ = min;
  return UVar1;
}
