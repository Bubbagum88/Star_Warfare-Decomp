// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__SetName (Player_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x2fad84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetName(Player *__this,System_String *name,void *method)

{
  undefined2 uVar1;
  int iVar2;
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  uVar1 = (undefined2)(in_r3 >> 3);
  *(undefined2 *)(unaff_r6 * 4 + 2) = uVar1;
  *(undefined2 *)(unaff_r5 + 0x1c) = uVar1;
  iVar2 = unaff_r6 * 4;
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = unaff_r6 << 2;
  *(undefined4 *)(iVar2 + 8) = unaff_r4;
  *(int *)(iVar2 + 0xc) = unaff_r6;
  iVar2 = unaff_r6 * 4;
  *(int *)iVar2 = iVar2;
  *(undefined4 *)(iVar2 + 4) = unaff_r4;
  *(int *)(iVar2 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r6 * 4 + 0x28) = unaff_r4;
  *(undefined2 *)(unaff_r6 + 6) = uVar1;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
