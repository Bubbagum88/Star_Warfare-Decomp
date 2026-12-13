// GiftBombScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GiftBombScript__SpawnItem (GiftBombScript_o* __this, int32_t itemType, const MethodInfo* method);
// RVA 0x167aa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombScript::SpawnItem(GiftBombScript *__this,int itemType,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  iRam00000000 = itemType;
  uRam00000004 = in_r3;
  puRam00000008 = &UNK_00ceb580;
  uRam0000000c = unaff_r5;
  uRam00000010 = unaff_r6;
  uRam00000014 = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
