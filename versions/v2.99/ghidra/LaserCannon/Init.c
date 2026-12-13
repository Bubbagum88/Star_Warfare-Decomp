// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserCannon__Init (LaserCannon_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x1fd9f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020d0e6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::Init(LaserCannon *__this,Player *player,void *method)

{
  uint uVar1;
  uint *unaff_r4;
  int unaff_r5;
  int in_r12;
  
  uVar1 = (uint)*(byte *)((int)&player->cc + 2);
  *(uint *)(unaff_r5 + 4) = uVar1;
  *unaff_r4 = uVar1;
  *(undefined4 *)(*(int *)(uVar1 * 8 + 8) + (in_r12 + (uint)uRamfffffff3 * 0x10000000) * 4) =
       0xffffff18;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
