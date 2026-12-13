// UIListPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer__HandleEvent (UIListPlayer_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x40bbf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::HandleEvent
               (UIListPlayer *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  ushort uVar5;
  uint in_fpscr;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 in_stack_00000000;
  
  uVar6 = CONCAT44(lparam,wparam);
  if (cRam00e72d8a == '\0') {
    uVar6 = func_0x00b9583c(0x2d2e);
    cRam00e72d8a = '\x01';
  }
  piVar4 = __this->m_Parent;
  if (control == (UIControl *)0x0) {
    func_0x00bbf674((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  }
  iVar1 = UIControl::get_Id(control,(void *)0x0);
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *piVar4;
  uVar7 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  if (*(ushort *)(iVar2 + 0xaa) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e64fec) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xbc);
        goto LAB_0041bcd4;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar2 + 0xaa));
  }
  puVar3 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,1);
LAB_0041bcd4:
  (*(code *)*puVar3)(piVar4,__this,0,uVar7,in_stack_00000000,puVar3[1]);
  return;
}
