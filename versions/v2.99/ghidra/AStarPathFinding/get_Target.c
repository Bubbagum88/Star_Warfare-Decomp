// AStarPathFinding - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// WayPoint_o* AStarPathFinding__get_Target (AStarPathFinding_o* __this, const MethodInfo* method);
// RVA 0x3f4cdc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WayPoint * AStarPathFinding::get_Target(AStarPathFinding *__this,void *method)

{
  int unaff_r5;
  undefined4 unaff_r7;
  code *unaff_r8;
  undefined4 in_cr0;
  
  *(short *)(unaff_r5 + 0x2c) = (short)method;
  software_interrupt(0xb3);
  if ((int)method << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)method & 0x40000000) == 0) {
    (*unaff_r8)(__this,method,(int)method * 4,(int)method << 2);
    coprocessor_load(0,in_cr0,unaff_r5 + 4);
    software_interrupt(0x58);
    software_interrupt(0x4c);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)((int)method * 4 + 0x50) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
