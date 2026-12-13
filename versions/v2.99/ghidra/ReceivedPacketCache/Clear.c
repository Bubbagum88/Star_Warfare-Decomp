// ReceivedPacketCache - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
