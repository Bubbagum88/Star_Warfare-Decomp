// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__OnDead (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e0408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::OnDead(Spider *__this,void *method)

{
  bool bVar1;
  Timer *pTVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *method_00;
  GameApp *pGVar4;
  UserState *__this_00;
  AchievementState *__this_01;
  GameMode *__this_02;
  void *method_01;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_GameObject *__this_03;
  int value;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar8;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar9;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar10;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e724c3 == '\0') {
    func_0x00b9583c(0x2690);
    cRam00e724c3 = '\x01';
  }
  pUVar5 = __this->enemyObject;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x1c);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_layer(pUVar5,value,(void *)0x0);
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  fVar6 = extraout_s0;
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->deadRemoveBodyTimer = pTVar2;
  if (pTVar2 == (Timer *)0x0) {
    fVar6 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar2,fVar6,false,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7110c,(void *)0x0);
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar5 = (UnityEngine_GameObject *)pUVar3;
  }
  __this_03 = __this->bipObject;
  if (__this_03 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.GameObject::get_transform(__this_03,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_2c,method_00);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar7 = UnityEngine.Quaternion::get_identity(&uStack_3c,(void *)0x0);
  uVar8 = extraout_s4;
  uVar9 = extraout_s5;
  uVar10 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar7.x = (float)func_0x00ba83b8();
    UVar7.y = (float)extraout_var._0_4_;
    UVar7.z = (float)extraout_var._4_4_;
    UVar7.w = (float)extraout_var._8_4_;
    uVar8 = extraout_s4_00;
    uVar9 = extraout_s5_00;
    uVar10 = extraout_s6_00;
  }
  rotation.x = UVar7.w;
  rotation.y = (float)uVar8;
  rotation.w = (float)uVar10;
  rotation.z = (float)uVar9;
  uVar8 = _DAT_00e68900;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar5,UVar7._0_12_,rotation,UStack_2c.klass);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0xe4))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x70),8,
             *(undefined4 *)((int)__this->klass + 0xe8),UStack_2c.m_CachedPtr,uStack_3c,uStack_38,
             uStack_34,uStack_30,uVar8);
  (**(code **)((int)__this->klass + 0x244))(__this,*(undefined4 *)((int)__this->klass + 0x248));
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e71b80,(void *)0x0);
  (**(code **)((int)__this->klass + 0x24c))(__this,1,*(undefined4 *)((int)__this->klass + 0x250));
  DisableAllEffect(__this,method_01);
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  fVar6 = extraout_s0_00;
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->deadRemoveBodyTimer = pTVar2;
  if (pTVar2 == (Timer *)0x0) {
    fVar6 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar2,fVar6,false,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetUserState(pGVar4,(void *)0x0);
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UserState::get_Achievement(__this_00,(void *)0x0);
  if (__this_01 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  AchievementState::KillBoss(__this_01,1,(void *)0x0);
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (__this_02 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsSingle(__this_02,(void *)0x0);
  if (bVar1) {
    Enemy::AddCashAndExpToPlayer((Enemy *)__this,(void *)0x0);
  }
  return;
}
