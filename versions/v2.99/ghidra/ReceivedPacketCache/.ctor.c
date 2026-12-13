// ReceivedPacketCache - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
