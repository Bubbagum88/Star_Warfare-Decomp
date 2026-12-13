// InvAttachmentPoint - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* InvAttachmentPoint__Attach (InvAttachmentPoint_o* __this, UnityEngine_GameObject_o* prefab, const MethodInfo* method);
// RVA 0x1f69b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
InvAttachmentPoint::Attach(InvAttachmentPoint *__this,UnityEngine_GameObject *prefab,void *method)

{
  bool bVar1;
  UnityEngine_Transform *value;
  UnityEngine_Transform *__this_00;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_GameObject **ppUVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Quaternion UVar6;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar7 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar8 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar9;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar11;
  UnityEngine_Quaternion rotation;
  void *apvStack_68 [3];
  void *apvStack_5c [4];
  void *apvStack_4c [3];
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_30;
  
  if (cRam00e72526 == '\0') {
    func_0x00b9583c(0x16c9);
    cRam00e72526 = '\x01';
  }
  pUVar2 = (UnityEngine_Object *)__this->mPrefab;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)prefab,(void *)0x0);
  if (bVar1) {
    __this->mPrefab = prefab;
    ppUVar4 = &__this->mChild;
    pUVar2 = (UnityEngine_Object *)*ppUVar4;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar2 = (UnityEngine_Object *)*ppUVar4;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Object::Destroy((void *)0x0,pUVar2,(void *)0x0);
    }
    pUVar2 = (UnityEngine_Object *)__this->mPrefab;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      value = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      pUVar3 = __this->mPrefab;
      if (value == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        UnityEngine.Transform::get_position(&UStack_30,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UnityEngine.Transform::get_position(&UStack_30,value);
      }
      UVar6 = UnityEngine.Transform::get_rotation(&UStack_40,value);
      uVar9 = extraout_s4;
      uVar10 = extraout_s5;
      uVar11 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar6.x = (float)func_0x00ba83b8();
        UVar6.y = (float)extraout_var._0_4_;
        UVar6.z = (float)extraout_var._4_4_;
        UVar6.w = (float)extraout_var._8_4_;
        uVar9 = extraout_s4_00;
        uVar10 = extraout_s5_00;
        uVar11 = extraout_s6_00;
      }
      rotation.x = UVar6.w;
      rotation.y = (float)uVar9;
      rotation.w = (float)uVar11;
      rotation.z = (float)uVar10;
      pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                         ((void *)0x0,pUVar3,UVar6._0_12_,rotation,UStack_30.klass);
      *ppUVar4 = pUVar3;
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(__this_00,value,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar5 = UnityEngine.Vector3::get_zero(apvStack_4c,(void *)0x0);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        auVar7._0_4_ = func_0x00bbf674();
        auVar7._4_12_ = extraout_var_00;
        UVar5 = auVar7._0_12_;
      }
      UnityEngine.Transform::set_localPosition(__this_00,UVar5,apvStack_4c[0]);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value_00 = UnityEngine.Quaternion::get_identity(apvStack_5c,(void *)0x0);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)extraout_var_01._0_4_;
        value_00.z = (float)extraout_var_01._4_4_;
        value_00.w = (float)extraout_var_01._8_4_;
      }
      UnityEngine.Transform::set_localRotation(__this_00,value_00,apvStack_5c[0]);
      UVar5 = UnityEngine.Vector3::get_one(apvStack_68,(void *)0x0);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        auVar8._0_4_ = func_0x00bbf674();
        auVar8._4_12_ = extraout_var_02;
        UVar5 = auVar8._0_12_;
      }
      UnityEngine.Transform::set_localScale(__this_00,UVar5,apvStack_68[0]);
    }
  }
  return __this->mChild;
}
