// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPanel__ConstrainTargetToBounds (UIPanel_o* __this, UnityEngine_Transform_o* target, bool immediate, const MethodInfo* method);
// RVA 0x41c3ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::ConstrainTargetToBounds
               (UIPanel *__this,UnityEngine_Transform *target,bool immediate,void *method)

{
  bool bVar1;
  UnityEngine_Transform *root;
  void *method_00;
  void *method_01;
  UnityEngine_Bounds UStack_58;
  UnityEngine_Bounds UStack_40;
  
  func_0x00112de0(&UStack_40,0x18);
  root = get_cachedTransform(__this,method_00);
  method_01 = (void *)0x0;
  NGUIMath::CalculateRelativeWidgetBounds(&UStack_58,(void *)0x0,root,target,(void *)0x0);
  UStack_40.m_Center.x = UStack_58.m_Center.x;
  UStack_40.m_Center.y = UStack_58.m_Center.y;
  UStack_40.m_Center.z = UStack_58.m_Center.z;
  UStack_40.m_Extents.x = UStack_58.m_Extents.x;
  UStack_40.m_Extents.y = UStack_58.m_Extents.y;
  UStack_40.m_Extents.z = UStack_58.m_Extents.z;
  bVar1 = ConstrainTargetToBounds(__this,target,&UStack_40,immediate,method_01);
  return bVar1;
}
