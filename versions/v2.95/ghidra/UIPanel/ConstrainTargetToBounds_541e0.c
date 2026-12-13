// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIPanel__ConstrainTargetToBounds (UIPanel_o* __this, UnityEngine_Transform_o* target, bool immediate, const MethodInfo* method);
// RVA 0x541e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::ConstrainTargetToBounds
               (UIPanel *__this,UnityEngine_Transform *target,bool immediate,void *method)

{
  bool bVar1;
  UnityEngine_Transform *root;
  void *method_00;
  UnityEngine_Bounds UStack_4c;
  UnityEngine_Bounds UStack_34;
  
  UStack_34.m_Center.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_34.m_Center.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_34.m_Extents.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_34.m_Center.x = 0.0;
  UStack_34.m_Extents.y = 0.0;
  UStack_34.m_Extents.z = 0.0;
  root = get_cachedTransform(__this,target);
  method_00 = (void *)0x0;
  NGUIMath::CalculateRelativeWidgetBounds(&UStack_4c,(void *)0x0,root,target,(void *)0x0);
  UStack_34.m_Center.x = UStack_4c.m_Center.x;
  UStack_34.m_Center.y = UStack_4c.m_Center.y;
  UStack_34.m_Center.z = UStack_4c.m_Center.z;
  UStack_34.m_Extents.x = UStack_4c.m_Extents.x;
  UStack_34.m_Extents.y = UStack_4c.m_Extents.y;
  UStack_34.m_Extents.z = UStack_4c.m_Extents.z;
  bVar1 = ConstrainTargetToBounds(__this,target,&UStack_34,immediate,method_00);
  return bVar1;
}
