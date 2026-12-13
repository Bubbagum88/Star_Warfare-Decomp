// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI___ctor (CreateRoomUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x26a7d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::_ctor(CreateRoomUI *__this,UIStateManager *stateMgr,void *method)

{
  uint uVar1;
  void *unaff_r5;
  void *unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr7;
  int in_s0;
  
  coprocessor_moveto(0xe,0,0,in_s0,in_cr0,in_cr7);
  uVar1 = in_s0 >> 0x20;
  *(uint *)(unaff_r7 * 4 + 0x6c) = uVar1;
  *(uint *)((int)unaff_r6 + 0x68) = uVar1;
  stateMgr->klass = (void *)(unaff_r7 << 2);
  stateMgr->monitor = unaff_r5;
  stateMgr->m_CachedPtr = unaff_r6;
  *(char *)(uVar1 >> ((uint)unaff_r6 & 0x1f) | uVar1 << 0x20 - ((uint)unaff_r6 & 0x1f)) =
       (char)stateMgr + '\f';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
