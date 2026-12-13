// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIProps__HandleEvent (UIProps_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x421d58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::HandleEvent
               (UIProps *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  UIControl *pUVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  void *pvVar7;
  uint in_fpscr;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (cRam00e72e00 == '\0') {
    func_0x00b9583c(0x2de9);
    cRam00e72e00 = '\x01';
  }
  if (__this->m_state == 0) {
    iVar5 = 0;
    while( true ) {
      pvVar7 = __this->m_propsLst;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e69758);
      if (iVar1 <= iVar5) {
        return;
      }
      pvVar7 = __this->m_propsLst;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar7,iVar5,_DAT_00e69754);
      if (pUVar2 == control) break;
      iVar5 = iVar5 + 1;
    }
    pvVar7 = __this->m_propsLst;
    piVar4 = __this->m_Parent;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar7,iVar5,_DAT_00e69754);
    if (pUVar2 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = UIControl::get_Id(pUVar2,(void *)0x0);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar8 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    iVar5 = *piVar4;
    uVar9 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
          puVar3 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
          goto LAB_00431ee0;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,1);
LAB_00431ee0:
    (*(code *)*puVar3)(piVar4,__this,1,uVar9,uVar8,puVar3[1]);
  }
  return;
}
