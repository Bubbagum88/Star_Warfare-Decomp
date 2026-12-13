// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__PreCalculateWayPoints (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a14c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::PreCalculateWayPoints(GameWorld *__this,void *method)

{
  int in_r2;
  undefined4 in_r12;
  undefined1 *puVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 auStack_18 [8];
  
  puVar1 = auStack_18;
  *(undefined4 *)method = in_r12;
  __this[0x24fa4f].wayPointList = __this;
  do {
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)(puVar1 + -4) = 0x169bd6;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(int *)(puVar1 + -0x10) = (int)method << 3;
    *(undefined4 *)(puVar1 + -0x14) = 0xe79f0000;
    puVar1 = puVar1 + -0x14;
    *(int *)method = in_r2 + 0x1a000000;
  } while( true );
}
