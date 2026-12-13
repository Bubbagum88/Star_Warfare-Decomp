// UIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGift__HandleEvent (UIGift_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4c3760

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::HandleEvent(UIGift *__this,UIControl *control,int command,float wparam,float lparam,
                        void *method)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort uVar4;
  int *piVar5;
  uint in_fpscr;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 in_stack_00000000;
  
  uVar6 = CONCAT44(lparam,wparam);
  if (cRam00e72fbd == '\0') {
    uVar6 = func_0x00b9583c(0x2cd9);
    cRam00e72fbd = '\x01';
  }
  if ((UIClickButton *)control == __this->m_confirm) {
    piVar5 = __this->m_Parent;
    bVar1 = __this->m_currentDay;
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    iVar2 = *piVar5;
    uVar7 = VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e64fec) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xbc);
          goto LAB_004d3838;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e64fec,1);
LAB_004d3838:
    (*(code *)*puVar3)(piVar5,__this,0,uVar7,in_stack_00000000,puVar3[1]);
  }
  return;
}
