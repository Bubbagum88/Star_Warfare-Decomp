// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__set_NeverGotHit (Player_o* __this, bool value, const MethodInfo* method);
// RVA 0x2fac40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_NeverGotHit(Player *__this,bool value,void *method)

{
  undefined4 uVar1;
  code *pcVar2;
  UnityEngine_Transform *unaff_r4;
  UnityEngine_CharacterController *pUVar3;
  
  if ((int)__this < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x00bbf674(0,value);
  if (__this->playerTransform <= unaff_r4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  pUVar3 = (&__this->cc)[(int)unaff_r4];
  if (pUVar3 == (UnityEngine_CharacterController *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e00 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c46721);
    if (pcVar2 == (code *)0x0) {
      uVar1 = func_0x00bc07f0(&UNK_00c46721);
      func_0x00bbf534(uVar1,0);
    }
    pcRam00e74e00 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e00)(pUVar3);
  return;
}
