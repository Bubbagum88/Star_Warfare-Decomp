// ReceivedPacketCache - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* ReceivedPacketCache__RetrivePacket (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x32d42c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ReceivedPacketCache::RetrivePacket(ReceivedPacketCache *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr12;
  undefined8 in_d28;
  undefined8 in_d30;
  
  *(undefined4 *)(unaff_r6 * 4) = in_r2;
  ((undefined4 *)(unaff_r6 * 4))[1] = unaff_r6;
  VectorHalvingAdd(in_d28,in_d30,4,0);
  software_interrupt(0x48);
  coprocessor_moveto(1,1,0,in_r3,in_cr0,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
