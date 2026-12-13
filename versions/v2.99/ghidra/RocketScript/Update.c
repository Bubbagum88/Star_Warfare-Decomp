// RocketScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RocketScript__Update (RocketScript_o* __this, const MethodInfo* method);
// RVA 0x1b7934

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketScript::Update(RocketScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  undefined4 extraout_s3;
  undefined1 auVar7 [16];
  undefined1 extraout_var [12];
  UnityEngine_Vector3 a;
  undefined1 extraout_var_00 [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar10;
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
  UnityEngine_Quaternion rotation;
  void *pvVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  UnityEngine_Transform UStack_b8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  UnityEngine_Transform UStack_9c;
  UnityEngine_Transform UStack_90;
  int iStack_84;
  void *pvStack_80;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UnityEngine_Transform UStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam00e723f4 == '\0') {
    func_0x00b9583c(8999);
    cRam00e723f4 = '\x01';
  }
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar4 = __this->endPos;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_b8,pUVar4);
  pUVar4 = __this->beginPos;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar7._0_12_ = UnityEngine.Transform::get_position(&UStack_54,pUVar4);
  auVar7._12_4_ = extraout_s3;
  uVar13 = extraout_s4;
  fVar5 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar7._0_4_ = func_0x00ba83b8();
    auVar7._4_12_ = extraout_var;
    uVar13 = extraout_s4_00;
    fVar5 = extraout_s5_00;
  }
  uVar12 = 0;
  UVar6.x = auVar7._12_4_;
  UVar6.y = (float)uVar13;
  UVar6.z = fVar5;
  pvVar11 = UStack_54.klass;
  UnityEngine.Vector3::op_Subtraction(&uStack_60,auVar7._0_12_,UVar6,(void *)0x0);
  uStack_38 = uStack_60;
  uStack_34 = uStack_5c;
  uStack_30 = uStack_58;
  fVar5 = (float)func_0x00ae8d14(auStack_6c,&uStack_38,0,uStack_5c,UStack_b8.m_CachedPtr,pvVar11,
                                 UStack_54.monitor,UStack_54.m_CachedPtr,uVar12);
  UnityEngine.Vector3::op_Multiply(auStack_78,fVar5,a,(void *)0x0);
  auVar8._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar8._4_12_ = extraout_var_00;
  UVar6 = UnityEngine.Vector3::op_Multiply
                    (&iStack_84,auVar8._0_12_,extraout_var_00._8_4_,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar9._0_4_ = func_0x00bbf674();
    auVar9._4_12_ = extraout_var_01;
    UVar6 = auVar9._0_12_;
  }
  UnityEngine.Transform::Translate(pUVar1,UVar6,iStack_84,pvStack_80);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar4 = __this->endPos;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::LookAt(pUVar1,pUVar4,(void *)0x0);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_90,pUVar1);
  pUVar1 = __this->endPos;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar6 = UnityEngine.Transform::get_position(&UStack_9c,pUVar1);
  uVar13 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Subtraction(&uStack_a8,UVar6,b,(void *)0x0);
  uStack_48 = uStack_a8;
  uStack_44 = uStack_a4;
  uStack_40 = uStack_a0;
  fVar5 = (float)func_0x00af8f10(&uStack_48,0,uStack_a8,uStack_a4,UStack_90.m_CachedPtr,
                                 UStack_9c.klass,UStack_9c.monitor,UStack_9c.m_CachedPtr,uVar13);
  if (fVar5 < 1.0) {
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar2,(void *)0x0);
    pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70f30,(void *)0x0);
    pUVar2 = (UnityEngine_GameObject *)0x0;
    if (pUVar3 != (UnityEngine_Object *)0x0) {
      if (pUVar3->klass != _DAT_00e64608) {
        pUVar3 = (UnityEngine_Object *)0x0;
      }
      pUVar2 = (UnityEngine_GameObject *)pUVar3;
    }
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_54,pUVar1);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar10 = UnityEngine.Quaternion::get_identity(&UStack_b8,(void *)0x0);
    rotation.x = UVar10.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar2,UVar10._0_12_,rotation,UStack_54.klass);
  }
  return;
}
