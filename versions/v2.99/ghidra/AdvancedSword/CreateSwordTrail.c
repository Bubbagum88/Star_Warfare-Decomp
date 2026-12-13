// AdvancedSword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedSword__CreateSwordTrail (AdvancedSword_o* __this, const MethodInfo* method);
// RVA 0x3e28dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedSword::CreateSwordTrail(AdvancedSword *__this,void *method)

{
  float extraout_r0;
  UnityEngine_Object *pUVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *value;
  PlayerSkill *__this_00;
  float extraout_r0_00;
  Player *pPVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Quaternion UVar6;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar7 [16];
  float d;
  undefined1 extraout_var_01 [12];
  undefined1 auVar8 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar9;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar11;
  UnityEngine_Quaternion rotation;
  void *apvStack_48 [3];
  void *apvStack_3c [4];
  void *apvStack_2c [3];
  
  if (cRam00e72cba == '\0') {
    func_0x00b9583c(0x87);
    cRam00e72cba = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (0.3 < extraout_r0 - __this->lastMakeOneHitTime) {
    pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a98,(void *)0x0);
    pUVar2 = (UnityEngine_GameObject *)0x0;
    if (pUVar1 != (UnityEngine_Object *)0x0) {
      if (pUVar1->klass != _DAT_00e64608) {
        pUVar1 = (UnityEngine_Object *)0x0;
      }
      pUVar2 = (UnityEngine_GameObject *)pUVar1;
    }
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(apvStack_2c,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar6 = UnityEngine.Quaternion::get_identity(apvStack_3c,(void *)0x0);
    uVar9 = extraout_s4;
    uVar10 = extraout_s5;
    uVar11 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar6.x = (float)func_0x00ba83b8();
      UVar6.y = (float)extraout_var._0_4_;
      UVar6.z = (float)extraout_var._4_4_;
      UVar6.w = (float)extraout_var._8_4_;
      uVar9 = extraout_s4_00;
      uVar10 = extraout_s5_00;
      uVar11 = extraout_s6_00;
    }
    rotation.x = UVar6.w;
    rotation.y = (float)uVar9;
    rotation.w = (float)uVar11;
    rotation.z = (float)uVar10;
    pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar2,UVar6._0_12_,rotation,apvStack_2c[0]);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    pPVar4 = __this->player;
    if (pPVar4 == (Player *)0x0) {
      func_0x00bbf674();
    }
    value = Player::GetTransform(pPVar4,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar3,value,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    UVar5 = UnityEngine.Vector3::get_zero(apvStack_48,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      auVar7._0_4_ = func_0x00bbf674();
      auVar7._4_12_ = extraout_var_00;
      UVar5 = auVar7._0_12_;
    }
    UnityEngine.Transform::set_localPosition(pUVar3,UVar5,apvStack_48[0]);
    pPVar4 = __this->player;
    if (pPVar4 == (Player *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = Player::GetSkills(pPVar4,(void *)0x0);
    if (__this_00 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(__this_00,0x1b,(void *)0x0);
    if (0.0 < extraout_r0_00) {
      if (pUVar2 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar5 = UnityEngine.Vector3::get_up(apvStack_3c,(void *)0x0);
      UVar5 = UnityEngine.Vector3::op_Multiply(apvStack_2c,UVar5,d,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        auVar8._0_4_ = func_0x00bbf674();
        auVar8._4_12_ = extraout_var_01;
        UVar5 = auVar8._0_12_;
      }
      UnityEngine.Transform::set_localPosition(pUVar3,UVar5,apvStack_2c[0]);
    }
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value_00 = UnityEngine.Quaternion::get_identity(apvStack_3c,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)extraout_var_02._0_4_;
      value_00.z = (float)extraout_var_02._4_4_;
      value_00.w = (float)extraout_var_02._8_4_;
    }
    UnityEngine.Transform::set_localRotation(pUVar3,value_00,apvStack_3c[0]);
  }
  return;
}
