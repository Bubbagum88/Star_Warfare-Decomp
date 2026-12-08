// ObjectPool - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ObjectPool___ctor (ObjectPool_o* __this, const MethodInfo* method);
// RVA 0x19411c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool::_ctor(ObjectPool *__this,void *method)

{
  return;
}



// void ObjectPool__Init (ObjectPool_o* __this, System_String_o* poolName, UnityEngine_GameObject_o* prefab, int32_t initNum, float life, const MethodInfo* method);
// RVA 0x194124

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool::Init(ObjectPool *__this,System_String *poolName,UnityEngine_GameObject *prefab,
                     int initNum,float life,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Animation *pUVar6;
  UnityEngine_ParticleEmitter *pUVar7;
  int iVar8;
  int iVar9;
  UnityEngine_GameObject *pUVar10;
  System_String *value;
  UnityEngine_Transform *pUVar11;
  undefined4 extraout_r0;
  int iVar12;
  undefined4 extraout_r0_00;
  UnityEngine_GameObject *__this_01;
  int iVar13;
  void *unaff_r8;
  int unaff_r10;
  void **unaff_r11;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_02;
  UnityEngine_Vector3 lhs;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s0_01;
  undefined4 extraout_s3;
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  UnityEngine_Quaternion UVar16;
  UnityEngine_Quaternion UVar17;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined8 extraout_d3;
  undefined8 unaff_d8;
  undefined8 uVar18;
  UnityEngine_Vector3 rhs;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined8 uStack_c4;
  int iStack_bc;
  UnityEngine_GameObject *pUStack_b8;
  UnityEngine_Transform *pUStack_b4;
  void ***pppvStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *apvStack_80 [3];
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  void *pvStack_5c;
  int iStack_58;
  void **ppvStack_54;
  UnityEngine_GameObject *pUStack_50;
  UnityEngine_GameObject *pUStack_4c;
  ObjectPool *pOStack_48;
  void **ppvStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  UnityEngine_Transform *pUStack_38;
  int iStack_34;
  void *pvStack_30;
  undefined4 *puStack_2c;
  
  iVar12 = (int)((ulonglong)unaff_d8 >> 0x20);
  pUStack_38 = (UnityEngine_Transform *)prefab;
  iStack_34 = initNum;
  if (cRam0141dc3c == '\0') {
    uVar2 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar2;
    uVar2 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar2;
    uVar2 = func_0x00e8e7f8(0x2d9);
    *(undefined4 *)PTR_DAT_0127e324 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar2;
    uVar2 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar2;
    uVar2 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar2;
    uVar2 = func_0x00e8e864(0x800001b3);
    *(undefined4 *)PTR_DAT_0127e2f8 = uVar2;
    cRam0141dc3c = '\x01';
    life = extraout_s0;
  }
  pvVar3 = (void *)func_0x00e919f4(life,*(undefined4 *)PTR_DAT_0127cbdc);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127cbac);
  __this->objects = pvVar3;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127c76c);
  __this->transforms = pvVar3;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e324);
  System.Collections.Generic.List<float>::_ctor(pvVar3,*(void **)PTR_DAT_0127e2f8);
  __this->createdTime = pvVar3;
  __this->life = (float)method;
  puStack_3c = (undefined4 *)PTR_DAT_0127c750;
  __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(__this_00,poolName,(void *)0x0);
  __this->folderObject = __this_00;
  pUVar10 = (UnityEngine_GameObject *)PTR_DAT_0127ccac;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (__this_00 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::set_tag
              (__this_00,*(System_String **)(*(int *)(*(int *)pUVar10 + 0x50) + 0xc),(void *)0x0);
    if (0 < iStack_34) {
      unaff_r11 = &pvStack_30;
      unaff_r10 = 0;
      do {
        pUVar4 = UnityEngine.Object::Instantiate
                           ((void *)0x0,(UnityEngine_Object *)pUStack_38,(void *)0x0);
        pUVar10 = (UnityEngine_GameObject *)0x0;
        if (pUVar4 != (UnityEngine_Object *)0x0) {
          if (pUVar4->klass != (void *)*puStack_3c) {
            pUVar4 = (UnityEngine_Object *)0x0;
          }
          pUVar10 = (UnityEngine_GameObject *)pUVar4;
        }
        if (__this->objects == (void *)0x0) goto LAB_001983ee;
        func_0x00e97d5c(unaff_r11,0x16);
        (*(code *)*puStack_2c)(pvStack_30,pUVar10);
        if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_001983ee;
        unaff_r8 = __this->transforms;
        __this_00 = (UnityEngine_GameObject *)
                    UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (unaff_r8 == (void *)0x0) goto LAB_001983ee;
        func_0x00e97d5c(unaff_r11,0x16,unaff_r8);
        (*(code *)*puStack_2c)(pvStack_30,__this_00);
        if (__this->createdTime == (void *)0x0) goto LAB_001983ee;
        func_0x00e97d5c(unaff_r11,0x16);
        (*(code *)*puStack_2c)(pvStack_30,0);
        UnityEngine.GameObject::set_active(pUVar10,false,(void *)0x0);
        __this_00 = (UnityEngine_GameObject *)
                    UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if ((__this->folderObject == (UnityEngine_GameObject *)0x0) ||
           (pUVar5 = UnityEngine.GameObject::get_transform(__this->folderObject,(void *)0x0),
           __this_00 == (UnityEngine_GameObject *)0x0)) goto LAB_001983ee;
        UnityEngine.Transform::set_parent((UnityEngine_Transform *)__this_00,pUVar5,(void *)0x0);
        pUVar6 = UnityEngine.GameObject::get_animation(pUVar10,(void *)0x0);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          __this->hasAnimation = true;
        }
        pUVar7 = UnityEngine.GameObject::get_particleEmitter(pUVar10,(void *)0x0);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          __this->hasParticleEmitter = true;
        }
        UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
        unaff_r10 = unaff_r10 + 1;
      } while (unaff_r10 < iStack_34);
    }
    return;
  }
LAB_001983ee:
  uVar18 = func_0x00e899f0();
  pUVar5 = (UnityEngine_Transform *)((ulonglong)uVar18 >> 0x20);
  iVar8 = (int)uVar18;
  uStack_40 = 0x1983f3;
  __this_01 = (UnityEngine_GameObject *)0x141dc40;
  pvStack_5c = unaff_r8;
  iStack_58 = unaff_r10;
  ppvStack_54 = unaff_r11;
  pUStack_50 = pUVar10;
  pUStack_4c = __this_00;
  pOStack_48 = __this;
  ppvStack_44 = apvStack_80 + 0x1e;
  if (cRam0141dc40 != '\x01') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141dc40 = '\x01';
  }
  if (*(int *)(iVar8 + 8) != 0) {
    __this_01 = (UnityEngine_GameObject *)0x0;
    while( true ) {
      func_0x00e97d5c(&uStack_64,0x14);
      iVar9 = (*(code *)*puStack_60)(uStack_64);
      if (*(int *)(iVar8 + 8) == 0) break;
      if (iVar9 <= (int)__this_01) {
        func_0x00e97d5c(&uStack_64,0x1f);
        pUVar4 = (UnityEngine_Object *)(*(code *)*puStack_60)(uStack_64,0);
        pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,pUVar4,(void *)0x0);
        __this_01 = (UnityEngine_GameObject *)0x0;
        if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750))
        {
          __this_01 = (UnityEngine_GameObject *)pUVar4;
        }
        if (*(int *)(iVar8 + 8) != 0) {
          func_0x00e97d5c(&uStack_64,0x16);
          (*(code *)*puStack_60)(uStack_64,__this_01);
          if (__this_01 != (UnityEngine_GameObject *)0x0) {
            pUVar5 = *(UnityEngine_Transform **)(iVar8 + 0xc);
            pUVar11 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              func_0x00e97d5c(&uStack_64,0x16,pUVar5);
              (*(code *)*puStack_60)(uStack_64,pUVar11);
              if (*(int *)(iVar8 + 0x10) != 0) {
                func_0x00e97d5c(&uStack_64,0x16);
                (*(code *)*puStack_60)(uStack_64,0);
                if (*(int *)(iVar8 + 8) != 0) {
                  func_0x00e97d5c(&uStack_64,0x1f);
                  pUVar4 = (UnityEngine_Object *)(*(code *)*puStack_60)(uStack_64,0);
                  if (pUVar4 != (UnityEngine_Object *)0x0) {
                    value = UnityEngine.Object::get_name(pUVar4,(void *)0x0);
                    UnityEngine.Object::set_name((UnityEngine_Object *)__this_01,value,(void *)0x0);
                    pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
                    if ((*(UnityEngine_GameObject **)(iVar8 + 0x1c) != (UnityEngine_GameObject *)0x0
                        ) && (pUVar11 = UnityEngine.GameObject::get_transform
                                                  (*(UnityEngine_GameObject **)(iVar8 + 0x1c),
                                                   (void *)0x0),
                             pUVar5 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::set_parent(pUVar5,pUVar11,(void *)0x0);
                      pUVar6 = UnityEngine.GameObject::get_animation(__this_01,(void *)0x0);
                      bVar1 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)pUVar6,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar1) {
                        *(undefined1 *)(iVar8 + 0x18) = 1;
                      }
                      pUVar7 = UnityEngine.GameObject::get_particleEmitter(__this_01,(void *)0x0);
                      bVar1 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)pUVar7,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar1) {
                        *(undefined1 *)(iVar8 + 0x19) = 1;
                      }
                      UnityEngine.GameObject::SetActiveRecursively(__this_01,true,(void *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
        break;
      }
      func_0x00e97d5c(&uStack_64,0x1f);
      pUVar10 = (UnityEngine_GameObject *)(*(code *)*puStack_60)(uStack_64,__this_01);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) break;
      bVar1 = UnityEngine.GameObject::get_active(pUVar10,(void *)0x0);
      if (!bVar1) {
        if (*(int *)(iVar8 + 8) == 0) break;
        func_0x00e97d5c(&uStack_64,0x1f);
        pUVar10 = (UnityEngine_GameObject *)(*(code *)*puStack_60)(uStack_64,__this_01);
        if ((pUVar10 == (UnityEngine_GameObject *)0x0) ||
           (UnityEngine.GameObject::SetActiveRecursively(pUVar10,true,(void *)0x0),
           *(int *)(iVar8 + 0xc) == 0)) break;
        func_0x00e97d5c(&uStack_64,0x1f);
        pUVar11 = (UnityEngine_Transform *)(*(code *)*puStack_60)(uStack_64,__this_01);
        auVar14._4_12_ = extraout_var;
        auVar14._0_4_ = extraout_s0_00;
        if (pUVar11 == (UnityEngine_Transform *)0x0) break;
        iStack_a8 = 0;
        UnityEngine.Transform::set_position(pUVar11,auVar14._0_12_,pUVar5);
        lhs = UnityEngine.Vector3::get_zero(&iStack_70,(void *)0x0);
        pUVar5 = pUStack_38;
        iStack_a8 = iStack_70;
        uStack_a4 = uStack_6c;
        uStack_a0 = uStack_68;
        uStack_9c = 0;
        rhs.y = (float)extraout_s4;
        rhs.x = (float)extraout_s3;
        rhs.z = extraout_s5;
        bVar1 = UnityEngine.Vector3::op_Inequality((void *)0x0,lhs,rhs,puStack_3c);
        if (bVar1) {
          if (*(int *)(iVar8 + 8) == 0) break;
          func_0x00e97d5c(&uStack_64,0x1f);
          pUVar10 = (UnityEngine_GameObject *)(*(code *)*puStack_60)(uStack_64,__this_01);
          auVar15._4_12_ = extraout_var_00;
          auVar15._0_4_ = extraout_s0_01;
          if (pUVar10 == (UnityEngine_GameObject *)0x0) break;
          pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
          iStack_a8 = iStack_34;
          uStack_a4 = 0;
          UVar16 = UnityEngine.Quaternion::LookRotation(apvStack_80,auVar15._0_12_,(void *)0x0);
          if (pUVar11 == (UnityEngine_Transform *)0x0) break;
          iStack_a8 = iStack_74;
          uStack_a4 = 0;
          UnityEngine.Transform::set_rotation(pUVar11,UVar16,apvStack_80[0]);
        }
        UVar17 = UnityEngine.Quaternion::get_identity(&uStack_90,(void *)0x0);
        uStack_a4 = uStack_90;
        uStack_a0 = uStack_8c;
        uStack_9c = uStack_88;
        uStack_98 = uStack_84;
        uStack_94 = 0;
        pUVar5 = (UnityEngine_Transform *)unaff_d8;
        UVar16.y = (float)extraout_s5_00;
        UVar16.x = (float)extraout_s4_00;
        UVar16.z = (float)(int)extraout_d3;
        UVar16.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
        iStack_a8 = iVar12;
        bVar1 = UnityEngine.Quaternion::op_Inequality((void *)0x0,UVar17,UVar16,pvStack_30);
        if (bVar1) {
          if (*(int *)(iVar8 + 8) == 0) break;
          func_0x00e97d5c(&uStack_64,0x1f);
          pUVar10 = (UnityEngine_GameObject *)(*(code *)*puStack_60)(uStack_64,__this_01);
          UVar17.y = (float)extraout_var_01._0_4_;
          UVar17.z = (float)extraout_var_01._4_4_;
          UVar17.w = (float)extraout_var_01._8_4_;
          UVar17.x = extraout_s0_02;
          if ((pUVar10 == (UnityEngine_GameObject *)0x0) ||
             (pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
             pUVar11 == (UnityEngine_Transform *)0x0)) break;
          uStack_a4 = 0;
          iStack_a8 = iVar12;
          UnityEngine.Transform::set_rotation(pUVar11,UVar17,pvStack_30);
        }
        iVar9 = *(int *)(iVar8 + 0x10);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pUVar5 = (UnityEngine_Transform *)0x0;
        if (iVar9 != 0) {
          func_0x00e97d5c(&uStack_64,0x20,iVar9);
          pUVar5 = (UnityEngine_Transform *)*puStack_60;
          (*(code *)pUVar5)(uStack_64,__this_01,extraout_r0);
          if (*(int *)(iVar8 + 8) != 0) {
            func_0x00e97d5c(&uStack_64,0x1f);
            (*(code *)*puStack_60)(uStack_64,__this_01);
            return;
          }
        }
        break;
      }
      __this_01 = (UnityEngine_GameObject *)((int)&__this_01->klass + 1);
      if (*(int *)(iVar8 + 8) == 0) break;
    }
  }
  iVar9 = func_0x00e899f0();
  uStack_ac = 0x198743;
  if (*(int *)(iVar9 + 8) != 0) {
    iVar13 = 0;
    uStack_c4 = CONCAT44(iVar12,method);
    iStack_bc = iVar8;
    pUStack_b8 = __this_01;
    pUStack_b4 = pUVar5;
    pppvStack_b0 = &ppvStack_44;
    do {
      func_0x00e97d5c(&uStack_cc,0x14);
      iVar12 = (*(code *)*puStack_c8)(uStack_cc);
      if (iVar12 <= iVar13) {
        return;
      }
      if (*(int *)(iVar9 + 8) == 0) break;
      func_0x00e97d5c(&uStack_cc,0x1f);
      pUVar10 = (UnityEngine_GameObject *)(*(code *)*puStack_c8)(uStack_cc,iVar13);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) break;
      bVar1 = UnityEngine.GameObject::get_active(pUVar10,(void *)0x0);
      if (bVar1) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (*(int *)(iVar9 + 0x10) == 0) break;
        func_0x00e97d5c(&uStack_cc,0x1f);
        uVar2 = (*(code *)*puStack_c8)(uStack_cc,iVar13);
        uVar18 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),CONCAT44(uVar2,uVar2),2,0x20
                               );
        if (*(float *)(iVar9 + 0x14) < (float)uVar18) {
          if (*(int *)(iVar9 + 8) == 0) break;
          func_0x00e97d5c(&uStack_cc,0x1f);
          pUVar10 = (UnityEngine_GameObject *)(*(code *)*puStack_c8)(uStack_cc,iVar13);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
        }
      }
      iVar13 = iVar13 + 1;
    } while (*(int *)(iVar9 + 8) != 0);
    func_0x00e899f0();
  }
  return;
}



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



// void ObjectPool__AutoDestruct (ObjectPool_o* __this, const MethodInfo* method);
// RVA 0x194744

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool::AutoDestruct(ObjectPool *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_GameObject *pUVar3;
  undefined4 extraout_r0;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (__this->objects != (void *)0x0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_24,0x14);
      iVar2 = (*(code *)*puStack_20)(uStack_24);
      if (iVar2 <= iVar5) {
        return;
      }
      if (__this->objects == (void *)0x0) break;
      func_0x00e97d5c(&uStack_24,0x1f);
      pUVar3 = (UnityEngine_GameObject *)(*(code *)*puStack_20)(uStack_24,iVar5);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) break;
      bVar1 = UnityEngine.GameObject::get_active(pUVar3,(void *)0x0);
      if (bVar1) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (__this->createdTime == (void *)0x0) break;
        func_0x00e97d5c(&uStack_24,0x1f);
        uVar4 = (*(code *)*puStack_20)(uStack_24,iVar5);
        uVar6 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(uVar4,uVar4),2,0x20);
        if (__this->life < (float)uVar6) {
          if (__this->objects == (void *)0x0) break;
          func_0x00e97d5c(&uStack_24,0x1f);
          pUVar3 = (UnityEngine_GameObject *)(*(code *)*puStack_20)(uStack_24,iVar5);
          if (pUVar3 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar3,false,(void *)0x0);
        }
      }
      iVar5 = iVar5 + 1;
    } while (__this->objects != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}



// void ObjectPool__DestructAll (ObjectPool_o* __this, const MethodInfo* method);
// RVA 0x194800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool::DestructAll(ObjectPool *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (__this->objects != (void *)0x0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar2 = (*(code *)*puStack_18)(uStack_1c);
      if (iVar2 <= iVar4) {
        return;
      }
      if (__this->objects == (void *)0x0) break;
      func_0x00e97d5c(&uStack_1c,0x1f);
      x = (UnityEngine_Object *)(*(code *)*puStack_18)(uStack_1c,iVar4);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (__this->objects == (void *)0x0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        pUVar3 = (UnityEngine_GameObject *)(*(code *)*puStack_18)(uStack_1c,iVar4);
        if (pUVar3 == (UnityEngine_GameObject *)0x0) break;
        bVar1 = UnityEngine.GameObject::get_active(pUVar3,(void *)0x0);
        if (bVar1) {
          if (__this->objects == (void *)0x0) break;
          func_0x00e97d5c(&uStack_1c,0x1f);
          pUVar3 = (UnityEngine_GameObject *)(*(code *)*puStack_18)(uStack_1c,iVar4);
          if (pUVar3 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar3,false,(void *)0x0);
        }
      }
      iVar4 = iVar4 + 1;
    } while (__this->objects != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// UnityEngine_GameObject_o* ObjectPool__DeleteObject (ObjectPool_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x1948a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
ObjectPool::DeleteObject(ObjectPool *__this,UnityEngine_GameObject *obj,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *pUVar2;
  
  if (obj != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActiveRecursively(obj,false,(void *)0x0);
    return obj;
  }
  uVar1 = func_0x00e899f0(__this);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar2 = (UnityEngine_GameObject *)(*pcRam014249f4)(uVar1);
  return pUVar2;
}



