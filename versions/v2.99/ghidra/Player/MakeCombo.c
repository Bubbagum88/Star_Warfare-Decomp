// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__MakeCombo (Player_o* __this, const MethodInfo* method);
// RVA 0x2facec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0030b402) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::MakeCombo(Player *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_r5;
  int iVar4;
  UnityEngine_Object *unaff_r6;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,unaff_r6,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  iVar4 = *(int *)(unaff_r5 + 0x78);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar4 + 0xc) <= (uint)(unaff_r5 * 8)) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  iVar4 = *(int *)(iVar4 + unaff_r5 * 0x20 + 0x10);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e00 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c46721);
    if (pcVar3 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c46721);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e74e00 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e00)(iVar4);
  return;
}
