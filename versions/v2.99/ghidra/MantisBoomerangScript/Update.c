// MantisBoomerangScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisBoomerangScript__Update (MantisBoomerangScript_o* __this, const MethodInfo* method);
// RVA 0x2927c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisBoomerangScript::Update(MantisBoomerangScript *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  AudioManager *__this_00;
  float fVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_01;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_05;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar5;
  float d;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float fVar7;
  float extraout_s5_01;
  float t;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *pvVar8;
  void *pvVar9;
  undefined4 uVar10;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  
  if (cRam00e727ad == '\0') {
    func_0x00b9583c(0x1a42);
    cRam00e727ad = '\x01';
  }
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if ((__this->risingTime < extraout_r0 - __this->startTime) && (__this->isLock == false)) {
    __this->isLock = true;
    pUVar2 = __this->target;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_4c,pUVar2);
    (__this->targetPos).x = (float)UStack_4c.klass;
    (__this->targetPos).z = (float)UStack_4c.m_CachedPtr;
    (__this->targetPos).y = (float)UStack_4c.monitor + 0.5;
  }
  if (__this->isLock != false) {
    fVar1 = (__this->targetPos).z;
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_position(&UStack_4c,pUVar2);
    uVar5 = extraout_s3;
    uVar6 = extraout_s4;
    fVar7 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar5 = extraout_s3_00;
      uVar6 = extraout_s4_00;
      fVar7 = extraout_s5_00;
    }
    uVar10 = 0;
    b.y = (float)uVar6;
    b.x = (float)uVar5;
    b.z = fVar7;
    pvVar8 = UStack_4c.klass;
    pvVar9 = UStack_4c.monitor;
    UnityEngine.Vector3::op_Subtraction(&UStack_58,a,b,(void *)0x0);
    pvStack_40 = UStack_58.klass;
    pvStack_3c = UStack_58.monitor;
    pvStack_38 = UStack_58.m_CachedPtr;
    func_0x00af89c0(&pvStack_40,0,UStack_58.monitor,UStack_58.m_CachedPtr,fVar1,pvVar8,pvVar9,
                    UStack_4c.m_CachedPtr,uVar10);
    a_00.x = __this->attackSpeedValue;
    a_00.y = (float)(int)extraout_var_00;
    a_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    UnityEngine.Vector3::op_Multiply(&pvStack_68,a_00,d,(void *)0x0);
    pvStack_40 = pvStack_68;
    pvStack_3c = (void *)uStack_64;
    pvStack_38 = (void *)uStack_60;
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar3._0_4_ = __this->angularVelocity;
    auVar3._4_8_ = extraout_var_01;
    auVar4._0_8_ = auVar3._0_8_;
    auVar4._8_4_ = extraout_r0_00;
    a_01._4_8_ = auVar4._4_8_;
    a_01.x = extraout_r0_00 * auVar3._0_4_;
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_01;
    UnityEngine.Vector3::Slerp(&fStack_74,a_01,b_00,t,(void *)0x0);
    (__this->risingSpeed).x = fStack_74;
    (__this->risingSpeed).y = fStack_70;
    (__this->risingSpeed).z = fStack_6c;
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  a_02.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a_02.y = (float)(int)extraout_var_02;
  a_02.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  fVar1 = extraout_s3_02;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a_02.x = (float)func_0x00ba83b8();
    a_02.y = (float)(int)extraout_var_03;
    a_02.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    fVar1 = extraout_s3_03;
  }
  translation = UnityEngine.Vector3::op_Multiply(&UStack_4c,a_02,fVar1,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_04;
    translation.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
  }
  UnityEngine.Transform::Translate(pUVar2,translation,(int)UStack_4c.klass,UStack_4c.monitor);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(&UStack_58,pUVar2);
  if (__this_00 == (AudioManager *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_05;
    pos.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
  }
  AudioManager::PlaySoundSingleAt(__this_00,_DAT_00e71718,pos,UStack_58.klass);
  return;
}
