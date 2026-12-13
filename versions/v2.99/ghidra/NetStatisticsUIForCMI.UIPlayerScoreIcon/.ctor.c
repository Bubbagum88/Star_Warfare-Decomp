// NetStatisticsUIForCMI.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCMI_UIPlayerScoreIcon___ctor (NetStatisticsUIForCMI_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x4494d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI.UIPlayerScoreIcon::_ctor
               (NetStatisticsUIForCMI_UIPlayerScoreIcon *__this,void *method)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  int unaff_r7;
  short unaff_r8;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  undefined1 auStack_10 [8];
  
  if (auStack_10 + (int)in_r12 * 4 != (undefined1 *)0x0 &&
      (int)(auStack_10 + (int)in_r12 * 4) < 0 == SCARRY4((int)auStack_10,(int)in_r12 * 4)) {
    uVar1 = *in_r3;
    *(short *)(unaff_r7 + 0x36) = (short)unaff_r7;
    *(short *)(((int)__this >> 0x20) + 0x24) = (short)uVar1;
    *(short *)((int)in_r3 + 0x2e) = (short)((int)__this >> 0x1f);
    *in_r12 = uVar1;
    in_r12[1] = in_r3;
    in_r12[2] = unaff_r5;
    in_r12[3] = in_r12;
    in_r12[4] = unaff_lr;
    *(char *)(((int)__this >> 0x20) + ((uint)in_r3 >> 8)) = (char)((uint)in_r3 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(unaff_r7 + 0x24) = ((short)auStack_10 + unaff_r8 * 0x2000) * 2;
  return;
}
