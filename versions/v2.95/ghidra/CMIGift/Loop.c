// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
