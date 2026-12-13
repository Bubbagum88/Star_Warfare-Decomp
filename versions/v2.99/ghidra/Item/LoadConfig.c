// Item - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Item__LoadConfig (Item_o* __this, const MethodInfo* method);
// RVA 0x1f9bd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020a1aa) */
/* WARNING: Removing unreachable block (ram,0x0020a1ba) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::LoadConfig(Item *__this,void *method)

{
  int unaff_r4;
  char in_NG;
  
  if (in_NG != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    *(undefined2 *)(unaff_r4 + 0x1c) = 0;
  } while( true );
}
