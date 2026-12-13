// StateItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateItem__Up (StateItem_o* __this, bool forever, const MethodInfo* method);
// RVA 0x22f458

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Up(StateItem *__this,bool forever,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Transform *pUVar2;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar3;
  float extraout_r0_00;
  int iVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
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
  undefined4 extraout_s3_01;
  float y;
  undefined4 extraout_s4;
  float y_00;
  float z;
  float extraout_s5;
  float z_00;
  undefined8 uVar5;
  UnityEngine_Vector3 b;
  void *pvStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [24];
  UnityEngine_Transform UStack_60;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [12];
  
  __this->mIsItemPop = true;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_3c,pUVar2);
    uVar5 = FloatVectorSub(CONCAT44(extraout_s3,__this->targetY),CONCAT44(UVar1.y,__this->initY),2,
                           0x20);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_r0,extraout_r0),2,0x20);
    uStack_44 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    UVar1.y = (float)extraout_s1;
    UVar1.x = (float)uVar5 / __this->moveTime;
    UVar1.z = (float)uVar5;
    UnityEngine.Vector3::_ctor(UVar1,(float)((ulonglong)uVar5 >> 0x20),y,z,&uStack_48);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5;
    a.y = (float)extraout_s1_00;
    a.x = (float)extraout_s0;
    a.z = extraout_s2;
    UVar1 = UnityEngine.Vector3::op_Addition
                      (&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,a,b,(void *)0x0);
    UnityEngine.Transform::set_localPosition
              (pUVar2,UVar1,UStack_60.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_localPosition(&UStack_60,pUVar2);
      if ((float)UStack_60.monitor < __this->targetY) {
        return;
      }
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_78 + 0xc),pUVar3)
        ;
        pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_localPosition
                            ((UnityEngine_Transform *)auStack_78,pUVar3);
          uStack_80 = 0;
          pvStack_84 = (void *)0x0;
          uStack_7c = 0;
          UnityEngine.Vector3::_ctor(UVar1,x,y_00,z_00,&pvStack_84);
          if (pUVar2 != (UnityEngine_Transform *)0x0) {
            value.y = (float)extraout_s1_01;
            value.x = (float)extraout_s0_00;
            value.z = extraout_s2_00;
            UnityEngine.Transform::set_localPosition(pUVar2,value,pvStack_84);
            if (forever) {
              return;
            }
            __this->mNextState = 2;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->mUpdateTime = extraout_r0_00;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar5 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                         CONCAT44(extraout_s3_01,*(undefined4 *)(iVar4 + 0x3c)),2,0x20);
  if (*(float *)(iVar4 + 0x24) < (float)uVar5) {
    *(undefined1 *)(iVar4 + 0x38) = 3;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar4 + 0x3c) = extraout_r0_02;
    return;
  }
  return;
}
