// MeteorScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MeteorScript__Update (MeteorScript_o* __this, const MethodInfo* method);
// RVA 0x29d480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeteorScript::Update(MeteorScript *__this,void *method)

{
  float extraout_r0;
  UnityEngine_Transform *pUVar1;
  UnityEngine_GameObject *obj;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar5;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a_00;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  UnityEngine_Transform UStack_ac;
  UnityEngine_Transform UStack_a0;
  int iStack_94;
  void *pvStack_90;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  UnityEngine_Transform UStack_60;
  UnityEngine_Transform UStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam00e727df == '\0') {
    func_0x00b9583c(0x1b02);
    cRam00e727df = '\x01';
  }
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  fVar5 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar5 = fVar5 + extraout_r0;
  __this->deltaTime = fVar5;
  if (0.03 <= fVar5) {
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pUVar2 = __this->endPos;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_54,pUVar2);
    pUVar2 = __this->beginPos;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar3 = UnityEngine.Transform::get_position(&UStack_60,pUVar2);
    uVar7 = extraout_s3;
    uVar4 = extraout_s4;
    fVar5 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar3.x = (float)func_0x00ba83b8();
      UVar3.y = (float)(int)extraout_var;
      UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar7 = extraout_s3_00;
      uVar4 = extraout_s4_00;
      fVar5 = extraout_s5_00;
    }
    uVar6 = 0;
    b.y = (float)uVar4;
    b.x = (float)uVar7;
    b.z = fVar5;
    UnityEngine.Vector3::op_Subtraction(&uStack_70,UVar3,b,(void *)0x0);
    uStack_38 = uStack_70;
    uStack_34 = uStack_6c;
    uStack_30 = uStack_68;
    fVar5 = (float)func_0x00ae8d14(auStack_7c,&uStack_38,0,uStack_6c,UStack_54.m_CachedPtr,
                                   UStack_60.klass,UStack_60.monitor,UStack_60.m_CachedPtr,uVar6);
    a_00.z = extraout_s3_01;
    a_00.x = (float)(int)extraout_var_00;
    a_00.y = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    UVar3 = UnityEngine.Vector3::op_Multiply(auStack_88,fVar5,a_00,(void *)0x0);
    a._4_8_ = UVar3._4_8_;
    a.x = __this->deltaTime;
    translation = UnityEngine.Vector3::op_Multiply(&iStack_94,a,a_00.z,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      translation.x = (float)func_0x00bbf674();
      translation.y = (float)(int)extraout_var_01;
      translation.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    UnityEngine.Transform::Translate(pUVar1,translation,iStack_94,pvStack_90);
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_a0,pUVar1);
    pUVar1 = __this->endPos;
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar3 = UnityEngine.Transform::get_position(&UStack_ac,pUVar1);
    uVar7 = 0;
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_02;
    b_00.z = extraout_s5_01;
    UnityEngine.Vector3::op_Subtraction(&uStack_b8,UVar3,b_00,(void *)0x0);
    uStack_48 = uStack_b8;
    uStack_44 = uStack_b4;
    uStack_40 = uStack_b0;
    fVar5 = (float)func_0x00af8f10(&uStack_48,0,uStack_b8,uStack_b4,UStack_a0.m_CachedPtr,
                                   UStack_ac.klass,UStack_ac.monitor,UStack_ac.m_CachedPtr,uVar7);
    if (fVar5 < 1.0) {
      obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
    }
    __this->deltaTime = 0.0;
  }
  return;
}
