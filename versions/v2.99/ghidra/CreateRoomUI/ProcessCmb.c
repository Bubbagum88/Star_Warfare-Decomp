// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI__ProcessCmb (CreateRoomUI_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x273be4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ProcessCmb(CreateRoomUI *__this,UIControl *control,void *method)

{
  uint uVar1;
  uint in_r3;
  
  uVar1 = ((uint)__this & in_r3) >> 8;
  *(uint *)(uVar1 * 0x2000) = uVar1 * 0x1000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
