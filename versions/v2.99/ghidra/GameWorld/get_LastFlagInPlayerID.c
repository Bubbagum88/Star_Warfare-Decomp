// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t GameWorld__get_LastFlagInPlayerID (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158fd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_LastFlagInPlayerID(GameWorld *__this,void *method)

{
  int in_r2;
  char in_r3;
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(char *)(((int)__this >> 0x20) + 2) = in_r3 << 2;
  *(undefined2 *)((int)__this * 8 + 0x28) = 0;
  do {
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x169bd6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = (int)__this << 3;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    __this->klass = (void *)((int)__this * 8 + in_r2);
  } while( true );
}
