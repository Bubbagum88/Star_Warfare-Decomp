// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Player__IsPlayingAnimation (Player_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3040c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::IsPlayingAnimation(Player *__this,System_String *name,void *method)

{
  undefined1 uVar1;
  WWWBehaviorScript *pWVar2;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *__this_00;
  
  if (cRam00e729de == '\0') {
    func_0x00b9583c(0x1f0f);
    cRam00e729de = '\x01';
  }
  __this_00 = __this->playerObj;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68910);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e76470 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00cbf277);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00cbf277);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e76470 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7b380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*pcRam00e76470)(pWVar2,name);
  return (bool)uVar1;
}
