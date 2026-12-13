// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
