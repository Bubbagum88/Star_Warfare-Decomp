// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScroller__Update (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x427b44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::Update(UIScroller *__this,void *method)

{
  uint uVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  undefined4 *puVar2;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  uint in_fpscr;
  uint uVar7;
  uint uVar8;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float fVar9;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  void *pvVar14;
  void *method_00;
  
  if (cRam00e72e2a == '\0') {
    func_0x00b9583c(0x2e1c);
    cRam00e72e2a = '\x01';
  }
  if (__this->m_Moving == false) {
    return;
  }
  iVar5 = __this->m_MinSpeed;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar10 = __this->m_deltaTime;
  in_fpscr = in_fpscr & 0xfffffff;
  fVar13 = (__this->m_Velocity).x;
  if (fVar10 == 0.0) {
    fVar10 = extraout_r0;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar11 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = ABS(fVar13);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar13 < fVar11) << 0x1f;
  uVar7 = uVar1 | (uint)(NAN(fVar13) || NAN(fVar11)) << 0x1c;
  if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar7 >> 0x1c) & 1)) {
    pvVar14 = (void *)(__this->m_Velocity).x;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar13 = (float)func_0x00ba83b8();
    }
    UnityEngine.Mathf::Sign((void *)0x0,fVar13,pvVar14);
    fVar13 = (float)pvVar14 + fVar10 * -60.0 * extraout_r0_01;
LAB_00437ca0:
    (__this->m_Velocity).x = fVar13;
  }
  else if (__this->m_FingerOn == false) {
    pvVar14 = (void *)(__this->m_Velocity).x;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar13 = (float)func_0x00ba83b8();
    }
    UnityEngine.Mathf::Sign((void *)0x0,fVar13,pvVar14);
    fVar13 = fVar11 * extraout_r0_00;
    goto LAB_00437ca0;
  }
  fVar13 = (__this->m_Velocity).y;
  pvVar14 = (void *)(uint)*(byte *)(_DAT_00e643b4 + 0xb2);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
     (pvVar14 = *(void **)(_DAT_00e643b4 + 0x60), pvVar14 == (void *)0x0)) {
    func_0x00ba83b8();
    pvVar14 = extraout_r1;
  }
  fVar13 = ABS(fVar13);
  uVar7 = uVar7 & 0xfffffff;
  uVar1 = uVar7 | (uint)(fVar13 < fVar11) << 0x1f;
  uVar8 = uVar1 | (uint)(NAN(fVar13) || NAN(fVar11)) << 0x1c;
  if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar8 >> 0x1c) & 1)) {
    pvVar14 = (void *)(__this->m_Velocity).y;
    uVar7 = uVar8;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar13 = (float)func_0x00ba83b8();
      uVar7 = uVar8;
    }
    UnityEngine.Mathf::Sign((void *)0x0,fVar13,pvVar14);
    fVar13 = (float)pvVar14 + fVar10 * -60.0 * extraout_r0_03;
    pvVar14 = extraout_r1_01;
LAB_00437d90:
    (__this->m_Velocity).y = fVar13;
    uVar8 = uVar7;
  }
  else if ((__this->m_FingerOn == false) &&
          (method_00 = (void *)(__this->m_Velocity).y, uVar8 = uVar7, (float)method_00 != 0.0)) {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar13 = (float)func_0x00ba83b8();
    }
    UnityEngine.Mathf::Sign((void *)0x0,fVar13,method_00);
    fVar13 = fVar11 * extraout_r0_02;
    pvVar14 = extraout_r1_00;
    goto LAB_00437d90;
  }
  if (__this->m_Dir == 1) {
    __this->m_ScrollerPos = __this->m_ScrollerPos + fVar10 * (__this->m_Velocity).y * 100.0;
    LoopScrollerPos(__this,pvVar14);
    pvVar14 = (void *)__this->m_ScrollerPos;
    fVar13 = extraout_s0_01;
    fVar12 = extraout_s1_01;
    fVar9 = extraout_s2_01;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar13 = extraout_s0_02;
      fVar12 = extraout_s1_02;
      fVar9 = extraout_s2_02;
    }
    UnityEngine.Mathf::Clamp((void *)0x0,fVar13,fVar12,fVar9,pvVar14);
    __this->m_ScrollerPos = extraout_r0_05;
    if (__this->m_FingerOn != false) {
      return;
    }
    fVar13 = (__this->m_Velocity).y;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar13 = ABS(fVar13);
    uVar7 = uVar8 & 0xfffffff | (uint)(fVar13 == fVar11) << 0x1e;
    uVar1 = uVar7 | (uint)(fVar11 <= fVar13) << 0x1d;
    if ((bool)((byte)(uVar1 >> 0x1d) & 1) && !SUB41(uVar7 >> 0x1e,0)) {
      return;
    }
    fVar13 = __this->m_ScrollerPos;
    iVar5 = (int)(fVar13 / __this->m_Spacing + 0.5);
    if (__this->m_destIndex != -1) {
      iVar5 = __this->m_destIndex;
    }
    fVar12 = (float)VectorSignedToFloat(iVar5,(byte)(uVar1 >> 0x16) & 3);
    fVar11 = __this->m_Spacing * fVar12;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (20.0 < ABS(fVar13 - fVar11)) goto LAB_0043802c;
    __this->m_ScrollerPos = fVar11;
    __this->m_destIndex = -1;
    (__this->m_Velocity).y = 0.0;
    __this->m_Moving = false;
    piVar6 = __this->m_Parent;
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar6;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e64fec) {
          iVar3 = *(int *)(iVar5 + 0x4c) + (uint)uVar4 * 8;
          goto LAB_00438184;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar5 + 0xaa));
    }
  }
  else {
    if (__this->m_Dir != 0) {
      return;
    }
    fVar13 = (float)VectorSignedToFloat((int)(fVar10 * (__this->m_Velocity).x * 100.0),
                                        (byte)(uVar8 >> 0x16) & 3);
    __this->m_ScrollerPos = __this->m_ScrollerPos + fVar13;
    LoopScrollerPos(__this,pvVar14);
    pvVar14 = (void *)__this->m_ScrollerPos;
    fVar13 = extraout_s0;
    fVar12 = extraout_s1;
    fVar9 = extraout_s2;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar13 = extraout_s0_00;
      fVar12 = extraout_s1_00;
      fVar9 = extraout_s2_00;
    }
    UnityEngine.Mathf::Clamp((void *)0x0,fVar13,fVar12,fVar9,pvVar14);
    __this->m_ScrollerPos = extraout_r0_04;
    if (__this->m_FingerOn != false) {
      return;
    }
    fVar13 = (__this->m_Velocity).x;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar13 = ABS(fVar13);
    uVar7 = uVar8 & 0xfffffff | (uint)(fVar13 == fVar11) << 0x1e;
    uVar1 = uVar7 | (uint)(fVar11 <= fVar13) << 0x1d;
    if ((bool)((byte)(uVar1 >> 0x1d) & 1) && !SUB41(uVar7 >> 0x1e,0)) {
      return;
    }
    fVar13 = __this->m_ScrollerPos;
    iVar5 = (int)(fVar13 / __this->m_Spacing + 0.5);
    if (__this->m_destIndex != -1) {
      iVar5 = __this->m_destIndex;
    }
    fVar12 = (float)VectorSignedToFloat(iVar5,(byte)(uVar1 >> 0x16) & 3);
    fVar11 = __this->m_Spacing * fVar12;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (20.0 < ABS(fVar13 - fVar11)) {
LAB_0043802c:
      fVar13 = __this->m_ScrollerPos;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar11 = fVar11 - fVar13;
      UnityEngine.Mathf::Sign((void *)0x0,fVar11,(void *)fVar11);
      __this->m_ScrollerPos = fVar13 + fVar10 * extraout_r0_06 * 100.0 * 10.0;
      return;
    }
    __this->m_ScrollerPos = fVar11;
    (__this->m_Velocity).x = 0.0;
    __this->m_destIndex = -1;
    __this->m_Moving = false;
    piVar6 = __this->m_Parent;
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar6;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e64fec) {
          iVar3 = *(int *)(iVar5 + 0x4c) + (uint)uVar4 * 8;
LAB_00438184:
          puVar2 = (undefined4 *)(iVar5 + *(int *)(iVar3 + 4) * 8 + 0xbc);
          goto LAB_00438190;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar5 + 0xaa));
    }
  }
  puVar2 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e64fec,1);
LAB_00438190:
  (*(code *)*puVar2)(piVar6,__this,3,fVar12,0,puVar2[1]);
  return;
}
