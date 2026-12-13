// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetClipOffs (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0x4a6364

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004b6b52) */
/* WARNING: Removing unreachable block (ram,0x004b707c) */
/* WARNING: Removing unreachable block (ram,0x004b7082) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetClipOffs
               (UIControlVisible *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  undefined1 *puVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  undefined4 unaff_r4;
  int *piVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r11;
  int in_r12;
  void **ppvVar5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined8 uVar6;
  undefined1 uStack00000010;
  undefined4 uStack00000018;
  undefined1 *puStack00000020;
  undefined4 uStack00000024;
  undefined1 uStack00000028;
  void *apvStack_18 [2];
  
  apvStack_18[0] = method;
  ppvVar5 = apvStack_18;
  if (unaff_r5 != 0) {
    coprocessor_moveto(10,4,0,index,in_cr1,in_cr0);
    coprocessor_function(8,1,5,in_cr9,in_cr0,in_cr15);
    *(short *)((int)method + 0x28) = (short)unaff_r4;
    do {
      coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
      coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
      ppvVar5[8] = (void *)0x4b8692;
      ppvVar5[7] = ppvVar5 + 9;
      ppvVar5[6] = (void *)in_r12;
      ppvVar5[5] = *ppvVar5;
      ppvVar5[4] = (void *)in_r3;
      ppvVar5[3] = (void *)(((in_r3 << 2) >> 0x20) - unaff_r5);
      ppvVar5 = ppvVar5 + 3;
      coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
    } while( true );
  }
  puStack00000020 = &uStack00000028;
  __this->klass = __this;
  *(ushort *)(index + 0x36) =
       (short)in_r12 + ((ushort)((uint)unaff_r4 >> 0x10) & (ushort)((uint)unaff_r6 >> 0x10));
  uStack00000024 = 0x4b67ae;
  uStack00000018 = 0x51000000;
  _uStack00000010 = 0x51;
  uVar6 = CONCAT44(clip_offs.y,&UNK_00988d0c);
  coprocessor_movefromRt(0,5,0,in_cr8,in_cr0);
  iVar2 = unaff_r11 + (in_r12 >> 0x20) + 8;
  *(undefined4 *)(unaff_r6 + iVar2) = 0x85;
  iVar2 = in_r12 + iVar2 * 0x10;
  iVar3 = *(int *)(iVar2 + 0x10);
  puVar1 = &uStack00000028;
  if (iVar3 == 0) {
    uVar6 = func_0x00bbf674(&UNK_00988d0c,clip_offs.y,iVar2,index,&uStack00000010);
    puVar1 = puStack00000020;
  }
  puStack00000020 = puVar1;
  piVar4 = *(int **)(iVar3 + 8);
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),iVar3,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 0x1ac))(piVar4,*(undefined4 *)(*piVar4 + 0x1b0));
  return;
}
