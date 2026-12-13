// Scorpion - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Scorpion__Init (Scorpion_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1ca808

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::Init(Scorpion *__this,UnityEngine_GameObject *gObject,void *method)

{
  bool bVar1;
  UnityEngine_AnimationState *__this_00;
  UnityEngine_Animation *__this_01;
  System_String *name;
  float value;
  UnityEngine_Vector3 UVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined8 extraout_var;
  float fStack_24;
  void *pvStack_20;
  float fStack_1c;
  
  if (cRam00e7244d == '\0') {
    func_0x00b9583c(0x23db);
    cRam00e7244d = '\x01';
  }
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar2 = UnityEngine.Vector3::get_zero(&fStack_24,(void *)0x0);
  (__this->lastTarget).x = fStack_24;
  (__this->lastTarget).y = (float)pvStack_20;
  (__this->lastTarget).z = fStack_1c;
  RandomRunAnimation(__this,pvStack_20);
  bVar1 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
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
  }
  __this->shoutAudioName = _DAT_00e71ae0;
  **(int **)(_DAT_00e65334 + 0x50) = __this->attackDamage;
  return;
}
