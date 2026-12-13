// Reaver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Reaver__Init (Reaver_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x32c104

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::Init(Reaver *__this,UnityEngine_GameObject *gObject,void *method)

{
  bool bVar1;
  UnityEngine_AnimationState *__this_00;
  float extraout_r0;
  undefined4 uVar2;
  MonsterConfig *pMVar3;
  void *pvVar4;
  int iVar5;
  UnityEngine_Animation *__this_01;
  System_String *name;
  float value;
  UnityEngine_Vector3 UVar6;
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined8 extraout_var;
  float fStack_24;
  void *pvStack_20;
  float fStack_1c;
  
  if (cRam00e72a90 == '\0') {
    func_0x00b9583c(0x21a2);
    cRam00e72a90 = '\x01';
  }
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar6 = UnityEngine.Vector3::get_zero(&fStack_24,(void *)0x0);
  (__this->lastTarget).x = fStack_24;
  (__this->lastTarget).y = (float)pvStack_20;
  (__this->lastTarget).z = fStack_1c;
  RandomRunAnimation(__this,pvStack_20);
  bVar1 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
  if (bVar1) {
    auVar7._4_8_ = UVar6._4_8_;
    auVar7._0_4_ = 0x40000000;
    __this->hp = __this->hp * 3;
    auVar8._0_8_ = auVar7._0_8_;
    auVar8._8_4_ = __this->runSpeed;
    auVar9._4_8_ = auVar8._4_8_;
    auVar9._0_4_ = auVar8._8_4_ + 2.0;
    __this->runSpeed = auVar9._0_4_;
    __this->attackDamage = __this->attackDamage << 1;
    __this_01 = __this->animation;
    name = __this->runAnimationName;
    if (__this_01 == (UnityEngine_Animation *)0x0) {
      auVar9._0_4_ = (float)func_0x00bbf674();
      auVar9._4_8_ = extraout_var;
    }
    __this_00 = UnityEngine.Animation::get_Item(__this_01,name,(void *)0x0);
    value = auVar9._0_4_;
    if (__this_00 == (UnityEngine_AnimationState *)0x0) {
      value = (float)func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_speed(__this_00,value,(void *)0x3fc00000);
  }
  __this->shoutAudioName = _DAT_00e71954;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastGotHitStateTime = extraout_r0;
  **(int **)(_DAT_00e6533c + 0x50) = __this->attackDamage;
  *(int *)(*(int *)(_DAT_00e6533c + 0x50) + 4) = __this->attackDamage;
  pMVar3 = __this->monsterConfig;
  if (pMVar3 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = pMVar3->attack;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar4 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  iVar5 = *(int *)((int)pvVar4 + 0x10);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(*(int *)(_DAT_00e6533c + 0x50) + 8) = *(undefined4 *)(iVar5 + 0x14);
  return;
}
