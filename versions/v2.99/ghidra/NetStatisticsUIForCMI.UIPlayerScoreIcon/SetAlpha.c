// NetStatisticsUIForCMI.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCMI_UIPlayerScoreIcon__SetAlpha (NetStatisticsUIForCMI_UIPlayerScoreIcon_o* __this, float alpha, const MethodInfo* method);
// RVA 0x449740

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI.UIPlayerScoreIcon::SetAlpha
               (NetStatisticsUIForCMI_UIPlayerScoreIcon *__this,float alpha,void *method)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int unaff_r4;
  int unaff_r7;
  short unaff_r8;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  undefined1 auStack_90 [128];
  
  if (auStack_90 + (int)in_r12 * 4 + 0x80 != (undefined1 *)0x0 &&
      (int)(auStack_90 + (int)in_r12 * 4 + 0x80) < 0 ==
      SCARRY4((int)(auStack_90 + 0x80),(int)in_r12 * 4)) {
    uVar1 = *in_r3;
    *(short *)(unaff_r7 + 0x36) = (short)unaff_r7;
    *(short *)((int)method + 0x24) = (short)uVar1;
    *(short *)((int)in_r3 + 0x2e) = (short)method;
    *in_r12 = uVar1;
    in_r12[1] = in_r3;
    in_r12[2] = auStack_90 + unaff_r4 + 0x80;
    in_r12[3] = in_r12;
    in_r12[4] = unaff_lr;
    *(char *)((int)method + ((uint)in_r3 >> 8)) = (char)((uint)in_r3 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(unaff_r7 + 0x24) = ((short)auStack_90 + 0x80 + unaff_r8 * 0x2000) * 2;
  return;
}
