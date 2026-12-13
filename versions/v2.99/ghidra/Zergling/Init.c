// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Zergling__Init (Zergling_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0xb33804

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::Init(Zergling *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_AnimationState *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  MonsterConfig *pMVar7;
  void *pvVar8;
  int iVar9;
  UnityEngine_Animation *__this_01;
  System_String *name;
  float value;
  UnityEngine_Vector3 UVar10;
  ulonglong extraout_var;
  ulonglong extraout_var_00;
  ulonglong extraout_var_01;
  ulonglong extraout_var_02;
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined8 extraout_var_03;
  float d;
  float fStack_3c;
  void *pvStack_38;
  float fStack_34;
  undefined1 auStack_30 [12];
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e761ed == '\0') {
    func_0x00b9583c(0x3831);
    cRam00e761ed = '\x01';
  }
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_24,(void *)0x0);
  __this->attackRange = 2.8;
  (__this->lastTarget).x = fStack_24;
  (__this->lastTarget).y = fStack_20;
  (__this->lastTarget).z = fStack_1c;
  UVar10 = UnityEngine.Vector3::get_one(auStack_30,(void *)0x0);
  UVar10 = UnityEngine.Vector3::op_Multiply(&fStack_3c,UVar10,d,(void *)0x0);
  (__this->localScale).x = fStack_3c;
  (__this->localScale).y = (float)pvStack_38;
  (__this->localScale).z = fStack_34;
  pMVar7 = __this->monsterConfig;
  if (pMVar7 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
    auVar2._8_4_ = 0;
    auVar2._0_8_ = extraout_var;
    UVar10 = (UnityEngine_Vector3)(auVar2 << 0x20);
    pvStack_38 = extraout_r1;
  }
  pvVar8 = pMVar7->attack;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
    auVar3._8_4_ = 0;
    auVar3._0_8_ = extraout_var_00;
    UVar10 = (UnityEngine_Vector3)(auVar3 << 0x20);
    pvStack_38 = extraout_r1_00;
  }
  if (*(uint *)((int)pvVar8 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    auVar4._8_4_ = 0;
    auVar4._0_8_ = extraout_var_01;
    UVar10 = (UnityEngine_Vector3)(auVar4 << 0x20);
    pvStack_38 = extraout_r1_01;
  }
  iVar9 = *(int *)((int)pvVar8 + 0x14);
  if (iVar9 == 0) {
    func_0x00bbf674();
    auVar1._8_4_ = 0;
    auVar1._0_8_ = extraout_var_02;
    UVar10 = (UnityEngine_Vector3)(auVar1 << 0x20);
    pvStack_38 = extraout_r1_02;
  }
  __this->rushDamage = *(int *)(iVar9 + 8);
  RandomRunAnimation(__this,pvStack_38);
  bVar5 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
  if (bVar5) {
    auVar11._4_8_ = UVar10._4_8_;
    auVar11._0_4_ = 0x40000000;
    __this->hp = __this->hp * 3;
    auVar12._0_8_ = auVar11._0_8_;
    auVar12._8_4_ = __this->runSpeed;
    auVar13._4_8_ = auVar12._4_8_;
    auVar13._0_4_ = auVar12._8_4_ + 2.0;
    __this->runSpeed = auVar13._0_4_;
    __this->attackDamage = __this->attackDamage << 1;
    __this->rushDamage = __this->rushDamage << 1;
    __this_01 = __this->animation;
    name = __this->runAnimationName;
    if (__this_01 == (UnityEngine_Animation *)0x0) {
      auVar13._0_4_ = (float)func_0x00bbf674();
      auVar13._4_8_ = extraout_var_03;
    }
    __this_00 = UnityEngine.Animation::get_Item(__this_01,name,(void *)0x0);
    value = auVar13._0_4_;
    if (__this_00 == (UnityEngine_AnimationState *)0x0) {
      value = (float)func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_speed(__this_00,value,(void *)0x3fc00000);
  }
  __this->shoutAudioName = _DAT_00e72214;
  return;
}
