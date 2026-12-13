// MantisLaserScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisLaserScript__Update (MantisLaserScript_o* __this, const MethodInfo* method);
// RVA 0x296bf8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLaserScript::Update(MantisLaserScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  float extraout_r0;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *original;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Vector3 UVar4;
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  float extraout_s3;
  undefined1 extraout_var_00 [12];
  undefined1 auVar6 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar13 [12];
  undefined1 auVar7 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar8 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar9 [16];
  float d;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 uVar14;
  float extraout_s5;
  float extraout_s5_00;
  float fVar15;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 uVar16;
  float extraout_s6;
  float extraout_s6_00;
  float angle;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar17;
  float fVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 a;
  UnityEngine_Transform UStack_94;
  void *apvStack_84 [3];
  undefined1 auStack_78 [12];
  UnityEngine_Transform UStack_6c;
  undefined1 auStack_60 [12];
  UnityEngine_Transform UStack_54;
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e727c2 == '\0') {
    func_0x00b9583c(0x1a57);
    cRam00e727c2 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar3 = __this->mouthTransform;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar4 = UnityEngine.Transform::get_position(&UStack_94,pUVar3);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar5._0_4_ = func_0x00bbf674();
    auVar5._4_12_ = extraout_var;
    UVar4 = auVar5._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar1,UVar4,UStack_94.klass);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar4 = UnityEngine.Vector3::get_down(&UStack_3c,(void *)0x0);
  a.z = extraout_s3;
  a.x = UVar4.y;
  a.y = UVar4.z;
  UVar4 = UnityEngine.Vector3::op_Multiply(&UStack_48,UVar4.x,a,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar6._0_4_ = func_0x00bbf674();
    auVar6._4_12_ = extraout_var_00;
    UVar4 = auVar6._0_12_;
  }
  UnityEngine.Transform::Translate(pUVar1,UVar4,UStack_48.klass);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_54,pUVar3);
  UnityEngine.Vector3::get_up(auStack_60,(void *)0x0);
  fVar18 = __this->speed;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar14 = extraout_s4;
  fVar15 = extraout_s5;
  angle = extraout_s6;
  auVar13 = extraout_var_01;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar14 = extraout_s4_00;
    fVar15 = extraout_s5_00;
    angle = extraout_s6_00;
    auVar13 = extraout_var_02;
  }
  auVar7._0_4_ = fVar18 * extraout_r0;
  auVar7._4_12_ = auVar13;
  UVar4.x = auVar13._8_4_;
  UVar4.y = (float)uVar14;
  UVar4.z = fVar15;
  UnityEngine.Transform::RotateAround(pUVar1,auVar7._0_12_,UVar4,angle,UStack_54.klass);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_6c,pUVar1);
  if ((float)UStack_6c.monitor < 0.0) {
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_94,pUVar1);
    if (0.1 < (float)UStack_94.monitor) {
      pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar1 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_3c,pUVar1);
      pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar1 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_forward(&UStack_48,pUVar1);
      pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar1 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar8._0_12_ = UnityEngine.Transform::get_position(&UStack_54,pUVar1);
      auVar8._12_4_ = extraout_s3_00;
      auVar13 = auVar8._4_12_;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
        auVar13 = extraout_var_03;
      }
      auVar9._0_4_ = 0.1 - (float)UStack_54.monitor;
      auVar9._4_12_ = auVar13;
      UnityEngine.Vector3::op_Multiply(auStack_60,auVar9._0_12_,auVar13._8_4_,(void *)0x0);
      pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar1 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar10._0_12_ = UnityEngine.Transform::get_forward(&UStack_6c,pUVar1);
      auVar10._12_4_ = d;
      auVar11._4_12_ = auVar10._4_12_;
      auVar11._0_4_ = UStack_6c.monitor;
      UVar4 = UnityEngine.Vector3::op_Division(auStack_78,auVar11._0_12_,d,(void *)0x0);
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3_01;
      b.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(apvStack_84,UVar4,b,(void *)0x0);
      pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71550,(void *)0x0);
      original = (UnityEngine_GameObject *)0x0;
      if (pUVar2 != (UnityEngine_Object *)0x0) {
        if (pUVar2->klass != _DAT_00e64608) {
          pUVar2 = (UnityEngine_Object *)0x0;
        }
        original = (UnityEngine_GameObject *)pUVar2;
      }
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar12 = UnityEngine.Quaternion::get_identity(&UStack_94,(void *)0x0);
      uVar14 = extraout_s4_02;
      uVar16 = extraout_s5_02;
      uVar17 = extraout_s6_01;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar12.x = (float)func_0x00ba83b8();
        UVar12.y = (float)extraout_var_04._0_4_;
        UVar12.z = (float)extraout_var_04._4_4_;
        UVar12.w = (float)extraout_var_04._8_4_;
        uVar14 = extraout_s4_03;
        uVar16 = extraout_s5_03;
        uVar17 = extraout_s6_02;
      }
      rotation.x = UVar12.w;
      rotation.y = (float)uVar14;
      rotation.w = (float)uVar17;
      rotation.z = (float)uVar16;
      UnityEngine.Object::Instantiate<GameObject>
                ((void *)0x0,original,UVar12._0_12_,rotation,apvStack_84[0]);
    }
  }
  return;
}
