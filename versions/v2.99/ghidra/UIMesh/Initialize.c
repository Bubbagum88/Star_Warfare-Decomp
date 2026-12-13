// UIMesh - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMesh__Initialize (UIMesh_o* __this, int32_t layer, const MethodInfo* method);
// RVA 0x413bf8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Initialize(UIMesh *__this,int layer,void *method)

{
  System_RuntimeTypeHandle handle;
  UnityEngine_Transform *pUVar1;
  UnityEngine_GameObject *pUVar2;
  System_Type *pSVar3;
  UnityEngine_Component *pUVar4;
  undefined4 uVar5;
  UnityEngine_Renderer *pUVar6;
  System_Collections_ArrayList *pSVar7;
  void *pvVar8;
  int value;
  UnityEngine_MeshFilter *pUVar9;
  UnityEngine_Vector3 UVar10;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar12 [16];
  void *apvStack_48 [3];
  void *apvStack_3c [4];
  void *apvStack_2c [3];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72db0 == '\0') {
    func_0x00b9583c(0x2d50);
    cRam00e72db0 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar10 = UnityEngine.Vector3::get_zero(apvStack_2c,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar11._0_4_ = func_0x00bbf674();
    auVar11._4_12_ = extraout_var;
    UVar10 = auVar11._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar1,UVar10,apvStack_2c[0]);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value_00 = UnityEngine.Quaternion::get_identity(apvStack_3c,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)extraout_var_00._0_4_;
    value_00.z = (float)extraout_var_00._4_4_;
    value_00.w = (float)extraout_var_00._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar1,value_00,apvStack_3c[0]);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar10 = UnityEngine.Vector3::get_one(apvStack_48,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar12._0_4_ = func_0x00bbf674();
    auVar12._4_12_ = extraout_var_01;
    UVar10 = auVar12._0_12_;
  }
  UnityEngine.Transform::set_localScale(pUVar1,UVar10,apvStack_48[0]);
  __this->m_Layer = layer;
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  value = __this->m_Layer;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_layer(pUVar2,value,(void *)0x0);
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  handle.value = _DAT_00e63368;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.GameObject::AddComponent(pUVar2,pSVar3,(void *)0x0);
  pUVar9 = (UnityEngine_MeshFilter *)0x0;
  if (pUVar4 != (UnityEngine_Component *)0x0) {
    pUVar9 = (UnityEngine_MeshFilter *)pUVar4;
    if (pUVar4->klass != _DAT_00e65b40) {
      func_0x00bec858(&uStack_20,*(undefined4 *)((int)pUVar4->klass + 0x18));
      uVar5 = func_0x00bc0478(uStack_20);
      pUVar9 = (UnityEngine_MeshFilter *)0x0;
      func_0x00bbf534(uVar5,0);
      func_0x00bf260c(&uStack_20);
    }
  }
  __this->m_MeshFilter = pUVar9;
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,_DAT_00e6336c,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = (UnityEngine_Renderer *)UnityEngine.GameObject::AddComponent(pUVar2,pSVar3,(void *)0x0);
  if (pUVar6 != (UnityEngine_Renderer *)0x0) {
    pvVar8 = ((UnityEngine_Component *)pUVar6)->klass;
    if (((uint)*(byte *)(_DAT_00e65b44 + 0xac) <= (uint)*(byte *)((int)pvVar8 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e65b44 + 0xac) * 4 + -4) ==
        _DAT_00e65b44)) {
      __this->m_MeshRenderer = (UnityEngine_MeshRenderer *)pUVar6;
      goto LAB_00423f10;
    }
    func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pvVar8 + 0x18));
    uVar5 = func_0x00bc0478(uStack_1c);
    func_0x00bbf534(uVar5,0);
    func_0x00bf260c(&uStack_1c);
  }
  __this->m_MeshRenderer = (UnityEngine_MeshRenderer *)0x0;
  func_0x00bbf674();
  pUVar6 = (UnityEngine_Renderer *)0x0;
LAB_00423f10:
  UnityEngine.Renderer::set_castShadows(pUVar6,false,(void *)0x0);
  pUVar6 = (UnityEngine_Renderer *)__this->m_MeshRenderer;
  if (pUVar6 == (UnityEngine_Renderer *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_receiveShadows(pUVar6,false,(void *)0x0);
  pSVar7 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar7,(void *)0x0);
  __this->m_Sprites = pSVar7;
  pSVar7 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar7,(void *)0x0);
  __this->m_DrawGroups = pSVar7;
  return;
}
