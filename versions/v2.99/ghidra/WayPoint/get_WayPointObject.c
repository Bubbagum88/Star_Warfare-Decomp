// WayPoint - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* WayPoint__get_WayPointObject (WayPoint_o* __this, const MethodInfo* method);
// RVA 0x2cf9bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * WayPoint::get_WayPointObject(WayPoint *__this,void *method)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  int *in_stack_00000000;
  
  iVar1 = AddWayPointDistance;
  iVar2 = *(int *)(((uint)*(ushort *)(unaff_r6 + 0x1e) ^ unaff_r7 * 4) + 4);
  *(undefined2 *)(unaff_r7 * 4 + 6) = 0;
  *in_stack_00000000 = iVar2 << 2;
  in_stack_00000000[1] = iVar2;
  in_stack_00000000[2] = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
