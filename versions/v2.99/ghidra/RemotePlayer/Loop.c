// RemotePlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RemotePlayer__Loop (RemotePlayer_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x395a78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::Loop(RemotePlayer *__this,float deltaTime,void *method)

{
  PlayerState *pPVar1;
  InputController *pIVar2;
  void *method_00;
  float extraout_r0;
  NetworkTransformInterpolation *__this_00;
  InputInfo *pIVar3;
  float extraout_s0;
  float fVar4;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float t;
  
  if (cRam00e72bb1 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x2258);
    cRam00e72bb1 = '\x01';
  }
  Player::Loop((Player *)__this,deltaTime,method);
  pPVar1 = Player::get_State((Player *)__this,(void *)0x0);
  if (pPVar1 == (PlayerState *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pPVar1->klass + 0xd4))
            (pPVar1,__this,method,*(undefined4 *)((int)pPVar1->klass + 0xd8));
  __this_00 = __this->interpolation;
  if (__this_00 == (NetworkTransformInterpolation *)0x0) {
    func_0x00bbf674();
  }
  NetworkTransformInterpolation::Loop(__this_00,(void *)0x0);
  pIVar2 = Player::get_inputController((Player *)__this,(void *)0x0);
  fVar4 = extraout_s0;
  if (pIVar2 == (InputController *)0x0) {
    fVar4 = (float)func_0x00bbf674();
  }
  pIVar3 = pIVar2->inputInfo;
  if (pIVar3 == (InputInfo *)0x0) {
    fVar4 = (float)func_0x00bbf674();
  }
  if (pIVar3->fire == false) {
    Player::set_TargetAngleV((Player *)__this,fVar4,(void *)0x0);
  }
  Player::get_AngleV((Player *)__this,(void *)0x0);
  Player::get_TargetAngleV((Player *)__this,(void *)0x0);
  fVar4 = extraout_s1;
  t = extraout_s2;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar4 = extraout_s1_00;
    t = extraout_s2_00;
  }
  UnityEngine.Mathf::LerpAngle((void *)0x0,(float)method * 10.0,fVar4,t,method_00);
  __this-><AngleV>k__BackingField = extraout_r0;
  return;
}
