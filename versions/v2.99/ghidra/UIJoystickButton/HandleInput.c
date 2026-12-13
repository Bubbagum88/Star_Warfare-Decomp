// UIJoystickButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIJoystickButton__HandleInput (UIJoystickButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x406444

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIJoystickButton::HandleInput(UIJoystickButton *__this,UITouchInner touch,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *method_00;
  undefined4 uVar4;
  bool bVar5;
  int *piVar6;
  ushort uVar7;
  code *pcVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  
  iVar1 = touch.phase;
  if (cRam00e72d6e == '\0') {
    func_0x00b9583c(0x2d14);
    cRam00e72d6e = '\x01';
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
            goto LAB_004166f0;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
      }
      puVar2 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e64fec,1);
LAB_004166f0:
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
        __this->m_Distance = 0.0;
        UpdatePosition(__this,(void *)0xffffffff);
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
              goto LAB_004167cc;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
        }
        puVar2 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e64fec,1);
LAB_004167cc:
        pcVar8 = (code *)*puVar2;
        uVar3 = puVar2[1];
        uVar4 = 2;
        fVar12 = 0.0;
        fVar11 = 0.0;
      }
      else {
        if (iVar1 != 1) {
          return true;
        }
        fVar12 = touch.position.y - (__this->m_Center).y;
        fVar11 = touch.position.x - (__this->m_Center).x;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar10 = fVar11 * fVar11 + fVar12 * fVar12;
        fVar9 = SQRT(fVar10);
        if (NAN(fVar9)) {
          fVar9 = (float)func_0x00112d34(fVar10);
        }
        __this->m_Distance = fVar9;
        fVar10 = __this->m_MinDistance;
        if ((0.0 <= fVar10) && (fVar9 < fVar10)) {
          __this->m_Distance = fVar10;
          fVar9 = fVar10;
        }
        fVar10 = __this->m_MaxDistance;
        if ((0.0 <= fVar10) && (fVar10 < fVar9)) {
          __this->m_Distance = fVar10;
        }
        if (0.0 <= fVar12) {
          if (((*(ushort *)(_DAT_00e643b4 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          uVar13 = func_0x00112344(fVar12,fVar11);
          method_00 = (void *)((ulonglong)uVar13 >> 0x20);
          __this->m_Direction = (float)uVar13;
        }
        else {
          if (((*(ushort *)(_DAT_00e643b4 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          uVar13 = func_0x00112344(fVar12,fVar11);
          method_00 = (void *)((ulonglong)uVar13 >> 0x20);
          __this->m_Direction = (float)uVar13 + 6.2831855;
        }
        UpdatePosition(__this,method_00);
        piVar6 = __this->m_Parent;
        fVar11 = __this->m_Direction;
        fVar12 = __this->m_Distance;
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
              goto LAB_00416804;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
        }
        puVar2 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e64fec,1);
LAB_00416804:
        pcVar8 = (code *)*puVar2;
        uVar3 = puVar2[1];
        uVar4 = 1;
      }
      bVar5 = true;
      (*pcVar8)(piVar6,__this,uVar4,fVar11,fVar12,uVar3);
    }
  }
  return bVar5;
}
