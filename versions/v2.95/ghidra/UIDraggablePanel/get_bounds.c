// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Bounds_o UIDraggablePanel__get_bounds (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
UIDraggablePanel::get_bounds
          (UnityEngine_Bounds *__return_storage_ptr__,UIDraggablePanel *__this,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Bounds *pUVar4;
  undefined8 uVar5;
  void *in_stack_ffffffd0;
  UnityEngine_Bounds UStack_2c;
  
  if (__this->mCalculatedBounds == false) {
    __this->mCalculatedBounds = true;
    NGUIMath::CalculateRelativeWidgetBounds
              (&UStack_2c,__this,__this->mTrans,__this->mTrans,in_stack_ffffffd0);
    (__this->mBounds).m_Center.x = UStack_2c.m_Center.x;
    (__this->mBounds).m_Center.y = UStack_2c.m_Center.y;
    *(undefined8 *)&(__this->mBounds).m_Center.z = UStack_2c._8_8_;
    (__this->mBounds).m_Extents.y = UStack_2c.m_Extents.y;
    (__this->mBounds).m_Extents.z = UStack_2c.m_Extents.z;
  }
  pUVar4 = &__this->mBounds;
  fVar1 = (pUVar4->m_Center).y;
  uVar5 = *(undefined8 *)&(__this->mBounds).m_Center.z;
  fVar2 = (__this->mBounds).m_Extents.y;
  fVar3 = (__this->mBounds).m_Extents.z;
  (__return_storage_ptr__->m_Center).x = (pUVar4->m_Center).x;
  (__return_storage_ptr__->m_Center).y = fVar1;
  *(undefined8 *)&(__return_storage_ptr__->m_Center).z = uVar5;
  (__return_storage_ptr__->m_Extents).y = fVar2;
  (__return_storage_ptr__->m_Extents).z = fVar3;
  return pUVar4;
}
