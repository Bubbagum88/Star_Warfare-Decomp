// UIHUDPause - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIHUDPause__OnShow (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x400610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnShow(UIHUDPause *__this,void *method)

{
  code *pcVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  
  GameUI::OnShow((GameUI *)__this,(void *)0x0);
  pUVar3 = __this->buttonContainer;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar1 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar1 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e74e08 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(pUVar3,1);
  return;
}
