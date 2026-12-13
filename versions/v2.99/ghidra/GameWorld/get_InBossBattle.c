// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool GameWorld__get_InBossBattle (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameWorld::get_InBossBattle(GameWorld *__this,void *method)

{
  int in_r2;
  undefined1 unaff_r7;
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(undefined1 *)(((int)__this >> 0x20) + 2) = unaff_r7;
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
