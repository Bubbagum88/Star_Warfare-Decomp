// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Player__get_LastAttackTimeShared (Player_o* __this, const MethodInfo* method);
// RVA 0x2facb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::get_LastAttackTimeShared(Player *__this,void *method)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int extraout_r3;
  int unaff_r5;
  int unaff_r7;
  float fVar4;
  
  iVar1 = func_0xfffbad88(__this);
  *(int *)(unaff_r7 * 0x10 + iVar1) = unaff_r7 * 0x10;
  func_0x00bbf534(extraout_r3 + iVar1 * 0x100,iVar1);
  iVar1 = *(int *)(unaff_r5 + unaff_r7 * 0x40 + 0x10);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e00 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c46721);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c46721);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e74e00 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar4 = (float)(*pcRam00e74e00)(iVar1);
  return fVar4;
}
