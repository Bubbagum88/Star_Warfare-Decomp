// PlayerFireRocketResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerFireRocketResponse___ctor (PlayerFireRocketResponse_o* __this, const MethodInfo* method);
// RVA 0x30e234

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketResponse::_ctor(PlayerFireRocketResponse *__this,void *method)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  uint unaff_r6;
  int unaff_pc;
  uint uVar3;
  
  iVar2 = *(int *)(unaff_r4 + 8);
  uVar3 = unaff_r4 + 0xc;
  do {
    *(short *)(uVar3 + 0xe) = (short)uVar3;
    uVar3 = (uint)*(byte *)(iVar2 + 0x1f);
    iVar1 = unaff_r6 << 2;
    if (iVar1 != 0 && iVar1 < 0 == SCARRY4(unaff_pc,unaff_pc << 0x18)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while ((unaff_r6 & 0x3fffffff) == 0);
                    /* WARNING: Could not recover jumptable at 0x0031f570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(iVar1 >> 0xf))((code *)(iVar1 >> 0xf),iVar1,unaff_r6 << 2);
  return;
}



// void PlayerFireRocketResponse__ReadData (PlayerFireRocketResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x30e23c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketResponse::ReadData(PlayerFireRocketResponse *__this,void *data,void *method)

{
  *(short *)&__this->klass = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerFireRocketResponse__ProcessLogic (PlayerFireRocketResponse_o* __this, const MethodInfo* method);
// RVA 0x30e4d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketResponse::ProcessLogic(PlayerFireRocketResponse *__this,void *method)

{
  Request *__this_00;
  int unaff_r4;
  float unaff_r5;
  float unaff_r6;
  int unaff_r11;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  __this_00 = (Request *)(unaff_r4 >> 1);
  Request::_ctor(__this_00,method);
  fVar1 = *(float *)(unaff_r11 + 0xc);
  fVar2 = *(float *)(unaff_r11 + 0x14);
  fVar3 = *(float *)(unaff_r11 + 0x10);
  fVar4 = *(float *)(unaff_r11 + 8);
  *(undefined1 *)&__this_00[1].klass = 0;
  *(short *)((int)&__this_00[1].klass + 2) = (short)(int)(unaff_r6 * 10.0);
  *(short *)&__this_00[1].monitor = (short)(int)(unaff_r5 * 10.0);
  *(short *)((int)&__this_00[1].monitor + 2) = (short)(int)(fVar4 * 10.0);
  *(short *)&__this_00[2].klass = (short)(int)(fVar1 * 10.0);
  *(short *)((int)&__this_00[2].klass + 2) = (short)(int)(fVar3 * 10.0);
  *(short *)&__this_00[2].monitor = (short)(int)(fVar2 * 10.0);
  __this_00[3].klass = (void *)0xffffffff;
  __this_00[3].monitor = (void *)0xffffffff;
  return;
}



