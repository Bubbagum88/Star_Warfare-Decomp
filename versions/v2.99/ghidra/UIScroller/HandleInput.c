// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIScroller__HandleInput (UIScroller_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4273e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScroller::HandleInput(UIScroller *__this,UITouchInner touch,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float fVar4;
  float extraout_r0_01;
  int *piVar5;
  UIControl *__this_00;
  ushort uVar6;
  uint in_fpscr;
  float in_s0;
  float fVar7;
  float fVar8;
  float in_s1;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float in_s2;
  float extraout_s2;
  float fVar9;
  float extraout_s2_00;
  undefined1 extraout_var [12];
  float fVar10;
  void *pvVar11;
  float fVar12;
  undefined4 uVar13;
  undefined1 auStack_98 [20];
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  void *pvStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  void *pvStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  iVar2 = touch.phase;
  if (cRam00e72e29 == '\0') {
    in_s0 = (float)func_0x00b9583c(0x2e1b);
    cRam00e72e29 = '\x01';
    in_s1 = extraout_s1;
    in_s2 = extraout_s2;
  }
  fStack_4c = 0.0;
  fStack_50 = 0.0;
  fStack_54 = 0.0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  fStack_64 = 0.0;
  fStack_6c = 0.0;
  pvStack_70 = (void *)0x0;
  pvStack_74 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = (**(code **)((int)__this->klass + 0xd4))(__this);
    if (iVar2 != 1) {
      return false;
    }
    __this->m_FingerId = touch.fingerId;
    (__this->m_TouchPosition).x = touch.position.x;
    (__this->m_TouchPosition).y = touch.position.y;
    __this->m_Move = false;
  }
  else {
    if (touch.fingerId != __this->m_FingerId) {
      return false;
    }
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        return false;
      }
      fVar9 = (__this->m_TouchPosition).x;
      fVar10 = (__this->m_TouchPosition).y;
      fVar4 = touch.position.y - fVar10;
      fVar7 = touch.position.x - fVar9;
      if (__this->m_NegativeDir != false) {
        fVar4 = fVar10 - touch.position.y;
        fVar7 = fVar9 - touch.position.x;
      }
      if (__this->m_Move == false) {
        fVar9 = fVar7;
        if (fVar7 < 0.0) {
          fVar9 = -fVar7;
        }
        if (fVar9 <= __this->m_MinX) {
          if (fVar4 < 0.0) {
            fVar4 = -fVar4;
          }
          if (fVar4 <= __this->m_MinY) {
            return true;
          }
        }
        (__this->m_TouchPosition).x = touch.position.x;
        (__this->m_TouchPosition).y = touch.position.y;
        __this->m_Move = true;
        OnMove(__this,fVar7,in_s1,(void *)fVar7);
        return true;
      }
      (__this->m_TouchPosition).x = touch.position.x;
      (__this->m_TouchPosition).y = touch.position.y;
      OnMove(__this,fVar7,in_s1,(void *)fVar7);
      piVar5 = __this->m_Parent;
      if (piVar5 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = *piVar5;
      if (*(ushort *)(iVar2 + 0xaa) != 0) {
        uVar6 = 0;
        do {
          if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
            puVar3 = (undefined4 *)
                     (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
            goto LAB_00437810;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
      }
      puVar3 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e64fec,1);
LAB_00437810:
      (*(code *)*puVar3)(piVar5,__this,1,fVar7,fVar4,puVar3[1]);
      return true;
    }
    bVar1 = __this->m_Move;
    __this->m_FingerId = -1;
    __this->m_Move = false;
    pvVar11 = (void *)(__this->m_LastMove).x;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      in_s0 = (float)func_0x00ba83b8();
      in_s1 = extraout_s1_00;
      in_s2 = extraout_s2_00;
    }
    fVar7 = UnityEngine.Mathf::Clamp((void *)0x0,in_s0,in_s1,in_s2,pvVar11);
    uVar13 = 0;
    UnityEngine.Mathf::Clamp
              ((void *)0x0,fVar7,extraout_var._0_4_,extraout_var._4_4_,
               (void *)(__this->m_LastMove).y);
    __this_00 = (UIControl *)(auStack_98 + 0x10);
    fStack_84 = 0.0;
    auStack_98._16_4_ = (void *)0x0;
    func_0x00ae916c(__this_00,extraout_r0,extraout_r0_00,0,uVar13);
    (__this->m_Velocity).x = (float)auStack_98._16_4_;
    (__this->m_Velocity).y = fStack_84;
    __this->m_FingerOn = false;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector2::get_zero((UIControl *)auStack_98,(void *)0x0);
    (__this->m_LastMove).x = (float)auStack_98._0_4_;
    (__this->m_LastMove).y = (float)auStack_98._4_4_;
    if (bVar1 == false) {
      if (__this->m_Dir == 0) {
        fVar7 = (__this->m_TouchPosition).x;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar9 = **(float **)(_DAT_00e64fdc + 0x50);
        UIControl::get_Rect(__this_00,__this);
        pvStack_58 = (void *)auStack_98._16_4_;
        fStack_54 = fStack_84;
        fStack_50 = fStack_80;
        fStack_4c = fStack_7c;
        fVar4 = (float)func_0x00ae9118(&pvStack_58,0);
        fVar4 = fVar7 / fVar9 - fVar4;
        fVar7 = extraout_s1_03;
      }
      else {
        UIControl::get_Rect(__this_00,__this);
        pvStack_68 = (void *)auStack_98._16_4_;
        fStack_64 = fStack_84;
        fStack_60 = fStack_80;
        fStack_5c = fStack_7c;
        fVar4 = (float)func_0x00ae9138(&pvStack_68,0);
        UIControl::get_Rect((UIControl *)auStack_98,__this);
        pvStack_78 = (void *)auStack_98._0_4_;
        pvStack_74 = (void *)auStack_98._4_4_;
        pvStack_70 = (void *)auStack_98._8_4_;
        fStack_6c = (float)auStack_98._12_4_;
        fVar9 = (float)func_0x00ae92b8(&pvStack_78,0);
        fVar10 = (__this->m_TouchPosition).y;
        fVar7 = extraout_s1_01;
        iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
          fVar7 = extraout_s1_02;
        }
        fVar8 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar4 = (fVar4 + fVar9) -
                fVar10 / (fVar8 / *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc));
      }
      fVar9 = __this->m_beginOffsetPos;
      fVar8 = __this->m_Spacing;
      fVar10 = __this->m_maxPos;
      fVar12 = __this->m_minPos;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar7 = extraout_s1_04;
      }
      pvVar11 = (void *)VectorSignedToFloat((int)((fVar4 - fVar9) / fVar8),
                                            (byte)(in_fpscr >> 0x16) & 3);
      uVar13 = 0;
      UnityEngine.Mathf::Clamp((void *)0x0,fVar12 / fVar8,fVar7,fVar10 / fVar8,pvVar11);
      if (__this->m_bQuickMoved != false) {
        fVar7 = (float)VectorSignedToFloat((int)extraout_r0_01,(byte)(in_fpscr >> 0x16) & 3);
        __this->m_ScrollerPos = fVar7 * __this->m_Spacing;
      }
      fStack_84 = 0.0;
      auStack_98._16_4_ = 0.0;
      func_0x00ae916c(auStack_98 + 0x10,0,0,0,uVar13);
      (__this->m_TouchPosition).x = (float)auStack_98._16_4_;
      (__this->m_TouchPosition).y = fStack_84;
      piVar5 = __this->m_Parent;
      if (piVar5 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = *piVar5;
      uVar13 = VectorSignedToFloat((int)extraout_r0_01,(byte)(in_fpscr >> 0x16) & 3);
      if (*(ushort *)(iVar2 + 0xaa) != 0) {
        uVar6 = 0;
        do {
          if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e64fec) {
            puVar3 = (undefined4 *)
                     (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
            goto LAB_004379e0;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
      }
      puVar3 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e64fec,1);
LAB_004379e0:
      (*(code *)*puVar3)(piVar5,__this,4,uVar13,0,puVar3[1]);
    }
    else {
      fStack_84 = 0.0;
      auStack_98._16_4_ = 0.0;
      func_0x00ae916c(auStack_98 + 0x10,0,0,0,uVar13);
      (__this->m_TouchPosition).x = (float)auStack_98._16_4_;
      (__this->m_TouchPosition).y = fStack_84;
    }
  }
  return true;
}
