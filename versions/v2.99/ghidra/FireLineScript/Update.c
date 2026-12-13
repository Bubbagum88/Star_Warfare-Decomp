// FireLineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FireLineScript__Update (FireLineScript_o* __this, const MethodInfo* method);
// RVA 0x239b1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FireLineScript::Update(FireLineScript *__this,void *method)

{
  float extraout_r0;
  UnityEngine_Transform *pUVar1;
  UnityEngine_GameObject *__this_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 extraout_var;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar9;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a_00;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_90;
  int iStack_84;
  void *pvStack_80;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72646 == '\0') {
    func_0x00b9583c(0x1200);
    cRam00e72646 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_40 = 0;
  uStack_50 = 0;
  fVar10 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar6._4_8_ = extraout_var;
  auVar6._0_4_ = extraout_r0;
  auVar7._0_8_ = auVar6._0_8_;
  auVar7._8_4_ = 0x3cf5c28f;
  UVar8._4_8_ = auVar7._4_8_;
  UVar8.x = fVar10 + extraout_r0;
  __this->deltaTime = UVar8.x;
  if (0.03 <= UVar8.x) {
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    fVar2 = (__this->beginPos).y;
    fVar3 = (__this->beginPos).z;
    fVar5 = (__this->endPos).z;
    fVar4 = (__this->beginPos).x;
    uVar12 = extraout_s3;
    uVar9 = extraout_s4;
    fVar10 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar8.x = (float)func_0x00ba83b8();
      UVar8.y = (float)(int)extraout_var_00;
      UVar8.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      uVar12 = extraout_s3_00;
      uVar9 = extraout_s4_00;
      fVar10 = extraout_s5_00;
    }
    uVar11 = 0;
    b.y = (float)uVar9;
    b.x = (float)uVar12;
    b.z = fVar10;
    UnityEngine.Vector3::op_Subtraction(&uStack_60,UVar8,b,(void *)0x0);
    uStack_40 = uStack_60;
    uStack_3c = uStack_5c;
    uStack_38 = uStack_58;
    fVar10 = (float)func_0x00ae8d14(auStack_6c,&uStack_40,0,uStack_5c,fVar5,fVar4,fVar2,fVar3,uVar11
                                   );
    a_00.z = extraout_s3_01;
    a_00.x = (float)(int)extraout_var_01;
    a_00.y = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    UVar8 = UnityEngine.Vector3::op_Multiply(auStack_78,fVar10,a_00,(void *)0x0);
    a._4_8_ = UVar8._4_8_;
    a.x = __this->deltaTime;
    translation = UnityEngine.Vector3::op_Multiply(&iStack_84,a,a_00.z,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      translation.x = (float)func_0x00bbf674();
      translation.y = (float)(int)extraout_var_02;
      translation.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    UnityEngine.Transform::Translate(pUVar1,translation,iStack_84,pvStack_80);
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar8 = UnityEngine.Transform::get_position(&UStack_90,pUVar1);
    fVar10 = (__this->endPos).x;
    fVar2 = (__this->endPos).y;
    fVar3 = (__this->endPos).z;
    uVar12 = 0;
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_02;
    b_00.z = extraout_s5_01;
    UnityEngine.Vector3::op_Subtraction(&uStack_a0,UVar8,b_00,(void *)0x0);
    uStack_50 = uStack_a0;
    uStack_4c = uStack_9c;
    uStack_48 = uStack_98;
    fVar10 = (float)func_0x00af8f10(&uStack_50,0,uStack_a0,uStack_9c,UStack_90.m_CachedPtr,fVar10,
                                    fVar2,fVar3,uVar12);
    if (fVar10 < 1.0) {
      __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
      ;
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActiveRecursively(__this_00,false,(void *)0x0);
    }
    __this->deltaTime = 0.0;
  }
  return;
}
