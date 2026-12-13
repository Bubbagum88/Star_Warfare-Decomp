// UIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIManager__InitializeSpriteMesh (UIManager_o* __this, const MethodInfo* method);
// RVA 0x411554

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::InitializeSpriteMesh(UIManager *__this,void *method)

{
  System_RuntimeTypeHandle handle;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Transform *value;
  System_Type *componentType;
  UIMesh *__this_03;
  undefined4 uVar1;
  void *pvVar2;
  void *extraout_r2;
  void *method_00;
  int layer;
  undefined4 uStack_1c;
  
  if (cRam00e72da7 == '\0') {
    func_0x00b9583c(0x2d46);
    method = (void *)0x1;
    cRam00e72da7 = '\x01';
  }
  __this_00 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608,method);
  UnityEngine.GameObject::_ctor(__this_00,_DAT_00e720f4,(void *)0x0);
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
  handle.value = _DAT_00e633d4;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  componentType = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = (UIMesh *)UnityEngine.GameObject::AddComponent(__this_00,componentType,(void *)0x0);
  method_00 = _DAT_00e65cc0;
  if (__this_03 != (UIMesh *)0x0) {
    pvVar2 = __this_03->klass;
    if (((uint)*(byte *)((int)_DAT_00e65cc0 + 0xac) <= (uint)*(byte *)((int)pvVar2 + 0xac)) &&
       (*(void **)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)((int)_DAT_00e65cc0 + 0xac) * 4 +
                  -4) == _DAT_00e65cc0)) {
      __this->m_UIMesh = __this_03;
      layer = __this->LAYER;
      goto LAB_004216f8;
    }
    func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pvVar2 + 0x18));
    uVar1 = func_0x00bc0478(uStack_1c);
    func_0x00bbf534(uVar1,0);
    func_0x00bf260c(&uStack_1c);
  }
  __this->m_UIMesh = (UIMesh *)0x0;
  layer = __this->LAYER;
  func_0x00bbf674();
  method_00 = extraout_r2;
  __this_03 = (UIMesh *)0x0;
LAB_004216f8:
  UIMesh::Initialize(__this_03,layer,method_00);
  return;
}
