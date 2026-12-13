// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
