// StartScreenDirection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartScreenDirection__ResetDirection (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x1197a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartScreenDirection::ResetDirection(StartScreenDirection *__this,void *method)

{
  int iVar1;
  GameApp *pGVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e62f5a == '\0') {
    func_0x00b9583c(0x2762);
    cRam00e62f5a = '\x01';
  }
  iVar1 = __this->state;
  if (iVar1 == 0) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = GameApp::get_PreviousOrientation(pGVar2,(void *)0x0);
    if (iVar1 != 1) {
      iVar1 = __this->state;
      goto LAB_00129864;
    }
    UnityEngine.Screen::set_orientation((void *)0x0,4,(void *)0x0);
    __this->state = 1;
  }
  else {
LAB_00129864:
    if (iVar1 != 1) goto LAB_00129884;
  }
  UnityEngine.Screen::set_orientation((void *)0x0,3,(void *)0x0);
  __this->state = 2;
LAB_00129884:
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::set_PreviousOrientation(pGVar2,iVar1,(void *)0x0);
  if (__this->state != 2) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = GameApp::get_PreviousOrientation(pGVar2,(void *)0x0);
    if (iVar1 == 1) {
      return;
    }
  }
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
  if (iVar1 == 4) {
    uVar5 = 4;
    uVar4 = extraout_r3;
  }
  else {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar1 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
    if (iVar1 != 3) {
      return;
    }
    uVar5 = 3;
    uVar4 = extraout_r3_00;
  }
  if (pcRam00e75dd0 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c4ad79,0,0,uVar4,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c4ad79);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e75dd0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00aed048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75dd0)(uVar5);
  return;
}
