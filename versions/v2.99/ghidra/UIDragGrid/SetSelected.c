// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__SetSelected (UIDragGrid_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4af960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetSelected(UIDragGrid *__this,UnitUI *ui,int frame,int module,void *method)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  void *unaff_r4;
  int unaff_r5;
  int unaff_r9;
  UnitUI *unaff_r11;
  undefined4 in_r12;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 auStack_28 [4];
  
  puVar2 = (undefined1 *)(frame + 0xe4);
  uVar3 = 0xac6ff948;
  __this->klass = puVar2;
  __this->monitor = (void *)0xac6ff948;
  __this->m_Parent = unaff_r4;
  __this->m_Id = unaff_r5;
  software_bkpt(200);
  software_bkpt(0x9c);
  puVar4 = auStack_28;
  do {
    coprocessor_moveto(0,0,2,unaff_r11,in_cr9,in_cr0);
    unaff_r9 = unaff_r9 + 0x48;
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_function(0,0,0,in_cr0,in_cr11,in_cr5);
    uVar5 = coprocessor_movefromRt(0xb,1,0,in_cr9,in_cr11);
    *puVar2 = (char)puVar2;
    puVar1 = (undefined4 *)coprocessor_movefromRt(0,4,4,in_cr0,in_cr7);
    *puVar1 = puVar2;
    puVar1[1] = (uVar3 * 4 + 0x93) * 4;
    puVar1[2] = (int)unaff_r11 >> 0x1f;
    puVar1[3] = 0;
    puVar1[4] = (int)puVar2 * 4;
    *(undefined4 *)(puVar4 + -4) = 0x4bfc1a;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = in_r12;
    *(undefined1 **)(puVar4 + -0x10) = puVar2;
    *(undefined4 *)(puVar4 + -0x14) = 0xe58d4000;
    puVar4 = puVar4 + -0x14;
    *(char *)(puVar1 + 5) = (char)(puVar1 + 5);
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_moveto(0xb,0,0,uVar5,in_cr10,in_cr11);
    uVar3 = (uint)ui & (int)ui << 1;
    *(char *)&ui->klass = (char)ui;
    unaff_r11 = ui;
  } while( true );
}
