// FlyBagAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyBagAnimationScript__Update (FlyBagAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x23a7d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyBagAnimationScript::Update(FlyBagAnimationScript *__this,void *method)

{
  bool bVar1;
  InputController *pIVar2;
  uint uVar3;
  UISprite *__this_00;
  undefined4 *puVar4;
  Player *__this_01;
  InputInfo *__this_02;
  float extraout_s0;
  float extraout_s0_00;
  float fadeLength;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  
  if (cRam00e7264c == '\0') {
    func_0x00b9583c(0x1213);
    cRam00e7264c = '\x01';
  }
  if ((__this->player == (Player *)0x0) ||
     (pIVar2 = Player::get_inputController(__this->player,(void *)0x0),
     pIVar2 == (InputController *)0x0)) {
    return;
  }
  __this_01 = __this->player;
  if (__this_01 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pIVar2 = Player::get_inputController(__this_01,(void *)0x0);
  if (pIVar2 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = pIVar2->inputInfo;
  if (__this_02 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = InputInfo::IsMoving(__this_02,(void *)0x0);
  if (bVar1) {
    if (__this_02 == (InputInfo *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = __this_02->dir;
    if (3 < uVar3) {
      uVar3 = 0xfffffffb;
    }
    switch(uVar3) {
    case 0:
      __this_00 = UnityEngine.Component::GetComponent<UISprite>
                            ((UnityEngine_Component *)__this,_DAT_00e688f0);
      fadeLength = extraout_s0;
      if (__this_00 == (UISprite *)0x0) {
        fadeLength = (float)func_0x00bbf674();
      }
      puVar4 = (undefined4 *)&DAT_00e71278;
      break;
    case 1:
      __this_00 = UnityEngine.Component::GetComponent<UISprite>
                            ((UnityEngine_Component *)__this,_DAT_00e688f0);
      fadeLength = extraout_s0_01;
      if (__this_00 == (UISprite *)0x0) {
        fadeLength = (float)func_0x00bbf674();
      }
      puVar4 = (undefined4 *)&DAT_00e7127c;
      break;
    case 2:
      __this_00 = UnityEngine.Component::GetComponent<UISprite>
                            ((UnityEngine_Component *)__this,_DAT_00e688f0);
      fadeLength = extraout_s0_02;
      if (__this_00 == (UISprite *)0x0) {
        fadeLength = (float)func_0x00bbf674();
      }
      puVar4 = (undefined4 *)&DAT_00e6ebc0;
      break;
    case 3:
      __this_00 = UnityEngine.Component::GetComponent<UISprite>
                            ((UnityEngine_Component *)__this,_DAT_00e688f0);
      fadeLength = extraout_s0_03;
      if (__this_00 == (UISprite *)0x0) {
        fadeLength = (float)func_0x00bbf674();
      }
      puVar4 = (undefined4 *)&DAT_00e6ebc4;
      break;
    default:
      return;
    }
  }
  else {
    __this_00 = UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)__this,_DAT_00e688f0);
    fadeLength = extraout_s0_00;
    if (__this_00 == (UISprite *)0x0) {
      fadeLength = (float)func_0x00bbf674();
    }
    puVar4 = (undefined4 *)&DAT_00e70a34;
  }
  UnityEngine.Animation::CrossFade
            ((UnityEngine_Animation *)__this_00,(System_String *)*puVar4,fadeLength,0x3f800000,
             (void *)0x0);
  return;
}
