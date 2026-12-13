// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__AddNum (UIDragGrid_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t num, const MethodInfo* method);
// RVA 0x4af5f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::AddNum(UIDragGrid *__this,int gridID,UnitUI *ui,int frame,int num,void *method)

{
  undefined4 *unaff_r6;
  undefined4 in_cr5;
  undefined4 in_cr11;
  
  *(char *)&ui->klass = (char)__this;
  coprocessor_movefromRt(0xb,1,0,in_cr5,in_cr11);
  *unaff_r6 = 0xe3a01000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
