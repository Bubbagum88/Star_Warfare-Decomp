// SpriteMesh - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpriteMesh__Initialize (SpriteMesh_o* __this, int32_t layer, int32_t max_sprite_layer, const MethodInfo* method);
// RVA 0x110028

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteMesh::Initialize(SpriteMesh *__this,int layer,int max_sprite_layer,void *method)

{
  System_RuntimeTypeHandle handle;
  UnityEngine_Transform *pUVar1;
  UnityEngine_GameObject *pUVar2;
  System_Type *pSVar3;
  UnityEngine_Component *pUVar4;
  undefined4 uVar5;
  UnityEngine_Renderer *pUVar6;
  System_Collections_ArrayList *__this_00;
  int *piVar7;
  System_Collections_Hashtable *__this_01;
  void *pvVar8;
  UnityEngine_MeshFilter *pUVar9;
  int iVar10;
  uint uVar11;
  UnityEngine_Vector3 UVar12;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
  void *apvStack_50 [3];
  void *apvStack_44 [4];
  void *apvStack_34 [3];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e62f3a == '\0') {
    func_0x00b9583c(0x26e1);
    cRam00e62f3a = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar12 = UnityEngine.Vector3::get_zero(apvStack_34,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar13._0_4_ = func_0x00bbf674();
    auVar13._4_12_ = extraout_var;
    UVar12 = auVar13._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar1,UVar12,apvStack_34[0]);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = UnityEngine.Quaternion::get_identity(apvStack_44,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_00._0_4_;
    value.z = (float)extraout_var_00._4_4_;
    value.w = (float)extraout_var_00._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar1,value,apvStack_44[0]);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar12 = UnityEngine.Vector3::get_one(apvStack_50,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_12_ = extraout_var_01;
    UVar12 = auVar14._0_12_;
  }
  UnityEngine.Transform::set_localScale(pUVar1,UVar12,apvStack_50[0]);
  __this->m_Layer = layer;
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  iVar10 = __this->m_Layer;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_layer(pUVar2,iVar10,(void *)0x0);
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
  if ((pUVar4 != (UnityEngine_Component *)0x0) &&
     (pUVar9 = (UnityEngine_MeshFilter *)pUVar4, pUVar4->klass != _DAT_00e65b40)) {
    func_0x00bec858(&uStack_28,*(undefined4 *)((int)pUVar4->klass + 0x18));
    uVar5 = func_0x00bc0478(uStack_28);
    pUVar9 = (UnityEngine_MeshFilter *)0x0;
    func_0x00bbf534(uVar5,0);
    func_0x00bf260c(&uStack_28);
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
      goto LAB_00120344;
    }
    func_0x00bec858(&uStack_24,*(undefined4 *)((int)pvVar8 + 0x18));
    uVar5 = func_0x00bc0478(uStack_24);
    func_0x00bbf534(uVar5,0);
    func_0x00bf260c(&uStack_24);
  }
  __this->m_MeshRenderer = (UnityEngine_MeshRenderer *)0x0;
  func_0x00bbf674();
  pUVar6 = (UnityEngine_Renderer *)0x0;
LAB_00120344:
  UnityEngine.Renderer::set_castShadows(pUVar6,false,(void *)0x0);
  pUVar6 = (UnityEngine_Renderer *)__this->m_MeshRenderer;
  if (pUVar6 == (UnityEngine_Renderer *)0x0) {
    func_0x00bbf674();
  }
  uVar11 = 0;
  UnityEngine.Renderer::set_receiveShadows(pUVar6,false,(void *)0x0);
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Sprites = __this_00;
  __this->m_MaxSpriteLayer = max_sprite_layer;
  uVar5 = _DAT_00e65b48;
  func_0x00b89484(_DAT_00e65b48);
  piVar7 = (int *)func_0x00bd28a4(uVar5,max_sprite_layer);
  __this->m_SpritesGroup = piVar7;
  if (0 < __this->m_MaxSpriteLayer) {
    while( true ) {
      __this_01 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
      System.Collections.Hashtable::_ctor(__this_01,(void *)0x0);
      if (piVar7 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((__this_01 != (System_Collections_Hashtable *)0x0) &&
         (iVar10 = func_0x00bcd4d4(__this_01,*(undefined4 *)(*piVar7 + 0x18)), iVar10 == 0)) {
        uVar5 = func_0x00bc061c();
        func_0x00bbf534(uVar5,0);
      }
      if ((uint)piVar7[3] <= uVar11) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      piVar7[uVar11 + 4] = (int)__this_01;
      if (__this->m_MaxSpriteLayer <= (int)(uVar11 + 1)) break;
      piVar7 = __this->m_SpritesGroup;
      uVar11 = uVar11 + 1;
    }
  }
  return;
}
