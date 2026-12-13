// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_UIRoot__o* UIRoot__get_list (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x422a20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIRoot::get_list(void *__this,void *method)

{
  code *pcVar1;
  int in_r2;
  int *in_r3;
  int unaff_r4;
  uint unaff_r6;
  int iVar2;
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
  undefined1 auStack_98 [4];
  uint uStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [96];
  
  if (unaff_r4 == 0) {
    coprocessor_load(0xf,in_cr2,unaff_r8 + 0x3fc);
    uRam00000000 = 0;
    coprocessor_movefromRt(0,7,4,in_cr0,in_cr15);
    coprocessor_movefromRt(0,4,4,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar3 = auStack_88;
  coprocessor_store(0,in_cr13,auStack_88);
  if ((unaff_r6 & 0x3fffffff) != 0) {
    in_r12 = unaff_r10 & (unaff_r6 & 0x3fffffff) >> 0xe;
    uStack_8c = 0x4348c6;
    puVar3 = auStack_98;
    uStack_94 = in_r12;
    puStack_90 = auStack_88;
  }
  uVar4 = VectorAdd(in_d20,unaff_d15,2,0);
  SatQ(uVar4,2,0);
  iVar2 = *(int *)(puVar3 + 0x2f0);
  *in_r3 = in_r2 + 0x40;
  in_r3[1] = iVar2;
  in_r3[2] = (int)in_r3 << 2;
  *(undefined4 *)(puVar3 + -4) = 0x434fbe;
  *(undefined1 **)(puVar3 + -8) = puVar3;
  *(uint *)(puVar3 + -0xc) = in_r12;
  *(undefined4 *)(puVar3 + -0x10) = 0xeb1e293c;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x27,0x435628);
  (*pcVar1)();
}
