// UISliderStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStage__HandleEvent (UISliderStage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x509d8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::HandleEvent
               (UISliderStage *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  void *method_00;
  int *piVar5;
  void *pvVar6;
  ushort uVar7;
  uint in_fpscr;
  undefined8 uVar8;
  undefined4 uVar9;
  
  uVar8 = CONCAT44(lparam,wparam);
  if (cRam00e7312d == '\0') {
    uVar8 = func_0x00b9583c(0x2e79);
    cRam00e7312d = '\x01';
  }
  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((UIScroller *)control == __this->m_scroller) {
    if (command == 3) {
      pvVar6 = __this->m_StageIcons;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674((int)uVar8,uVar9);
      }
      iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar6,_DAT_00e698a0);
      uVar9 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = (float)func_0x00112558(method,uVar9);
      piVar5 = __this->m_Parent;
      if (piVar5 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = *piVar5;
      if (*(ushort *)(iVar1 + 0xaa) != 0) {
        uVar7 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e64fec) {
            puVar3 = (undefined4 *)
                     (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
            goto UISliderStage_SetEnable;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
      }
      puVar3 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e64fec,1);
UISliderStage_SetEnable:
      (*(code *)*puVar3)(piVar5,__this,1,fVar4);
      SetAllEnable(__this,false,method_00);
      if (cRam00e7312a == '\0') {
        func_0x00b9583c(0x2e7c);
        cRam00e7312a = '\x01';
      }
      pvVar6 = __this->m_StageIcons;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar6,(int)fVar4,_DAT_00e698a4);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      *(undefined1 *)((int)pvVar6 + 0x21) = 1;
      return;
    }
  }
  else {
    piVar5 = __this->m_Parent;
    if (control == (UIControl *)0x0) {
      func_0x00bbf674((int)uVar8,uVar9);
    }
    iVar1 = UIControl::get_Id(control,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar5;
    uVar9 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e64fec) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
          goto LAB_00519f34;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e64fec,1);
LAB_00519f34:
    (*(code *)*puVar3)(piVar5,__this,0,uVar9);
  }
  return;
}
