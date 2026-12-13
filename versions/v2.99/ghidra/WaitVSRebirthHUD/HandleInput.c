// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool WaitVSRebirthHUD__HandleInput (WaitVSRebirthHUD_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2cf784

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WaitVSRebirthHUD::HandleInput(WaitVSRebirthHUD *__this,UITouchInner touch,void *method)

{
  undefined4 uVar1;
  int unaff_r6;
  
  uVar1 = WayPoint::AddWayPointDistance;
  *(undefined2 *)(touch.fingerId + 6) = 0;
  *(int *)touch.position.x = unaff_r6 << 2;
  *(int *)((int)touch.position.x + 4) = unaff_r6;
  *(undefined4 *)((int)touch.position.x + 8) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
