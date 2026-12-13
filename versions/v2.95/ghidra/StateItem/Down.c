// StateItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateItem__Down (StateItem_o* __this, const MethodInfo* method);
// RVA 0x22f5ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Down(StateItem *__this,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Transform *pUVar2;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar3;
  float extraout_r0_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x;
  float y;
  undefined4 extraout_s4;
  float y_00;
  float z;
  float extraout_s5;
  float z_00;
  undefined8 uVar4;
  UnityEngine_Vector3 b;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [24];
  UnityEngine_Transform UStack_5c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_38,pUVar2);
    uVar4 = FloatVectorSub(CONCAT44(extraout_s3,__this->targetY),CONCAT44(UVar1.y,__this->initY),2,
                           0x20);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_r0,extraout_r0),2,0x20);
    uStack_40 = 0;
    uStack_44 = 0;
    uStack_3c = 0;
    UVar1.y = (float)extraout_s1;
    UVar1.x = (float)uVar4 / __this->moveTime;
    UVar1.z = (float)uVar4;
    UnityEngine.Vector3::_ctor(UVar1,(float)((ulonglong)uVar4 >> 0x20),y,z,&uStack_44);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5;
    a.y = (float)extraout_s1_00;
    a.x = (float)extraout_s0;
    a.z = extraout_s2;
    UVar1 = UnityEngine.Vector3::op_Subtraction
                      (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,a,b,(void *)0x0);
    UnityEngine.Transform::set_localPosition
              (pUVar2,UVar1,UStack_5c.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_localPosition(&UStack_5c,pUVar2);
      if (__this->initY < (float)UStack_5c.monitor) {
        return;
      }
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_74 + 0xc),pUVar3)
        ;
        pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_localPosition
                            ((UnityEngine_Transform *)auStack_74,pUVar3);
          uStack_7c = 0;
          pvStack_80 = (void *)0x0;
          uStack_78 = 0;
          UnityEngine.Vector3::_ctor(UVar1,x,y_00,z_00,&pvStack_80);
          if (pUVar2 != (UnityEngine_Transform *)0x0) {
            value.y = (float)extraout_s1_01;
            value.x = (float)extraout_s0_00;
            value.z = extraout_s2_00;
            UnityEngine.Transform::set_localPosition(pUVar2,value,pvStack_80);
            __this->mNextState = 0;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->mUpdateTime = extraout_r0_00;
            __this->mIsItemPop = false;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
