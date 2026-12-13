// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__set_LastFlagInPlayerID (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x158fe0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_LastFlagInPlayerID(GameWorld *__this,int value,void *method)

{
  uint uVar1;
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined4 in_s4;
  
  coprocessor_moveto(10,0,2,value,in_cr0,in_cr15);
  *(undefined4 *)((in_r3 >> 2) + 0x14) = in_s4;
  *(undefined4 *)((in_r3 >> 2) + 0x1c) = in_s4;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr12);
  coprocessor_function(0,8,0,in_cr0,in_cr0,in_cr4);
  if ((uVar1 >> 0x1c & 1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
