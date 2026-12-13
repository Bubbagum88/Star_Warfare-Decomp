// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__Awake (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x3f8848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::Awake(AudioManager *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  GameApp *pGVar3;
  UserState *pUVar4;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Vector3 value;
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_00 [12];
  void *apvStack_34 [4];
  void *apvStack_24 [3];
  
  if (cRam00e72d19 == '\0') {
    func_0x00b9583c(0x5d5);
    cRam00e72d19 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = UnityEngine.Vector3::get_zero(apvStack_24,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    auVar5._0_4_ = func_0x00bbf674();
    auVar5._4_12_ = extraout_var;
    value = auVar5._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar2,value,apvStack_24[0]);
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value_00 = UnityEngine.Quaternion::get_identity(apvStack_34,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)extraout_var_00._0_4_;
    value_00.z = (float)extraout_var_00._4_4_;
    value_00.w = (float)extraout_var_00._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar2,value_00,apvStack_34[0]);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetPlaySound(pUVar4,(void *)0x0);
  __this->bMuteSound = !bVar1;
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetPlayMusic(pUVar4,(void *)0x0);
  __this->bMuteMusic = !bVar1;
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetSoundVolume(pUVar4,(void *)0x0);
  __this->soundVolume = extraout_r0;
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetMusicVolume(pUVar4,(void *)0x0);
  __this->musicVolume = extraout_r0_00;
  return;
}
