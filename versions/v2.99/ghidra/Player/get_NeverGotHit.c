// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Player__get_NeverGotHit (Player_o* __this, const MethodInfo* method);
// RVA 0x2fac38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::get_NeverGotHit(Player *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int extraout_r3;
  int unaff_r4;
  int unaff_r5;
  
  iVar2 = func_0xfffbad88(__this);
  *(int *)(unaff_r4 + iVar2) = unaff_r4;
  func_0x00bbf534(extraout_r3 + iVar2 * 0x100,iVar2);
  iVar2 = *(int *)(unaff_r5 * 4 + unaff_r4 * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e00 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c46721);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c46721);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e74e00 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*pcRam00e74e00)(iVar2);
  return (bool)uVar1;
}
