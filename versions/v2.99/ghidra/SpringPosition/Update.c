// SpringPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpringPosition__Update (SpringPosition_o* __this, const MethodInfo* method);
// RVA 0x10afc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition::Update(SpringPosition *__this,void *method)

{
  bool bVar1;
  float fVar2;
  UnityEngine_Object *pUVar3;
  System_String *pSVar4;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar5;
  void *pvVar6;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 from;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 from_00;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_08;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 uVar8;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 uVar9;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float fVar10;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float strength;
  float strength_00;
  float deltaTime;
  float deltaTime_00;
  float fVar11;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 to_00;
  UnityEngine_Vector3 b_02;
  undefined4 uVar12;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_94;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  UnityEngine_Transform UStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e62f25 == '\0') {
    func_0x00b9583c(0x26c7);
    cRam00e62f25 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  uStack_68 = 0;
  uStack_6c = 0;
  pvStack_40 = (void *)0x0;
  uStack_50 = 0;
  pvStack_60 = (void *)0x0;
  uStack_70 = 0;
  if (__this->ignoreTimeScale == false) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  }
  else {
    IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,(void *)0x0);
  }
  bVar1 = __this->mThreshold == 0.0;
  if (__this->worldSpace == false) {
    if (bVar1) {
      pUVar5 = __this->mTrans;
      fVar2 = (__this->target).z;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar7 = UnityEngine.Transform::get_localPosition(&UStack_7c,pUVar5);
      uVar8 = extraout_s3_01;
      uVar9 = extraout_s4_01;
      fVar11 = extraout_s5_01;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        UVar7.x = (float)func_0x00ba83b8();
        UVar7.y = (float)(int)extraout_var_00;
        UVar7.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        uVar8 = extraout_s3_02;
        uVar9 = extraout_s4_02;
        fVar11 = extraout_s5_02;
      }
      uVar12 = 0;
      b_00.y = (float)uVar9;
      b_00.x = (float)uVar8;
      b_00.z = fVar11;
      UnityEngine.Vector3::op_Subtraction(&pvStack_88,UVar7,b_00,(void *)0x0);
      pvStack_60 = pvStack_88;
      uStack_5c = uStack_84;
      uStack_58 = uStack_80;
      fVar2 = (float)func_0x00af8f10(&pvStack_60,0,pvStack_88,uStack_84,fVar2,UStack_7c.klass,
                                     UStack_7c.monitor,UStack_7c.m_CachedPtr,uVar12);
      __this->mThreshold = fVar2 * 0.001;
    }
    pUVar5 = __this->mTrans;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar7 = UnityEngine.Transform::get_localPosition(&UStack_7c,pUVar5);
    from_00._4_8_ = UVar7._4_8_;
    from_00.x = __this->strength;
    to_00.y = (float)extraout_s4_06;
    to_00.x = (float)extraout_s3_06;
    to_00.z = extraout_s5_06;
    value_01 = NGUIMath::SpringLerp(&pvStack_88,from_00,to_00,strength_00,deltaTime_00,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      value_01.x = (float)func_0x00bbf674();
      value_01.y = (float)(int)extraout_var_05;
      value_01.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar5,value_01,pvStack_88);
    pUVar5 = __this->mTrans;
    fVar2 = (__this->target).z;
    fVar11 = __this->mThreshold;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a_01 = UnityEngine.Transform::get_localPosition(&UStack_94,pUVar5);
    uVar8 = extraout_s3_07;
    uVar9 = extraout_s4_07;
    fVar10 = extraout_s5_07;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_01.x = (float)func_0x00ba83b8();
      a_01.y = (float)(int)extraout_var_06;
      a_01.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      uVar8 = extraout_s3_08;
      uVar9 = extraout_s4_08;
      fVar10 = extraout_s5_08;
    }
    uVar12 = 0;
    b_02.y = (float)uVar9;
    b_02.x = (float)uVar8;
    b_02.z = fVar10;
    UnityEngine.Vector3::op_Subtraction(&uStack_a0,a_01,b_02,(void *)0x0);
    uStack_70 = uStack_a0;
    uStack_6c = uStack_9c;
    uStack_68 = uStack_98;
    fVar2 = (float)func_0x00af8f10(&uStack_70,0,uStack_a0,uStack_9c,fVar2,UStack_94.klass,
                                   UStack_94.monitor,UStack_94.m_CachedPtr,uVar12);
    value_02.y = (float)(int)extraout_var_07;
    value_02.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    value_02.x = fVar2;
    if (fVar11 < fVar2) {
      return;
    }
    pUVar5 = __this->mTrans;
    pvVar6 = (void *)(__this->target).x;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      value_02.x = (float)func_0x00bbf674();
      value_02.y = (float)(int)extraout_var_08;
      value_02.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar5,value_02,pvVar6);
    if (__this->onFinished != (SpringPosition_OnFinished *)0x0) {
      SpringPosition.OnFinished::Invoke(__this->onFinished,__this,(void *)0x0);
    }
    pUVar3 = (UnityEngine_Object *)__this->eventReceiver;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  }
  else {
    if (bVar1) {
      pUVar5 = __this->mTrans;
      fVar2 = (__this->target).z;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      a = UnityEngine.Transform::get_position(&UStack_7c,pUVar5);
      uVar8 = extraout_s3;
      uVar9 = extraout_s4;
      fVar11 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var;
        a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        uVar8 = extraout_s3_00;
        uVar9 = extraout_s4_00;
        fVar11 = extraout_s5_00;
      }
      uVar12 = 0;
      b.y = (float)uVar9;
      b.x = (float)uVar8;
      b.z = fVar11;
      UnityEngine.Vector3::op_Subtraction(&pvStack_88,a,b,(void *)0x0);
      pvStack_40 = pvStack_88;
      uStack_3c = uStack_84;
      uStack_38 = uStack_80;
      fVar2 = (float)func_0x00af8f10(&pvStack_40,0,pvStack_88,uStack_84,fVar2,UStack_7c.klass,
                                     UStack_7c.monitor,UStack_7c.m_CachedPtr,uVar12);
      __this->mThreshold = fVar2 * 0.001;
    }
    pUVar5 = __this->mTrans;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar7 = UnityEngine.Transform::get_position(&UStack_7c,pUVar5);
    from._4_8_ = UVar7._4_8_;
    from.x = __this->strength;
    to.y = (float)extraout_s4_03;
    to.x = (float)extraout_s3_03;
    to.z = extraout_s5_03;
    value = NGUIMath::SpringLerp(&pvStack_88,from,to,strength,deltaTime,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_01;
      value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    UnityEngine.Transform::set_position(pUVar5,value,pvStack_88);
    pUVar5 = __this->mTrans;
    fVar2 = (__this->target).z;
    fVar11 = __this->mThreshold;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a_00 = UnityEngine.Transform::get_position(&UStack_94,pUVar5);
    uVar8 = extraout_s3_04;
    uVar9 = extraout_s4_04;
    fVar10 = extraout_s5_04;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_00.x = (float)func_0x00ba83b8();
      a_00.y = (float)(int)extraout_var_02;
      a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar8 = extraout_s3_05;
      uVar9 = extraout_s4_05;
      fVar10 = extraout_s5_05;
    }
    uVar12 = 0;
    b_01.y = (float)uVar9;
    b_01.x = (float)uVar8;
    b_01.z = fVar10;
    UnityEngine.Vector3::op_Subtraction(&uStack_a0,a_00,b_01,(void *)0x0);
    uStack_50 = uStack_a0;
    uStack_4c = uStack_9c;
    uStack_48 = uStack_98;
    fVar2 = (float)func_0x00af8f10(&uStack_50,0,uStack_a0,uStack_9c,fVar2,UStack_94.klass,
                                   UStack_94.monitor,UStack_94.m_CachedPtr,uVar12);
    value_00.y = (float)(int)extraout_var_03;
    value_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    value_00.x = fVar2;
    if (fVar11 < fVar2) {
      return;
    }
    pUVar5 = __this->mTrans;
    pvVar6 = (void *)(__this->target).x;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)(int)extraout_var_04;
      value_00.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    UnityEngine.Transform::set_position(pUVar5,value_00,pvVar6);
    if (__this->onFinished != (SpringPosition_OnFinished *)0x0) {
      SpringPosition.OnFinished::Invoke(__this->onFinished,__this,(void *)0x0);
    }
    pUVar3 = (UnityEngine_Object *)__this->eventReceiver;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  }
  if (bVar1) {
    pSVar4 = __this->callWhenFinished;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
    if (!bVar1) {
      __this_00 = __this->eventReceiver;
      pSVar4 = __this->callWhenFinished;
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SendMessage(__this_00,pSVar4,__this,1,(void *)0x0);
    }
  }
  UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this,false,(void *)0x0);
  return;
}
