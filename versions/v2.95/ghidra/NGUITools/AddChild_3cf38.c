// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_GameObject_o* NGUITools__AddChild (Il2CppObject* __this, UnityEngine_GameObject_o* parent, UnityEngine_GameObject_o* prefab, const MethodInfo* method);
// RVA 0x3cf38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
NGUITools::AddChild(void *__this,UnityEngine_GameObject *parent,UnityEngine_GameObject *prefab,
                   void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *__this_00;
  UnityEngine_Transform *value;
  int iVar4;
  UnityEngine_Object *x;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Quaternion value_00;
  void *apvStack_44 [3];
  void *apvStack_38 [4];
  void *apvStack_28 [3];
  
  if (cRam0141c04c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141c04c = '\x01';
  }
  pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,(UnityEngine_Object *)prefab,(void *)0x0);
  x = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    x = pUVar3;
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)parent,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (((x == (UnityEngine_Object *)0x0) ||
          (__this_00 = UnityEngine.GameObject::get_transform
                                 ((UnityEngine_GameObject *)x,(void *)0x0),
          parent == (UnityEngine_GameObject *)0x0)) ||
         (value = UnityEngine.GameObject::get_transform(parent,(void *)0x0),
         __this_00 == (UnityEngine_Transform *)0x0)) {
        iVar4 = func_0x00e899f0();
        return *(UnityEngine_GameObject **)(iVar4 + 0x2c);
      }
      UnityEngine.Transform::set_parent(__this_00,value,(void *)0x0);
      UVar5 = UnityEngine.Vector3::get_zero(apvStack_28,(void *)0x0);
      UnityEngine.Transform::set_localPosition(__this_00,UVar5,apvStack_28[0]);
      value_00 = UnityEngine.Quaternion::get_identity(apvStack_38,(void *)0x0);
      UnityEngine.Transform::set_localRotation(__this_00,value_00,apvStack_38[0]);
      UVar5 = UnityEngine.Vector3::get_one(apvStack_44,(void *)0x0);
      UnityEngine.Transform::set_localScale(__this_00,UVar5,apvStack_44[0]);
      iVar4 = UnityEngine.GameObject::get_layer(parent,(void *)0x0);
      UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)x,iVar4,(void *)0x0);
    }
  }
  return (UnityEngine_GameObject *)x;
}
