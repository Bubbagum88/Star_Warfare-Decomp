// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA__Add (NetStatisticsUIForCTFFFA_o* __this, NetStatisticsUIForCTFFFA_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x44d908

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::Add
               (NetStatisticsUIForCTFFFA *__this,
               NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *playerIcon,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int *in_r12;
  undefined1 auStack_7ffffffe [2147483630];
  undefined1 auStack_10 [8];
  
  *(int *)((int)method + (int)playerIcon) = unaff_r4;
  *in_r12 = in_r3;
  in_r12[1] = unaff_r4;
  in_r12[2] = unaff_r5;
  iVar1 = unaff_r5 + ((int)(auStack_7ffffffe + -0x12) >> 0x20);
  _UNK_0045e58c = iVar1 * 4;
  *(int *)(_UNK_0045e58c + 0x68) = _UNK_0045e58c;
                    /* WARNING (jumptable): Read-only address (ram,0x0045e58c) is written */
                    /* WARNING: Read-only address (ram,0x0045e58c) is written */
  *(int *)(_UNK_0045e58c + 0x74) = in_r3 >> 0x20;
  *(int *)(in_r3 + 0x60) = in_r3 >> 0x20;
  *(uint *)((int)method + 0x58) = (uint)method >> 0xf;
  *(uint *)(in_r3 * 4 + 0x54) = (uint)method >> 0xf;
  _UNK_0045e540 = (uint)*(ushort *)(in_r3 + 0x36);
  *(uint *)(_UNK_0045e540 + 0x1c) = _UNK_0045e540;
                    /* WARNING (jumptable): Read-only address (ram,0x0045e540) is written */
                    /* WARNING: Read-only address (ram,0x0045e540) is written */
                    /* WARNING: Could not recover jumptable at 0x0045e28c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)auStack_10)((in_r3 << 2) >> 0x20,iVar1 * 0x10);
  return;
}
