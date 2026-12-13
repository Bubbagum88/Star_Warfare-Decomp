// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIProps_UIPropsIcon__HandleInput (UIProps_UIPropsIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x422058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIProps.UIPropsIcon::HandleInput(UIProps_UIPropsIcon *__this,UITouchInner touch,void *method)

{
  code *pcVar1;
  int *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  uint unaff_r10;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined8 uVar4;
  undefined8 unaff_d15;
  undefined8 in_d20;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [96];
  undefined4 uStack_44;
  uint uStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xe6ff6077;
  puStack_1c = (undefined1 *)&uStack_14;
  *unaff_r4 = touch.fingerId;
  unaff_r4[1] = -0x19009f89;
  uStack_40 = unaff_r10 & (uint)__this >> 0x10;
  uStack_18 = 0x432586;
  uStack_24 = 0xe6ff6077;
  puStack_2c = (undefined1 *)&uStack_24;
  uStack_28 = 0x432ab2;
  uStack_34 = 0xe6ff6077;
  puStack_3c = (undefined1 *)&uStack_34;
  if (unaff_r5 >> 5 == 0) {
    coprocessor_load(0xf,in_cr2,unaff_r8 + 0x3fc);
    uRam00000000 = 0;
    coprocessor_movefromRt(0,7,4,in_cr0,in_cr15);
    coprocessor_movefromRt(0,4,4,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_38 = 0x432b86;
  uStack_44 = 0xe6ff6077;
  puVar3 = (undefined4 *)auStack_a4;
  coprocessor_store(0,in_cr13,auStack_a4);
  uVar2 = uStack_40;
  if ((unaff_r6 & 0x3fffffff) != 0) {
    uVar2 = unaff_r10 & (unaff_r6 & 0x3fffffff) >> 0xe;
    uStack_a8 = 0x4348c6;
    uStack_b4 = 0xe6ff6077;
    puVar3 = &uStack_b4;
    uStack_b0 = uVar2;
    puStack_ac = auStack_a4;
  }
  uVar4 = VectorAdd(in_d20,unaff_d15,2,0);
  SatQ(uVar4,2,0);
  uRame6ff607b = *(undefined4 *)((int)puVar3 + 0x2f0);
  uRame6ff607f = 0x9bfd81dc;
  *(undefined4 *)((int)puVar3 + -4) = 0x434fbe;
  *(undefined4 **)((int)puVar3 + -8) = puVar3;
  *(uint *)((int)puVar3 + -0xc) = uVar2;
  *(undefined4 *)((int)puVar3 + -0x10) = 0xeb1e293c;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x27,0x435628);
  fRame6ff6077 = touch.position.x;
  uStack_30 = uStack_40;
  uStack_20 = uStack_40;
  (*pcVar1)();
}
