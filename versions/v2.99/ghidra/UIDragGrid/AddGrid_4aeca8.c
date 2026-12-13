// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIDragGrid_UIDragIcon_o* UIDragGrid__AddGrid (UIDragGrid_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4aeca8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIDragGrid_UIDragIcon *
UIDragGrid::AddGrid(UIDragGrid *__this,UnitUI *ui,int frame,int module,void *method)

{
  void *unaff_r4;
  int in_r12;
  
  ui->klass = unaff_r4;
  *(undefined1 *)(in_r12 + (frame & 0x7fffffU) * 0x40) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
