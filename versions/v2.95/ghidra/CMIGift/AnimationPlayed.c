// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
