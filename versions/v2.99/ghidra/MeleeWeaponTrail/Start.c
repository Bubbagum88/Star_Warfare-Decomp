// MeleeWeaponTrail - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MeleeWeaponTrail__Start (MeleeWeaponTrail_o* __this, const MethodInfo* method);
// RVA 0x297f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::Start(MeleeWeaponTrail *__this,void *method)

{
  System_RuntimeTypeHandle handle;
  UnityEngine_Transform *pUVar1;
  UnityEngine_GameObject *pUVar2;
  System_Type *pSVar3;
  WWWBehaviorScript *pWVar4;
  UnityEngine_Mesh *pUVar5;
  System_String *pSVar6;
  UnityEngine_Material *m;
  UnityEngine_Vector3 UVar7;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  void *apvStack_4c [3];
  void *apvStack_40 [4];
  void *apvStack_30 [3];
  UnityEngine_Transform UStack_24;
  
  if (cRam00e727c8 == '\0') {
    func_0x00b9583c(0x1ab9);
    cRam00e727c8 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_24,pUVar1);
  (__this->_lastPosition).x = (float)UStack_24.klass;
  (__this->_lastPosition).y = (float)UStack_24.monitor;
  (__this->_lastPosition).z = (float)UStack_24.m_CachedPtr;
  pUVar2 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
  UnityEngine.GameObject::_ctor(pUVar2,_DAT_00e7111c,(void *)0x0);
  __this->_trailObject = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar1,(UnityEngine_Transform *)0x0,(void *)0x0);
  pUVar2 = __this->_trailObject;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar7 = UnityEngine.Vector3::get_zero(apvStack_30,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar8._0_4_ = func_0x00bbf674();
    auVar8._4_12_ = extraout_var;
    UVar7 = auVar8._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar1,UVar7,apvStack_30[0]);
  pUVar2 = __this->_trailObject;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = UnityEngine.Quaternion::get_identity(apvStack_40,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_00._0_4_;
    value.z = (float)extraout_var_00._4_4_;
    value.w = (float)extraout_var_00._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar1,value,apvStack_40[0]);
  pUVar2 = __this->_trailObject;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  UVar7 = UnityEngine.Vector3::get_one(apvStack_4c,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar9._0_4_ = func_0x00bbf674();
    auVar9._4_12_ = extraout_var_01;
    UVar7 = auVar9._0_12_;
  }
  UnityEngine.Transform::set_localScale(pUVar1,UVar7,apvStack_4c[0]);
  handle.value = _DAT_00e63368;
  pUVar2 = __this->_trailObject;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::AddComponent(pUVar2,pSVar3,(void *)0x0);
  pUVar2 = __this->_trailObject;
  pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,_DAT_00e6336c,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::AddComponent(pUVar2,pSVar3,(void *)0x0);
  pUVar2 = __this->_trailObject;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e688f4);
  m = __this->_material;
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_material((UnityEngine_Renderer *)pWVar4,m,(void *)0x0);
  pUVar5 = (UnityEngine_Mesh *)func_0x00bcd2dc(_DAT_00e64dd0);
  UnityEngine.Mesh::_ctor(pUVar5,(void *)0x0);
  __this->_trailMesh = pUVar5;
  pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = System.String::Concat((void *)0x0,pSVar6,_DAT_00e71720,(void *)0x0);
  if (pUVar5 == (UnityEngine_Mesh *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)pUVar5,pSVar6,(void *)0x0);
  pUVar2 = __this->_trailObject;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e68fe0);
  pUVar5 = __this->_trailMesh;
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.MeshFilter::set_mesh((UnityEngine_MeshFilter *)pWVar4,pUVar5,(void *)0x0);
  __this->_minVertexDistanceSqr = __this->_minVertexDistance * __this->_minVertexDistance;
  __this->_maxVertexDistanceSqr = __this->_maxVertexDistance * __this->_maxVertexDistance;
  return;
}
