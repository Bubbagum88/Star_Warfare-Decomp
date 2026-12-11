// GotHitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GotHitState___ctor (GotHitState_o* __this, const MethodInfo* method);
// RVA 0x168c1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GotHitState::_ctor(GotHitState *__this,void *method)

{
  uint uVar1;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  uint unaff_r7;
  
  uVar1 = (int)__this >> 0x20;
  *unaff_r6 = unaff_r4;
  *(char *)(uVar1 + 0x12) = (char)(unaff_r7 >> 7);
  if ((uVar1 & 0x2000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uVar1 & 0x2000) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GotHitState__NextState (GotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x168c24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GotHitState::NextState
               (GotHitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  int iVar1;
  undefined4 *unaff_r6;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 auStack_7ffffffe [2147483574];
  undefined1 auStack_48 [56];
  undefined1 auStack_10 [8];
  
  coprocessor_load(0xc,in_cr8,auStack_10);
  iVar1 = (int)method * 4 + 4;
  *(int *)((int)enemy * 8 + 4) = iVar1;
  *unaff_r6 = player;
  unaff_r6[1] = (int)enemy * 8;
  unaff_r6[2] = (int)register0x00000054 + 0x278;
  unaff_r6[3] = unaff_r6;
  *(ushort *)(&player->klass + (int)enemy * 2) = (ushort)enemy * 8;
  if (((uint)enemy & 0x1fffffff) != 0) {
    coprocessor_store(0,in_cr13,auStack_48);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)enemy & 0x1fffffff) == 0) {
    uRame5901088 = (ushort)iVar1 ^ (ushort)enemy;
                    /* WARNING: Read-only address (ram,0x00ccb9bc) is written */
    _UNK_00ccb9bc = uRame5901088;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



