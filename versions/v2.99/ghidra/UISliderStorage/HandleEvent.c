// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__HandleEvent (UISliderStorage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x50c9bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::HandleEvent
               (UISliderStorage *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *method_00;
  void *method_01;
  int *piVar4;
  int iVar5;
  void *__this_00;
  ushort uVar6;
  code *pcVar7;
  uint in_fpscr;
  float fVar8;
  undefined8 uVar9;
  float in_stack_00000000;
  
  uVar9 = CONCAT44(lparam,wparam);
  if (cRam00e7313c == '\0') {
    uVar9 = func_0x00b9583c(0x2e87);
    cRam00e7313c = '\x01';
  }
  uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar2 = (undefined4)uVar9;
  if ((UIScroller *)control == __this->m_scroller) {
    if (command == 3) {
      __this_00 = __this->m_PropsPanels;
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674(uVar2,uVar3);
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                        (__this_00,_DAT_00e698c8);
      uVar2 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)func_0x00112558(method,uVar2);
      piVar4 = __this->m_Parent;
      if (piVar4 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = *piVar4;
      if (*(ushort *)(iVar5 + 0xaa) != 0) {
        uVar6 = 0;
        do {
          if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
            puVar1 = (undefined4 *)
                     (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
            goto LAB_0051cd90;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(iVar5 + 0xaa));
      }
      puVar1 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,1);
LAB_0051cd90:
      (*(code *)*puVar1)(piVar4,__this,1,fVar8,in_stack_00000000,puVar1[1]);
      SetAllEnable(__this,false,method_00);
      SetEnable(__this,(int)fVar8,true,method_01);
      __this->m_selectPanel = (int)fVar8;
    }
  }
  else {
    if (command == 3) {
      piVar4 = __this->m_Parent;
      iVar5 = __this->m_selectPanel;
      if (piVar4 == (int *)0x0) {
        func_0x00bbf674(uVar2,uVar3);
      }
      fVar8 = (float)VectorSignedToFloat(iVar5 * 9,(byte)(in_fpscr >> 0x16) & 3);
      iVar5 = *piVar4;
      in_stack_00000000 = fVar8 + in_stack_00000000;
      method = (void *)(fVar8 + (float)method);
      if (*(ushort *)(iVar5 + 0xaa) != 0) {
        uVar6 = 0;
        do {
          if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
            puVar1 = (undefined4 *)
                     (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
            goto LAB_0051cc04;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(iVar5 + 0xaa));
      }
      puVar1 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,1);
LAB_0051cc04:
      pcVar7 = (code *)*puVar1;
      uVar2 = puVar1[1];
      uVar3 = 2;
    }
    else {
      switch(command) {
      case 0:
        piVar4 = __this->m_Parent;
        iVar5 = __this->m_selectPanel;
        if (piVar4 == (int *)0x0) {
          func_0x00bbf674(uVar2,uVar3);
        }
        fVar8 = (float)VectorSignedToFloat(iVar5 * 9,(byte)(in_fpscr >> 0x16) & 3);
        iVar5 = *piVar4;
        method = (void *)(fVar8 + (float)method);
        if (*(ushort *)(iVar5 + 0xaa) != 0) {
          uVar6 = 0;
          do {
            if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
              puVar1 = (undefined4 *)
                       (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
              goto code_r0x0051cdf0;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ushort *)(iVar5 + 0xaa));
        }
        puVar1 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,1);
code_r0x0051cdf0:
        pcVar7 = (code *)*puVar1;
        uVar2 = puVar1[1];
        uVar3 = 6;
        break;
      case 1:
        piVar4 = __this->m_Parent;
        iVar5 = __this->m_selectPanel;
        if (piVar4 == (int *)0x0) {
          func_0x00bbf674(uVar2,uVar3);
        }
        fVar8 = (float)VectorSignedToFloat(iVar5 * 9,(byte)(in_fpscr >> 0x16) & 3);
        iVar5 = *piVar4;
        method = (void *)(fVar8 + (float)method);
        if (*(ushort *)(iVar5 + 0xaa) != 0) {
          uVar6 = 0;
          do {
            if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
              puVar1 = (undefined4 *)
                       (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
              goto code_r0x0051ce24;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ushort *)(iVar5 + 0xaa));
        }
        puVar1 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,1);
code_r0x0051ce24:
        pcVar7 = (code *)*puVar1;
        uVar2 = puVar1[1];
        uVar3 = 4;
        break;
      case 2:
        piVar4 = __this->m_Parent;
        if (piVar4 == (int *)0x0) {
          func_0x00bbf674(uVar2,uVar3);
        }
        iVar5 = *piVar4;
        if (*(ushort *)(iVar5 + 0xaa) != 0) {
          uVar6 = 0;
          do {
            if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
              puVar1 = (undefined4 *)
                       (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
              goto code_r0x0051ce58;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ushort *)(iVar5 + 0xaa));
        }
        puVar1 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,1);
code_r0x0051ce58:
        pcVar7 = (code *)*puVar1;
        uVar2 = puVar1[1];
        uVar3 = 5;
        break;
      default:
        goto LAB_0051ceb0;
      case 4:
        piVar4 = __this->m_Parent;
        iVar5 = __this->m_selectPanel;
        if (piVar4 == (int *)0x0) {
          func_0x00bbf674(uVar2,uVar3);
        }
        fVar8 = (float)VectorSignedToFloat(iVar5 * 9,(byte)(in_fpscr >> 0x16) & 3);
        iVar5 = *piVar4;
        in_stack_00000000 = fVar8 + in_stack_00000000;
        method = (void *)(fVar8 + (float)method);
        if (*(ushort *)(iVar5 + 0xaa) != 0) {
          uVar6 = 0;
          do {
            if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
              puVar1 = (undefined4 *)
                       (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
              goto code_r0x0051ce8c;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ushort *)(iVar5 + 0xaa));
        }
        puVar1 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,1);
code_r0x0051ce8c:
        pcVar7 = (code *)*puVar1;
        uVar2 = puVar1[1];
        uVar3 = 3;
      }
    }
    (*pcVar7)(piVar4,__this,uVar3,method,in_stack_00000000,uVar2);
  }
LAB_0051ceb0:
  return;
}
