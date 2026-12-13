// Sprite2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2DManager__Awake (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0x10f4c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::Awake(Sprite2DManager *__this,void *method)

{
  System_RuntimeTypeHandle handle;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Transform *value;
  System_Type *componentType;
  SpriteCamera *pSVar1;
  undefined4 uVar2;
  void *method_00;
  void *pvVar3;
  void *extraout_r2;
  void *method_01;
  int layer;
  UnityEngine_Camera *pUVar4;
  float extraout_s0;
  float value_00;
  undefined4 auStack_1c [2];
  
  Initialize(__this,method);
  InitializeSpriteMesh(__this,method_00);
  if (cRam00e62f38 == '\0') {
    func_0x00b9583c(0x26d9);
    cRam00e62f38 = '\x01';
  }
  __this_00 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
  UnityEngine.GameObject::_ctor(__this_00,_DAT_00e71bdc,(void *)0x0);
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
  handle.value = _DAT_00e633c4;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  componentType = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = (SpriteCamera *)UnityEngine.GameObject::AddComponent(__this_00,componentType,(void *)0x0)
  ;
  method_01 = _DAT_00e65b3c;
  if (pSVar1 != (SpriteCamera *)0x0) {
    pvVar3 = pSVar1->klass;
    if (((uint)*(byte *)((int)_DAT_00e65b3c + 0xac) <= (uint)*(byte *)((int)pvVar3 + 0xac)) &&
       (*(void **)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)((int)_DAT_00e65b3c + 0xac) * 4 +
                  -4) == _DAT_00e65b3c)) {
      __this->m_SpriteCamera = pSVar1;
      layer = __this->LAYER;
      goto LAB_0011fa10;
    }
    func_0x00bec858(auStack_1c,*(undefined4 *)((int)pvVar3 + 0x18));
    uVar2 = func_0x00bc0478(auStack_1c[0]);
    func_0x00bbf534(uVar2,0);
    func_0x00bf260c(auStack_1c);
  }
  __this->m_SpriteCamera = (SpriteCamera *)0x0;
  layer = __this->LAYER;
  func_0x00bbf674();
  method_01 = extraout_r2;
  pSVar1 = (SpriteCamera *)0x0;
LAB_0011fa10:
  SpriteCamera::Initialize(pSVar1,layer,method_01);
  pSVar1 = __this->m_SpriteCamera;
  if (pSVar1 == (SpriteCamera *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pSVar1->m_Camera;
  if (pUVar4 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::set_clearFlags(pUVar4,2,(void *)0x0);
  pSVar1 = __this->m_SpriteCamera;
  value_00 = extraout_s0;
  if (pSVar1 == (SpriteCamera *)0x0) {
    value_00 = (float)func_0x00bbf674();
  }
  pUVar4 = pSVar1->m_Camera;
  if (pUVar4 == (UnityEngine_Camera *)0x0) {
    value_00 = (float)func_0x00bbf674();
  }
  UnityEngine.Camera::set_depth(pUVar4,value_00,(void *)0x0);
  return;
}
