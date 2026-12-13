// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
