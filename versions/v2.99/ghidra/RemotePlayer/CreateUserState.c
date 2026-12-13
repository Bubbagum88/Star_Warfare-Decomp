// RemotePlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RemotePlayer__CreateUserState (RemotePlayer_o* __this, System_Byte_array* weaponIDs, System_Byte_array* armorIDs, const MethodInfo* method);
// RVA 0x395c0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::CreateUserState(RemotePlayer *__this,void *weaponIDs,void *armorIDs,void *method)

{
  undefined4 unaff_r6;
  
  *(undefined4 *)((int)weaponIDs + 0x54) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
