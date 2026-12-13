// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_GameObject_o* NGUITools__AddChild (Il2CppObject* __this, UnityEngine_GameObject_o* parent, const MethodInfo* method);
// RVA 0x3ce40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
NGUITools::AddChild(void *__this,UnityEngine_GameObject *parent,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *x;
  UnityEngine_Object *original;
  UnityEngine_Object *x_00;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Quaternion UVar8;
  void *apvStack_90 [3];
  void *apvStack_84 [4];
  void *apvStack_74 [3];
  void *apvStack_44 [3];
  void *apvStack_38 [4];
  void *apvStack_28 [3];
  
  if (cRam0141c048 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c750;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141c048 = '\x01';
  }
  __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(uVar2);
  UnityEngine.GameObject::_ctor(__this_00,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)parent,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return __this_00;
  }
  if (((__this_00 != (UnityEngine_GameObject *)0x0) &&
      (pUVar3 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0),
      parent != (UnityEngine_GameObject *)0x0)) &&
     (pUVar4 = UnityEngine.GameObject::get_transform(parent,(void *)0x0),
     pUVar3 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::set_parent(pUVar3,pUVar4,(void *)0x0);
    UVar7 = UnityEngine.Vector3::get_zero(apvStack_28,(void *)0x0);
    UnityEngine.Transform::set_localPosition(pUVar3,UVar7,apvStack_28[0]);
    UVar8 = UnityEngine.Quaternion::get_identity(apvStack_38,(void *)0x0);
    UnityEngine.Transform::set_localRotation(pUVar3,UVar8,apvStack_38[0]);
    UVar7 = UnityEngine.Vector3::get_one(apvStack_44,(void *)0x0);
    UnityEngine.Transform::set_localScale(pUVar3,UVar7,apvStack_44[0]);
    iVar5 = UnityEngine.GameObject::get_layer(parent,(void *)0x0);
    UnityEngine.GameObject::set_layer(__this_00,iVar5,(void *)0x0);
    return __this_00;
  }
  func_0x00e899f0();
  if (cRam0141c04c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141c04c = '\x01';
  }
  pUVar6 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
  x_00 = (UnityEngine_Object *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    x_00 = pUVar6;
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
     , bVar1)) {
    if ((x_00 == (UnityEngine_Object *)0x0) ||
       ((pUVar3 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)x_00,(void *)0x0),
        x == (UnityEngine_Object *)0x0 ||
        (pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)x,(void *)0x0),
        pUVar3 == (UnityEngine_Transform *)0x0)))) {
      iVar5 = func_0x00e899f0();
      return *(UnityEngine_GameObject **)(iVar5 + 0x2c);
    }
    UnityEngine.Transform::set_parent(pUVar3,pUVar4,(void *)0x0);
    UVar7 = UnityEngine.Vector3::get_zero(apvStack_74,(void *)0x0);
    UnityEngine.Transform::set_localPosition(pUVar3,UVar7,apvStack_74[0]);
    UVar8 = UnityEngine.Quaternion::get_identity(apvStack_84,(void *)0x0);
    UnityEngine.Transform::set_localRotation(pUVar3,UVar8,apvStack_84[0]);
    UVar7 = UnityEngine.Vector3::get_one(apvStack_90,(void *)0x0);
    UnityEngine.Transform::set_localScale(pUVar3,UVar7,apvStack_90[0]);
    iVar5 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)x,(void *)0x0);
    UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)x_00,iVar5,(void *)0x0);
  }
  return (UnityEngine_GameObject *)x_00;
}
