// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int16_t UserState__GetSuccBossStageGetMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd38c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short UserState::GetSuccBossStageGetMithril(UserState *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int in_r2;
  int in_r3;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r11;
  
  uVar1 = *(ushort *)(unaff_r6 + 6);
  if ((unaff_r7 & 0x20) == 0 || __this == (UserState *)0x0) {
    *(uint *)(in_r3 + 8) = (uint)uVar1;
    iVar2 = unaff_r11 + (uint)uVar1;
    *(uint *)(in_r2 * 2) = unaff_r7 << 0x1b;
    *(int *)((int)method + iVar2) = iVar2;
    iVar2 = func_0x00570254();
    *(int *)(iVar2 * 2) = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
