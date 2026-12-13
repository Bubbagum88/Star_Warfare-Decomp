// ScreenDirection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ScreenDirection__ResetDirection (ScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x1cbb38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenDirection::ResetDirection(ScreenDirection *__this,void *method)

{
  GameApp *pGVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e72455 == '\0') {
    func_0x00b9583c(0x23e4);
    cRam00e72455 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = GameApp::get_PreviousOrientation(pGVar1,(void *)0x0);
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar3 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
  if (iVar2 == iVar3) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::set_PreviousOrientation(pGVar1,iVar2,(void *)0x0);
  iVar2 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
  if (iVar2 == 4) {
    uVar6 = 4;
    uVar5 = extraout_r3;
  }
  else {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar2 = UnityEngine.Input::get_deviceOrientation((void *)0x0,(void *)0x0);
    if (iVar2 != 3) {
      return;
    }
    uVar6 = 3;
    uVar5 = extraout_r3_00;
  }
  if (pcRam00e75dd0 == (code *)0x0) {
    pcVar4 = (code *)func_0x00bebd04(&UNK_00c4ad79,0,0,uVar5,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    if (pcVar4 == (code *)0x0) {
      uVar5 = func_0x00bc07f0(&UNK_00c4ad79);
      func_0x00bbf534(uVar5,0);
    }
    pcRam00e75dd0 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00aed048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75dd0)(uVar6);
  return;
}
