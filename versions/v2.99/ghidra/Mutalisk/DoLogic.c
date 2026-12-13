// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mutalisk__DoLogic (Mutalisk_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x43122c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::DoLogic(Mutalisk *__this,float deltaTime,void *method)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int extraout_r3;
  undefined4 *extraout_r3_00;
  int unaff_r4;
  int unaff_r6;
  undefined4 uVar6;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined8 uVar7;
  undefined1 auStack_90 [128];
  
  *(undefined4 *)method = in_r12;
  func_0x0023b4c4(0,method,unaff_r6 >> 2);
  puVar1 = (undefined1 *)func_0x00113964();
  *puVar1 = (char)puVar1;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0,1,in_cr0,in_cr0,in_cr8);
  func_0x0019d73c(0,auStack_90 + 0x80,(uint)(unaff_r4 >> 0x20) >> 0x1d);
  uVar7 = func_0x00053c64(0);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  *(int *)((unaff_r4 >> 0x20) + extraout_r3) = (int)uVar7;
  iVar2 = func_0x006394d0(0,uVar5,uVar5);
  iVar3 = func_0x004fc808(0);
  *(int *)(iVar2 + 8) = iVar3 >> 0x20;
  puVar4 = (undefined4 *)(uint)*(ushort *)((iVar3 >> 0x20) * 2);
  uVar5 = *extraout_r3_00;
  iVar2 = extraout_r3_00[1];
  uVar6 = extraout_r3_00[4];
  *(undefined4 *)((int)extraout_r3_00 << 3) = extraout_r3_00[2];
  *puVar4 = uVar5;
  puVar4[1] = uVar6;
  puVar4[2] = iVar2 << 2;
  *(undefined1 *)(iVar2 + 1) = 0xb2;
  *(undefined1 *)(iVar2 + 3) = 0xb2;
  coprocessor_moveto(10,1,0,(int)(puVar4 + 3) * 0x10000,in_cr2,in_cr0);
  coprocessor_function(0,1,6,in_cr0,in_cr1,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
