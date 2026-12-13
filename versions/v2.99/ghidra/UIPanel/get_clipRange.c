// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector4_o UIPanel__get_clipRange (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x418230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UIPanel::get_clipRange(UIPanel *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  UnityEngine_Vector4 in_q0;
  
  pvVar1 = *(void **)((int)method + 0x20);
  pvVar2 = *(void **)((int)method + 0x24);
  uVar3 = *(undefined4 *)((int)method + 0x28);
  __this->klass = *(void **)((int)method + 0x1c);
  __this->monitor = pvVar1;
  __this->m_CachedPtr = pvVar2;
  __this->showInPanelTool = (bool)(char)uVar3;
  __this->generateNormals = (bool)(char)((uint)uVar3 >> 8);
  __this->depthPass = (bool)(char)((uint)uVar3 >> 0x10);
  __this->widgetsAreStatic = (bool)(char)((uint)uVar3 >> 0x18);
  return in_q0;
}
