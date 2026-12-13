// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Zergling__JumpInOne (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb34ea8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00b48174) */
/* WARNING: Removing unreachable block (ram,0x00b47ca6) */
/* WARNING: Removing unreachable block (ram,0x00b46a28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::JumpInOne(Zergling *__this,float deltaTime,void *method)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  System_InvalidOperationException *__this_00;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 *puVar7;
  int in_r12;
  undefined4 in_cr0;
  int in_stack_0000018c;
  undefined4 uStack_48;
  System_InvalidOperationException *pSStack_44;
  
  iVar3 = ((uint)__this >> 8) + 0x4c;
  *(int *)(iVar3 * 2) = iVar3;
  puVar5 = (undefined4 *)((int)method + in_r12);
  *unaff_r4 = 0xe1a05000;
  unaff_r4[1] = unaff_r4;
  unaff_r4[2] = unaff_r5;
  unaff_r4[3] = unaff_r7;
  *unaff_r4 = unaff_r4;
  unaff_r4[1] = unaff_r5;
  unaff_r4[2] = unaff_r7;
  puVar5[0x13] = puVar5;
  uRame1a05000 = 0xe1a05000;
  coprocessor_store(0,in_cr0,in_r12 + -0xb8);
  puRame1a05004 = unaff_r4;
  iRame1a05008 = unaff_r7;
  puVar5[0xf] = unaff_r4;
  puVar7 = (undefined4 *)(unaff_r7 + -0xa0);
  *(Zergling **)method = __this;
  *(undefined4 *)((int)method + 4) = 0xe1a05000;
  *(undefined4 **)((int)method + 8) = unaff_r5;
  *(undefined4 **)((int)method + 0xc) = puVar7;
  *puVar7 = puVar5;
  *puVar5 = __this;
  puVar5[1] = unaff_r5;
  puVar5[2] = puVar7;
  pbVar4 = (byte *)(int)*(char *)((int)unaff_r5 + (int)(puVar5 + 3));
  if (in_stack_0000018c == 0) {
    do {
      software_bkpt(0x20);
      *(uint *)(*pbVar4 + 0x58) = (uint)*pbVar4;
      pbVar4 = (byte *)0x0;
    } while( true );
  }
  bVar2 = *(byte *)((int)unaff_r5 + (int)pbVar4);
  uVar6 = *unaff_r5;
  iVar3 = unaff_r5[1];
  puVar5 = (undefined4 *)unaff_r5[2];
  *(int *)(iVar3 + 0x18) = iVar3;
  puVar5[5] = iVar3;
  if (cRam00e7622e == '\0') {
    deltaTime = (float)func_0x00b9583c(0x2fd1,(int)method + 0x10,uVar6,*puVar5);
    cRam00e7622e = '\x01';
  }
  cVar1 = *(char *)((char)bVar2 + 0x2e);
  if (cVar1 == '\0') {
    __this_00 = (System_InvalidOperationException *)func_0x00bcd2dc(deltaTime,_DAT_00e6377c);
    System.InvalidOperationException::_ctor(__this_00,_DAT_00e6e824,(void *)0x0);
    puVar5 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e678ac);
    pSStack_44 = __this_00;
    func_0x00111f0c(&uStack_48,0);
    *puVar5 = uStack_48;
    return SUB41(puVar5,0);
  }
  return (bool)cVar1;
}
