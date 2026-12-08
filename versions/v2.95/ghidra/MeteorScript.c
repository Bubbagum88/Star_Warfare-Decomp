// MeteorScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MeteorScript___ctor (MeteorScript_o* __this, const MethodInfo* method);
// RVA 0x1bf9b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeteorScript::_ctor(MeteorScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void MeteorScript__Start (MeteorScript_o* __this, const MethodInfo* method);
// RVA 0x1bf9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeteorScript::Start(MeteorScript *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  float extraout_r0;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Component *__this_00;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_GameObject *obj;
  undefined4 uVar3;
  Timer *__this_01;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  void *pvVar4;
  undefined8 unaff_d8;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uVar6;
  UnityEngine_Vector3 a;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [24];
  void *pvStack_e0;
  void *pvStack_dc;
  undefined1 auStack_d4 [12];
  undefined1 auStack_c8 [12];
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [24];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  void **ppvStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  void *apvStack_48 [3];
  undefined1 auStack_3c [20];
  undefined4 uStack_28;
  void *apvStack_24 [3];
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if ((__this->beginPos != (UnityEngine_Transform *)0x0) &&
     (UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)apvStack_24,__this->beginPos),
     pUVar2 != (UnityEngine_Transform *)0x0)) {
    uStack_5c = 0;
    UnityEngine.Transform::set_position(pUVar2,UVar1,apvStack_24[0]);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (__this->endPos != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_3c + 0xc),__this->endPos);
      if (__this->beginPos != (UnityEngine_Transform *)0x0) {
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_3c,__this->beginPos);
        uStack_5c = uStack_28;
        pvStack_58 = (void *)auStack_3c._0_4_;
        pvStack_54 = (void *)auStack_3c._4_4_;
        iStack_50 = auStack_3c._8_4_;
        uStack_4c = 0;
        UVar5.y = (float)extraout_s4;
        UVar5.x = (float)extraout_s3;
        UVar5.z = extraout_s5;
        UVar1 = UnityEngine.Vector3::op_Subtraction(apvStack_48,UVar1,UVar5,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          uStack_5c = 0;
          UnityEngine.Transform::set_up(pUVar2,UVar1,apvStack_48[0]);
          return;
        }
      }
    }
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_60 = 0x1c3a55;
  uStack_8c = 0;
  uStack_98 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  pvVar4 = __this_00[2].klass;
  ppvStack_64 = apvStack_24 + 7;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar6 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar4),
                         CONCAT44(extraout_r0_00,extraout_r0_00),2);
  __this_00[2].klass = (void *)uVar6;
  if ((float)(void *)uVar6 < 0.03) {
    return;
  }
  pUVar2 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
  if (__this_00[1].monitor != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_b0 + 0xc),__this_00[1].monitor);
    if (__this_00[1].klass != (void *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_b0,__this_00[1].klass);
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_00;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_bc,UVar1,b,(void *)0x0);
      uStack_84 = uStack_b4;
      uStack_8c = uStack_bc;
      UVar1 = UnityEngine.Vector3::get_normalized(UVar1,auStack_c8);
      a.z = extraout_s3_01;
      a.x = UVar1.y;
      a.y = UVar1.z;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_d4,UVar1.x,a,(void *)0x0);
      UVar1.y = UVar5.y;
      UVar1.x = (float)__this_00[2].klass;
      UVar1.z = UVar5.z;
      UVar1 = UnityEngine.Vector3::op_Multiply(&pvStack_e0,UVar1,a.z,(void *)0x0);
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::Translate(pUVar2,UVar1,(int)pvStack_e0,pvStack_dc);
        pUVar2 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_f8 + 0xc),pUVar2);
          if (__this_00[1].monitor != (void *)0x0) {
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_f8,__this_00[1].monitor);
            b_00.y = (float)extraout_s4_01;
            b_00.x = (float)extraout_s3_02;
            b_00.z = extraout_s5_01;
            UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_104,UVar1,b_00,(void *)0x0);
            uStack_90 = uStack_fc;
            uStack_98 = uStack_104;
            UnityEngine.Vector3::get_magnitude(UVar1,&uStack_98);
            if (extraout_r0_01 < 1.0) {
              obj = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
              UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
            }
            __this_00[2].klass = (void *)0x0;
            return;
          }
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  *extraout_r2 = uVar6;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(void ****)(extraout_r2 + 2) = &ppvStack_64;
  if (cRam0141e254 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141e254 = '\x01';
  }
  __this_01 = (Timer *)func_0x00e919f4(uVar3);
  Timer::_ctor(__this_01,(void *)0x0);
  *(Timer **)((int)uVar6 + 0x10) = __this_01;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)((int)uVar6);
  return;
}



// void MeteorScript__Update (MeteorScript_o* __this, const MethodInfo* method);
// RVA 0x1bfa54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeteorScript::Update(MeteorScript *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar2;
  float extraout_r0_00;
  UnityEngine_GameObject *obj;
  undefined4 uVar3;
  Timer *__this_00;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar4;
  undefined8 unaff_d8;
  undefined8 uVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 a;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined1 auStack_9c [24];
  void *pvStack_84;
  void *pvStack_80;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined1 auStack_54 [24];
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  uStack_30 = 0;
  uStack_3c = 0;
  uStack_28 = 0;
  uStack_34 = 0;
  fVar4 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar5 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar4),
                         CONCAT44(extraout_r0,extraout_r0),2);
  __this->deltaTime = (float)uVar5;
  if ((float)uVar5 < 0.03) {
    return;
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this->endPos != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_54 + 0xc),__this->endPos);
    if (__this->beginPos != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_54,__this->beginPos);
      UVar6.y = (float)extraout_s4;
      UVar6.x = (float)extraout_s3;
      UVar6.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_60,UVar1,UVar6,(void *)0x0);
      uStack_28 = uStack_58;
      uStack_30 = uStack_60;
      UVar1 = UnityEngine.Vector3::get_normalized(UVar1,auStack_6c);
      a.z = extraout_s3_00;
      a.x = UVar1.y;
      a.y = UVar1.z;
      UVar6 = UnityEngine.Vector3::op_Multiply(auStack_78,UVar1.x,a,(void *)0x0);
      UVar1.y = UVar6.y;
      UVar1.x = __this->deltaTime;
      UVar1.z = UVar6.z;
      UVar1 = UnityEngine.Vector3::op_Multiply(&pvStack_84,UVar1,a.z,(void *)0x0);
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::Translate(pUVar2,UVar1,(int)pvStack_84,pvStack_80);
        pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_9c + 0xc),pUVar2);
          if (__this->endPos != (UnityEngine_Transform *)0x0) {
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_9c,__this->endPos);
            b.y = (float)extraout_s4_00;
            b.x = (float)extraout_s3_01;
            b.z = extraout_s5_00;
            UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_a8,UVar1,b,(void *)0x0);
            uStack_34 = uStack_a0;
            uStack_3c = uStack_a8;
            UnityEngine.Vector3::get_magnitude(UVar1,&uStack_3c);
            if (extraout_r0_00 < 1.0) {
              obj = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this,(void *)0x0);
              UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
            }
            __this->deltaTime = 0.0;
            return;
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  *extraout_r2 = uVar5;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(undefined1 **)(extraout_r2 + 2) = auStack_54 + 0x4c;
  if (cRam0141e254 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141e254 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar3);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)((int)uVar5 + 0x10) = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)((int)uVar5);
  return;
}



