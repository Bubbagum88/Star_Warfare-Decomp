// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t GameWorld__get_VIPInPlayerID (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158fc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_VIPInPlayerID(GameWorld *__this,void *method)

{
  int in_r12;
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  coprocessor_store(0,in_cr0,in_r12);
  do {
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x169bd6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12 + 0x330;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  } while( true );
}
