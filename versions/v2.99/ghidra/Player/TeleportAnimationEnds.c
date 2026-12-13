// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Player__TeleportAnimationEnds (Player_o* __this, const MethodInfo* method);
// RVA 0x3024f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::TeleportAnimationEnds(Player *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  int iVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *pUVar3;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_02;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  FadeAnimationScript *__this_03;
  float extraout_r0_03;
  void *method_00;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Color startColor;
  undefined1 extraout_var [12];
  float extraout_s4;
  float extraout_s4_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Color endColor;
  undefined1 extraout_var_01 [12];
  float extraout_s8;
  float extraout_s8_00;
  float time;
  undefined1 auStack_50 [16];
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e729ce == '\0') {
    func_0x00b9583c(0x1f2e);
    cRam00e729ce = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = GameWorld::get_State(__this_01,(void *)0x0);
  if (iVar1 == 1) {
    pUVar4 = __this->chuangsongObj;
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e68910);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item
                       ((UnityEngine_Animation *)pWVar2,_DAT_00e70a60,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
    pUVar4 = __this->chuangsongObj;
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e68910);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item
                       ((UnityEngine_Animation *)pWVar2,_DAT_00e70a60,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0);
    if (__this_02 == (UnityEngine_AnimationClip *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationClip::get_length(__this_02,(void *)0x0);
    if ((extraout_r0_00 * 0.5 <= extraout_r0) && (__this->teleportStartFadeTime < 0.0)) {
      ActivatePlayer(__this,false,method_00);
      pUVar4 = __this->chuangsongObj;
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActiveRecursively(pUVar4,true,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->teleportStartFadeTime = extraout_r0_01;
    }
    if (((__this->bStartFade == false) && (0.0 < __this->teleportStartFadeTime)) &&
       (UnityEngine.Time::get_time((void *)0x0,(void *)0x0),
       0.5 < extraout_r0_02 - __this->teleportStartFadeTime)) {
      __this_03 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
      uStack_34 = 0;
      uStack_38 = 0;
      uStack_3c = 0;
      pvStack_40 = (void *)0x0;
      func_0x0091c4f0(&pvStack_40,0x3f800000,0x3f800000,0x3f800000,0,0);
      endColor.g = (float)extraout_var_00._0_4_;
      endColor.b = (float)extraout_var_00._4_4_;
      endColor.a = (float)extraout_var_00._8_4_;
      endColor.r = extraout_s4;
      startColor = UnityEngine.Color::get_white(auStack_50,(void *)0x0);
      time = extraout_s8;
      if (__this_03 == (FadeAnimationScript *)0x0) {
        startColor.r = (float)func_0x00bbf674();
        endColor.g = (float)extraout_var_01._0_4_;
        endColor.b = (float)extraout_var_01._4_4_;
        endColor.a = (float)extraout_var_01._8_4_;
        endColor.r = extraout_s4_00;
        startColor.g = (float)extraout_var._0_4_;
        startColor.b = (float)extraout_var._4_4_;
        startColor.a = (float)extraout_var._8_4_;
        time = extraout_s8_00;
      }
      FadeAnimationScript::StartFade(__this_03,startColor,endColor,time,pvStack_40);
      __this->bStartFade = true;
    }
    if (0.0 < __this->teleportStartFadeTime) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      return 1.5 < extraout_r0_03 - __this->teleportStartFadeTime;
    }
  }
  return false;
}
