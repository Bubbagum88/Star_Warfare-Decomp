// UIWheelButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIWheelButton__HandleInput (UIWheelButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2ace6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIWheelButton::HandleInput(UIWheelButton *__this,UITouchInner touch,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int *piVar6;
  ushort uVar7;
  code *pcVar8;
  void *method_00;
  void *extraout_s0;
  void *value;
  float fVar9;
  float fVar10;
  
  iVar1 = touch.phase;
  if (cRam00e72829 == '\0') {
    func_0x00b9583c(0x2f1b);
    cRam00e72829 = '\x01';
  }
  if (iVar1 == 0) {
    iVar1 = (**(code **)((int)__this->klass + 0xd4))(__this);
    bVar5 = false;
    if (iVar1 == 1) {
      __this->m_State = 1;
      __this->m_FingerId = touch.fingerId;
      piVar6 = __this->m_Parent;
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = *piVar6;
      if (*(ushort *)(iVar1 + 0xaa) != 0) {
        uVar7 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e64fec) {
            puVar2 = (undefined4 *)
                     (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
            goto LAB_002bd07c;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
      }
      puVar2 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e64fec,1);
LAB_002bd07c:
      (*(code *)*puVar2)(piVar6,__this,0,0,0,puVar2[1]);
      bVar5 = true;
    }
  }
  else {
    bVar5 = false;
    if (touch.fingerId == __this->m_FingerId) {
      if (iVar1 == 3) {
        __this->m_State = 0;
        __this->m_FingerId = -1;
        piVar6 = __this->m_Parent;
        if (piVar6 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar1 = *piVar6;
        if (*(ushort *)(iVar1 + 0xaa) != 0) {
          uVar7 = 0;
          do {
            if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e64fec) {
              puVar2 = (undefined4 *)
                       (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
              goto LAB_002bd154;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
        }
        puVar2 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e64fec,1);
LAB_002bd154:
        pcVar8 = (code *)*puVar2;
        uVar3 = puVar2[1];
        uVar4 = 2;
        fVar9 = 0.0;
      }
      else {
        if (iVar1 != 1) {
          return true;
        }
        fVar10 = touch.position.y - (__this->m_Center).y;
        fVar9 = touch.position.x - (__this->m_Center).x;
        if (0.0 <= fVar10) {
          if (((*(ushort *)(_DAT_00e643b4 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          method_00 = (void *)func_0x00112344(fVar10,fVar9);
          value = extraout_s0;
        }
        else {
          if (((*(ushort *)(_DAT_00e643b4 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          fVar9 = (float)func_0x00112344(fVar10,fVar9);
          method_00 = (void *)(fVar9 + 6.2831855);
          value = method_00;
        }
        set_Direction(__this,(float)value,method_00);
        piVar6 = __this->m_Parent;
        fVar9 = __this->m_Direction;
        if (piVar6 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar1 = *piVar6;
        if (*(ushort *)(iVar1 + 0xaa) != 0) {
          uVar7 = 0;
          do {
            if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e64fec) {
              puVar2 = (undefined4 *)
                       (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
              goto LAB_002bd18c;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
        }
        puVar2 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e64fec,1);
LAB_002bd18c:
        pcVar8 = (code *)*puVar2;
        uVar3 = puVar2[1];
        uVar4 = 1;
      }
      bVar5 = true;
      (*pcVar8)(piVar6,__this,uVar4,fVar9,0,uVar3);
    }
  }
  return bVar5;
}
