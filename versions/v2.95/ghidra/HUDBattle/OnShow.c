// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__OnShow (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22c8e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnShow(HUDBattle *__this,void *method)

{
  InputController *pIVar1;
  GameUI *__this_00;
  int iVar2;
  
  GameUI::OnShow((GameUI *)__this,(void *)0x0);
  if (__this->allUI != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(__this->allUI,true,(void *)0x0);
    __this->mIsHide = false;
    if ((__this->mPlayer != (Player *)0x0) &&
       (pIVar1 = Player::get_InputController(__this->mPlayer,(void *)0x0),
       pIVar1 != (InputController *)0x0)) {
      pIVar1->bBlockCamera = false;
      return;
    }
  }
  __this_00 = (GameUI *)func_0x00e899f0();
  GameUI::OnHide(__this_00,(void *)0x0);
  iVar2 = *(int *)((int)&__this_00[1].monitor + 2);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(iVar2,0);
  return;
}
