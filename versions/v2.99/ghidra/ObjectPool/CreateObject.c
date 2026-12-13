// ObjectPool - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* ObjectPool__CreateObject (ObjectPool_o* __this, UnityEngine_Vector3_o position, UnityEngine_Vector3_o lookAtRotation, UnityEngine_Quaternion_o rotation, const MethodInfo* method);
// RVA 0x2ead84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
ObjectPool::CreateObject
          (ObjectPool *__this,UnityEngine_Vector3 position,UnityEngine_Vector3 lookAtRotation,
          UnityEngine_Quaternion rotation,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  int iVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  void *method_00;
  DeviceLogUI *pDVar5;
  UnityEngine_Object *__this_00;
  System_String *value;
  UnityEngine_Transform *value_00;
  WWWBehaviorScript *pWVar6;
  int index;
  void *pvVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar10 [16];
  undefined4 extraout_s3;
  undefined1 auVar11 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar12 [16];
  UnityEngine_Quaternion value_01;
  undefined1 extraout_var_10 [12];
  UnityEngine_Quaternion lhs;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  float extraout_s7;
  UnityEngine_Vector3 UVar13;
  void *in_stack_00000000;
  void *in_stack_0000000c;
  void *apvStack_34 [4];
  
  auVar9._12_4_ = lookAtRotation.x;
  auVar9._0_12_ = position;
  if (cRam00e72990 == '\0') {
    auVar9._0_4_ = func_0x00b9583c(0x1dd8);
    auVar9._4_12_ = extraout_var;
    cRam00e72990 = '\x01';
  }
  index = 0;
  while( true ) {
    pvVar7 = __this->objects;
    if (pvVar7 == (void *)0x0) {
      auVar9._0_4_ = func_0x00bbf674();
      auVar9._4_12_ = extraout_var_00;
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e680c0);
    pvVar7 = __this->objects;
    if (pvVar7 == (void *)0x0) {
      auVar9._0_4_ = func_0x00bbf674();
      auVar9._4_12_ = extraout_var_01;
    }
    if (iVar2 <= index) break;
    pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar7,index,_DAT_00e680b8);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      auVar9._0_4_ = func_0x00bbf674();
      auVar9._4_12_ = extraout_var_02;
    }
    bVar1 = UnityEngine.GameObject::get_active(pUVar3,(void *)0x0);
    if (!bVar1) {
      pvVar7 = __this->objects;
      if (pvVar7 == (void *)0x0) {
        auVar9._0_4_ = func_0x00bbf674();
        auVar9._4_12_ = extraout_var_03;
      }
      pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar7,index,_DAT_00e680b8);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        auVar9._0_4_ = func_0x00bbf674();
        auVar9._4_12_ = extraout_var_04;
      }
      UnityEngine.GameObject::SetActiveRecursively(pUVar3,true,(void *)0x0);
      pvVar7 = __this->transforms;
      if (pvVar7 == (void *)0x0) {
        auVar9._0_4_ = func_0x00bbf674();
        auVar9._4_12_ = extraout_var_05;
      }
      pUVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar7,index,_DAT_00e68994);
      UVar13 = auVar9._0_12_;
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        auVar10._0_4_ = func_0x00bbf674();
        auVar10._4_12_ = extraout_var_06;
        UVar13 = auVar10._0_12_;
      }
      UnityEngine.Transform::set_position(pUVar4,UVar13,method);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      auVar11._0_12_ = UnityEngine.Vector3::get_zero(apvStack_34,(void *)0x0);
      UVar13.y = (float)extraout_s4;
      UVar13.x = (float)extraout_s3;
      UVar13.z = extraout_s5;
      auVar11._12_4_ = extraout_s3;
      bVar1 = UnityEngine.Vector3::op_Inequality
                        ((void *)0x0,auVar11._0_12_,UVar13,in_stack_00000000);
      if (bVar1) {
        pvVar7 = __this->objects;
        if (pvVar7 == (void *)0x0) {
          auVar11._0_4_ = func_0x00bbf674();
          auVar11._4_12_ = extraout_var_07;
        }
        pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar7,index,_DAT_00e680b8);
        if (pUVar3 == (UnityEngine_GameObject *)0x0) {
          auVar11._0_4_ = func_0x00bbf674();
          auVar11._4_12_ = extraout_var_08;
        }
        pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
        UVar13 = auVar11._0_12_;
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          auVar12._0_4_ = func_0x00ba83b8();
          auVar12._4_12_ = extraout_var_09;
          UVar13 = auVar12._0_12_;
        }
        value_01 = UnityEngine.Quaternion::LookRotation(apvStack_34,UVar13,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          value_01.x = (float)func_0x00bbf674();
          value_01.y = (float)extraout_var_10._0_4_;
          value_01.z = (float)extraout_var_10._4_4_;
          value_01.w = (float)extraout_var_10._8_4_;
        }
        UnityEngine.Transform::set_rotation(pUVar4,value_01,apvStack_34[0]);
      }
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      lhs = UnityEngine.Quaternion::get_identity(apvStack_34,(void *)0x0);
      rhs.y = (float)extraout_s5_00;
      rhs.x = (float)extraout_s4_00;
      rhs.z = (float)extraout_s6;
      rhs.w = extraout_s7;
      bVar1 = UnityEngine.Quaternion::op_Inequality((void *)0x0,lhs,rhs,in_stack_0000000c);
      if (bVar1) {
        pvVar7 = __this->objects;
        if (pvVar7 == (void *)0x0) {
          lhs.x = (float)func_0x00bbf674();
          lhs.y = (float)extraout_var_11._0_4_;
          lhs.z = (float)extraout_var_11._4_4_;
          lhs.w = (float)extraout_var_11._8_4_;
        }
        pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar7,index,_DAT_00e680b8);
        if (pUVar3 == (UnityEngine_GameObject *)0x0) {
          lhs.x = (float)func_0x00bbf674();
          lhs.y = (float)extraout_var_12._0_4_;
          lhs.z = (float)extraout_var_12._4_4_;
          lhs.w = (float)extraout_var_12._8_4_;
        }
        pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          lhs.x = (float)func_0x00bbf674();
          lhs.y = (float)extraout_var_13._0_4_;
          lhs.z = (float)extraout_var_13._4_4_;
          lhs.w = (float)extraout_var_13._8_4_;
        }
        UnityEngine.Transform::set_rotation(pUVar4,lhs,in_stack_0000000c);
      }
      pvVar7 = __this->createdTime;
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        fVar8 = (float)func_0x00bbf674();
      }
      System.Collections.Generic.List<float>::set_Item(pvVar7,index,fVar8,method_00);
      pvVar7 = __this->objects;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar7,index,_DAT_00e680b8);
      return pUVar3;
    }
    index = index + 1;
  }
  pDVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar7,0,_DAT_00e680b8);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    auVar9._0_4_ = func_0x00ba83b8();
    auVar9._4_12_ = extraout_var_14;
  }
  pDVar5 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar5,_DAT_00e683b0);
  pvVar7 = __this->objects;
  if (pvVar7 == (void *)0x0) {
    auVar9._0_4_ = func_0x00bbf674();
    auVar9._4_12_ = extraout_var_15;
  }
  System.Collections.Generic.List<Renderer>::Add
            (pvVar7,(UnityEngine_Renderer *)pDVar5,_DAT_00e680d0);
  pvVar7 = __this->transforms;
  if (pDVar5 == (DeviceLogUI *)0x0) {
    auVar9._0_4_ = func_0x00bbf674();
    auVar9._4_12_ = extraout_var_16;
  }
  pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar5,(void *)0x0);
  if (pvVar7 == (void *)0x0) {
    auVar9._0_4_ = func_0x00bbf674();
    auVar9._4_12_ = extraout_var_17;
  }
  System.Collections.Generic.List<Renderer>::Add
            (pvVar7,(UnityEngine_Renderer *)pUVar4,_DAT_00e6899c);
  fVar8 = auVar9._0_4_;
  pvVar7 = __this->createdTime;
  if (pvVar7 == (void *)0x0) {
    fVar8 = (float)func_0x00bbf674();
  }
  System.Collections.Generic.List<float>::Add(pvVar7,fVar8,(void *)0x0);
  pvVar7 = __this->objects;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar7,0,_DAT_00e680b8)
  ;
  if (__this_00 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  value = UnityEngine.Object::get_name(__this_00,(void *)0x0);
  if (pDVar5 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
    UnityEngine.Object::set_name((UnityEngine_Object *)0x0,value,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    UnityEngine.Object::set_name((UnityEngine_Object *)pDVar5,value,(void *)0x0);
  }
  pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar5,(void *)0x0);
  pUVar3 = __this->folderObject;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar4,value_00,(void *)0x0);
  if (pDVar5 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                     ((UnityEngine_GameObject *)pDVar5,_DAT_00e68910);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pWVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    __this->hasAnimation = true;
  }
  if (pDVar5 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                     ((UnityEngine_GameObject *)pDVar5,_DAT_00e69158);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pWVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    __this->hasParticleEmitter = true;
  }
  if (pDVar5 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively((UnityEngine_GameObject *)pDVar5,true,(void *)0x0);
  return (UnityEngine_GameObject *)pDVar5;
}
