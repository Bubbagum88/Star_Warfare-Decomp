// SpriteCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpriteCamera__Initialize (SpriteCamera_o* __this, int32_t layer, const MethodInfo* method);
// RVA 0x1104c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteCamera::Initialize(SpriteCamera *__this,int layer,void *method)

{
  System_RuntimeTypeHandle handle;
  UnityEngine_Transform *pUVar1;
  UnityEngine_GameObject *pUVar2;
  System_Type *componentType;
  UnityEngine_Component *pUVar3;
  undefined4 uVar4;
  uint uVar5;
  UnityEngine_Camera *pUVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar11 [16];
  undefined4 extraout_s3;
  undefined1 auVar12 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  void *apvStack_74 [4];
  undefined1 auStack_64 [12];
  void *apvStack_58 [3];
  void *apvStack_4c [3];
  void *apvStack_40 [3];
  void *apvStack_34 [4];
  void *apvStack_24 [3];
  
  if (cRam00e62f39 == '\0') {
    func_0x00b9583c(0x26e0);
    cRam00e62f39 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar8 = UnityEngine.Vector3::get_zero(apvStack_24,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar9._0_4_ = func_0x00bbf674();
    auVar9._4_12_ = extraout_var;
    UVar8 = auVar9._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar1,UVar8,apvStack_24[0]);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = UnityEngine.Quaternion::get_identity(apvStack_34,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_00._0_4_;
    value.z = (float)extraout_var_00._4_4_;
    value.w = (float)extraout_var_00._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar1,value,apvStack_34[0]);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar8 = UnityEngine.Vector3::get_one(apvStack_40,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar10._0_4_ = func_0x00bbf674();
    auVar10._4_12_ = extraout_var_01;
    UVar8 = auVar10._0_12_;
  }
  UnityEngine.Transform::set_localScale(pUVar1,UVar8,apvStack_40[0]);
  __this->m_Layer = layer;
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  __this->m_Transform = pUVar1;
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  handle.value = _DAT_00e633b4;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  componentType = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.GameObject::AddComponent(pUVar2,componentType,(void *)0x0);
  pUVar6 = (UnityEngine_Camera *)0x0;
  if (pUVar3 != (UnityEngine_Component *)0x0) {
    pUVar6 = (UnityEngine_Camera *)pUVar3;
    if (pUVar3->klass != _DAT_00e643a8) {
      func_0x00bec858(apvStack_74,*(undefined4 *)((int)pUVar3->klass + 0x18));
      uVar4 = func_0x00bc0478(apvStack_74[0]);
      pUVar6 = (UnityEngine_Camera *)0x0;
      func_0x00bbf534(uVar4,0);
      func_0x00bf260c(apvStack_74);
    }
  }
  __this->m_Camera = pUVar6;
  pUVar1 = __this->m_Transform;
  UVar8 = UnityEngine.Vector3::get_zero(apvStack_4c,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar11._0_4_ = func_0x00bbf674();
    auVar11._4_12_ = extraout_var_02;
    UVar8 = auVar11._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar1,UVar8,apvStack_4c[0]);
  pUVar1 = __this->m_Transform;
  UnityEngine.Vector3::get_zero(apvStack_58,(void *)0x0);
  auVar12._0_12_ = UnityEngine.Vector3::get_up(auStack_64,(void *)0x0);
  auVar12._12_4_ = extraout_s3;
  uVar4 = extraout_s4;
  fVar7 = extraout_s5;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar12._0_4_ = func_0x00bbf674();
    auVar12._4_12_ = extraout_var_03;
    uVar4 = extraout_s4_00;
    fVar7 = extraout_s5_00;
  }
  UVar8.x = auVar12._12_4_;
  UVar8.y = (float)uVar4;
  UVar8.z = fVar7;
  UnityEngine.Transform::LookAt(pUVar1,auVar12._0_12_,UVar8,apvStack_58[0]);
  pUVar6 = __this->m_Camera;
  if (pUVar6 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::set_clearFlags(pUVar6,4,(void *)0x0);
  pUVar6 = __this->m_Camera;
  value_00 = UnityEngine.Color::get_black(apvStack_74,(void *)0x0);
  if (pUVar6 == (UnityEngine_Camera *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_04._0_4_;
    value_00.b = (float)extraout_var_04._4_4_;
    value_00.a = (float)extraout_var_04._8_4_;
  }
  UnityEngine.Camera::set_backgroundColor(pUVar6,value_00,apvStack_74[0]);
  pUVar6 = __this->m_Camera;
  if (pUVar6 == (UnityEngine_Camera *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_05._0_4_;
    value_00.b = (float)extraout_var_05._4_4_;
    value_00.a = (float)extraout_var_05._8_4_;
  }
  UnityEngine.Camera::set_nearClipPlane(pUVar6,value_00.r,(void *)0xbf800000);
  pUVar6 = __this->m_Camera;
  if (pUVar6 == (UnityEngine_Camera *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_06._0_4_;
    value_00.b = (float)extraout_var_06._4_4_;
    value_00.a = (float)extraout_var_06._8_4_;
  }
  UnityEngine.Camera::set_farClipPlane(pUVar6,value_00.r,(void *)0x3f800000);
  pUVar6 = __this->m_Camera;
  if (pUVar6 == (UnityEngine_Camera *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_07._0_4_;
    value_00.b = (float)extraout_var_07._4_4_;
    value_00.a = (float)extraout_var_07._8_4_;
  }
  UnityEngine.Camera::set_orthographic(pUVar6,true,(void *)0x0);
  pUVar6 = __this->m_Camera;
  if (pUVar6 == (UnityEngine_Camera *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_08._0_4_;
    value_00.b = (float)extraout_var_08._4_4_;
    value_00.a = (float)extraout_var_08._8_4_;
  }
  UnityEngine.Camera::set_aspect(pUVar6,value_00.r,(void *)0x3f800000);
  pUVar6 = __this->m_Camera;
  if (pUVar6 == (UnityEngine_Camera *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_09._0_4_;
    value_00.b = (float)extraout_var_09._4_4_;
    value_00.a = (float)extraout_var_09._8_4_;
  }
  UnityEngine.Camera::set_orthographicSize(pUVar6,value_00.r,(void *)0x3f800000);
  fVar7 = value_00.r;
  pUVar6 = __this->m_Camera;
  if (pUVar6 == (UnityEngine_Camera *)0x0) {
    fVar7 = (float)func_0x00bbf674();
  }
  UnityEngine.Camera::set_depth(pUVar6,fVar7,(void *)0x0);
  uVar5 = __this->m_Layer;
  pUVar6 = __this->m_Camera;
  if (pUVar6 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::set_cullingMask(pUVar6,1 << (uVar5 & 0x1f),(void *)0x0);
  return;
}
