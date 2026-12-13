// Sprite2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2DManager__InitializeSpriteMesh (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0x10f668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::InitializeSpriteMesh(Sprite2DManager *__this,void *method)

{
  System_RuntimeTypeHandle handle;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Transform *value;
  System_Type *componentType;
  SpriteMesh *pSVar1;
  undefined4 uVar2;
  void *pvVar3;
  void *extraout_r3;
  void *method_00;
  void *extraout_r3_00;
  void *extraout_r3_01;
  int max_sprite_layer;
  int layer;
  SpriteMesh *__this_03;
  undefined4 uStack_1c;
  
  if (cRam00e62f37 == '\0') {
    func_0x00b9583c(0x26da);
    method = (void *)0x1;
    cRam00e62f37 = '\x01';
  }
  __this_00 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608,method);
  UnityEngine.GameObject::_ctor(__this_00,_DAT_00e71bd8,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  __this_02 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  value = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(__this_01,value,(void *)0x0);
  handle.value = _DAT_00e633c0;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  componentType = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = (SpriteMesh *)UnityEngine.GameObject::AddComponent(__this_00,componentType,(void *)0x0);
  method_00 = extraout_r3;
  __this_03 = (SpriteMesh *)0x0;
  if (pSVar1 != (SpriteMesh *)0x0) {
    pvVar3 = pSVar1->klass;
    if (((uint)*(byte *)((int)pvVar3 + 0xac) < (uint)*(byte *)((int)_DAT_00e65b38 + 0xac)) ||
       (method_00 = *(void **)(*(int *)((int)pvVar3 + 0x58) +
                               (uint)*(byte *)((int)_DAT_00e65b38 + 0xac) * 4 + -4),
       __this_03 = pSVar1, method_00 != _DAT_00e65b38)) {
      func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pvVar3 + 0x18));
      uVar2 = func_0x00bc0478(uStack_1c);
      __this_03 = (SpriteMesh *)0x0;
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_1c);
      method_00 = extraout_r3_00;
    }
  }
  __this->m_SpriteMesh = __this_03;
  layer = __this->LAYER;
  max_sprite_layer = __this->MAX_SPRITE_LAYER;
  if (__this_03 == (SpriteMesh *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r3_01;
  }
  SpriteMesh::Initialize(__this_03,layer,max_sprite_layer,method_00);
  return;
}
