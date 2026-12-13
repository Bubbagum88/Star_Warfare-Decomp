// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Color_o UIWidget__get_color (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2a204

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color UIWidget::get_color(UIWidget *__this,void *method)

{
  UnityEngine_Color in_q0;
  undefined8 uVar1;
  UnityEngine_ReferenceData UVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x18);
  UVar2 = *(UnityEngine_ReferenceData *)((int)method + 0x20);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_UnityRuntimeReferenceData = UVar2;
  return in_q0;
}
