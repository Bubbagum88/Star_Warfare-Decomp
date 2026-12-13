// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Color_o UIWidget__get_color (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2ad3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color UIWidget::get_color(UIWidget *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  UnityEngine_Material *pUVar3;
  UnityEngine_Color in_q0;
  
  pvVar1 = *(void **)((int)method + 0x18);
  pvVar2 = *(void **)((int)method + 0x1c);
  pUVar3 = *(UnityEngine_Material **)((int)method + 0x20);
  __this->klass = *(void **)((int)method + 0x14);
  __this->monitor = pvVar1;
  __this->m_CachedPtr = pvVar2;
  __this->mMat = pUVar3;
  return in_q0;
}
