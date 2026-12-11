// ReceivedPacketCache - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ReceivedPacketCache___ctor (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x32d3ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReceivedPacketCache::_ctor(ReceivedPacketCache *__this,void *method)

{
  char cVar1;
  int in_r3;
  int unaff_r5;
  char *unaff_r6;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr11;
  
  do {
    *(int *)((int)register0x00000054 + -4) = 0x33d3b2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = in_r3;
    *(uint *)((int)method + ((uint)method & 0xe1a00005)) = (uint)method & 0xe1a00005;
    *(int *)((int)register0x00000054 + 0x70) = in_r3;
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr4);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr11);
    cVar1 = *unaff_r6;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r5 << 2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    *(int *)register0x00000054 = (int)unaff_r6 << 2;
    unaff_r5 = (int)unaff_r6[cVar1];
    in_r3 = (int)unaff_r6 << 2;
  } while( true );
}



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



// void ReceivedPacketCache__AddPacket (ReceivedPacketCache_o* __this, Il2CppObject* p, const MethodInfo* method);
// RVA 0x32d454

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReceivedPacketCache::AddPacket(ReceivedPacketCache *__this,void *p,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ReceivedPacketCache__Clear (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x32d484

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReceivedPacketCache::Clear(ReceivedPacketCache *__this,void *method)

{
  char cVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr11;
  
  *(void **)method = method;
  puVar2 = (undefined1 *)register0x00000054;
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr11);
    cVar1 = *(char *)((unaff_r4 >> 0x16) + unaff_r6);
    *(int *)(puVar2 + -4) = unaff_r7;
    *(int *)(puVar2 + -8) = unaff_r6 << 2;
    cVar1 = *(char *)(unaff_r6 + cVar1);
    *(undefined4 *)(puVar2 + -0xc) = 0x33d3b2;
    *(undefined1 **)(puVar2 + -0x10) = puVar2 + -8;
    *(undefined4 *)(puVar2 + -0x14) = in_r12;
    *(int *)(puVar2 + -0x18) = unaff_r6 << 2;
    *(uint *)((int)method + ((uint)method & 0xe1a00005)) = (uint)method & 0xe1a00005;
    *(int *)(puVar2 + 0x68) = unaff_r6 << 2;
    unaff_r7 = (int)cVar1 << 2;
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr4);
    unaff_r4 = (int)(uint)uRam00000000 >> 6;
    puVar2 = puVar2 + -0x18;
  } while( true );
}



// bool ReceivedPacketCache__isEmpty (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x32d498

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReceivedPacketCache::isEmpty(ReceivedPacketCache *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



