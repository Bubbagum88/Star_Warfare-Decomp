// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* NGUITools__AddChild (Il2CppObject* __this, UnityEngine_GameObject_o* parent, UnityEngine_GameObject_o* prefab, const MethodInfo* method);
// RVA 0x2e73e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
NGUITools::AddChild(void *__this,UnityEngine_GameObject *parent,UnityEngine_GameObject *prefab,
                   void *method)

{
  bool bVar1;
  DeviceLogUI *x;
  UnityEngine_Transform *__this_00;
  UnityEngine_Transform *value;
  int value_00;
  UnityEngine_Vector3 UVar2;
  undefined1 extraout_var [12];
  undefined1 auVar3 [16];
  UnityEngine_Quaternion value_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar4 [16];
  void *apvStack_40 [3];
  void *apvStack_34 [4];
  void *apvStack_24 [3];
  
  if (cRam00e7296b == '\0') {
    func_0x00b9583c(0x1d29);
    cRam00e7296b = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  x = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,(DeviceLogUI *)prefab,_DAT_00e683b0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)parent,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (x == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)x,(void *)0x0);
      if (parent == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      value = UnityEngine.GameObject::get_transform(parent,(void *)0x0);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(__this_00,value,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar2 = UnityEngine.Vector3::get_zero(apvStack_24,(void *)0x0);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        auVar3._0_4_ = func_0x00bbf674();
        auVar3._4_12_ = extraout_var;
        UVar2 = auVar3._0_12_;
      }
      UnityEngine.Transform::set_localPosition(__this_00,UVar2,apvStack_24[0]);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value_01 = UnityEngine.Quaternion::get_identity(apvStack_34,(void *)0x0);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        value_01.x = (float)func_0x00bbf674();
        value_01.y = (float)extraout_var_00._0_4_;
        value_01.z = (float)extraout_var_00._4_4_;
        value_01.w = (float)extraout_var_00._8_4_;
      }
      UnityEngine.Transform::set_localRotation(__this_00,value_01,apvStack_34[0]);
      UVar2 = UnityEngine.Vector3::get_one(apvStack_40,(void *)0x0);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        auVar4._0_4_ = func_0x00bbf674();
        auVar4._4_12_ = extraout_var_01;
        UVar2 = auVar4._0_12_;
      }
      UnityEngine.Transform::set_localScale(__this_00,UVar2,apvStack_40[0]);
      if (parent == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      value_00 = UnityEngine.GameObject::get_layer(parent,(void *)0x0);
      if (x == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)x,value_00,(void *)0x0);
    }
  }
  return (UnityEngine_GameObject *)x;
}
