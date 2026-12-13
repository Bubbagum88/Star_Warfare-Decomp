// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__CreateCMIGift (GameWorld_o* __this, CMIGift_o* gift, const MethodInfo* method);
// RVA 0x159698

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::CreateCMIGift(GameWorld *__this,CMIGift *gift,void *method)

{
  int in_r12;
  undefined1 *puVar1;
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 auStack_14 [4];
  
  puVar1 = auStack_14;
  coprocessor_store(0,in_cr0,in_r12);
  *(undefined2 *)((int)gift * 8 + 0x28) = 0;
  do {
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)(puVar1 + -4) = 0x169bd6;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(int *)(puVar1 + -0xc) = in_r12 + 0x330;
    *(int *)(puVar1 + -0x10) = (int)gift << 3;
    *(undefined4 *)(puVar1 + -0x14) = 0xe79f0000;
    puVar1 = puVar1 + -0x14;
    gift->klass = (void *)((int)gift * 8 + (int)method);
  } while( true );
}
