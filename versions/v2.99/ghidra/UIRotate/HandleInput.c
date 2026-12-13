// UIRotate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIRotate__HandleInput (UIRotate_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42389c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIRotate::HandleInput(UIRotate *__this,UITouchInner touch,void *method)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  ushort uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar3 = touch.phase;
  if (cRam00e72e10 == '\0') {
    func_0x00b9583c(0x2e02);
    cRam00e72e10 = '\x01';
  }
  if (iVar3 == 0) {
    iVar3 = (**(code **)((int)__this->klass + 0xd4))(__this);
    if (iVar3 != 1) {
      return false;
    }
    __this->m_FingerId = touch.fingerId;
    fVar10 = touch.position.y - (__this->m_Center).y;
    fVar9 = touch.position.x - (__this->m_Center).x;
    if (0.0 <= fVar10) {
      if (((*(ushort *)(_DAT_00e643b4 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar9 = (float)func_0x00112344(fVar10,fVar9);
      __this->m_TouchDirection = fVar9;
    }
    else {
      if (((*(ushort *)(_DAT_00e643b4 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar9 = (float)func_0x00112344(fVar10,fVar9);
      __this->m_TouchDirection = fVar9 + 6.2831855;
    }
    __this->m_Rotate = false;
    return false;
  }
  if (touch.fingerId != __this->m_FingerId) {
    return false;
  }
  iVar2 = (**(code **)((int)__this->klass + 0xd4))(__this);
  if (iVar2 != 1) {
    return false;
  }
  if (iVar3 == 3) {
    bVar1 = __this->m_Rotate;
    __this->m_FingerId = -1;
    __this->m_TouchDirection = 0.0;
    __this->m_Rotate = false;
    if (bVar1 == false) {
      return false;
    }
    piVar6 = __this->m_Parent;
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar6;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e64fec) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
          goto LAB_00433c6c;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e64fec,1);
LAB_00433c6c:
    (*(code *)*puVar4)(piVar6,__this,2,0,0,puVar4[1]);
    return true;
  }
  if (iVar3 != 1) {
    return false;
  }
  fVar10 = touch.position.y - (__this->m_Center).y;
  fVar9 = touch.position.x - (__this->m_Center).x;
  if (0.0 <= fVar10) {
    if (((*(ushort *)(_DAT_00e643b4 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    fVar9 = (float)func_0x00112344(fVar10,fVar9);
  }
  else {
    if (((*(ushort *)(_DAT_00e643b4 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    fVar9 = (float)func_0x00112344(fVar10,fVar9);
    fVar9 = fVar9 + 6.2831855;
  }
  fVar10 = fVar9 - __this->m_TouchDirection;
  if (fVar10 < 0.0) {
    fVar10 = fVar10 + 6.2831855;
  }
  if (3.1415927 < fVar10) {
    fVar10 = fVar10 + -6.2831855;
  }
  if (__this->m_Rotate == false) {
    fVar8 = fVar10;
    if (fVar10 < 0.0) {
      fVar8 = -fVar10;
    }
    if (fVar8 <= __this->m_MinRotate) {
      return false;
    }
    __this->m_TouchDirection = fVar9;
    __this->m_Rotate = true;
    piVar6 = __this->m_Parent;
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar6;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e64fec) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
          goto LAB_00433cac;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e64fec,1);
LAB_00433cac:
    (*(code *)*puVar4)(piVar6,__this,0,0,0,puVar4[1]);
    piVar6 = __this->m_Parent;
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar6;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      iVar2 = *(int *)(iVar3 + 0x4c);
      uVar7 = 0;
      do {
        uVar5 = (uint)uVar7;
        if (*(int *)(iVar2 + uVar5 * 8) == _DAT_00e64fec) goto LAB_00433d38;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar3 + 0xaa));
    }
  }
  else {
    __this->m_TouchDirection = fVar9;
    piVar6 = __this->m_Parent;
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar6;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      iVar2 = *(int *)(iVar3 + 0x4c);
      uVar7 = 0;
      do {
        uVar5 = (uint)uVar7;
        if (*(int *)(iVar2 + uVar5 * 8) == _DAT_00e64fec) goto LAB_00433d38;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar3 + 0xaa));
    }
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e64fec,1);
LAB_00433d48:
  (*(code *)*puVar4)(piVar6,__this,1,fVar10,0,puVar4[1]);
  return true;
LAB_00433d38:
  puVar4 = (undefined4 *)(iVar3 + *(int *)(iVar2 + uVar5 * 8 + 4) * 8 + 0xbc);
  goto LAB_00433d48;
}
