// Worm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Worm__Init (Worm_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0xb30e14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::Init(Worm *__this,UnityEngine_GameObject *gObject,void *method)

{
  bool bVar1;
  UnityEngine_AnimationState *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  UnityEngine_Animation *__this_01;
  System_String *name;
  float value;
  UnityEngine_Vector3 UVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined8 extraout_var;
  float d;
  float fStack_3c;
  void *pvStack_38;
  float fStack_34;
  undefined1 auStack_30 [12];
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e761d6 == '\0') {
    func_0x00b9583c(0x3203);
    cRam00e761d6 = '\x01';
  }
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_24,(void *)0x0);
  __this->attackRange = 4.5;
  (__this->lastTarget).x = fStack_24;
  (__this->lastTarget).y = fStack_20;
  (__this->lastTarget).z = fStack_1c;
  UVar2 = UnityEngine.Vector3::get_one(auStack_30,(void *)0x0);
  UVar2 = UnityEngine.Vector3::op_Multiply(&fStack_3c,UVar2,d,(void *)0x0);
  (__this->localScale).x = fStack_3c;
  (__this->localScale).y = (float)pvStack_38;
  (__this->localScale).z = fStack_34;
  RandomRunAnimation(__this,pvStack_38);
  bVar1 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
  method_00 = extraout_r1;
  if (bVar1) {
    auVar3._4_8_ = UVar2._4_8_;
    auVar3._0_4_ = 0x40000000;
    __this->hp = __this->hp * 3;
    auVar4._0_8_ = auVar3._0_8_;
    auVar4._8_4_ = __this->runSpeed;
    auVar5._4_8_ = auVar4._4_8_;
    auVar5._0_4_ = auVar4._8_4_ + 2.0;
    __this->runSpeed = auVar5._0_4_;
    __this->attackDamage = __this->attackDamage << 1;
    __this_01 = __this->animation;
    name = __this->runAnimationName;
    if (__this_01 == (UnityEngine_Animation *)0x0) {
      auVar5._0_4_ = (float)func_0x00bbf674();
      auVar5._4_8_ = extraout_var;
    }
    __this_00 = UnityEngine.Animation::get_Item(__this_01,name,(void *)0x0);
    value = auVar5._0_4_;
    if (__this_00 == (UnityEngine_AnimationState *)0x0) {
      value = (float)func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_speed(__this_00,value,(void *)0x3fc00000);
    method_00 = extraout_r1_00;
  }
  __this->shoutAudioName = _DAT_00e721e8;
  CreateDefent(__this,method_00);
  return;
}
