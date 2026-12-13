// ObjectPool - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
