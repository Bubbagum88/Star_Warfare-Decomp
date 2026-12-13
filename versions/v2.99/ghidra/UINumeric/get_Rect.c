// UINumeric - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UINumeric__get_Rect (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x416460

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UINumeric::get_Rect(UINumeric *__this,void *method)

{
  UnityEngine_Rect UVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  int iVar5;
  uint uVar6;
  int unaff_r6;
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
  undefined1 auStack_30 [40];
  
  uRam9600c160 = CONCAT22(uRam9600c160._2_2_,(short)method);
  *(int *)(unaff_r6 * 2) = unaff_r6;
  iVar3 = iRam9600c16c;
  iVar4 = iRam9600c164;
  uVar2 = uRam9600c160;
  *unaff_lr = uRam9600c168;
  unaff_lr[1] = 0x9600c160;
  iVar5 = (int)*(short *)(((int)unaff_lr >> 0x20) * 2);
  if (iVar3 != 0) {
    coprocessor_load(0,in_cr0,auStack_30);
    uVar6 = (uint)*(byte *)(iVar5 + iVar4 * 0x40000);
    *(short *)(uVar6 * 2) = (short)uVar2;
    iVar4 = (int)unaff_lr + (unaff_r8 >> 7);
    *(int *)(iVar4 >> 0x20) = iVar5;
    *(short *)(iVar5 + uVar6) = (short)(iVar4 >> 0x1f);
    UVar1.m_YMin = (float)in_s1;
    UVar1.m_XMin = (float)in_s0;
    UVar1.m_Width = (float)in_s2;
    UVar1.m_Height = in_s3;
    return UVar1;
  }
  iVar4 = in_r3 << 4;
  if (iVar4 < 0) {
    *(int *)iVar4 = iVar4;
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
