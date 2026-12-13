// TimeScript.<GetLocalNotification>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool TimeScript__GetLocalNotification_c__Iterator0__MoveNext (TimeScript__GetLocalNotification_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x18bca0

/* WARNING: Removing unreachable block (ram,0x0019c610) */
/* WARNING: Removing unreachable block (ram,0x0019c618) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeScript.<GetLocalNotification>c__Iterator0::MoveNext(void *__this,void *method)

{
  uint uVar1;
  System_DateTime d1;
  System_DateTime d1_00;
  System_DateTime d1_01;
  System_DateTime t2;
  System_DateTime t2_00;
  System_DateTime d2;
  System_DateTime d2_00;
  System_DateTime d2_01;
  void *pvVar2;
  void *pvVar3;
  void *method_00;
  bool bVar4;
  short sVar5;
  System_String *pSVar6;
  void *pvVar7;
  BytesBuffer *__this_00;
  GameApp *pGVar8;
  UserState *pUVar9;
  System_String *s;
  UnityEngine_WaitForSeconds *__this_01;
  int iVar10;
  int iVar11;
  UnityEngine_WWW *pUVar12;
  uint uVar13;
  undefined4 uVar14;
  Promotion *pPVar15;
  int iVar16;
  int *piVar17;
  float seconds;
  double dVar18;
  longlong lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  System_DateTime t1;
  System_DateTime t1_00;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  System_TimeSpan SStack_a0;
  System_TimeSpan SStack_98;
  undefined1 auStack_90 [8];
  void *pvStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  int iStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  undefined4 uStack_64;
  System_TimeSpan SStack_60;
  System_DateTime SStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72307 == '\0') {
    func_0x00b9583c(0x2b41);
    cRam00e72307 = '\x01';
  }
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  uStack_3c = 0;
  uStack_44 = 0;
  iStack_38 = 0;
  uStack_40 = 0;
  uStack_48 = 0;
  iVar11 = *(int *)((int)__this + 0x3c);
  *(undefined4 *)((int)__this + 0x3c) = 0xffffffff;
  pSVar6 = _DAT_00e71d34;
  iVar10 = 0;
  if (iVar11 == 1) {
    iVar10 = 4;
  }
  if (iVar11 == 0) {
    iVar10 = 3;
  }
  if (iVar10 == 3) {
    *(System_String **)((int)__this + 8) = _DAT_00e71d34;
    uVar20 = CONCAT44(3,*(int *)((int)__this + 0x30));
    if (*(int *)((int)__this + 0x30) == 0) {
      uVar20 = func_0x00bbf674();
    }
    pvVar7 = TimeScript::GetVersion((TimeScript *)uVar20,(void *)((ulonglong)uVar20 >> 0x20));
    pUVar12 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
    UnityEngine.WWW::_ctor(pUVar12,pSVar6,pvVar7,(void *)0x0);
    *(UnityEngine_WWW **)((int)__this + 0xc) = pUVar12;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_58,(void *)0x0,(void *)0x0);
    *(undefined4 *)((int)__this + 0x10) = (undefined4)SStack_58.ticks._ticks;
    *(undefined4 *)((int)__this + 0x14) = SStack_58.ticks._ticks._4_4_;
    *(int *)((int)__this + 0x18) = SStack_58.kind;
    *(undefined4 *)((int)__this + 0x1c) = uStack_4c;
    *(undefined1 *)((int)__this + 0x20) = 0;
  }
  else if (iVar10 != 4) {
    return false;
  }
  piVar17 = (int *)((int)__this + 0xc);
  pUVar12 = (UnityEngine_WWW *)*piVar17;
  if (pUVar12 == (UnityEngine_WWW *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UnityEngine.WWW::get_isDone(pUVar12,(void *)0x0);
  if (!bVar4) {
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_58,(void *)0x0,(void *)0x0);
    d1.ticks._ticks._4_4_ = SStack_58.ticks._ticks._4_4_;
    d1.ticks._ticks._0_4_ = (undefined4)SStack_58.ticks._ticks;
    d1.kind = SStack_58.kind;
    d2.ticks._ticks._4_4_ = *(undefined4 *)((int)__this + 0x10);
    d2.ticks._ticks._0_4_ = uStack_4c;
    d2.kind = *(int *)((int)__this + 0x14);
    System.DateTime::op_Subtraction(&SStack_60,(void *)0x0,d1,d2,*(void **)((int)__this + 0x18));
    *(undefined4 *)((int)__this + 0x28) = (undefined4)SStack_60._ticks;
    *(undefined4 *)((int)__this + 0x2c) = SStack_60._ticks._4_4_;
    dVar18 = (double)func_0x00946ae8((int)__this + 0x28,0);
    if (dVar18 <= 15.0) {
      __this_01 = (UnityEngine_WaitForSeconds *)func_0x00bcd2dc(_DAT_00e65368);
      UnityEngine.WaitForSeconds::_ctor(__this_01,seconds,(void *)0x3f000000);
      *(UnityEngine_WaitForSeconds **)((int)__this + 0x34) = __this_01;
      if (*(char *)((int)__this + 0x38) == '\0') {
        *(undefined4 *)((int)__this + 0x3c) = 1;
        return true;
      }
      return true;
    }
    *(undefined1 *)((int)__this + 0x20) = 1;
  }
  pUVar12 = (UnityEngine_WWW *)*piVar17;
  if (pUVar12 == (UnityEngine_WWW *)0x0) {
    func_0x00bbf674();
  }
  pSVar6 = UnityEngine.WWW::get_error(pUVar12,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = System.String::Concat((void *)0x0,_DAT_00e71d38,pSVar6,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
  if (*(char *)((int)__this + 0x20) == '\0') {
    if ((UnityEngine_WWW *)*piVar17 == (UnityEngine_WWW *)0x0) goto LAB_0019c624;
    pSVar6 = UnityEngine.WWW::get_error((UnityEngine_WWW *)*piVar17,(void *)0x0);
    if (pSVar6 == (System_String *)0x0) {
      pUVar12 = (UnityEngine_WWW *)*piVar17;
      if (pUVar12 == (UnityEngine_WWW *)0x0) {
        func_0x00bbf674();
      }
      pvVar7 = UnityEngine.WWW::get_bytes(pUVar12,(void *)0x0);
      if (pvVar7 != (void *)0x0) {
        pUVar12 = (UnityEngine_WWW *)*piVar17;
        if (pUVar12 == (UnityEngine_WWW *)0x0) {
          func_0x00bbf674();
        }
        pvVar7 = UnityEngine.WWW::get_bytes(pUVar12,(void *)0x0);
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (0 < *(int *)((int)pvVar7 + 0xc)) {
          pUVar12 = (UnityEngine_WWW *)*piVar17;
          if (pUVar12 == (UnityEngine_WWW *)0x0) {
            func_0x00bbf674();
          }
          pvVar7 = UnityEngine.WWW::get_bytes(pUVar12,(void *)0x0);
          __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
          BytesBuffer::_ctor(__this_00,pvVar7,(void *)0x0);
          if (__this_00 == (BytesBuffer *)0x0) {
            func_0x00bbf674();
          }
          iVar10 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0);
          if (pUVar9 != (UserState *)0x0) {
            pPVar15 = pUVar9->m_promotion;
            if (pPVar15 == (Promotion *)0x0) {
              func_0x00bbf674();
            }
            if (iVar10 != pPVar15->id) {
              pPVar15 = pUVar9->m_promotion;
              if (pPVar15 == (Promotion *)0x0) {
                func_0x00bbf674();
              }
              pPVar15->id = iVar10;
              if (__this_00 == (BytesBuffer *)0x0) {
                func_0x00bbf674();
              }
              pSVar6 = BytesBuffer::ReadStringShortLength(__this_00,(void *)0x0);
              if (__this_00 == (BytesBuffer *)0x0) {
                func_0x00bbf674();
              }
              s = BytesBuffer::ReadStringShortLength(__this_00,(void *)0x0);
              if (__this_00 == (BytesBuffer *)0x0) {
                func_0x00bbf674();
              }
              sVar5 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
              if (__this_00 == (BytesBuffer *)0x0) {
                func_0x00bbf674();
              }
              BytesBuffer::ReadStringShortLength(__this_00,(void *)0x0);
              if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              System.DateTime::Parse((System_DateTime *)auStack_70,(void *)0x0,pSVar6,(void *)0x0);
              iStack_38 = auStack_70._0_4_;
              pvStack_34 = (void *)auStack_70._4_4_;
              pvStack_30 = pvStack_68;
              uStack_2c = uStack_64;
              System.DateTime::Parse((System_DateTime *)auStack_80,(void *)0x0,s,(void *)0x0);
              System.DateTime::get_Now((System_DateTime *)auStack_90,(void *)0x0,(void *)0x0);
              t2.ticks._ticks._4_4_ = uStack_84;
              t2.ticks._ticks._0_4_ = pvStack_88;
              t2.kind = iStack_38;
              t1.ticks._ticks._4_4_ = auStack_90._0_4_;
              t1.ticks._ticks._0_4_ = pvStack_34;
              t1.kind = auStack_90._4_4_;
              bVar4 = System.DateTime::op_LessThan((void *)0x0,t1,t2,pvStack_34);
              uVar14 = uStack_84;
              pvVar7 = pvStack_88;
              pvVar2 = (void *)auStack_90._4_4_;
              iVar10 = auStack_90._0_4_;
              if (bVar4) {
                uVar14 = uStack_2c;
                pvVar7 = pvStack_30;
                pvVar2 = pvStack_34;
                iVar10 = iStack_38;
              }
              if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              t2_00.ticks._ticks._4_4_ = uVar14;
              t2_00.ticks._ticks._0_4_ = pvVar7;
              t2_00.kind = auStack_80._0_4_;
              t1_00.ticks._ticks._4_4_ = iVar10;
              t1_00.ticks._ticks._0_4_ = uStack_74;
              t1_00.kind = (int)pvVar2;
              bVar4 = System.DateTime::op_LessThan((void *)0x0,t1_00,t2_00,(void *)auStack_80._4_4_)
              ;
              method_00 = pvStack_30;
              pvVar3 = pvStack_34;
              iVar11 = iStack_38;
              if (bVar4) {
                if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                d1_00.ticks._ticks._4_4_ = auStack_80._4_4_;
                d1_00.ticks._ticks._0_4_ = auStack_80._0_4_;
                d1_00.kind = iStack_78;
                d2_00.ticks._ticks._4_4_ = iVar11;
                d2_00.ticks._ticks._0_4_ = uStack_74;
                d2_00.kind = (int)pvVar3;
                System.DateTime::op_Subtraction(&SStack_98,(void *)0x0,d1_00,d2_00,method_00);
                uStack_3c = SStack_98._ticks._4_4_;
                uStack_40 = (undefined4)SStack_98._ticks;
                func_0x00946a88(&uStack_40,0);
                lVar19 = func_0x00112610();
                iVar11 = (int)((ulonglong)lVar19 >> 0x20);
                d1_01.ticks._ticks._4_4_ = pvVar2;
                d1_01.ticks._ticks._0_4_ = iVar10;
                d1_01.kind = (int)pvVar7;
                d2_01.ticks._ticks._4_4_ = iStack_38;
                d2_01.ticks._ticks._0_4_ = uVar14;
                d2_01.kind = (int)pvStack_34;
                System.DateTime::op_Subtraction(&SStack_a0,(void *)0x0,d1_01,d2_01,pvStack_30);
                uStack_44 = SStack_a0._ticks._4_4_;
                uStack_48 = (undefined4)SStack_a0._ticks;
                func_0x00946a88(&uStack_48,0);
                bVar4 = lVar19 < 0;
                if (iVar11 == 0) {
                  bVar4 = (uint)lVar19 == 0;
                }
                uVar20 = func_0x00112610();
                iVar10 = (int)((ulonglong)uVar20 >> 0x20);
                if (!bVar4) {
                  uVar13 = 0;
                  iVar16 = 0;
                  uVar1 = sVar5 * 0x3c;
                  do {
                    bVar4 = iVar10 <= iVar16;
                    if (iVar16 == iVar10) {
                      bVar4 = (uint)uVar20 <= uVar13;
                    }
                    if (bVar4) {
                      uVar21 = func_0x00112a90(uVar13,iVar16);
                      func_0x008c6118(&uStack_b0,&iStack_38,(int)uVar21,
                                      (int)((ulonglong)uVar21 >> 0x20),0);
                      uStack_bc = uStack_ac;
                      uStack_c0 = uStack_b0;
                      uStack_b8 = uStack_a8;
                      uStack_b4 = uStack_a4;
                      pvVar7 = (void *)func_0x00bcd24c(_DAT_00e63678,&uStack_c0);
                      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                         (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                        func_0x00ba83b8();
                      }
                      pSVar6 = System.String::Concat((void *)0x0,_DAT_00e71d3c,pvVar7,(void *)0x0);
                      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                         (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                        func_0x00ba83b8();
                      }
                      UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
                      if (*(int *)((int)__this + 0x30) == 0) {
                        func_0x00bbf674();
                      }
                    }
                    bVar4 = CARRY4(uVar13,uVar1);
                    uVar13 = uVar13 + uVar1;
                    iVar16 = iVar16 + ((int)uVar1 >> 0x1f) + (uint)bVar4;
                    bVar4 = iVar11 <= iVar16;
                    if (iVar16 == iVar11) {
                      bVar4 = (uint)lVar19 <= uVar13;
                    }
                  } while (!bVar4);
                }
              }
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar8 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              GameApp::Save(pGVar8,(void *)0x0);
            }
          }
        }
      }
    }
  }
  if (*piVar17 != 0) {
    *piVar17 = 0;
  }
LAB_0019c624:
  *(undefined4 *)((int)__this + 0x3c) = 0xffffffff;
  return false;
}
