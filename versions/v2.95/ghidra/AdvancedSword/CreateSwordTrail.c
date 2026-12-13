// AdvancedSword - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedSword__CreateSwordTrail (AdvancedSword_o* __this, const MethodInfo* method);
// RVA 0xa9224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedSword::CreateSwordTrail(AdvancedSword *__this,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r0;
  UnityEngine_Object *pUVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *value;
  PlayerSkill *__this_00;
  float extraout_r0_00;
  void *__this_01;
  void *__this_02;
  undefined1 extraout_r2;
  UnityEngine_Vector3 UVar5;
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  undefined8 uVar8;
  UnityEngine_Quaternion UVar7;
  float d;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined4 in_stack_000001e0;
  void *apvStack_70 [4];
  void *apvStack_60 [3];
  undefined1 auStack_54 [12];
  void *apvStack_48 [3];
  undefined1 auStack_3c [16];
  void *apvStack_2c [3];
  
  if (cRam0141c8f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x60c);
    *(undefined4 *)PTR_DAT_0127d484 = uVar1;
    cRam0141c8f4 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar6._0_8_ = extraout_var._0_8_ << 0x20;
  auVar6._12_4_ = extraout_var._8_4_;
  auVar6._8_4_ = __this->lastMakeOneHitTime;
  uVar8 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar6._8_8_,2,0x20);
  if ((float)uVar8 <= 0.3) {
    return;
  }
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d484,(void *)0x0);
  pUVar3 = (UnityEngine_Object *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != *(void **)PTR_DAT_0127c750) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = pUVar2;
  }
  UnityEngine.Vector3::get_zero(apvStack_2c,(void *)0x0);
  UVar7 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
  rotation.x = UVar7.w;
  rotation.y = (float)extraout_s4;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5;
  pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar3,UVar7._0_12_,rotation,apvStack_2c[0]);
  if (((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) &&
     (pUVar3 != (UnityEngine_Object *)0x0)) {
    pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
    if ((__this->player != (Player *)0x0) &&
       (value = Player::GetTransform(__this->player,(void *)0x0),
       pUVar4 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_parent(pUVar4,value,(void *)0x0);
      pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
      UVar5 = UnityEngine.Vector3::get_zero(apvStack_48,(void *)0x0);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_localPosition(pUVar4,UVar5,apvStack_48[0]);
        if ((__this->player != (Player *)0x0) &&
           (__this_00 = Player::GetSkills(__this->player,(void *)0x0),
           __this_00 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(__this_00,0x1b,(void *)0x0);
          if (0.0 < extraout_r0_00) {
            pUVar4 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pUVar3,(void *)0x0);
            UVar5 = UnityEngine.Vector3::get_up(auStack_54,(void *)0x0);
            UVar5 = UnityEngine.Vector3::op_Multiply(apvStack_60,UVar5,d,(void *)0x0);
            if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000ad408;
            UnityEngine.Transform::set_localPosition(pUVar4,UVar5,apvStack_60[0]);
          }
          pUVar4 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar3,(void *)0x0);
          UVar7 = UnityEngine.Quaternion::get_identity(apvStack_70,(void *)0x0);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localRotation(pUVar4,UVar7,apvStack_70[0]);
            return;
          }
        }
      }
    }
  }
LAB_000ad408:
  __this_01 = (void *)func_0x00e899f0();
  if (cRam0141c8f8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar1;
    cRam0141c8f8 = '\x01';
  }
  __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127cbb4);
  *(void **)((int)__this_01 + 0x24) = __this_02;
  System.Object::_ctor(__this_01,(void *)0x0);
  *(undefined1 *)((int)__this_01 + 0xc) = extraout_r2;
  *(undefined4 *)((int)__this_01 + 8) = in_stack_000001e0;
  return;
}
