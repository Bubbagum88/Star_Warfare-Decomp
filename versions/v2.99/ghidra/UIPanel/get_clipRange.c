// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector4_o UIPanel__get_clipRange (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x418230

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UIPanel::get_clipRange(UIPanel *__this,void *method)

{
  UnityEngine_Vector4 UVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  undefined4 *unaff_r4;
  uint uVar5;
  int iVar6;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_s0;
  undefined4 in_s1;
  undefined4 in_s2;
  float in_s3;
  undefined1 auStack_4 [4];
  
  uVar2 = *unaff_r4;
  iVar3 = unaff_r4[1];
  iVar6 = unaff_r4[3];
  *unaff_lr = unaff_r4[2];
  unaff_lr[1] = unaff_r4;
  iVar4 = (int)*(short *)(((int)unaff_lr >> 0x20) * 2);
  if (iVar6 != 0) {
    coprocessor_load(0,in_cr0,auStack_4);
    uVar5 = (uint)*(byte *)(iVar4 + iVar3 * 0x40000);
    *(short *)(uVar5 * 2) = (short)uVar2;
    iVar3 = (int)unaff_lr + (unaff_r8 >> 7);
    *(int *)(iVar3 >> 0x20) = iVar4;
    *(short *)(iVar4 + uVar5) = (short)(iVar3 >> 0x1f);
    UVar1.y = (float)in_s1;
    UVar1.x = (float)in_s0;
    UVar1.z = (float)in_s2;
    UVar1.w = in_s3;
    return UVar1;
  }
  iVar3 = in_r3 << 4;
  if (iVar3 < 0) {
    *(int *)iVar3 = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
