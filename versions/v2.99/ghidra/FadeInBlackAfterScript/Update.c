// FadeInBlackAfterScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FadeInBlackAfterScript__Update (FadeInBlackAfterScript_o* __this, const MethodInfo* method);
// RVA 0x237e30

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeInBlackAfterScript::Update(FadeInBlackAfterScript *__this,void *method)

{
  float extraout_r0;
  FadeAnimationScript *__this_00;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  void *unaff_r10;
  
  if (cRam00e72635 == '\0') {
    func_0x00b9583c(0x11ae);
    cRam00e72635 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (extraout_r0 - __this->startTime <= __this->afterSeconds) {
    return;
  }
  if (__this->startFade != false) {
    return;
  }
  __this_00 = FadeAnimationScript::GetInstance((void *)0x0,method_00);
  method_01 = extraout_r1;
  if (__this_00 == (FadeAnimationScript *)0x0) {
    func_0x00bbf674();
    method_01 = extraout_r1_00;
  }
  FadeAnimationScript::FadeInBlack(__this_00,method_01);
  UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
            ((void *)0x0,_DAT_00e71100,-1,false,true,unaff_r10);
  return;
}
