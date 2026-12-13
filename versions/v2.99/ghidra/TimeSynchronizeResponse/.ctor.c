// TimeSynchronizeResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeSynchronizeResponse___ctor (TimeSynchronizeResponse_o* __this, const MethodInfo* method);
// RVA 0x18d4dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeSynchronizeResponse::_ctor(TimeSynchronizeResponse *__this,void *method)

{
  byte bVar1;
  uint *puVar2;
  uint in_r2;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
  bVar1 = *(byte *)((unaff_r6 >> 2) + 8);
  puVar2 = (uint *)((int)((int)unaff_r5 >> 0x20 & in_r2) >> 1);
  *puVar2 = in_r2;
  puVar2[1] = unaff_r5;
  puVar2[2] = (uint)bVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
