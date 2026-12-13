// Reaver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Reaver__DoLogic (Reaver_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x32cf1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::DoLogic(Reaver *__this,float deltaTime,void *method)

{
  char cVar1;
  char *unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr11;
  
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr4);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr11);
    cVar1 = *unaff_r6;
    *(int *)((int)register0x00000054 + -4) = unaff_r7;
    *(int *)((int)register0x00000054 + -8) = (int)unaff_r6 << 2;
    cVar1 = unaff_r6[cVar1];
    *(undefined4 *)((int)register0x00000054 + -0xc) = 0x33d3b2;
    *(int **)((int)register0x00000054 + -0x10) = (int *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r12;
    *(int *)((int)register0x00000054 + -0x18) = (int)unaff_r6 << 2;
    *(uint *)((int)method + ((uint)method & 0xe1a00005)) = (uint)method & 0xe1a00005;
    *(int *)((int)register0x00000054 + 0x68) = (int)unaff_r6 << 2;
    unaff_r7 = (int)cVar1 << 2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}
