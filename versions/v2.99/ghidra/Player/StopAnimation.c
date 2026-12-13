// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__StopAnimation (Player_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x304820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::StopAnimation(Player *__this,System_String *name,void *method)

{
  WWWBehaviorScript *pWVar1;
  code *pcVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *__this_00;
  
  if (cRam00e729e2 == '\0') {
    func_0x00b9583c(0x1f2c);
    cRam00e729e2 = '\x01';
  }
  __this_00 = __this->playerObj;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar1 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68910);
  if (pWVar1 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e76464 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00cbf1d3);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00cbf1d3);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e76464 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7b214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e76464)(pWVar1,name);
  return;
}
