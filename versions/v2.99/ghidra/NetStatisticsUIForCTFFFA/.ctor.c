// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA___ctor (NetStatisticsUIForCTFFFA_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x44abf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::_ctor
               (NetStatisticsUIForCTFFFA *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  undefined1 auStack_10 [8];
  
  if (auStack_10 + (int)in_r12 * 4 != (undefined1 *)0x0 &&
      (int)(auStack_10 + (int)in_r12 * 4) < 0 == SCARRY4((int)auStack_10,(int)in_r12 * 4)) {
    uVar1 = *in_r3;
    *(short *)(unaff_r7 + 0x36) = (short)unaff_r7;
    *(short *)&stateMgr->m_UIPopupManager = (short)uVar1;
    *(short *)((int)in_r3 + 0x2e) = (short)stateMgr;
    *in_r12 = uVar1;
    in_r12[1] = in_r3;
    in_r12[2] = unaff_r5;
    in_r12[3] = in_r12;
    in_r12[4] = unaff_lr;
    *(char *)((int)&stateMgr->klass + ((uint)in_r3 >> 8)) = (char)((uint)in_r3 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(unaff_r7 + 0x24) = 0x68;
  return;
}
