// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Bounds_o UIDraggablePanel__get_bounds (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4ab9e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
UIDraggablePanel::get_bounds
          (UnityEngine_Bounds *__return_storage_ptr__,UIDraggablePanel *__this,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Bounds UStack_30;
  
  if (__this->mCalculatedBounds == false) {
    __this->mCalculatedBounds = true;
    NGUIMath::CalculateRelativeWidgetBounds
              (&UStack_30,(void *)0x0,__this->mTrans,__this->mTrans,(void *)0x0);
    (__this->mBounds).m_Center.x = UStack_30.m_Center.x;
    (__this->mBounds).m_Center.y = UStack_30.m_Center.y;
    (__this->mBounds).m_Center.z = UStack_30.m_Center.z;
    (__this->mBounds).m_Extents.x = UStack_30.m_Extents.x;
    (__this->mBounds).m_Extents.y = UStack_30.m_Extents.y;
    (__this->mBounds).m_Extents.z = UStack_30.m_Extents.z;
  }
  fVar1 = (__this->mBounds).m_Center.y;
  fVar2 = (__this->mBounds).m_Center.z;
  fVar3 = (__this->mBounds).m_Extents.x;
  fVar4 = (__this->mBounds).m_Extents.y;
  fVar5 = (__this->mBounds).m_Extents.z;
  (__return_storage_ptr__->m_Center).x = (__this->mBounds).m_Center.x;
  (__return_storage_ptr__->m_Center).y = fVar1;
  (__return_storage_ptr__->m_Center).z = fVar2;
  (__return_storage_ptr__->m_Extents).x = fVar3;
  (__return_storage_ptr__->m_Extents).y = fVar4;
  (__return_storage_ptr__->m_Extents).z = fVar5;
  return &__this->mBounds;
}
