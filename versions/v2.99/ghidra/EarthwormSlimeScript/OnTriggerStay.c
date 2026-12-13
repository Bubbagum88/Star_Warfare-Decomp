// EarthwormSlimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormSlimeScript__OnTriggerStay (EarthwormSlimeScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x2189a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSlimeScript::OnTriggerStay
               (EarthwormSlimeScript *__this,UnityEngine_Collider *other,void *method)

{
  bool bVar1;
  float extraout_r0;
  UnityEngine_GameObject *__this_00;
  int iVar2;
  GameApp *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  PlayerSkill *__this_04;
  float extraout_r0_00;
  TimerInfo *pTVar3;
  Timer *pTVar4;
  
  if (cRam00e725c1 == '\0') {
    func_0x00b9583c(0xf28);
    cRam00e725c1 = '\x01';
  }
  pTVar4 = __this->slimeTimer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar4,(void *)0x0);
  if (bVar1) {
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar2 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    if (__this_02 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0);
    if (__this_03 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = Player::GetSkills((Player *)__this_03,(void *)0x0);
    if (__this_04 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(__this_04,0x1b,(void *)0x0);
    if (extraout_r0_00 <= 0.0) {
      iVar2 = __this->slimeDamage;
      if (__this_03 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      Player::OnHit((Player *)__this_03,iVar2,(void *)0x0);
    }
    pTVar4 = __this->slimeTimer;
    if (pTVar4 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    pTVar3 = pTVar4->info;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar3 == (TimerInfo *)0x0) {
      func_0x00bbf674();
    }
    pTVar3->lastDoTime = extraout_r0;
    return;
  }
  return;
}
