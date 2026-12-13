// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__SetGridTexture (UIDragGrid_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4afc14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetGridTexture
               (UIDragGrid *__this,int gridID,UnitUI *ui,int frame,int module,void *method)

{
  undefined4 *puVar1;
  UnitUI *unaff_r4;
  int unaff_r7;
  int unaff_r9;
  undefined4 in_r12;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr14;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x4bfc1a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(UnitUI **)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe58d4000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    *(char *)&__this->klass = (char)__this;
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_moveto(0xb,0,0,unaff_lr,in_cr10,in_cr11);
    *(char *)gridID = (char)gridID;
    coprocessor_moveto(0,0,2,gridID,in_cr9,in_cr0);
    unaff_r9 = unaff_r9 + 0x48;
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_function(0,0,0,in_cr0,in_cr11,in_cr5);
    unaff_lr = coprocessor_movefromRt(0xb,1,0,in_cr9,in_cr11);
    *(char *)&ui->klass = (char)ui;
    puVar1 = (undefined4 *)coprocessor_movefromRt(0,4,4,in_cr0,in_cr7);
    *puVar1 = ui;
    puVar1[1] = ((gridID & gridID << 1) * 4 + 0x93) * 4;
    puVar1[2] = gridID >> 0x1f;
    puVar1[3] = 0;
    puVar1[4] = unaff_r7;
    __this = (UIDragGrid *)(puVar1 + 5);
    unaff_r7 = (int)ui << 2;
    unaff_r4 = ui;
  } while( true );
}
