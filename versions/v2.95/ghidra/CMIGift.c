// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CMIGift___ctor (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x187cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::_ctor(CMIGift *__this,void *method)

{
  return;
}



// void CMIGift___ctor (CMIGift_o* __this, int32_t id, int32_t type, const MethodInfo* method);
// RVA 0x187cd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::_ctor(CMIGift *__this,int id,int type,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->m_type = type;
  __this->m_id = id;
  return;
}



// int32_t CMIGift__GetId (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x187cf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetId(CMIGift *__this,void *method)

{
  return __this->m_id;
}



// void CMIGift__SetId (CMIGift_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x187cfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetId(CMIGift *__this,int id,void *method)

{
  __this->m_id = id;
  return;
}



// void CMIGift__SetType (CMIGift_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x187d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetType(CMIGift *__this,int type,void *method)

{
  __this->m_type = type;
  return;
}



// int32_t CMIGift__GetType (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x187d04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetType(CMIGift *__this,void *method)

{
  return __this->m_type;
}



// void CMIGift__CreateObj (CMIGift_o* __this, UnityEngine_GameObject_o* prefab, System_String_o* name, const MethodInfo* method);
// RVA 0x187d08

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::CreateObj(CMIGift *__this,UnityEngine_GameObject *prefab,System_String *name,
                       void *method)

{
  UnityEngine_Vector3 value;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  CMIGift *pCVar7;
  CMIGift *__this_00;
  int iVar8;
  UnityEngine_Animation *pUVar9;
  UnityEngine_AnimationState *pUVar10;
  int iVar11;
  UnityEngine_AnimationClip *__this_01;
  undefined4 extraout_r0;
  int iVar12;
  undefined4 extraout_r1;
  System_String *pSVar13;
  void *method_00;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  System_String *unaff_r4;
  undefined8 *puVar14;
  UnityEngine_Transform *pUVar15;
  System_String *name_00;
  undefined4 *******pppppppuVar16;
  undefined4 *puVar17;
  undefined4 extraout_s0;
  float percent;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_d0 [128];
  undefined4 *******pppppppuStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  System_String *pSStack_34;
  undefined4 ******ppppppuStack_20;
  undefined4 *****pppppuStack_1c;
  
  if (cRam0141da78 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    cRam0141da78 = '\x01';
  }
  pUVar15 = (UnityEngine_Transform *)0x0;
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,(UnityEngine_Object *)prefab,(void *)0x0);
  if ((pUVar4 == (UnityEngine_Object *)0x0) || (pUVar4->klass != *(void **)PTR_DAT_0127c750)) {
LAB_0018bdd4:
    __this->m_giftObject = (UnityEngine_GameObject *)pUVar15;
  }
  else {
    __this->m_giftObject = (UnityEngine_GameObject *)pUVar4;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      UnityEngine.Object::set_name(pUVar4,name,(void *)0x0);
      if (__this->m_giftObject != (UnityEngine_GameObject *)0x0) {
        pUVar15 = UnityEngine.GameObject::get_transform(__this->m_giftObject,(void *)0x0);
        puVar1 = PTR_DAT_0127ca34;
        if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pUVar15 != (UnityEngine_Transform *)0x0) &&
           (pUVar5 = UnityEngine.Transform::FindChild
                               (pUVar15,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xcc),
                                (void *)0x0), pUVar5 != (UnityEngine_Transform *)0x0)) {
          pUVar6 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar5,(void *)0x0);
          __this->m_effectObj = pUVar6;
          return;
        }
      }
      func_0x00e899f0();
      goto LAB_0018bdd4;
    }
  }
  uVar18 = func_0x00e899f0();
  pUVar15 = (UnityEngine_Transform *)((ulonglong)uVar18 >> 0x20);
  pCVar7 = (CMIGift *)uVar18;
  pppppuStack_1c = (undefined4 *****)0x18bddb;
  pSStack_34 = name;
  ppppppuStack_20 = (undefined4 ******)(auStack_d0 + 200);
  if (cRam0141da7c == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    cRam0141da7c = '\x01';
  }
  pUVar6 = (UnityEngine_GameObject *)0x0;
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,(UnityEngine_Object *)pUVar15,(void *)0x0);
  if ((pUVar4 == (UnityEngine_Object *)0x0) || (pUVar4->klass != *(void **)PTR_DAT_0127c750)) {
LAB_0018beca:
    pCVar7->m_giftObject = pUVar6;
  }
  else {
    pCVar7->m_giftObject = (UnityEngine_GameObject *)pUVar4;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      pUVar15 = (UnityEngine_Transform *)0x0;
      pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar4,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        uStack_38 = 0;
        value.y = (float)extraout_s1;
        value.x = (float)extraout_s0;
        value.z = extraout_s2;
        UnityEngine.Transform::set_position(pUVar5,value,method_00);
        if ((UnityEngine_Object *)pCVar7->m_giftObject != (UnityEngine_Object *)0x0) {
          UnityEngine.Object::set_name
                    ((UnityEngine_Object *)pCVar7->m_giftObject,unaff_r4,(void *)0x0);
          if (pCVar7->m_giftObject != (UnityEngine_GameObject *)0x0) {
            pUVar15 = UnityEngine.GameObject::get_transform(pCVar7->m_giftObject,(void *)0x0);
            pUVar6 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if ((pUVar15 != (UnityEngine_Transform *)0x0) &&
               (pUVar5 = UnityEngine.Transform::FindChild
                                   (pUVar15,*(System_String **)
                                             (*(int *)(*(int *)pUVar6 + 0x50) + 0xcc),(void *)0x0),
               pUVar5 != (UnityEngine_Transform *)0x0)) {
              pUVar6 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar5,(void *)0x0);
              pCVar7->m_effectObj = pUVar6;
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      goto LAB_0018beca;
    }
  }
  __this_00 = (CMIGift *)func_0x00e899f0();
  uStack_3c = 0x18bed1;
  pppppppuVar16 = &pppppppuStack_40;
  puVar17 = (undefined4 *)(auStack_d0 + 0x80);
  uVar18 = CONCAT44(extraout_r1,extraout_r1);
  pUVar5 = (UnityEngine_Transform *)0x141da80;
  uVar3 = extraout_s1_00;
  pppppppuStack_40 = &ppppppuStack_20;
  if (cRam0141da80 == '\0') {
    uVar3 = func_0x00e8f1d0(0x342);
    *(undefined4 *)PTR_DAT_0127e514 = uVar3;
    uVar3 = func_0x00e8f1d0(0x231);
    *(undefined4 *)PTR_DAT_0127dcd0 = uVar3;
    cRam0141da80 = '\x01';
    uVar3 = extraout_s1_01;
  }
  uVar19 = FloatVectorAdd(CONCAT44(uVar3,__this_00->m_loopTime),uVar18,2);
  __this_00->m_loopTime = (float)uVar19;
  if ((float)uVar19 < 1.0) {
    return;
  }
  __this_00->m_loopTime = 0.0;
  if (__this_00->m_active == false) {
    return;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_00->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  iVar8 = UnityEngine.Random::Range((void *)0x0,0,10,(void *)0x0);
  pSVar13 = *(System_String **)PTR_DAT_0127e514;
  if (iVar8 < 9) {
    bVar2 = AnimationPlayed(__this_00,pSVar13,percent,(void *)0x3f800000);
    if (bVar2) {
LAB_0018bfaa:
      iVar8 = 2;
      pSVar13 = *(System_String **)PTR_DAT_0127dcd0;
      goto LAB_0018bfbc;
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00->m_giftObject,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if ((__this_00->m_giftObject != (UnityEngine_GameObject *)0x0) &&
       (pUVar9 = UnityEngine.GameObject::get_animation(__this_00->m_giftObject,(void *)0x0),
       pUVar9 != (UnityEngine_Animation *)0x0)) {
      bVar2 = UnityEngine.Animation::get_isPlaying(pUVar9,(void *)0x0);
      if (bVar2) {
        return;
      }
      goto LAB_0018bfaa;
    }
    uVar3 = 0x18bfcd;
    uVar19 = func_0x00e899f0();
    iVar8 = extraout_r2;
  }
  else {
    iVar8 = 8;
LAB_0018bfbc:
    uVar19 = CONCAT44(pSVar13,__this_00);
    puVar17 = &uStack_38;
    __this_00 = pCVar7;
    pUVar5 = pUVar15;
    pppppppuVar16 = pppppppuStack_40;
    uVar3 = uStack_3c;
    uVar18 = unaff_d8;
  }
  pSVar13 = (System_String *)((ulonglong)uVar19 >> 0x20);
  iVar12 = (int)uVar19;
  puVar17[-1] = uVar3;
  puVar17[-2] = pppppppuVar16;
  puVar17[-3] = pUVar6;
  puVar17[-4] = pUVar5;
  puVar17[-5] = __this_00;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar12 + 8),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    return;
  }
  if ((*(UnityEngine_GameObject **)(iVar12 + 8) != (UnityEngine_GameObject *)0x0) &&
     (pUVar9 = UnityEngine.GameObject::get_animation
                         (*(UnityEngine_GameObject **)(iVar12 + 8),(void *)0x0),
     pUVar9 != (UnityEngine_Animation *)0x0)) {
    pUVar10 = UnityEngine.Animation::get_Item(pUVar9,pSVar13,(void *)0x0);
    bVar2 = UnityEngine.TrackedReference::op_Equality
                      ((void *)0x0,(UnityEngine_TrackedReference *)pUVar10,
                       (UnityEngine_TrackedReference *)0x0,(void *)0x0);
    if (bVar2) {
      return;
    }
    if ((*(UnityEngine_GameObject **)(iVar12 + 8) != (UnityEngine_GameObject *)0x0) &&
       (pUVar9 = UnityEngine.GameObject::get_animation
                           (*(UnityEngine_GameObject **)(iVar12 + 8),(void *)0x0),
       pUVar9 != (UnityEngine_Animation *)0x0)) {
      bVar2 = UnityEngine.Animation::IsPlaying(pUVar9,pSVar13,(void *)0x0);
      if (bVar2) {
        return;
      }
      if (((*(UnityEngine_GameObject **)(iVar12 + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar9 = UnityEngine.GameObject::get_animation
                              (*(UnityEngine_GameObject **)(iVar12 + 8),(void *)0x0),
          pUVar9 != (UnityEngine_Animation *)0x0)) &&
         (pUVar10 = UnityEngine.Animation::get_Item(pUVar9,pSVar13,(void *)0x0),
         pUVar10 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_wrapMode(pUVar10,iVar8,(void *)0x0);
        if ((*(UnityEngine_GameObject **)(iVar12 + 8) != (UnityEngine_GameObject *)0x0) &&
           (pUVar9 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar12 + 8),(void *)0x0),
           pUVar9 != (UnityEngine_Animation *)0x0)) {
          puVar17[-1] = puVar17[-1];
          puVar17[-2] = puVar17[-2];
          puVar17[-3] = puVar17[-3];
          puVar17[-4] = puVar17[-4];
          puVar17[-5] = puVar17[-5];
          if (pcRam01423df8 == (code *)0x0) {
            pcRam01423df8 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                         ,pSVar13,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df8)(pUVar9,pSVar13,0x3e99999a,0);
          return;
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  name_00 = (System_String *)((ulonglong)uVar19 >> 0x20);
  iVar11 = (int)uVar19;
  puVar17[-6] = 0x18c065;
  puVar17[-7] = puVar17 + -2;
  puVar17[-8] = iVar8;
  puVar17[-9] = iVar12;
  puVar17[-10] = pSVar13;
  puVar17[-0xb] = extraout_r3;
  puVar14 = (undefined8 *)((uint)(puVar17 + -0xf) & 0xfffffff0);
  *puVar14 = uVar18;
  puVar14[1] = unaff_d9;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar11 + 8),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    return;
  }
  if ((*(UnityEngine_GameObject **)(iVar11 + 8) != (UnityEngine_GameObject *)0x0) &&
     (pUVar9 = UnityEngine.GameObject::get_animation
                         (*(UnityEngine_GameObject **)(iVar11 + 8),(void *)0x0),
     pUVar9 != (UnityEngine_Animation *)0x0)) {
    pUVar10 = UnityEngine.Animation::get_Item(pUVar9,name_00,(void *)0x0);
    bVar2 = UnityEngine.TrackedReference::op_Equality
                      ((void *)0x0,(UnityEngine_TrackedReference *)pUVar10,
                       (UnityEngine_TrackedReference *)0x0,(void *)0x0);
    if (bVar2) {
      return;
    }
    if (((*(UnityEngine_GameObject **)(iVar11 + 8) != (UnityEngine_GameObject *)0x0) &&
        (pUVar9 = UnityEngine.GameObject::get_animation
                            (*(UnityEngine_GameObject **)(iVar11 + 8),(void *)0x0),
        pUVar9 != (UnityEngine_Animation *)0x0)) &&
       (pUVar10 = UnityEngine.Animation::get_Item(pUVar9,name_00,(void *)0x0),
       pUVar10 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar10,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar11 + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar9 = UnityEngine.GameObject::get_animation
                              (*(UnityEngine_GameObject **)(iVar11 + 8),(void *)0x0),
          pUVar9 != (UnityEngine_Animation *)0x0)) &&
         (pUVar10 = UnityEngine.Animation::get_Item(pUVar9,name_00,(void *)0x0),
         pUVar10 != (UnityEngine_AnimationState *)0x0)) {
        name_00 = (System_String *)0x0;
        __this_01 = UnityEngine.AnimationState::get_clip(pUVar10,(void *)0x0);
        if (__this_01 != (UnityEngine_AnimationClip *)0x0) {
          UnityEngine.AnimationClip::get_length(__this_01,(void *)0x0);
          FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r2_00,extraout_r2_00),
                          2,0x20);
          return;
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar18 >> 0x20);
  *(undefined4 *)((int)puVar14 - 4) = 0x18c137;
  *(undefined4 **)(puVar14 + -1) = puVar17 + -7;
  *(System_String **)((int)puVar14 - 0xc) = name_00;
  *(undefined4 *)(puVar14 + -2) = extraout_r2_00;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar8 + 8),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (*(UnityEngine_GameObject **)(iVar8 + 8) != (UnityEngine_GameObject *)0x0) {
      pUVar15 = UnityEngine.GameObject::get_transform
                          (*(UnityEngine_GameObject **)(iVar8 + 8),(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar2) goto LAB_0018c18c;
      if (((*(UnityEngine_GameObject **)(iVar8 + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar15 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)(iVar8 + 8),(void *)0x0),
          pUVar15 != (UnityEngine_Transform *)0x0)) &&
         (pUVar15 = UnityEngine.Transform::GetChild(pUVar15,0,(void *)0x0),
         pUVar15 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)uVar18,pUVar15);
        return;
      }
    }
    uVar19 = func_0x00e899f0();
    iVar8 = (int)((ulonglong)uVar19 >> 0x20);
    pUVar15 = (UnityEngine_Transform *)uVar19;
    *(undefined4 *)((int)puVar14 - 0x14) = 0x18c19d;
    *(undefined8 **)(puVar14 + -3) = puVar14 + -1;
    puVar14[-4] = uVar18;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar8 + 0x20),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      UnityEngine.Vector3::get_zero(pUVar15,(void *)0x0);
      return;
    }
    if ((*(UnityEngine_GameObject **)(iVar8 + 0x20) != (UnityEngine_GameObject *)0x0) &&
       (pUVar5 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar8 + 0x20),(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_position(pUVar15,pUVar5);
      return;
    }
    iVar12 = func_0x00e899f0();
    *(undefined4 *)((int)puVar14 - 0x24) = 0x18c1dd;
    *(undefined8 **)(puVar14 + -5) = puVar14 + -3;
    *(undefined4 *)((int)puVar14 - 0x2cU) = pUVar15;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar12 + 8),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      if (*(UnityEngine_GameObject **)(iVar12 + 8) != (UnityEngine_GameObject *)0x0) {
        pUVar15 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar12 + 8),(void *)0x0);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar2) {
          return;
        }
        if ((*(UnityEngine_GameObject **)(iVar12 + 8) != (UnityEngine_GameObject *)0x0) &&
           (pUVar15 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)(iVar12 + 8),(void *)0x0),
           pUVar15 != (UnityEngine_Transform *)0x0)) {
          uVar3 = *(undefined4 *)((int)puVar14 - 0x2cU);
          iVar12 = *(int *)(puVar14 + -5);
          *(undefined4 *)((int)puVar14 - 0x24) = *(undefined4 *)((int)puVar14 - 0x24);
          *(int *)(puVar14 + -5) = iVar12;
          *(int *)((int)puVar14 - 0x2c) = iVar11;
          *(int *)(puVar14 + -6) = iVar8;
          *(undefined4 *)((int)puVar14 - 0x34) = uVar3;
          if (pcRam01424b44 == (code *)0x0) {
            pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)")
            ;
          }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424b44)(pUVar15,0);
          return;
        }
      }
      func_0x00e899f0();
    }
    return;
  }
LAB_0018c18c:
  UnityEngine.Vector3::get_zero((UnityEngine_Transform *)uVar18,(void *)0x0);
  return;
}



// void CMIGift__CreateObj (CMIGift_o* __this, UnityEngine_GameObject_o* prefab, UnityEngine_Vector3_o pos, System_String_o* name, const MethodInfo* method);
// RVA 0x187ddc

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::CreateObj(CMIGift *__this,UnityEngine_GameObject *prefab,UnityEngine_Vector3 pos,
                       System_String *name,void *method)

{
  UnityEngine_Vector3 value;
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Object *__this_00;
  UnityEngine_Transform *pUVar3;
  CMIGift *__this_01;
  int iVar4;
  UnityEngine_Animation *pUVar5;
  undefined4 *****pppppuVar6;
  UnityEngine_AnimationState *pUVar7;
  UnityEngine_AnimationClip *__this_02;
  undefined4 extraout_r0;
  UnityEngine_Transform *method_00;
  int iVar8;
  undefined4 extraout_r1;
  System_String *pSVar9;
  int iVar10;
  undefined4 *****value_00;
  undefined4 *****extraout_r2;
  undefined4 extraout_r2_00;
  undefined8 *puVar11;
  System_String *name_00;
  UnityEngine_GameObject *pUVar12;
  undefined4 *******pppppppuVar13;
  undefined4 ******ppppppuVar14;
  undefined4 *****pppppuVar15;
  undefined4 extraout_s0;
  float percent;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  undefined8 unaff_d8;
  undefined8 uVar16;
  undefined8 unaff_d9;
  undefined8 uVar17;
  System_String *in_stack_00000004;
  undefined1 auStack_b8 [128];
  undefined4 *******pppppppuStack_28;
  undefined4 *****pppppuStack_24;
  undefined4 ******ppppppuStack_20;
  
  if (cRam0141da7c == '\0') {
    uVar2 = func_0x00e8e7f8(pos.x,0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    cRam0141da7c = '\x01';
  }
  pUVar12 = (UnityEngine_GameObject *)0x0;
  __this_00 = UnityEngine.Object::Instantiate((void *)0x0,(UnityEngine_Object *)prefab,(void *)0x0);
  if ((__this_00 == (UnityEngine_Object *)0x0) || (__this_00->klass != *(void **)PTR_DAT_0127c750))
  {
LAB_0018beca:
    __this->m_giftObject = pUVar12;
  }
  else {
    __this->m_giftObject = (UnityEngine_GameObject *)__this_00;
    if (__this_00 != (UnityEngine_Object *)0x0) {
      prefab = (UnityEngine_GameObject *)0x0;
      pUVar3 = UnityEngine.GameObject::get_transform
                         ((UnityEngine_GameObject *)__this_00,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        ppppppuStack_20 = (undefined4 ******)0x0;
        value.y = (float)extraout_s1;
        value.x = (float)extraout_s0;
        value.z = extraout_s2;
        UnityEngine.Transform::set_position(pUVar3,value,name);
        if ((UnityEngine_Object *)__this->m_giftObject != (UnityEngine_Object *)0x0) {
          UnityEngine.Object::set_name
                    ((UnityEngine_Object *)__this->m_giftObject,in_stack_00000004,(void *)0x0);
          if (__this->m_giftObject != (UnityEngine_GameObject *)0x0) {
            prefab = (UnityEngine_GameObject *)
                     UnityEngine.GameObject::get_transform(__this->m_giftObject,(void *)0x0);
            pUVar12 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if ((prefab != (UnityEngine_GameObject *)0x0) &&
               (pUVar3 = UnityEngine.Transform::FindChild
                                   ((UnityEngine_Transform *)prefab,
                                    *(System_String **)(*(int *)(*(int *)pUVar12 + 0x50) + 0xcc),
                                    (void *)0x0), pUVar3 != (UnityEngine_Transform *)0x0)) {
              pUVar12 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar3,(void *)0x0);
              __this->m_effectObj = pUVar12;
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      goto LAB_0018beca;
    }
  }
  __this_01 = (CMIGift *)func_0x00e899f0();
  pppppuStack_24 = (undefined4 *****)(Loop + 1);
  pppppppuVar13 = &pppppppuStack_28;
  ppppppuVar14 = (undefined4 ******)(auStack_b8 + 0x80);
  uVar16 = CONCAT44(extraout_r1,extraout_r1);
  pUVar3 = (UnityEngine_Transform *)0x141da80;
  uVar2 = extraout_s1_00;
  pppppppuStack_28 = (undefined4 *******)(auStack_b8 + 0xb0);
  if (cRam0141da80 == '\0') {
    uVar2 = func_0x00e8f1d0(0x342);
    *(undefined4 *)PTR_DAT_0127e514 = uVar2;
    uVar2 = func_0x00e8f1d0(0x231);
    *(undefined4 *)PTR_DAT_0127dcd0 = uVar2;
    cRam0141da80 = '\x01';
    uVar2 = extraout_s1_01;
  }
  uVar17 = FloatVectorAdd(CONCAT44(uVar2,__this_01->m_loopTime),uVar16,2);
  __this_01->m_loopTime = (float)uVar17;
  if ((float)uVar17 < 1.0) {
    return;
  }
  __this_01->m_loopTime = 0.0;
  if (__this_01->m_active == false) {
    return;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_01->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  iVar4 = UnityEngine.Random::Range((void *)0x0,0,10,(void *)0x0);
  pSVar9 = *(System_String **)PTR_DAT_0127e514;
  if (iVar4 < 9) {
    bVar1 = AnimationPlayed(__this_01,pSVar9,percent,(void *)0x3f800000);
    if (bVar1) {
LAB_0018bfaa:
      value_00 = (undefined4 *****)0x2;
      pSVar9 = *(System_String **)PTR_DAT_0127dcd0;
      goto LAB_0018bfbc;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->m_giftObject,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((__this_01->m_giftObject != (UnityEngine_GameObject *)0x0) &&
       (pUVar5 = UnityEngine.GameObject::get_animation(__this_01->m_giftObject,(void *)0x0),
       pUVar5 != (UnityEngine_Animation *)0x0)) {
      bVar1 = UnityEngine.Animation::get_isPlaying(pUVar5,(void *)0x0);
      if (bVar1) {
        return;
      }
      goto LAB_0018bfaa;
    }
    pppppuVar15 = (undefined4 *****)(PlayAnimation + 1);
    uVar17 = func_0x00e899f0();
    value_00 = extraout_r2;
  }
  else {
    value_00 = (undefined4 *****)0x8;
LAB_0018bfbc:
    uVar17 = CONCAT44(pSVar9,__this_01);
    ppppppuVar14 = &ppppppuStack_20;
    __this_01 = __this;
    pUVar3 = (UnityEngine_Transform *)prefab;
    pppppppuVar13 = pppppppuStack_28;
    pppppuVar15 = pppppuStack_24;
    uVar16 = unaff_d8;
  }
  pSVar9 = (System_String *)((ulonglong)uVar17 >> 0x20);
  pppppuVar6 = (undefined4 *****)uVar17;
  ppppppuVar14[-1] = pppppuVar15;
  ppppppuVar14[-2] = pppppppuVar13;
  ppppppuVar14[-3] = &pUVar12->klass;
  ppppppuVar14[-4] = &pUVar3->klass;
  ppppppuVar14[-5] = &__this_01->klass;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pppppuVar6[2],(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    return;
  }
  if (((UnityEngine_GameObject *)pppppuVar6[2] != (UnityEngine_GameObject *)0x0) &&
     (pUVar5 = UnityEngine.GameObject::get_animation
                         ((UnityEngine_GameObject *)pppppuVar6[2],(void *)0x0),
     pUVar5 != (UnityEngine_Animation *)0x0)) {
    pUVar7 = UnityEngine.Animation::get_Item(pUVar5,pSVar9,(void *)0x0);
    bVar1 = UnityEngine.TrackedReference::op_Equality
                      ((void *)0x0,(UnityEngine_TrackedReference *)pUVar7,
                       (UnityEngine_TrackedReference *)0x0,(void *)0x0);
    if (bVar1) {
      return;
    }
    if (((UnityEngine_GameObject *)pppppuVar6[2] != (UnityEngine_GameObject *)0x0) &&
       (pUVar5 = UnityEngine.GameObject::get_animation
                           ((UnityEngine_GameObject *)pppppuVar6[2],(void *)0x0),
       pUVar5 != (UnityEngine_Animation *)0x0)) {
      bVar1 = UnityEngine.Animation::IsPlaying(pUVar5,pSVar9,(void *)0x0);
      if (bVar1) {
        return;
      }
      if ((((UnityEngine_GameObject *)pppppuVar6[2] != (UnityEngine_GameObject *)0x0) &&
          (pUVar5 = UnityEngine.GameObject::get_animation
                              ((UnityEngine_GameObject *)pppppuVar6[2],(void *)0x0),
          pUVar5 != (UnityEngine_Animation *)0x0)) &&
         (pUVar7 = UnityEngine.Animation::get_Item(pUVar5,pSVar9,(void *)0x0),
         pUVar7 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_wrapMode(pUVar7,(int)value_00,(void *)0x0);
        if (((UnityEngine_GameObject *)pppppuVar6[2] != (UnityEngine_GameObject *)0x0) &&
           (pUVar5 = UnityEngine.GameObject::get_animation
                               ((UnityEngine_GameObject *)pppppuVar6[2],(void *)0x0),
           pUVar5 != (UnityEngine_Animation *)0x0)) {
          ppppppuVar14[-1] = ppppppuVar14[-1];
          ppppppuVar14[-2] = ppppppuVar14[-2];
          ppppppuVar14[-3] = ppppppuVar14[-3];
          ppppppuVar14[-4] = ppppppuVar14[-4];
          ppppppuVar14[-5] = ppppppuVar14[-5];
          if (pcRam01423df8 == (code *)0x0) {
            pcRam01423df8 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                         ,pSVar9,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df8)(pUVar5,pSVar9,0x3e99999a,0);
          return;
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  name_00 = (System_String *)((ulonglong)uVar17 >> 0x20);
  iVar4 = (int)uVar17;
  ppppppuVar14[-6] = (undefined4 *****)(AnimationPlayed + 1);
  ppppppuVar14[-7] = ppppppuVar14 + -2;
  ppppppuVar14[-8] = value_00;
  ppppppuVar14[-9] = pppppuVar6;
  ppppppuVar14[-10] = &pSVar9->klass;
  ppppppuVar14[-0xb] = method;
  puVar11 = (undefined8 *)((uint)(ppppppuVar14 + -0xf) & 0xfffffff0);
  *puVar11 = uVar16;
  puVar11[1] = unaff_d9;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 8),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    return;
  }
  if ((*(UnityEngine_GameObject **)(iVar4 + 8) != (UnityEngine_GameObject *)0x0) &&
     (pUVar5 = UnityEngine.GameObject::get_animation
                         (*(UnityEngine_GameObject **)(iVar4 + 8),(void *)0x0),
     pUVar5 != (UnityEngine_Animation *)0x0)) {
    pUVar7 = UnityEngine.Animation::get_Item(pUVar5,name_00,(void *)0x0);
    bVar1 = UnityEngine.TrackedReference::op_Equality
                      ((void *)0x0,(UnityEngine_TrackedReference *)pUVar7,
                       (UnityEngine_TrackedReference *)0x0,(void *)0x0);
    if (bVar1) {
      return;
    }
    if (((*(UnityEngine_GameObject **)(iVar4 + 8) != (UnityEngine_GameObject *)0x0) &&
        (pUVar5 = UnityEngine.GameObject::get_animation
                            (*(UnityEngine_GameObject **)(iVar4 + 8),(void *)0x0),
        pUVar5 != (UnityEngine_Animation *)0x0)) &&
       (pUVar7 = UnityEngine.Animation::get_Item(pUVar5,name_00,(void *)0x0),
       pUVar7 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar7,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar4 + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar5 = UnityEngine.GameObject::get_animation
                              (*(UnityEngine_GameObject **)(iVar4 + 8),(void *)0x0),
          pUVar5 != (UnityEngine_Animation *)0x0)) &&
         (pUVar7 = UnityEngine.Animation::get_Item(pUVar5,name_00,(void *)0x0),
         pUVar7 != (UnityEngine_AnimationState *)0x0)) {
        name_00 = (System_String *)0x0;
        __this_02 = UnityEngine.AnimationState::get_clip(pUVar7,(void *)0x0);
        if (__this_02 != (UnityEngine_AnimationClip *)0x0) {
          UnityEngine.AnimationClip::get_length(__this_02,(void *)0x0);
          FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r2_00,extraout_r2_00),
                          2,0x20);
          return;
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar16 >> 0x20);
  *(undefined4 *)((int)puVar11 - 4) = 0x18c137;
  *(undefined4 *******)(puVar11 + -1) = ppppppuVar14 + -7;
  *(System_String **)((int)puVar11 - 0xc) = name_00;
  *(undefined4 *)(puVar11 + -2) = extraout_r2_00;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar10 + 8),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (*(UnityEngine_GameObject **)(iVar10 + 8) != (UnityEngine_GameObject *)0x0) {
      pUVar3 = UnityEngine.GameObject::get_transform
                         (*(UnityEngine_GameObject **)(iVar10 + 8),(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) goto LAB_0018c18c;
      if (((*(UnityEngine_GameObject **)(iVar10 + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar3 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar10 + 8),(void *)0x0),
          pUVar3 != (UnityEngine_Transform *)0x0)) &&
         (pUVar3 = UnityEngine.Transform::GetChild(pUVar3,0,(void *)0x0),
         pUVar3 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)uVar16,pUVar3);
        return;
      }
    }
    uVar17 = func_0x00e899f0();
    iVar10 = (int)((ulonglong)uVar17 >> 0x20);
    pUVar3 = (UnityEngine_Transform *)uVar17;
    *(undefined4 *)((int)puVar11 - 0x14) = 0x18c19d;
    *(undefined8 **)(puVar11 + -3) = puVar11 + -1;
    puVar11[-4] = uVar16;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar10 + 0x20),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (!bVar1) {
      UnityEngine.Vector3::get_zero(pUVar3,(void *)0x0);
      return;
    }
    if ((*(UnityEngine_GameObject **)(iVar10 + 0x20) != (UnityEngine_GameObject *)0x0) &&
       (method_00 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar10 + 0x20),(void *)0x0),
       method_00 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_position(pUVar3,method_00);
      return;
    }
    iVar8 = func_0x00e899f0();
    *(undefined4 *)((int)puVar11 - 0x24) = 0x18c1dd;
    *(undefined8 **)(puVar11 + -5) = puVar11 + -3;
    *(undefined4 *)((int)puVar11 - 0x2cU) = pUVar3;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar8 + 8),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (*(UnityEngine_GameObject **)(iVar8 + 8) != (UnityEngine_GameObject *)0x0) {
        pUVar3 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar8 + 8),(void *)0x0);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar1) {
          return;
        }
        if ((*(UnityEngine_GameObject **)(iVar8 + 8) != (UnityEngine_GameObject *)0x0) &&
           (pUVar3 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)(iVar8 + 8),(void *)0x0),
           pUVar3 != (UnityEngine_Transform *)0x0)) {
          uVar2 = *(undefined4 *)((int)puVar11 - 0x2cU);
          iVar8 = *(int *)(puVar11 + -5);
          *(undefined4 *)((int)puVar11 - 0x24) = *(undefined4 *)((int)puVar11 - 0x24);
          *(int *)(puVar11 + -5) = iVar8;
          *(int *)((int)puVar11 - 0x2c) = iVar4;
          *(int *)(puVar11 + -6) = iVar10;
          *(undefined4 *)((int)puVar11 - 0x34) = uVar2;
          if (pcRam01424b44 == (code *)0x0) {
            pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)")
            ;
          }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424b44)(pUVar3,0);
          return;
        }
      }
      func_0x00e899f0();
    }
    return;
  }
LAB_0018c18c:
  UnityEngine.Vector3::get_zero((UnityEngine_Transform *)uVar16,(void *)0x0);
  return;
}



// void CMIGift__Loop (CMIGift_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x187ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::Loop(CMIGift *__this,float deltaTime,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  UnityEngine_Animation *pUVar4;
  CMIGift *pCVar5;
  UnityEngine_AnimationState *pUVar6;
  int iVar7;
  UnityEngine_AnimationClip *__this_00;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Transform *method_00;
  int iVar9;
  System_String *name;
  int extraout_r2;
  undefined4 extraout_r2_00;
  CMIGift *unaff_r4;
  undefined8 *puVar10;
  undefined4 unaff_r5;
  undefined4 uVar11;
  System_String *name_00;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar12;
  undefined4 unaff_r8;
  undefined1 *puVar13;
  undefined4 unaff_lr;
  float percent;
  undefined4 in_s1;
  undefined4 extraout_s1;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined8 unaff_d9;
  undefined8 uVar15;
  undefined1 auStack_98 [128];
  
  puVar12 = auStack_98 + 0x90;
  puVar13 = auStack_98 + 0x80;
  uVar14 = CONCAT44(method,method);
  uVar11 = 0x141da80;
  if (cRam0141da80 == '\0') {
    uVar2 = func_0x00e8f1d0(0x342);
    *(undefined4 *)PTR_DAT_0127e514 = uVar2;
    uVar2 = func_0x00e8f1d0(0x231);
    *(undefined4 *)PTR_DAT_0127dcd0 = uVar2;
    cRam0141da80 = '\x01';
    in_s1 = extraout_s1;
  }
  uVar15 = FloatVectorAdd(CONCAT44(in_s1,__this->m_loopTime),uVar14,2);
  __this->m_loopTime = (float)uVar15;
  if ((float)uVar15 < 1.0) {
    return;
  }
  __this->m_loopTime = 0.0;
  if (__this->m_active == false) {
    return;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  iVar3 = UnityEngine.Random::Range((void *)0x0,0,10,(void *)0x0);
  name = *(System_String **)PTR_DAT_0127e514;
  if (iVar3 < 9) {
    bVar1 = AnimationPlayed(__this,name,percent,(void *)0x3f800000);
    if (bVar1) {
LAB_0018bfaa:
      iVar3 = 2;
      name = *(System_String **)PTR_DAT_0127dcd0;
      goto LAB_0018bfbc;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->m_giftObject,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((__this->m_giftObject != (UnityEngine_GameObject *)0x0) &&
       (pUVar4 = UnityEngine.GameObject::get_animation(__this->m_giftObject,(void *)0x0),
       pUVar4 != (UnityEngine_Animation *)0x0)) {
      bVar1 = UnityEngine.Animation::get_isPlaying(pUVar4,(void *)0x0);
      if (bVar1) {
        return;
      }
      goto LAB_0018bfaa;
    }
    unaff_lr = 0x18bfcd;
    uVar15 = func_0x00e899f0();
    name = (System_String *)((ulonglong)uVar15 >> 0x20);
    pCVar5 = (CMIGift *)uVar15;
    iVar3 = extraout_r2;
  }
  else {
    iVar3 = 8;
LAB_0018bfbc:
    pCVar5 = __this;
    __this = unaff_r4;
    uVar11 = unaff_r5;
    puVar12 = unaff_r7;
    puVar13 = (undefined1 *)register0x00000054;
    uVar14 = unaff_d8;
  }
  *(undefined4 *)(puVar13 + -4) = unaff_lr;
  *(undefined1 **)(puVar13 + -8) = puVar12;
  *(undefined4 *)(puVar13 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar13 + -0x10) = uVar11;
  *(CMIGift **)(puVar13 + -0x14) = __this;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pCVar5->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return;
  }
  if ((pCVar5->m_giftObject != (UnityEngine_GameObject *)0x0) &&
     (pUVar4 = UnityEngine.GameObject::get_animation(pCVar5->m_giftObject,(void *)0x0),
     pUVar4 != (UnityEngine_Animation *)0x0)) {
    pUVar6 = UnityEngine.Animation::get_Item(pUVar4,name,(void *)0x0);
    bVar1 = UnityEngine.TrackedReference::op_Equality
                      ((void *)0x0,(UnityEngine_TrackedReference *)pUVar6,
                       (UnityEngine_TrackedReference *)0x0,(void *)0x0);
    if (bVar1) {
      return;
    }
    if ((pCVar5->m_giftObject != (UnityEngine_GameObject *)0x0) &&
       (pUVar4 = UnityEngine.GameObject::get_animation(pCVar5->m_giftObject,(void *)0x0),
       pUVar4 != (UnityEngine_Animation *)0x0)) {
      bVar1 = UnityEngine.Animation::IsPlaying(pUVar4,name,(void *)0x0);
      if (bVar1) {
        return;
      }
      if (((pCVar5->m_giftObject != (UnityEngine_GameObject *)0x0) &&
          (pUVar4 = UnityEngine.GameObject::get_animation(pCVar5->m_giftObject,(void *)0x0),
          pUVar4 != (UnityEngine_Animation *)0x0)) &&
         (pUVar6 = UnityEngine.Animation::get_Item(pUVar4,name,(void *)0x0),
         pUVar6 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_wrapMode(pUVar6,iVar3,(void *)0x0);
        if ((pCVar5->m_giftObject != (UnityEngine_GameObject *)0x0) &&
           (pUVar4 = UnityEngine.GameObject::get_animation(pCVar5->m_giftObject,(void *)0x0),
           pUVar4 != (UnityEngine_Animation *)0x0)) {
          *(undefined4 *)(puVar13 + -4) = *(undefined4 *)(puVar13 + -4);
          *(undefined4 *)(puVar13 + -8) = *(undefined4 *)(puVar13 + -8);
          *(undefined4 *)(puVar13 + -0xc) = *(undefined4 *)(puVar13 + -0xc);
          *(undefined4 *)(puVar13 + -0x10) = *(undefined4 *)(puVar13 + -0x10);
          *(undefined4 *)(puVar13 + -0x14) = *(undefined4 *)(puVar13 + -0x14);
          if (pcRam01423df8 == (code *)0x0) {
            pcRam01423df8 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df8)(pUVar4,name,0x3e99999a,0);
          return;
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  name_00 = (System_String *)((ulonglong)uVar15 >> 0x20);
  iVar7 = (int)uVar15;
  *(undefined4 *)(puVar13 + -0x18) = 0x18c065;
  *(undefined1 **)(puVar13 + -0x1c) = puVar13 + -8;
  *(int *)(puVar13 + -0x20) = iVar3;
  *(CMIGift **)(puVar13 + -0x24) = pCVar5;
  *(System_String **)(puVar13 + -0x28) = name;
  *(undefined4 *)(puVar13 + -0x2c) = unaff_r8;
  puVar10 = (undefined8 *)((uint)(puVar13 + -0x3c) & 0xfffffff0);
  *puVar10 = uVar14;
  puVar10[1] = unaff_d9;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 8),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    return;
  }
  if ((*(UnityEngine_GameObject **)(iVar7 + 8) != (UnityEngine_GameObject *)0x0) &&
     (pUVar4 = UnityEngine.GameObject::get_animation
                         (*(UnityEngine_GameObject **)(iVar7 + 8),(void *)0x0),
     pUVar4 != (UnityEngine_Animation *)0x0)) {
    pUVar6 = UnityEngine.Animation::get_Item(pUVar4,name_00,(void *)0x0);
    bVar1 = UnityEngine.TrackedReference::op_Equality
                      ((void *)0x0,(UnityEngine_TrackedReference *)pUVar6,
                       (UnityEngine_TrackedReference *)0x0,(void *)0x0);
    if (bVar1) {
      return;
    }
    if (((*(UnityEngine_GameObject **)(iVar7 + 8) != (UnityEngine_GameObject *)0x0) &&
        (pUVar4 = UnityEngine.GameObject::get_animation
                            (*(UnityEngine_GameObject **)(iVar7 + 8),(void *)0x0),
        pUVar4 != (UnityEngine_Animation *)0x0)) &&
       (pUVar6 = UnityEngine.Animation::get_Item(pUVar4,name_00,(void *)0x0),
       pUVar6 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar6,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar7 + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar4 = UnityEngine.GameObject::get_animation
                              (*(UnityEngine_GameObject **)(iVar7 + 8),(void *)0x0),
          pUVar4 != (UnityEngine_Animation *)0x0)) &&
         (pUVar6 = UnityEngine.Animation::get_Item(pUVar4,name_00,(void *)0x0),
         pUVar6 != (UnityEngine_AnimationState *)0x0)) {
        name_00 = (System_String *)0x0;
        __this_00 = UnityEngine.AnimationState::get_clip(pUVar6,(void *)0x0);
        if (__this_00 != (UnityEngine_AnimationClip *)0x0) {
          UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
          FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r2_00,extraout_r2_00),
                          2,0x20);
          return;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  *(undefined4 *)((int)puVar10 - 4) = 0x18c137;
  *(undefined1 **)(puVar10 + -1) = puVar13 + -0x1c;
  *(System_String **)((int)puVar10 - 0xc) = name_00;
  *(undefined4 *)(puVar10 + -2) = extraout_r2_00;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 8),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (*(UnityEngine_GameObject **)(iVar3 + 8) != (UnityEngine_GameObject *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform
                         (*(UnityEngine_GameObject **)(iVar3 + 8),(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) goto LAB_0018c18c;
      if (((*(UnityEngine_GameObject **)(iVar3 + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar8 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar3 + 8),(void *)0x0),
          pUVar8 != (UnityEngine_Transform *)0x0)) &&
         (pUVar8 = UnityEngine.Transform::GetChild(pUVar8,0,(void *)0x0),
         pUVar8 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)uVar14,pUVar8);
        return;
      }
    }
    uVar15 = func_0x00e899f0();
    iVar3 = (int)((ulonglong)uVar15 >> 0x20);
    pUVar8 = (UnityEngine_Transform *)uVar15;
    *(undefined4 *)((int)puVar10 - 0x14) = 0x18c19d;
    *(undefined8 **)(puVar10 + -3) = puVar10 + -1;
    puVar10[-4] = uVar14;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x20),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      UnityEngine.Vector3::get_zero(pUVar8,(void *)0x0);
      return;
    }
    if ((*(UnityEngine_GameObject **)(iVar3 + 0x20) != (UnityEngine_GameObject *)0x0) &&
       (method_00 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar3 + 0x20),(void *)0x0),
       method_00 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_position(pUVar8,method_00);
      return;
    }
    iVar9 = func_0x00e899f0();
    *(undefined4 *)((int)puVar10 - 0x24) = 0x18c1dd;
    *(undefined8 **)(puVar10 + -5) = puVar10 + -3;
    *(undefined4 *)((int)puVar10 - 0x2cU) = pUVar8;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 8),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (*(UnityEngine_GameObject **)(iVar9 + 8) != (UnityEngine_GameObject *)0x0) {
        pUVar8 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar9 + 8),(void *)0x0);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar1) {
          return;
        }
        if ((*(UnityEngine_GameObject **)(iVar9 + 8) != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)(iVar9 + 8),(void *)0x0),
           pUVar8 != (UnityEngine_Transform *)0x0)) {
          uVar11 = *(undefined4 *)((int)puVar10 - 0x2cU);
          iVar9 = *(int *)(puVar10 + -5);
          *(undefined4 *)((int)puVar10 - 0x24) = *(undefined4 *)((int)puVar10 - 0x24);
          *(int *)(puVar10 + -5) = iVar9;
          *(int *)((int)puVar10 - 0x2c) = iVar7;
          *(int *)(puVar10 + -6) = iVar3;
          *(undefined4 *)((int)puVar10 - 0x34) = uVar11;
          if (pcRam01424b44 == (code *)0x0) {
            pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)")
            ;
          }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424b44)(pUVar8,0);
          return;
        }
      }
      func_0x00e899f0();
    }
    return;
  }
LAB_0018c18c:
  UnityEngine.Vector3::get_zero((UnityEngine_Transform *)uVar14,(void *)0x0);
  return;
}



// void CMIGift__PlayAnimation (CMIGift_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x187fcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::PlayAnimation(CMIGift *__this,System_String *name,int mode,void *method)

{
  bool bVar1;
  UnityEngine_Animation *pUVar2;
  UnityEngine_AnimationState *pUVar3;
  UnityEngine_AnimationClip *__this_00;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GameObject *__this_01;
  int iVar5;
  System_String *name_00;
  undefined4 extraout_r2;
  undefined8 uVar6;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return;
  }
  if ((__this->m_giftObject != (UnityEngine_GameObject *)0x0) &&
     (pUVar2 = UnityEngine.GameObject::get_animation(__this->m_giftObject,(void *)0x0),
     pUVar2 != (UnityEngine_Animation *)0x0)) {
    pUVar3 = UnityEngine.Animation::get_Item(pUVar2,name,(void *)0x0);
    bVar1 = UnityEngine.TrackedReference::op_Equality
                      ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                       (UnityEngine_TrackedReference *)0x0,(void *)0x0);
    if (bVar1) {
      return;
    }
    if ((__this->m_giftObject != (UnityEngine_GameObject *)0x0) &&
       (pUVar2 = UnityEngine.GameObject::get_animation(__this->m_giftObject,(void *)0x0),
       pUVar2 != (UnityEngine_Animation *)0x0)) {
      bVar1 = UnityEngine.Animation::IsPlaying(pUVar2,name,(void *)0x0);
      if (bVar1) {
        return;
      }
      if (((__this->m_giftObject != (UnityEngine_GameObject *)0x0) &&
          (pUVar2 = UnityEngine.GameObject::get_animation(__this->m_giftObject,(void *)0x0),
          pUVar2 != (UnityEngine_Animation *)0x0)) &&
         (pUVar3 = UnityEngine.Animation::get_Item(pUVar2,name,(void *)0x0),
         pUVar3 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_wrapMode(pUVar3,mode,(void *)0x0);
        if ((__this->m_giftObject != (UnityEngine_GameObject *)0x0) &&
           (pUVar2 = UnityEngine.GameObject::get_animation(__this->m_giftObject,(void *)0x0),
           pUVar2 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df8 == (code *)0x0) {
            pcRam01423df8 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df8)(pUVar2,name,0x3e99999a,0);
          return;
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  name_00 = (System_String *)((ulonglong)uVar6 >> 0x20);
  iVar5 = (int)uVar6;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 8),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    return;
  }
  if ((*(UnityEngine_GameObject **)(iVar5 + 8) != (UnityEngine_GameObject *)0x0) &&
     (pUVar2 = UnityEngine.GameObject::get_animation
                         (*(UnityEngine_GameObject **)(iVar5 + 8),(void *)0x0),
     pUVar2 != (UnityEngine_Animation *)0x0)) {
    pUVar3 = UnityEngine.Animation::get_Item(pUVar2,name_00,(void *)0x0);
    bVar1 = UnityEngine.TrackedReference::op_Equality
                      ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                       (UnityEngine_TrackedReference *)0x0,(void *)0x0);
    if (bVar1) {
      return;
    }
    if (((*(UnityEngine_GameObject **)(iVar5 + 8) != (UnityEngine_GameObject *)0x0) &&
        (pUVar2 = UnityEngine.GameObject::get_animation
                            (*(UnityEngine_GameObject **)(iVar5 + 8),(void *)0x0),
        pUVar2 != (UnityEngine_Animation *)0x0)) &&
       (pUVar3 = UnityEngine.Animation::get_Item(pUVar2,name_00,(void *)0x0),
       pUVar3 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar5 + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar2 = UnityEngine.GameObject::get_animation
                              (*(UnityEngine_GameObject **)(iVar5 + 8),(void *)0x0),
          pUVar2 != (UnityEngine_Animation *)0x0)) &&
         ((pUVar3 = UnityEngine.Animation::get_Item(pUVar2,name_00,(void *)0x0),
          pUVar3 != (UnityEngine_AnimationState *)0x0 &&
          (__this_00 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0),
          __this_00 != (UnityEngine_AnimationClip *)0x0)))) {
        UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
        FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r2,extraout_r2),2,0x20);
        return;
      }
    }
  }
  uVar6 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar6 >> 0x20);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 8),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (*(UnityEngine_GameObject **)(iVar5 + 8) != (UnityEngine_GameObject *)0x0) {
      pUVar4 = UnityEngine.GameObject::get_transform
                         (*(UnityEngine_GameObject **)(iVar5 + 8),(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) goto LAB_0018c18c;
      if (((*(UnityEngine_GameObject **)(iVar5 + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar4 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar5 + 8),(void *)0x0),
          pUVar4 != (UnityEngine_Transform *)0x0)) &&
         (pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0),
         pUVar4 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)uVar6,pUVar4);
        return;
      }
    }
    uVar6 = func_0x00e899f0();
    iVar5 = (int)((ulonglong)uVar6 >> 0x20);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      UnityEngine.Vector3::get_zero((UnityEngine_Transform *)uVar6,(void *)0x0);
      return;
    }
    __this_01 = *(UnityEngine_GameObject **)(iVar5 + 0x20);
    if ((__this_01 != (UnityEngine_GameObject *)0x0) &&
       (pUVar4 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0),
       pUVar4 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)uVar6,pUVar4);
      return;
    }
    iVar5 = func_0x00e899f0();
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 8),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (*(UnityEngine_GameObject **)(iVar5 + 8) != (UnityEngine_GameObject *)0x0) {
        pUVar4 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar5 + 8),(void *)0x0);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar1) {
          return;
        }
        if ((*(UnityEngine_GameObject **)(iVar5 + 8) != (UnityEngine_GameObject *)0x0) &&
           (pUVar4 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)(iVar5 + 8),(void *)0x0),
           pUVar4 != (UnityEngine_Transform *)0x0)) {
          if (pcRam01424b44 == (code *)0x0) {
            pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)")
            ;
          }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424b44)(pUVar4,0);
          return;
        }
      }
      func_0x00e899f0();
    }
    return;
  }
LAB_0018c18c:
  UnityEngine.Vector3::get_zero((UnityEngine_Transform *)uVar6,(void *)0x0);
  return;
}



// bool CMIGift__AnimationPlayed (CMIGift_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x188064

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIGift::AnimationPlayed(CMIGift *__this,System_String *name,float percent,void *method)

{
  bool bVar1;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined1 extraout_r0_02;
  undefined1 uVar2;
  UnityEngine_Animation *pUVar3;
  UnityEngine_AnimationState *pUVar4;
  float extraout_r0_03;
  UnityEngine_AnimationClip *__this_00;
  undefined4 extraout_r0_04;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *__this_01;
  int iVar6;
  undefined8 uVar7;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return true;
  }
  if ((__this->m_giftObject != (UnityEngine_GameObject *)0x0) &&
     (pUVar3 = UnityEngine.GameObject::get_animation(__this->m_giftObject,(void *)0x0),
     pUVar3 != (UnityEngine_Animation *)0x0)) {
    pUVar4 = UnityEngine.Animation::get_Item(pUVar3,name,(void *)0x0);
    bVar1 = UnityEngine.TrackedReference::op_Equality
                      ((void *)0x0,(UnityEngine_TrackedReference *)pUVar4,
                       (UnityEngine_TrackedReference *)0x0,(void *)0x0);
    if (bVar1) {
      return true;
    }
    if (((__this->m_giftObject != (UnityEngine_GameObject *)0x0) &&
        (pUVar3 = UnityEngine.GameObject::get_animation(__this->m_giftObject,(void *)0x0),
        pUVar3 != (UnityEngine_Animation *)0x0)) &&
       (pUVar4 = UnityEngine.Animation::get_Item(pUVar3,name,(void *)0x0),
       pUVar4 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar4,(void *)0x0);
      if (((__this->m_giftObject != (UnityEngine_GameObject *)0x0) &&
          (pUVar3 = UnityEngine.GameObject::get_animation(__this->m_giftObject,(void *)0x0),
          pUVar3 != (UnityEngine_Animation *)0x0)) &&
         ((pUVar4 = UnityEngine.Animation::get_Item(pUVar3,name,(void *)0x0),
          pUVar4 != (UnityEngine_AnimationState *)0x0 &&
          (__this_00 = UnityEngine.AnimationState::get_clip(pUVar4,(void *)0x0),
          __this_00 != (UnityEngine_AnimationClip *)0x0)))) {
        UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
        uVar7 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),CONCAT44(method,method),2,
                                0x20);
        if ((float)uVar7 <= extraout_r0_03) {
          return true;
        }
        return false;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 8),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
LAB_0018c18c:
    UnityEngine.Vector3::get_zero((UnityEngine_Transform *)uVar7,(void *)0x0);
    return (bool)extraout_r0_00;
  }
  if (*(UnityEngine_GameObject **)(iVar6 + 8) != (UnityEngine_GameObject *)0x0) {
    pUVar5 = UnityEngine.GameObject::get_transform
                       (*(UnityEngine_GameObject **)(iVar6 + 8),(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) goto LAB_0018c18c;
    if (((*(UnityEngine_GameObject **)(iVar6 + 8) != (UnityEngine_GameObject *)0x0) &&
        (pUVar5 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar6 + 8),(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)uVar7,pUVar5);
      return (bool)extraout_r0;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x20),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    UnityEngine.Vector3::get_zero((UnityEngine_Transform *)uVar7,(void *)0x0);
    return (bool)extraout_r0_02;
  }
  __this_01 = *(UnityEngine_GameObject **)(iVar6 + 0x20);
  if ((__this_01 != (UnityEngine_GameObject *)0x0) &&
     (pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)uVar7,pUVar5);
    return (bool)extraout_r0_01;
  }
  iVar6 = func_0x00e899f0();
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 8),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (*(UnityEngine_GameObject **)(iVar6 + 8) != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform
                         (*(UnityEngine_GameObject **)(iVar6 + 8),(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        return false;
      }
      if ((*(UnityEngine_GameObject **)(iVar6 + 8) != (UnityEngine_GameObject *)0x0) &&
         (pUVar5 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar6 + 8),(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        if (pcRam01424b44 == (code *)0x0) {
          pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)");
        }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*pcRam01424b44)(pUVar5,0);
        return (bool)uVar2;
      }
    }
    func_0x00e899f0();
  }
  return false;
}



// UnityEngine_Vector3_o CMIGift__GetPosition (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x188138

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 CMIGift::GetPosition(CMIGift *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *__this_00;
  int iVar3;
  float extraout_s0;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar5;
  undefined8 uVar6;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)method + 8),(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    if (*(UnityEngine_GameObject **)((int)method + 8) != (UnityEngine_GameObject *)0x0) {
      pUVar2 = UnityEngine.GameObject::get_transform
                         (*(UnityEngine_GameObject **)((int)method + 8),(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) goto LAB_0018c18c;
      if (((*(UnityEngine_GameObject **)((int)method + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar2 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)method + 8),(void *)0x0),
          pUVar2 != (UnityEngine_Transform *)0x0)) &&
         (pUVar2 = UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        UVar4 = UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,pUVar2);
        return UVar4;
      }
    }
    uVar6 = func_0x00e899f0();
    iVar3 = (int)((ulonglong)uVar6 >> 0x20);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x20),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      UVar4 = UnityEngine.Vector3::get_zero((UnityEngine_Transform *)uVar6,(void *)0x0);
      return UVar4;
    }
    __this_00 = *(UnityEngine_GameObject **)(iVar3 + 0x20);
    if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
       (pUVar2 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0),
       pUVar2 != (UnityEngine_Transform *)0x0)) {
      UVar4 = UnityEngine.Transform::get_position((UnityEngine_Transform *)uVar6,pUVar2);
      return UVar4;
    }
    iVar3 = func_0x00e899f0();
    UVar4.y = (float)(int)extraout_var;
    UVar4.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar4.x = extraout_s0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 8),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (*(UnityEngine_GameObject **)(iVar3 + 8) != (UnityEngine_GameObject *)0x0) {
        pUVar2 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar3 + 8),(void *)0x0);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar1) {
          return UVar4;
        }
        if ((*(UnityEngine_GameObject **)(iVar3 + 8) != (UnityEngine_GameObject *)0x0) &&
           (pUVar2 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)(iVar3 + 8),(void *)0x0),
           pUVar2 != (UnityEngine_Transform *)0x0)) {
          if (pcRam01424b44 == (code *)0x0) {
            pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)")
            ;
          }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          UVar5.x = (float)(*pcRam01424b44)(pUVar2,0);
          UVar5.y = (float)(int)extraout_var_01;
          UVar5.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          return UVar5;
        }
      }
      UVar4.x = (float)func_0x00e899f0();
      UVar4.y = (float)(int)extraout_var_00;
      UVar4.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    return UVar4;
  }
LAB_0018c18c:
  UVar4 = UnityEngine.Vector3::get_zero(__this,(void *)0x0);
  return UVar4;
}



// UnityEngine_Vector3_o CMIGift__GetPositionEffect (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x18819c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 CMIGift::GetPositionEffect(CMIGift *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  int iVar3;
  float extraout_s0;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar5;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)method + 0x20),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    UVar4 = UnityEngine.Vector3::get_zero(__this,(void *)0x0);
    return UVar4;
  }
  if ((*(UnityEngine_GameObject **)((int)method + 0x20) != (UnityEngine_GameObject *)0x0) &&
     (pUVar2 = UnityEngine.GameObject::get_transform
                         (*(UnityEngine_GameObject **)((int)method + 0x20),(void *)0x0),
     pUVar2 != (UnityEngine_Transform *)0x0)) {
    UVar4 = UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,pUVar2);
    return UVar4;
  }
  iVar3 = func_0x00e899f0();
  UVar4.y = (float)(int)extraout_var;
  UVar4.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar4.x = extraout_s0;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 8),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (*(UnityEngine_GameObject **)(iVar3 + 8) != (UnityEngine_GameObject *)0x0) {
      pUVar2 = UnityEngine.GameObject::get_transform
                         (*(UnityEngine_GameObject **)(iVar3 + 8),(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        return UVar4;
      }
      if ((*(UnityEngine_GameObject **)(iVar3 + 8) != (UnityEngine_GameObject *)0x0) &&
         (pUVar2 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar3 + 8),(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        if (pcRam01424b44 == (code *)0x0) {
          pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)");
        }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        UVar5.x = (float)(*pcRam01424b44)(pUVar2,0);
        UVar5.y = (float)(int)extraout_var_01;
        UVar5.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        return UVar5;
      }
    }
    UVar4.x = (float)func_0x00e899f0();
    UVar4.y = (float)(int)extraout_var_00;
    UVar4.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  return UVar4;
}



// UnityEngine_Transform_o* CMIGift__GetTransform (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x1881dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * CMIGift::GetTransform(CMIGift *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this->m_giftObject != (UnityEngine_GameObject *)0x0) {
      pUVar2 = UnityEngine.GameObject::get_transform(__this->m_giftObject,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        return (UnityEngine_Transform *)0x0;
      }
      if ((__this->m_giftObject != (UnityEngine_GameObject *)0x0) &&
         (pUVar2 = UnityEngine.GameObject::get_transform(__this->m_giftObject,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        if (pcRam01424b44 == (code *)0x0) {
          pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)");
        }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pUVar2 = (UnityEngine_Transform *)(*pcRam01424b44)(pUVar2,0);
        return pUVar2;
      }
    }
    func_0x00e899f0();
  }
  return (UnityEngine_Transform *)0x0;
}



// void CMIGift__SetPosition (CMIGift_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x188230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetPosition(CMIGift *__this,UnityEngine_Vector3 pos,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if ((__this->m_giftObject != (UnityEngine_GameObject *)0x0) &&
     (__this_00 = UnityEngine.GameObject::get_transform(__this->m_giftObject,(void *)0x0),
     __this_00 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::set_position(__this_00,pos,method);
    return;
  }
  iVar2 = func_0x00e899f0();
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar2 + 8),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    uVar3 = *(undefined4 *)(iVar2 + 8);
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(uVar3,0);
    return;
  }
  return;
}



// void CMIGift__DestroyObj (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x188278

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::DestroyObj(CMIGift *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar2 = __this->m_giftObject;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar2,0);
  return;
}



// bool CMIGift__IsSpecialGift (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x1882a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIGift::IsSpecialGift(CMIGift *__this,void *method)

{
  return __this->m_type - 3U < 2;
}



// void CMIGift__SetActive (CMIGift_o* __this, bool IsActive, const MethodInfo* method);
// RVA 0x1882b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetActive(CMIGift *__this,bool IsActive,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  
  __this->m_active = IsActive;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar2 = __this->m_giftObject;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    iVar3 = func_0x00e899f0();
    UnityEngine.Object::op_Equality
              ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 8),(UnityEngine_Object *)0x0,(void *)0x0
              );
    return;
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(pUVar2,IsActive);
  return;
}



// bool CMIGift__GetActive (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x1882e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIGift::GetActive(CMIGift *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = false;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if ((!bVar1) && (bVar2 = false, __this->m_active != false)) {
    bVar2 = true;
  }
  return bVar2;
}



// void CMIGift__SetPointId (CMIGift_o* __this, uint8_t pointId, const MethodInfo* method);
// RVA 0x188308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetPointId(CMIGift *__this,byte pointId,void *method)

{
  __this->m_pointId = pointId;
  return;
}



// uint8_t CMIGift__GetPointId (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x18830c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte CMIGift::GetPointId(CMIGift *__this,void *method)

{
  return __this->m_pointId;
}



// void CMIGift__SetHp (CMIGift_o* __this, int32_t hp, const MethodInfo* method);
// RVA 0x188310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetHp(CMIGift *__this,int hp,void *method)

{
  __this->m_hp = hp;
  return;
}



// int32_t CMIGift__GetHp (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x188314

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetHp(CMIGift *__this,void *method)

{
  return __this->m_hp;
}



// int32_t CMIGift__GetIdByName (Il2CppObject* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x188318

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetIdByName(void *__this,System_String *name,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_String *s;
  System_String *message;
  int iVar4;
  System_String *s_00;
  int *result;
  void *unaff_r4;
  void *in_stack_ffffffcc;
  undefined4 auStack_30 [2];
  
  if (cRam0141da84 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a8);
    cRam0141da84 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6ac = uVar3;
  }
  if (name == (System_String *)0x0) {
    iVar4 = func_0x00e899f0();
    if (cRam0141da88 == '\0') {
      uVar3 = func_0x00e8e7f8(0x274);
      *(undefined4 *)PTR_DAT_0127ddfc = uVar3;
      cRam0141da88 = '\x01';
    }
    puVar1 = PTR_DAT_0127ddfc;
    switch(*(undefined4 *)(iVar4 + 0x10)) {
    case 0:
      iVar4 = *(int *)PTR_DAT_0127ddfc;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      return *(int *)(*(int *)(iVar4 + 0x50) + 0x10);
    case 1:
      goto code_r0x0018c42a;
    case 2:
      iVar4 = *(int *)PTR_DAT_0127ddfc;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      return *(int *)(*(int *)(iVar4 + 0x50) + 0x18);
    case 3:
      iVar4 = *(int *)PTR_DAT_0127ddfc;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      return *(int *)(*(int *)(iVar4 + 0x50) + 0x1c);
    case 4:
      iVar4 = *(int *)PTR_DAT_0127ddfc;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      return *(int *)(*(int *)(iVar4 + 0x50) + 0x20);
    default:
      return 0;
    }
  }
  s = System.String::Remove(name,0,2,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127e6ac,name,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  bVar2 = System.Int32::Parse(auStack_30 + 9,s,false,auStack_30 + 8,auStack_30 + 9,unaff_r4);
  if (bVar2) {
    return 0;
  }
  func_0x0051eca8(0);
  auStack_30[0] = 0;
  bVar2 = System.Int32::Parse(auStack_30,s_00,true,result,auStack_30,in_stack_ffffffcc);
  if (!bVar2) {
    *result = 0;
  }
  return (uint)bVar2;
code_r0x0018c42a:
  iVar4 = *(int *)PTR_DAT_0127ddfc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  return *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
}



// int32_t CMIGift__GetScore (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x1883c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetScore(CMIGift *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141da88 == '\0') {
    uVar2 = func_0x00e8e7f8(0x274);
    *(undefined4 *)PTR_DAT_0127ddfc = uVar2;
    cRam0141da88 = '\x01';
  }
  puVar1 = PTR_DAT_0127ddfc;
  switch(__this->m_type) {
  case 0:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    break;
  case 1:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    return *(int *)(*(int *)(iVar3 + 0x50) + 0x14);
  case 2:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    return *(int *)(*(int *)(iVar3 + 0x50) + 0x18);
  case 3:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    return *(int *)(*(int *)(iVar3 + 0x50) + 0x1c);
  case 4:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    return *(int *)(*(int *)(iVar3 + 0x50) + 0x20);
  default:
    return 0;
  }
  return *(int *)(*(int *)(iVar3 + 0x50) + 0x10);
}



