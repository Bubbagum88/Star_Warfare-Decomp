// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__Draw (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x4b01f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::Draw(UIDragGrid *__this,void *method)

{
  undefined4 *puVar1;
  undefined1 *in_r2;
  uint in_r3;
  int iVar2;
  int unaff_r9;
  undefined4 in_r12;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 auStack_18 [8];
  
  iVar2 = -0x1d72ffe0;
  puVar3 = auStack_18;
  do {
    coprocessor_moveto(0,0,2,__this,in_cr9,in_cr0);
    unaff_r9 = unaff_r9 + 0x48;
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_function(0,0,0,in_cr0,in_cr11,in_cr5);
    uVar4 = coprocessor_movefromRt(0xb,1,0,in_cr9,in_cr11);
    *in_r2 = (char)in_r2;
    puVar1 = (undefined4 *)coprocessor_movefromRt(0,4,4,in_cr0,in_cr7);
    *puVar1 = in_r2;
    puVar1[1] = (in_r3 * 4 + 0x93) * 4;
    puVar1[2] = (int)__this >> 0x1f;
    puVar1[3] = 0;
    puVar1[4] = iVar2;
    iVar2 = (int)in_r2 << 2;
    *(undefined4 *)(puVar3 + -4) = 0x4bfc1a;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = in_r12;
    *(undefined1 **)(puVar3 + -0x10) = in_r2;
    *(undefined4 *)(puVar3 + -0x14) = 0xe58d4000;
    puVar3 = puVar3 + -0x14;
    *(char *)(puVar1 + 5) = (char)(puVar1 + 5);
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_moveto(0xb,0,0,uVar4,in_cr10,in_cr11);
    in_r3 = (uint)method & (int)method << 1;
    *(char *)method = (char)method;
    __this = method;
  } while( true );
}
