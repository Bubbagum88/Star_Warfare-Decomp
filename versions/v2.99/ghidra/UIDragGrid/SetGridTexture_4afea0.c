// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__SetGridTexture (UIDragGrid_o* __this, int32_t gridID, float factory, const MethodInfo* method);
// RVA 0x4afea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetGridTexture(UIDragGrid *__this,int gridID,float factory,void *method)

{
  undefined4 *puVar1;
  uint in_r3;
  int unaff_r7;
  int unaff_r9;
  int unaff_r11;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 auStack_14 [4];
  
  puVar2 = auStack_14;
  do {
    coprocessor_moveto(0,0,2,unaff_r11,in_cr9,in_cr0);
    unaff_r9 = unaff_r9 + 0x48;
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_function(0,0,0,in_cr0,in_cr11,in_cr5);
    uVar3 = coprocessor_movefromRt(0xb,1,0,in_cr9,in_cr11);
    *(char *)method = (char)method;
    puVar1 = (undefined4 *)coprocessor_movefromRt(0,4,4,in_cr0,in_cr7);
    *puVar1 = method;
    puVar1[1] = (in_r3 * 4 + 0x93) * 4;
    puVar1[2] = unaff_r11 >> 0x1f;
    puVar1[3] = 0;
    puVar1[4] = unaff_r7;
    unaff_r7 = (int)method << 2;
    *(undefined4 *)(puVar2 + -4) = 0x4bfc1a;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(void **)(puVar2 + -0x10) = method;
    *(undefined4 *)(puVar2 + -0x14) = 0xe58d4000;
    puVar2 = puVar2 + -0x14;
    *(char *)(puVar1 + 5) = (char)(puVar1 + 5);
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_moveto(0xb,0,0,uVar3,in_cr10,in_cr11);
    in_r3 = gridID & gridID << 1;
    *(char *)gridID = (char)gridID;
    unaff_r11 = gridID;
  } while( true );
}
