// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__EnableTeleportEffect (Player_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x303010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::EnableTeleportEffect(Player *__this,bool bEnable,void *method)

{
  code *pcVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  
  pUVar3 = __this->chuangsongObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e14 == (code *)0x0) {
    pcVar1 = (code *)func_0x00bebd04(&UNK_00c46804);
    if (pcVar1 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c46804);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e74e14 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00923e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e14)(pUVar3,bEnable);
  return;
}
