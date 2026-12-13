// UIMove - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIMove__HandleInput (UIMove_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x414f54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIMove::HandleInput(UIMove *__this,UITouchInner touch,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ushort uVar6;
  code *pcVar7;
  int *piVar8;
  float extraout_s1;
  UnityEngine_Vector2 v;
  float extraout_s1_00;
  float extraout_s1_01;
  UnityEngine_Vector2 v_00;
  float extraout_s1_02;
  float extraout_s1_03;
  UnityEngine_Vector2 v_01;
  float extraout_s1_04;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  iVar2 = touch.phase;
  if (cRam00e72db2 == '\0') {
    func_0x00b9583c(0x2d51);
    cRam00e72db2 = '\x01';
  }
  if (iVar2 == 0) {
    iVar2 = (**(code **)((int)__this->klass + 0xd4))(__this);
    if (iVar2 != 1) {
      return false;
    }
    __this->m_FingerId = touch.fingerId;
    (__this->m_TouchPosition).x = touch.position.x;
    (__this->m_TouchPosition).y = touch.position.y;
    __this->m_Move = false;
    fStack_3c = 0.0;
    fStack_40 = 0.0;
    v.x = (float)func_0x00ae916c(&fStack_40);
    v.y = extraout_s1;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      v.x = (float)func_0x00ba83b8();
      v.y = extraout_s1_00;
    }
    UIConstant::GetReversePosForScreenAdaptived(&fStack_48,v,(void *)0x0);
    piVar8 = __this->m_Parent;
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar8;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
          goto LAB_00425288;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e64fec,1);
LAB_00425288:
    (*(code *)*puVar3)(piVar8,__this,0,fStack_48,fStack_44,puVar3[1]);
    return false;
  }
  if (touch.fingerId != __this->m_FingerId) {
    return false;
  }
  if (iVar2 == 3) {
    bVar1 = __this->m_Move;
    __this->m_FingerId = -1;
    fStack_3c = 0.0;
    fStack_40 = 0.0;
    func_0x00ae916c(&fStack_40,0,0,0);
    (__this->m_TouchPosition).x = fStack_40;
    (__this->m_TouchPosition).y = fStack_3c;
    __this->m_Move = false;
    if (bVar1 == false) {
      return false;
    }
    fStack_3c = 0.0;
    fStack_40 = 0.0;
    v_00.x = (float)func_0x00ae916c(&fStack_40);
    v_00.y = extraout_s1_01;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      v_00.x = (float)func_0x00ba83b8();
      v_00.y = extraout_s1_02;
    }
    UIConstant::GetReversePosForScreenAdaptived(&fStack_48,v_00,(void *)0x0);
    piVar8 = __this->m_Parent;
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar8;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
          goto LAB_00425480;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e64fec,1);
LAB_00425480:
    (*(code *)*puVar3)(piVar8,__this,2,fStack_48,fStack_44,puVar3[1]);
    return false;
  }
  if (iVar2 != 1) {
    return false;
  }
  fVar11 = touch.position.x - (__this->m_TouchPosition).x;
  fVar10 = touch.position.y - (__this->m_TouchPosition).y;
  if (__this->m_Move == false) {
    fVar9 = fVar11;
    if (fVar11 < 0.0) {
      fVar9 = -fVar11;
    }
    if (fVar9 <= __this->m_MinX) {
      fVar9 = fVar10;
      if (fVar10 < 0.0) {
        fVar9 = -fVar10;
      }
      if (fVar9 <= __this->m_MinY) goto LAB_00425514;
    }
    (__this->m_TouchPosition).x = touch.position.x;
    (__this->m_TouchPosition).y = touch.position.y;
    __this->m_Move = true;
    piVar8 = __this->m_Parent;
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar8;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
          goto LAB_004254f0;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e64fec,1);
LAB_004254f0:
    pcVar7 = (code *)*puVar3;
    uVar4 = puVar3[1];
    uVar5 = 1;
  }
  else {
    (__this->m_TouchPosition).x = touch.position.x;
    (__this->m_TouchPosition).y = touch.position.y;
    piVar8 = __this->m_Parent;
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar8;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
          goto LAB_00425380;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e64fec,1);
LAB_00425380:
    (*(code *)*puVar3)(piVar8,__this,1,fVar11,fVar10,puVar3[1]);
    fStack_3c = 0.0;
    fStack_40 = 0.0;
    v_01.x = (float)func_0x00ae916c(&fStack_40);
    v_01.y = extraout_s1_03;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      v_01.x = (float)func_0x00ba83b8();
      v_01.y = extraout_s1_04;
    }
    UIConstant::GetReversePosForScreenAdaptived(&fStack_48,v_01,(void *)0x0);
    piVar8 = __this->m_Parent;
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar8;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
          goto LAB_004254bc;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e64fec,1);
LAB_004254bc:
    pcVar7 = (code *)*puVar3;
    uVar4 = puVar3[1];
    uVar5 = 3;
    fVar11 = fStack_48;
    fVar10 = fStack_44;
  }
  (*pcVar7)(piVar8,__this,uVar5,fVar11,fVar10,uVar4);
LAB_00425514:
  return __this->m_Move != false;
}
