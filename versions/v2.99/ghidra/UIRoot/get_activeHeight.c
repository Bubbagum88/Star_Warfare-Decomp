// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIRoot__get_activeHeight (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x422aac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIRoot::get_activeHeight(UIRoot *__this,void *method)

{
  code *pcVar1;
  undefined4 in_r2;
  undefined4 *in_r3;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 uVar2;
  int unaff_r8;
  uint unaff_r10;
  uint in_r12;
  undefined1 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined8 uVar4;
  undefined8 unaff_d15;
  undefined8 in_d20;
  undefined1 auStack_90 [4];
  uint uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [104];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [8];
  
  puStack_18 = auStack_10;
  if (unaff_r5 >> 5 == 0) {
    coprocessor_load(0xf,in_cr2,unaff_r8 + 0x3fc);
    uRam00000000 = 0;
    coprocessor_movefromRt(0,7,4,in_cr0,in_cr15);
    coprocessor_movefromRt(0,4,4,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_14 = 0x432b86;
  puVar3 = auStack_80;
  coprocessor_store(0,in_cr13,auStack_80);
  if ((unaff_r6 & 0x3fffffff) != 0) {
    in_r12 = unaff_r10 & (unaff_r6 & 0x3fffffff) >> 0xe;
    uStack_84 = 0x4348c6;
    puVar3 = auStack_90;
    uStack_8c = in_r12;
    puStack_88 = auStack_80;
  }
  uVar4 = VectorAdd(in_d20,unaff_d15,2,0);
  SatQ(uVar4,2,0);
  uVar2 = *(undefined4 *)(puVar3 + 0x2f0);
  *in_r3 = in_r2;
  in_r3[1] = uVar2;
  in_r3[2] = (int)in_r3 << 2;
  *(undefined4 *)(puVar3 + -4) = 0x434fbe;
  *(undefined1 **)(puVar3 + -8) = puVar3;
  *(uint *)(puVar3 + -0xc) = in_r12;
  *(undefined4 *)(puVar3 + -0x10) = 0xeb1e293c;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x27,0x435628);
  (*pcVar1)();
}
