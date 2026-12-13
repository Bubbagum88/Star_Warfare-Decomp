// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__OnDead (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x3655ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::OnDead(Earthworm *__this,void *method)

{
  Timer *pTVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_Transform *method_00;
  GameApp *__this_00;
  UserState *__this_01;
  AchievementState *__this_02;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_GameObject *__this_03;
  int value;
  float extraout_s0;
  float fVar4;
  float extraout_s0_00;
  UnityEngine_Quaternion UVar5;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar7;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar8;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72b49 == '\0') {
    func_0x00b9583c(0xf0b);
    cRam00e72b49 = '\x01';
  }
  pUVar3 = __this->enemyObject;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x1c);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_layer(pUVar3,value,(void *)0x0);
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  fVar4 = extraout_s0;
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->deadRemoveBodyTimer = pTVar1;
  if (pTVar1 == (Timer *)0x0) {
    fVar4 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar1,fVar4,false,(void *)0x0);
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7116c,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar2;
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
  UVar5 = UnityEngine.Quaternion::get_identity(&uStack_3c,(void *)0x0);
  uVar6 = extraout_s4;
  uVar7 = extraout_s5;
  uVar8 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar5.x = (float)func_0x00ba83b8();
    UVar5.y = (float)extraout_var._0_4_;
    UVar5.z = (float)extraout_var._4_4_;
    UVar5.w = (float)extraout_var._8_4_;
    uVar6 = extraout_s4_00;
    uVar7 = extraout_s5_00;
    uVar8 = extraout_s6_00;
  }
  rotation.x = UVar5.w;
  rotation.y = (float)uVar6;
  rotation.w = (float)uVar8;
  rotation.z = (float)uVar7;
  uVar6 = _DAT_00e68900;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar3,UVar5._0_12_,rotation,UStack_2c.klass);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0xe4))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x70),8,
             *(undefined4 *)((int)__this->klass + 0xe8),UStack_2c.m_CachedPtr,uStack_3c,uStack_38,
             uStack_34,uStack_30,uVar6);
  (**(code **)((int)__this->klass + 0x244))(__this,*(undefined4 *)((int)__this->klass + 0x248));
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e71170,(void *)0x0);
  (**(code **)((int)__this->klass + 0x24c))(__this,1,*(undefined4 *)((int)__this->klass + 0x250));
  (**(code **)((int)__this->klass + 0x23c))(__this,0,*(undefined4 *)((int)__this->klass + 0x240));
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  fVar4 = extraout_s0_00;
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->deadRemoveBodyTimer = pTVar1;
  if (pTVar1 == (Timer *)0x0) {
    fVar4 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar1,fVar4,false,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = UserState::get_Achievement(__this_01,(void *)0x0);
  if (__this_02 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  AchievementState::KillBoss(__this_02,1,(void *)0x0);
  return;
}
