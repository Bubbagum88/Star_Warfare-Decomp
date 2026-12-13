// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__OnDead (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c7d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnDead(Mantis *__this,void *method)

{
  bool bVar1;
  Timer *pTVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *method_00;
  GameApp *pGVar4;
  UserState *__this_00;
  AchievementState *__this_01;
  GameMode *__this_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_GameObject *__this_03;
  int iVar6;
  float extraout_s0;
  float fVar7;
  float extraout_s0_00;
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var [12];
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
  undefined1 auStack_3c [16];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e7278b == '\0') {
    func_0x00b9583c(0x1a37);
    cRam00e7278b = '\x01';
  }
  pUVar5 = __this->enemyObject;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar6 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x1c);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_layer(pUVar5,iVar6,(void *)0x0);
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  fVar7 = extraout_s0;
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->deadRemoveBodyTimer = pTVar2;
  if (pTVar2 == (Timer *)0x0) {
    fVar7 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar2,fVar7,false,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70fc4,(void *)0x0);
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
  UVar8 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
  uVar9 = extraout_s4;
  uVar10 = extraout_s5;
  uVar11 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar8.x = (float)func_0x00ba83b8();
    UVar8.y = (float)extraout_var._0_4_;
    UVar8.z = (float)extraout_var._4_4_;
    UVar8.w = (float)extraout_var._8_4_;
    uVar9 = extraout_s4_00;
    uVar10 = extraout_s5_00;
    uVar11 = extraout_s6_00;
  }
  rotation.x = UVar8.w;
  rotation.y = (float)uVar9;
  rotation.w = (float)uVar11;
  rotation.z = (float)uVar10;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar5,UVar8._0_12_,rotation,UStack_2c.klass);
  (**(code **)((int)__this->klass + 0x244))(__this,*(undefined4 *)((int)__this->klass + 0x248));
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e716e4,(void *)0x0);
  iVar6 = (**(code **)((int)__this->klass + 0x21c))
                    (__this,*(undefined4 *)((int)__this->klass + 0x220));
  if (iVar6 == 1) {
    if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    fVar7 = (float)(**(code **)((int)__this->klass + 0xec))
                             (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xfc),8,
                              0x3f000000,*(undefined4 *)((int)__this->klass + 0xf0));
    bVar1 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xfc),
                       fVar7,(void *)0x3f800000);
    method_01 = extraout_r1;
    if (!bVar1) goto LAB_0029cb1c;
  }
  else {
    if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0xec))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x70),8,0x3f000000,
               *(undefined4 *)((int)__this->klass + 0xf0));
  }
  (**(code **)((int)__this->klass + 0x24c))(__this,1,*(undefined4 *)((int)__this->klass + 0x250));
  method_01 = extraout_r1_00;
LAB_0029cb1c:
  DisableAllEffect(__this,method_01);
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  fVar7 = extraout_s0_00;
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->deadRemoveBodyTimer = pTVar2;
  if (pTVar2 == (Timer *)0x0) {
    fVar7 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar2,fVar7,false,(void *)0x0);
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
  AchievementState::KillBoss(__this_01,0,(void *)0x0);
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
