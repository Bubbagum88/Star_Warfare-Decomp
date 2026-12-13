// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__SetChildLayer (Il2CppObject* __this, UnityEngine_Transform_o* t, int32_t layer, const MethodInfo* method);
// RVA 0x41bb94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::SetChildLayer(void *__this,UnityEngine_Transform *t,int layer,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *__this_00;
  UISprite *x;
  UnityEngine_GameObject *__this_01;
  void *__this_02;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  int index;
  
  if (cRam00e72ddc == '\0') {
    func_0x00b9583c(0x2dbd);
    cRam00e72ddc = '\x01';
  }
  index = 0;
  while( true ) {
    if (t == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
    if (iVar2 <= index) break;
    if (t == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.Transform::GetChild(t,index,(void *)0x0);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    x = UnityEngine.Component::GetComponent<UISprite>
                  ((UnityEngine_Component *)__this_00,_DAT_00e68950);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_00,(void *)0x0);
      if (__this_01 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::set_layer(__this_01,layer,(void *)0x0);
      __this_02 = _DAT_00e65c44;
      method_00 = extraout_r3;
      if (((*(byte *)((int)_DAT_00e65c44 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65c44 + 0x60) == 0)) {
        __this_02 = (void *)func_0x00ba83b8();
        method_00 = extraout_r3_00;
      }
      SetChildLayer(__this_02,__this_00,layer,method_00);
    }
    index = index + 1;
  }
  return;
}
