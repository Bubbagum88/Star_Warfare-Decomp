// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__GetPositionCMI (GameWorld_o* __this, uint8_t pointId, const MethodInfo* method);
// RVA 0x159bcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::GetPositionCMI(GameWorld *__this,byte pointId,void *method)

{
  int unaff_r4;
  int unaff_r7;
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  do {
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x169bd6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    *(int *)(uint)pointId = unaff_r7 + (int)method;
    unaff_r4 = (int)(uint)pointId << 3;
  } while( true );
}
