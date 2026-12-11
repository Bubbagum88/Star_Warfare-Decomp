// RocketScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RocketScript___ctor (RocketScript_o* __this, const MethodInfo* method);
// RVA 0x1bfeb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketScript::_ctor(RocketScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void RocketScript__Start (RocketScript_o* __this, const MethodInfo* method);
// RVA 0x1bfec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketScript::Start(RocketScript *__this,void *method)

{
  float extraout_r0;
  UnityEngine_Transform *pUVar1;
  UnityEngine_Component *__this_00;
  undefined4 uVar2;
  float extraout_r0_00;
  UnityEngine_GameObject *obj;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *original;
  UnityEngine_Vector3 UVar4;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar6;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 a;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [12];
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
  void *apvStack_48 [3];
  undefined1 auStack_3c [24];
  void *apvStack_24 [3];
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this->beginPos != (UnityEngine_Transform *)0x0) {
    UVar4 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)apvStack_24,__this->beginPos);
    if (pUVar1 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_position(pUVar1,UVar4,apvStack_24[0]);
      pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (__this->endPos != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_3c + 0xc),__this->endPos);
        if (__this->beginPos != (UnityEngine_Transform *)0x0) {
          UVar4 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_3c,__this->beginPos);
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar4 = UnityEngine.Vector3::op_Subtraction(apvStack_48,UVar4,b,(void *)0x0);
          if (pUVar1 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_up(pUVar1,UVar4,apvStack_48[0]);
            return;
          }
        }
      }
    }
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141e260 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1d8);
    *(undefined4 *)PTR_DAT_0127d9fc = uVar2;
    cRam0141e260 = '\x01';
  }
  uStack_8c = 0;
  uStack_98 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  pUVar1 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
  if (__this_00[1].monitor != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_b0 + 0xc),__this_00[1].monitor);
    if (__this_00[1].klass != (void *)0x0) {
      UVar4 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_b0,__this_00[1].klass);
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_00;
      UVar4 = UnityEngine.Vector3::op_Subtraction(&uStack_bc,UVar4,b_00,(void *)0x0);
      uStack_84 = uStack_b4;
      uStack_8c = uStack_bc;
      UVar4 = UnityEngine.Vector3::get_normalized(UVar4,auStack_c8);
      a.z = extraout_s3_01;
      a.x = UVar4.y;
      a.y = UVar4.z;
      UnityEngine.Vector3::op_Multiply(auStack_d4,UVar4.x,a,(void *)0x0);
      auVar5._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar5._4_12_ = extraout_var;
      UVar4 = UnityEngine.Vector3::op_Multiply
                        (&pvStack_e0,auVar5._0_12_,extraout_var._8_4_,(void *)0x0);
      if (pUVar1 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::Translate(pUVar1,UVar4,(int)pvStack_e0,pvStack_dc);
        pUVar1 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
        if (pUVar1 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::LookAt(pUVar1,__this_00[1].monitor,(void *)0x0);
          pUVar1 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
          if (pUVar1 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_f8 + 0xc),pUVar1);
            if (__this_00[1].monitor != (void *)0x0) {
              UVar4 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_f8,__this_00[1].monitor);
              b_01.y = (float)extraout_s4_01;
              b_01.x = (float)extraout_s3_02;
              b_01.z = extraout_s5_01;
              UVar4 = UnityEngine.Vector3::op_Subtraction(&uStack_104,UVar4,b_01,(void *)0x0);
              uStack_90 = uStack_fc;
              uStack_98 = uStack_104;
              UnityEngine.Vector3::get_magnitude(UVar4,&uStack_98);
              if (extraout_r0_00 < 1.0) {
                obj = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
                UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
                pUVar3 = UnityEngine.Resources::Load
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127d9fc,(void *)0x0);
                original = (UnityEngine_Object *)0x0;
                if ((pUVar3 != (UnityEngine_Object *)0x0) &&
                   (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
                  original = pUVar3;
                }
                pUVar1 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
                if (pUVar1 == (UnityEngine_Transform *)0x0) goto LAB_001c416e;
                UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_110,pUVar1);
                UVar6 = UnityEngine.Quaternion::get_identity(auStack_120,(void *)0x0);
                rotation.x = UVar6.w;
                rotation.y = (float)extraout_s4_02;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_02;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,original,UVar6._0_12_,rotation,(void *)auStack_110._0_4_);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_001c416e:
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}



// void RocketScript__Update (RocketScript_o* __this, const MethodInfo* method);
// RVA 0x1bff54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketScript::Update(RocketScript *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *pUVar2;
  float extraout_r0;
  UnityEngine_GameObject *obj;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *original;
  UnityEngine_Vector3 UVar4;
  undefined4 extraout_s3;
  float extraout_s3_00;
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar6;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a;
  undefined1 auStack_c4 [16];
  undefined1 auStack_b4 [12];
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
  
  if (cRam0141e260 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1d8);
    *(undefined4 *)PTR_DAT_0127d9fc = uVar1;
    cRam0141e260 = '\x01';
  }
  uStack_30 = 0;
  uStack_3c = 0;
  uStack_28 = 0;
  uStack_34 = 0;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this->endPos != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_54 + 0xc),__this->endPos);
    if (__this->beginPos != (UnityEngine_Transform *)0x0) {
      UVar4 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_54,__this->beginPos);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar4 = UnityEngine.Vector3::op_Subtraction(&uStack_60,UVar4,b,(void *)0x0);
      uStack_28 = uStack_58;
      uStack_30 = uStack_60;
      UVar4 = UnityEngine.Vector3::get_normalized(UVar4,auStack_6c);
      a.z = extraout_s3_00;
      a.x = UVar4.y;
      a.y = UVar4.z;
      UnityEngine.Vector3::op_Multiply(auStack_78,UVar4.x,a,(void *)0x0);
      auVar5._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar5._4_12_ = extraout_var;
      UVar4 = UnityEngine.Vector3::op_Multiply
                        (&pvStack_84,auVar5._0_12_,extraout_var._8_4_,(void *)0x0);
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::Translate(pUVar2,UVar4,(int)pvStack_84,pvStack_80);
        pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::LookAt(pUVar2,__this->endPos,(void *)0x0);
          pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if (pUVar2 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_9c + 0xc),pUVar2);
            if (__this->endPos != (UnityEngine_Transform *)0x0) {
              UVar4 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_9c,__this->endPos);
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_00;
              UVar4 = UnityEngine.Vector3::op_Subtraction(&uStack_a8,UVar4,b_00,(void *)0x0);
              uStack_34 = uStack_a0;
              uStack_3c = uStack_a8;
              UnityEngine.Vector3::get_magnitude(UVar4,&uStack_3c);
              if (extraout_r0 < 1.0) {
                obj = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this,(void *)0x0);
                UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
                pUVar3 = UnityEngine.Resources::Load
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127d9fc,(void *)0x0);
                original = (UnityEngine_Object *)0x0;
                if ((pUVar3 != (UnityEngine_Object *)0x0) &&
                   (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
                  original = pUVar3;
                }
                pUVar2 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)__this,(void *)0x0);
                if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_001c416e;
                UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b4,pUVar2);
                UVar6 = UnityEngine.Quaternion::get_identity(auStack_c4,(void *)0x0);
                rotation.x = UVar6.w;
                rotation.y = (float)extraout_s4_01;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_01;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,original,UVar6._0_12_,rotation,(void *)auStack_b4._0_4_);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_001c416e:
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



