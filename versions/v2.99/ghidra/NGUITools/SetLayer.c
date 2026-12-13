// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUITools__SetLayer (Il2CppObject* __this, UnityEngine_GameObject_o* go, int32_t layer, const MethodInfo* method);
// RVA 0x2e8514

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::SetLayer(void *__this,UnityEngine_GameObject *go,int layer,void *method)

{
  UnityEngine_Transform *__this_00;
  int iVar1;
  UnityEngine_Transform *__this_01;
  UnityEngine_GameObject *go_00;
  void *__this_02;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  int index;
  
  if (cRam00e72979 == '\0') {
    func_0x00b9583c(0x1d4f);
    cRam00e72979 = '\x01';
  }
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)0x0,layer,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    UnityEngine.GameObject::set_layer(go,layer,(void *)0x0);
  }
  index = 0;
  __this_00 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnityEngine.Transform::get_childCount(__this_00,(void *)0x0);
  if (0 < iVar1) {
    do {
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = UnityEngine.Transform::GetChild(__this_00,index,(void *)0x0);
      if (__this_01 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      go_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
      __this_02 = _DAT_00e64fd4;
      method_00 = extraout_r3;
      if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
        __this_02 = (void *)func_0x00ba83b8();
        method_00 = extraout_r3_00;
      }
      SetLayer(__this_02,go_00,layer,method_00);
      index = index + 1;
    } while (iVar1 != index);
  }
  return;
}
