// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mutalisk__Init (Mutalisk_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x42fa14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::Init(Mutalisk *__this,UnityEngine_GameObject *gObject,void *method)

{
  bool bVar1;
  UnityEngine_AnimationState *__this_00;
  UISprite *pUVar2;
  undefined4 uVar3;
  UnityEngine_Animation *__this_01;
  UnityEngine_Component *pUVar4;
  MonsterConfig *pMVar5;
  void *pvVar6;
  int iVar7;
  System_String *name;
  float value;
  UnityEngine_Vector3 UVar8;
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined8 extraout_var;
  float fStack_24;
  void *pvStack_20;
  float fStack_1c;
  
  if (cRam00e72e53 == '\0') {
    func_0x00b9583c(0x1c2d);
    cRam00e72e53 = '\x01';
  }
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar8 = UnityEngine.Vector3::get_zero(&fStack_24,(void *)0x0);
  (__this->lastTarget).x = fStack_24;
  (__this->lastTarget).y = (float)pvStack_20;
  (__this->lastTarget).z = fStack_1c;
  RandomRunAnimation(__this,pvStack_20);
  bVar1 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
  if (bVar1) {
    auVar9._4_8_ = UVar8._4_8_;
    auVar9._0_4_ = 0x40000000;
    __this->hp = __this->hp * 3;
    auVar10._0_8_ = auVar9._0_8_;
    auVar10._8_4_ = __this->runSpeed;
    auVar11._4_8_ = auVar10._4_8_;
    auVar11._0_4_ = auVar10._8_4_ + 2.0;
    __this->runSpeed = auVar11._0_4_;
    __this->attackDamage = __this->attackDamage << 1;
    __this_01 = __this->animation;
    name = __this->runAnimationName;
    if (__this_01 == (UnityEngine_Animation *)0x0) {
      auVar11._0_4_ = (float)func_0x00bbf674();
      auVar11._4_8_ = extraout_var;
    }
    __this_00 = UnityEngine.Animation::get_Item(__this_01,name,(void *)0x0);
    value = auVar11._0_4_;
    if (__this_00 == (UnityEngine_AnimationState *)0x0) {
      value = (float)func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_speed(__this_00,value,(void *)0x3fc00000);
  }
  __this->shoutAudioName = _DAT_00e71794;
  pUVar4 = (UnityEngine_Component *)__this->enemyTransform;
  if (pUVar4 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>(pUVar4,_DAT_00e68b88);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Rigidbody::set_useGravity((UnityEngine_Rigidbody *)pUVar2,false,(void *)0x0);
  pUVar4 = (UnityEngine_Component *)__this->enemyTransform;
  if (pUVar4 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>(pUVar4,_DAT_00e68b88);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Rigidbody::set_isKinematic((UnityEngine_Rigidbody *)pUVar2,true,(void *)0x0);
  **(int **)(_DAT_00e65338 + 0x50) = __this->attackDamage;
  pMVar5 = __this->monsterConfig;
  if (pMVar5 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pMVar5->attack;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar6 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar7 = *(int *)((int)pvVar6 + 0x10);
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  *(int *)(*(int *)(_DAT_00e65338 + 0x50) + 4) = (int)*(float *)(iVar7 + 0x18);
  pMVar5 = __this->monsterConfig;
  if (pMVar5 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pMVar5->attack;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar6 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar7 = *(int *)((int)pvVar6 + 0x10);
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(*(int *)(_DAT_00e65338 + 0x50) + 8) = *(undefined4 *)(iVar7 + 0x20);
  return;
}
