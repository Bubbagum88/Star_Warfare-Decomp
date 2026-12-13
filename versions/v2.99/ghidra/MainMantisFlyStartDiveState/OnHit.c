// MainMantisFlyStartDiveState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantisFlyStartDiveState__OnHit (MainMantisFlyStartDiveState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x278a6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisFlyStartDiveState::OnHit
               (MainMantisFlyStartDiveState *__this,Enemy *enemy,void *method)

{
  short sVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined1 *)((int)&enemy->rigidbody + 3) = 0;
  *(int *)(unaff_r6 + -0x1a8) = unaff_r7 * 4 + unaff_r5;
  sVar1 = *(short *)(unaff_r7 * 2);
  *(undefined1 *)(unaff_r7 * 5) = *(undefined1 *)((int)&enemy[-1].rayhit.m_Normal.y + (int)__this);
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dd0) is written */
  _LAB_00bb4dd0 = unaff_r7;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
  iRam00bb4dc8 = (int)sVar1;
  iRam00bb4dcc = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
