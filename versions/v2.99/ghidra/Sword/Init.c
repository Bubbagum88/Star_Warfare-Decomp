// Sword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sword__Init (Sword_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x17da70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::Init(Sword *__this,Player *player,void *method)

{
  code *pcVar1;
  int iVar2;
  int unaff_r7;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined1 uStack000000a0;
  undefined1 *puStack000000a8;
  undefined4 uStack000000ac;
  undefined1 uStack000000b0;
  undefined4 auStack_10 [2];
  
  auStack_10[0] = 0xeb28c68e;
  *(ulonglong *)(unaff_r7 + 8) = CONCAT44(unaff_s17,unaff_s16);
  puStack000000a8 = &uStack000000b0;
  coprocessor_load(8,in_cr8,auStack_10);
  uStack000000ac = 0x18da1e;
  *(char *)&__this->klass = (char)player;
  iVar2 = (int)__this >> 0x20;
  *(undefined2 *)((int)method + 0x12) = 0xa00;
  *(short *)((int)player * 8 + 0x12) = (short)((int)__this >> 0x1f);
  *(undefined2 *)(unaff_r7 + -0x70) = 0xa00;
  *(undefined4 *)(unaff_r7 + -0x80 + iVar2) = 0xee280a00;
  coprocessor_load(0,in_cr13,&uStack000000a0);
  *(int *)(iVar2 + (int)player * 8) = iVar2;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xac,0x18f13c);
  (*pcVar1)();
}
