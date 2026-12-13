// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WaitVSRebirthHUD__Draw (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x2cefd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::Draw(WaitVSRebirthHUD *__this,void *method)

{
  int iVar1;
  int in_r2;
  int *in_r3;
  int iVar2;
  int unaff_r7;
  
  iVar1 = WayPoint::AddWayPointDistance;
  iVar2 = *(int *)(((uint)*(ushort *)(*(char *)(in_r2 + -0x1e5ffffb) + 0x1e) ^ unaff_r7 * 4) + 4);
  *(undefined2 *)(unaff_r7 * 4 + 6) = 0;
  *in_r3 = iVar2 << 2;
  in_r3[1] = iVar2;
  in_r3[2] = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
