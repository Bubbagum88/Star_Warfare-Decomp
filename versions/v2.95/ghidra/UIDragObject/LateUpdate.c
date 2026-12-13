// UIDragObject - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragObject__LateUpdate (UIDragObject_o* __this, const MethodInfo* method);
// RVA 0x2f124

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::LateUpdate(UIDragObject *__this,void *method)

{
  UnityEngine_Vector3 *method_00;
  UnityEngine_Vector3 __this_00;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayer *pUVar5;
  float extraout_r0;
  float extraout_r0_00;
  int iVar6;
  UnityEngine_Vector3 *extraout_r1;
  UnityEngine_Vector3 *extraout_r1_00;
  UnityEngine_Vector3 *extraout_r1_01;
  void *method_01;
  UnityEngine_Vector3 *extraout_r1_02;
  UnityEngine_Vector3 *velocity;
  UnityEngine_Vector3 *velocity_00;
  UnityEngine_Bounds *targetBounds;
  UnityEngine_Transform *pUVar7;
  float extraout_s0;
  float extraout_s0_00;
  float fVar8;
  float extraout_s0_01;
  undefined4 extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float deltaTime;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s2;
  float d;
  undefined4 extraout_s3;
  float deltaTime_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *method_02;
  undefined1 auStack_88 [12];
  UnityEngine_Bounds UStack_7c;
  void *apvStack_64 [3];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined8 uStack_40;
  void *pvStack_38;
  undefined1 auStack_34 [12];
  
  if (cRam0141be70 == '\0') {
    uVar4 = func_0x00e8e864(0x8000006d);
    method = PTR_DAT_0127c670;
    *(undefined4 *)PTR_DAT_0127c670 = uVar4;
    cRam0141be70 = '\x01';
  }
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,method);
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    return;
  }
  if (__this->mPressed == false) {
    method_00 = &__this->mMomentum;
    uVar1 = FloatVectorMult(CONCAT44(d,__this->mScroll),CONCAT44(extraout_s1,0xbd4ccccd),2,0x20);
    UVar2.z = __this->mScroll;
    UVar2.x = (float)(int)uVar1;
    UVar2.y = (float)(int)((ulonglong)uVar1 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Multiply(auStack_34,UVar2,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar2 = UnityEngine.Vector3::op_Addition(&uStack_40,UVar2,b,(void *)0x0);
    (__this->mMomentum).z = (float)pvStack_38;
    method_00->x = (float)(undefined4)uStack_40;
    method_00->y = (float)uStack_40._4_4_;
    fVar8 = NGUIMath::SpringLerp
                      (pvStack_38,UVar2.x,UVar2.y,UVar2.z,deltaTime_00,(void *)__this->mScroll);
    __this->mScroll = extraout_r0;
    __this_00.y = (float)extraout_s1_02;
    __this_00.x = fVar8;
    __this_00.z = extraout_s2;
    UnityEngine.Vector3::get_magnitude(__this_00,method_00);
    fVar8 = 0.0001;
    if (extraout_r0_00 <= 0.0001) {
      __this->mScroll = 0.0;
      velocity_00 = extraout_r1_01;
      deltaTime = extraout_s1_03;
    }
    else {
      bVar3 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        FindPanel(__this,method_01);
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      velocity_00 = extraout_r1_02;
      fVar8 = extraout_s0_01;
      deltaTime = extraout_s1_04;
      if (bVar3) {
        pUVar7 = __this->target;
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_4c,pUVar7);
          UVar2 = NGUIMath::SpringDampen(auStack_58,velocity,UVar2.x,UVar2.y,method_00);
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_00;
          b_00.z = extraout_s5_00;
          UVar2 = UnityEngine.Vector3::op_Addition(apvStack_64,UVar2,b_00,(void *)0x0);
          method_02 = (void *)0x0;
          UnityEngine.Transform::set_position(pUVar7,UVar2,apvStack_64[0]);
          if (__this->restrictWithinPanel == false) {
            return;
          }
          if (__this->mPanel != (UIPanel *)0x0) {
            iVar6 = UIPanel::get_clipping(__this->mPanel,(void *)0x0);
            if (iVar6 == 0) {
              return;
            }
            if (__this->mPanel != (UIPanel *)0x0) {
              pUVar7 = UIPanel::get_cachedTransform(__this->mPanel,(void *)0x0);
              NGUIMath::CalculateRelativeWidgetBounds
                        (&UStack_7c,pUVar7,pUVar7,__this->target,method_02);
              targetBounds = &__this->mBounds;
              (targetBounds->m_Center).x = UStack_7c.m_Center.x;
              (targetBounds->m_Center).y = UStack_7c.m_Center.y;
              *(undefined8 *)&(__this->mBounds).m_Center.z = UStack_7c._8_8_;
              (__this->mBounds).m_Extents.y = UStack_7c.m_Extents.y;
              (__this->mBounds).m_Extents.z = UStack_7c.m_Extents.z;
              if (__this->mPanel != (UIPanel *)0x0) {
                bVar3 = UIPanel::ConstrainTargetToBounds
                                  (__this->mPanel,__this->target,targetBounds,
                                   __this->dragEffect == 0,(void *)0x0);
                if (bVar3) {
                  return;
                }
                if ((UnityEngine_Component *)__this->target != (UnityEngine_Component *)0x0) {
                  pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                                     ((UnityEngine_Component *)__this->target,
                                      *(void **)PTR_DAT_0127c670);
                  bVar3 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,(UnityEngine_Object *)pUVar5,
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (!bVar3) {
                    return;
                  }
                  if (pUVar5 != (UnityEngine_GUILayer *)0x0) {
                    UnityEngine.Behaviour::set_enabled
                              ((UnityEngine_Behaviour *)pUVar5,false,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
        goto LAB_0003339a;
      }
    }
  }
  else {
    if ((UnityEngine_Component *)__this->target == (UnityEngine_Component *)0x0) {
LAB_0003339a:
      func_0x00e899f0();
      return;
    }
    pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this->target,*(void **)PTR_DAT_0127c670);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    velocity_00 = extraout_r1;
    fVar8 = extraout_s0;
    deltaTime = extraout_s1_00;
    if (bVar3) {
      if (pUVar5 == (UnityEngine_GUILayer *)0x0) goto LAB_0003339a;
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar5,false,(void *)0x0);
      velocity_00 = extraout_r1_00;
      fVar8 = extraout_s0_00;
      deltaTime = extraout_s1_01;
    }
    __this->mScroll = 0.0;
  }
  NGUIMath::SpringDampen(auStack_88,velocity_00,fVar8,deltaTime,&__this->mMomentum);
  return;
}
