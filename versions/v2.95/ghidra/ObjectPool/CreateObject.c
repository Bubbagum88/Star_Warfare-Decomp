// ObjectPool - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_GameObject_o* ObjectPool__CreateObject (ObjectPool_o* __this, UnityEngine_Vector3_o position, UnityEngine_Vector3_o lookAtRotation, UnityEngine_Quaternion_o rotation, const MethodInfo* method);
// RVA 0x1943f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
ObjectPool::CreateObject
          (ObjectPool *__this,UnityEngine_Vector3 position,UnityEngine_Vector3 lookAtRotation,
          UnityEngine_Quaternion rotation,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Object *pUVar5;
  System_String *value;
  UnityEngine_Transform *value_00;
  UnityEngine_Animation *x;
  UnityEngine_ParticleEmitter *x_00;
  UnityEngine_Transform *pUVar6;
  undefined4 extraout_r0;
  UnityEngine_GameObject *pUVar7;
  undefined4 extraout_r0_00;
  int iVar8;
  void *pvVar9;
  undefined4 extraout_s0;
  float extraout_s0_01;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 lhs;
  undefined4 extraout_s3;
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  UnityEngine_Quaternion UVar12;
  UnityEngine_Quaternion UVar13;
  undefined1 extraout_var_01 [12];
  undefined8 uVar14;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  float extraout_s7;
  UnityEngine_Vector3 rhs;
  void *in_stack_00000000;
  void *in_stack_0000000c;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_54 [16];
  void *apvStack_44 [4];
  undefined1 auStack_34 [12];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dc40 != '\x01') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141dc40 = '\x01';
  }
  if (__this->objects != (void *)0x0) {
    iVar8 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (__this->objects == (void *)0x0) break;
      if (iVar3 <= iVar8) {
        func_0x00e97d5c(&uStack_28,0x1f);
        pUVar5 = (UnityEngine_Object *)(*(code *)*puStack_24)(uStack_28,0);
        pUVar5 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,(void *)0x0);
        pUVar4 = (UnityEngine_GameObject *)0x0;
        if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750))
        {
          pUVar4 = (UnityEngine_GameObject *)pUVar5;
        }
        if (__this->objects != (void *)0x0) {
          func_0x00e97d5c(&uStack_28,0x16);
          (*(code *)*puStack_24)(uStack_28,pUVar4);
          if (pUVar4 != (UnityEngine_GameObject *)0x0) {
            pvVar9 = __this->transforms;
            pUVar6 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
            if (pvVar9 != (void *)0x0) {
              func_0x00e97d5c(&uStack_28,0x16,pvVar9);
              (*(code *)*puStack_24)(uStack_28,pUVar6);
              if (__this->createdTime != (void *)0x0) {
                func_0x00e97d5c(&uStack_28,0x16);
                (*(code *)*puStack_24)(uStack_28,0);
                if (__this->objects != (void *)0x0) {
                  func_0x00e97d5c(&uStack_28,0x1f);
                  pUVar5 = (UnityEngine_Object *)(*(code *)*puStack_24)(uStack_28,0);
                  if (pUVar5 != (UnityEngine_Object *)0x0) {
                    value = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
                    UnityEngine.Object::set_name((UnityEngine_Object *)pUVar4,value,(void *)0x0);
                    pUVar6 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
                    if ((__this->folderObject != (UnityEngine_GameObject *)0x0) &&
                       (value_00 = UnityEngine.GameObject::get_transform
                                             (__this->folderObject,(void *)0x0),
                       pUVar6 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::set_parent(pUVar6,value_00,(void *)0x0);
                      x = UnityEngine.GameObject::get_animation(pUVar4,(void *)0x0);
                      bVar1 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)x,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar1) {
                        __this->hasAnimation = true;
                      }
                      x_00 = UnityEngine.GameObject::get_particleEmitter(pUVar4,(void *)0x0);
                      bVar1 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)x_00,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar1) {
                        __this->hasParticleEmitter = true;
                      }
                      UnityEngine.GameObject::SetActiveRecursively(pUVar4,true,(void *)0x0);
                      return pUVar4;
                    }
                  }
                }
              }
            }
          }
        }
        break;
      }
      func_0x00e97d5c(&uStack_28,0x1f);
      pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_24)(uStack_28,iVar8);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
      bVar1 = UnityEngine.GameObject::get_active(pUVar4,(void *)0x0);
      if (!bVar1) {
        if (__this->objects == (void *)0x0) break;
        func_0x00e97d5c(&uStack_28,0x1f);
        pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_24)(uStack_28,iVar8);
        if ((pUVar4 == (UnityEngine_GameObject *)0x0) ||
           (UnityEngine.GameObject::SetActiveRecursively(pUVar4,true,(void *)0x0),
           __this->transforms == (void *)0x0)) break;
        func_0x00e97d5c(&uStack_28,0x1f);
        pUVar6 = (UnityEngine_Transform *)(*(code *)*puStack_24)(uStack_28,iVar8);
        auVar10._4_12_ = extraout_var;
        auVar10._0_4_ = extraout_s0;
        if (pUVar6 == (UnityEngine_Transform *)0x0) break;
        UnityEngine.Transform::set_position(pUVar6,auVar10._0_12_,method);
        lhs = UnityEngine.Vector3::get_zero(auStack_34,(void *)0x0);
        rhs.y = (float)extraout_s4;
        rhs.x = (float)extraout_s3;
        rhs.z = extraout_s5;
        bVar1 = UnityEngine.Vector3::op_Inequality((void *)0x0,lhs,rhs,in_stack_00000000);
        if (bVar1) {
          if (__this->objects == (void *)0x0) break;
          func_0x00e97d5c(&uStack_28,0x1f);
          pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_24)(uStack_28,iVar8);
          auVar11._4_12_ = extraout_var_00;
          auVar11._0_4_ = extraout_s0_00;
          if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
          pUVar6 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
          UVar12 = UnityEngine.Quaternion::LookRotation(apvStack_44,auVar11._0_12_,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) break;
          UnityEngine.Transform::set_rotation(pUVar6,UVar12,apvStack_44[0]);
        }
        UVar13 = UnityEngine.Quaternion::get_identity(auStack_54,(void *)0x0);
        UVar12.y = (float)extraout_s5_00;
        UVar12.x = (float)extraout_s4_00;
        UVar12.z = (float)extraout_s6;
        UVar12.w = extraout_s7;
        bVar1 = UnityEngine.Quaternion::op_Inequality((void *)0x0,UVar13,UVar12,in_stack_0000000c);
        if (bVar1) {
          if (__this->objects == (void *)0x0) break;
          func_0x00e97d5c(&uStack_28,0x1f);
          pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_24)(uStack_28,iVar8);
          UVar13.y = (float)extraout_var_01._0_4_;
          UVar13.z = (float)extraout_var_01._4_4_;
          UVar13.w = (float)extraout_var_01._8_4_;
          UVar13.x = extraout_s0_01;
          if ((pUVar4 == (UnityEngine_GameObject *)0x0) ||
             (pUVar6 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0),
             pUVar6 == (UnityEngine_Transform *)0x0)) break;
          UnityEngine.Transform::set_rotation(pUVar6,UVar13,in_stack_0000000c);
        }
        pvVar9 = __this->createdTime;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (pvVar9 != (void *)0x0) {
          func_0x00e97d5c(&uStack_28,0x20,pvVar9);
          (*(code *)*puStack_24)(uStack_28,iVar8,extraout_r0);
          if (__this->objects != (void *)0x0) {
            func_0x00e97d5c(&uStack_28,0x1f);
            pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_24)(uStack_28,iVar8);
            return pUVar4;
          }
        }
        break;
      }
      iVar8 = iVar8 + 1;
      if (__this->objects == (void *)0x0) break;
    }
  }
  pUVar4 = (UnityEngine_GameObject *)func_0x00e899f0();
  if ((pUVar4->m_UnityRuntimeReferenceData).instanceID != 0) {
    iVar8 = 0;
    do {
      func_0x00e97d5c(&uStack_90,0x14);
      pUVar7 = (UnityEngine_GameObject *)(*(code *)*puStack_8c)(uStack_90);
      if ((int)pUVar7 <= iVar8) {
        return pUVar7;
      }
      if ((pUVar4->m_UnityRuntimeReferenceData).instanceID == 0) break;
      func_0x00e97d5c(&uStack_90,0x1f);
      pUVar7 = (UnityEngine_GameObject *)(*(code *)*puStack_8c)(uStack_90,iVar8);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) break;
      bVar1 = UnityEngine.GameObject::get_active(pUVar7,(void *)0x0);
      if (bVar1) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (pUVar4[1].klass == (void *)0x0) break;
        func_0x00e97d5c(&uStack_90,0x1f);
        uVar2 = (*(code *)*puStack_8c)(uStack_90,iVar8);
        uVar14 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),CONCAT44(uVar2,uVar2),2,0x20
                               );
        if ((float)pUVar4[1].monitor < (float)uVar14) {
          if ((pUVar4->m_UnityRuntimeReferenceData).instanceID == 0) break;
          func_0x00e97d5c(&uStack_90,0x1f);
          pUVar7 = (UnityEngine_GameObject *)(*(code *)*puStack_8c)(uStack_90,iVar8);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
        }
      }
      iVar8 = iVar8 + 1;
    } while ((pUVar4->m_UnityRuntimeReferenceData).instanceID != 0);
    pUVar4 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  return pUVar4;
}
