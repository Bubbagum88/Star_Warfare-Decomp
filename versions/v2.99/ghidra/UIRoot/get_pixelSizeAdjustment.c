// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIRoot__get_pixelSizeAdjustment (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x422b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIRoot::get_pixelSizeAdjustment(UIRoot *__this,void *method)

{
  code *pcVar1;
  undefined4 in_r2;
  undefined4 *in_r3;
  undefined4 uVar2;
  uint unaff_r10;
  uint in_r12;
  undefined1 *puVar3;
  undefined4 in_cr13;
  undefined8 uVar4;
  undefined8 unaff_d15;
  undefined8 in_d20;
  undefined1 auStack_80 [4];
  uint uStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [104];
  
  puVar3 = auStack_70;
  coprocessor_store(0,in_cr13,auStack_70);
  if (__this != (UIRoot *)0x0) {
    in_r12 = unaff_r10 & (uint)__this >> 0x10;
    uStack_74 = 0x4348c6;
    puVar3 = auStack_80;
    uStack_7c = in_r12;
    puStack_78 = auStack_70;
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
