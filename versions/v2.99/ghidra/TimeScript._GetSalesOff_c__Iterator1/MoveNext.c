// TimeScript.<GetSalesOff>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool TimeScript__GetSalesOff_c__Iterator1__MoveNext (TimeScript__GetSalesOff_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x18c898

/* WARNING: Removing unreachable block (ram,0x0019d240) */
/* WARNING: Removing unreachable block (ram,0x0019d248) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeScript.<GetSalesOff>c__Iterator1::MoveNext(void *__this,void *method)

{
  uint uVar1;
  System_DateTime d1;
  System_DateTime d2;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  System_String *pSVar6;
  void *pvVar7;
  BytesBuffer *__this_00;
  GameApp *__this_01;
  UserState *pUVar8;
  int *args;
  undefined4 uVar9;
  int iVar10;
  UnityEngine_WaitForSeconds *__this_02;
  int iVar11;
  int iVar12;
  UnityEngine_WWW *pUVar13;
  Promotion *pPVar14;
  int *piVar15;
  uint in_fpscr;
  float value;
  float seconds;
  double dVar16;
  undefined8 uVar17;
  undefined1 uStack_59;
  void *pvStack_58;
  uint uStack_54;
  System_TimeSpan SStack_50;
  System_DateTime SStack_48;
  undefined4 uStack_3c;
  
  if (cRam00e72309 == '\0') {
    func_0x00b9583c(0x2b43);
    cRam00e72309 = '\x01';
  }
  iVar12 = *(int *)((int)__this + 0x3c);
  iVar11 = 0;
  *(undefined4 *)((int)__this + 0x3c) = 0xffffffff;
  pSVar6 = _DAT_00e71d40;
  if (iVar12 == 1) {
    iVar11 = 4;
  }
  if (iVar12 == 0) {
    iVar11 = 3;
  }
  if (iVar11 == 3) {
    *(System_String **)((int)__this + 8) = _DAT_00e71d40;
    uVar17 = CONCAT44(3,*(int *)((int)__this + 0x30));
    if (*(int *)((int)__this + 0x30) == 0) {
      uVar17 = func_0x00bbf674();
    }
    pvVar7 = TimeScript::GetVersion((TimeScript *)uVar17,(void *)((ulonglong)uVar17 >> 0x20));
    pUVar13 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
    UnityEngine.WWW::_ctor(pUVar13,pSVar6,pvVar7,(void *)0x0);
    *(UnityEngine_WWW **)((int)__this + 0xc) = pUVar13;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_48,(void *)0x0,(void *)0x0);
    *(undefined4 *)((int)__this + 0x10) = (undefined4)SStack_48.ticks._ticks;
    *(undefined4 *)((int)__this + 0x14) = SStack_48.ticks._ticks._4_4_;
    *(int *)((int)__this + 0x18) = SStack_48.kind;
    *(undefined4 *)((int)__this + 0x1c) = uStack_3c;
    *(undefined1 *)((int)__this + 0x20) = 0;
  }
  else if (iVar11 != 4) {
    return false;
  }
  piVar15 = (int *)((int)__this + 0xc);
  pUVar13 = (UnityEngine_WWW *)*piVar15;
  if (pUVar13 == (UnityEngine_WWW *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UnityEngine.WWW::get_isDone(pUVar13,(void *)0x0);
  if (!bVar2) {
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_48,(void *)0x0,(void *)0x0);
    d1.ticks._ticks._4_4_ = SStack_48.ticks._ticks._4_4_;
    d1.ticks._ticks._0_4_ = (undefined4)SStack_48.ticks._ticks;
    d1.kind = SStack_48.kind;
    d2.ticks._ticks._4_4_ = *(undefined4 *)((int)__this + 0x10);
    d2.ticks._ticks._0_4_ = uStack_3c;
    d2.kind = *(int *)((int)__this + 0x14);
    System.DateTime::op_Subtraction(&SStack_50,(void *)0x0,d1,d2,*(void **)((int)__this + 0x18));
    *(undefined4 *)((int)__this + 0x28) = (undefined4)SStack_50._ticks;
    *(undefined4 *)((int)__this + 0x2c) = SStack_50._ticks._4_4_;
    dVar16 = (double)func_0x00946ae8((int)__this + 0x28,0);
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar16 < 15.0) << 0x1f | (uint)(dVar16 == 15.0) << 0x1e;
    in_fpscr = uVar1 | (uint)NAN(dVar16) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      __this_02 = (UnityEngine_WaitForSeconds *)func_0x00bcd2dc(_DAT_00e65368);
      UnityEngine.WaitForSeconds::_ctor(__this_02,seconds,(void *)0x3f000000);
      *(UnityEngine_WaitForSeconds **)((int)__this + 0x34) = __this_02;
      if (*(char *)((int)__this + 0x38) == '\0') {
        *(undefined4 *)((int)__this + 0x3c) = 1;
        return true;
      }
      return true;
    }
    *(undefined1 *)((int)__this + 0x20) = 1;
  }
  pUVar13 = (UnityEngine_WWW *)*piVar15;
  if (pUVar13 == (UnityEngine_WWW *)0x0) {
    func_0x00bbf674();
  }
  pSVar6 = UnityEngine.WWW::get_error(pUVar13,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = System.String::Concat((void *)0x0,_DAT_00e71d38,pSVar6,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
  if (*(char *)((int)__this + 0x20) == '\0') {
    if ((UnityEngine_WWW *)*piVar15 == (UnityEngine_WWW *)0x0) goto LAB_0019d254;
    pSVar6 = UnityEngine.WWW::get_error((UnityEngine_WWW *)*piVar15,(void *)0x0);
    if (pSVar6 == (System_String *)0x0) {
      pUVar13 = (UnityEngine_WWW *)*piVar15;
      if (pUVar13 == (UnityEngine_WWW *)0x0) {
        func_0x00bbf674();
      }
      pvVar7 = UnityEngine.WWW::get_bytes(pUVar13,(void *)0x0);
      if (pvVar7 != (void *)0x0) {
        pUVar13 = (UnityEngine_WWW *)*piVar15;
        if (pUVar13 == (UnityEngine_WWW *)0x0) {
          func_0x00bbf674();
        }
        pvVar7 = UnityEngine.WWW::get_bytes(pUVar13,(void *)0x0);
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (0 < *(int *)((int)pvVar7 + 0xc)) {
          pUVar13 = (UnityEngine_WWW *)*piVar15;
          if (pUVar13 == (UnityEngine_WWW *)0x0) {
            func_0x00bbf674();
          }
          pvVar7 = UnityEngine.WWW::get_bytes(pUVar13,(void *)0x0);
          __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
          BytesBuffer::_ctor(__this_00,pvVar7,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (__this_01 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pUVar8 = GameApp::GetUserState(__this_01,(void *)0x0);
          if (pUVar8 != (UserState *)0x0) {
            pPVar14 = pUVar8->m_promotion;
            if (pPVar14 == (Promotion *)0x0) {
              func_0x00bbf674();
            }
            pvVar7 = pPVar14->m_salesOff;
            if (pvVar7 == (void *)0x0) {
              func_0x00bbf674();
            }
            System.Collections.Generic.Dictionary<int,_float>::Clear(pvVar7,_DAT_00e69404);
            pPVar14 = pUVar8->m_promotion;
            if (__this_00 == (BytesBuffer *)0x0) {
              func_0x00bbf674();
            }
            pSVar6 = BytesBuffer::ReadStringShortLength(__this_00,(void *)0x0);
            if (pPVar14 == (Promotion *)0x0) {
              func_0x00bbf674();
            }
            pPVar14->m_msg = pSVar6;
            if (__this_00 == (BytesBuffer *)0x0) {
              func_0x00bbf674();
            }
            bVar3 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
            if (__this_00 == (BytesBuffer *)0x0) {
              func_0x00bbf674();
            }
            BytesBuffer::ReadByte(__this_00,(void *)0x0);
            if (bVar3 != 0) {
              iVar11 = 0;
              do {
                if (__this_00 == (BytesBuffer *)0x0) {
                  func_0x00bbf674();
                }
                bVar4 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                if (__this_00 == (BytesBuffer *)0x0) {
                  func_0x00bbf674();
                }
                bVar5 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                pPVar14 = pUVar8->m_promotion;
                if (pPVar14 == (Promotion *)0x0) {
                  func_0x00bbf674();
                }
                pvVar7 = pPVar14->m_salesOff;
                if (pvVar7 == (void *)0x0) {
                  func_0x00bbf674();
                }
                value = (float)VectorUnsignedToFloat((uint)bVar5,(byte)(in_fpscr >> 0x16) & 3);
                System.Collections.Generic.Dictionary<int,_float>::Add
                          (pvVar7,(uint)bVar4,value,(void *)(value / 100.0));
                uVar9 = _DAT_00e63614;
                func_0x00b89484(_DAT_00e63614);
                args = (int *)func_0x00bd28a4(uVar9,4);
                if (args == (int *)0x0) {
                  func_0x00bbf674();
                }
                if ((_DAT_00e71d44 != 0) &&
                   (iVar12 = func_0x00bcd4d4(_DAT_00e71d44,*(undefined4 *)(*args + 0x18)),
                   iVar12 == 0)) {
                  uVar9 = func_0x00bc061c();
                  func_0x00bbf534(uVar9,0);
                }
                iVar12 = _DAT_00e71d44;
                if (args[3] == 0) {
                  uVar9 = func_0x00bc04b4();
                  func_0x00bbf534(uVar9,0);
                }
                args[4] = iVar12;
                uStack_54 = (uint)bVar4;
                iVar12 = func_0x00bcd24c(_DAT_00e635dc,&uStack_54);
                if ((iVar12 != 0) &&
                   (iVar10 = func_0x00bcd4d4(iVar12,*(undefined4 *)(*args + 0x18)), iVar10 == 0)) {
                  uVar9 = func_0x00bc061c();
                  func_0x00bbf534(uVar9,0);
                }
                if ((uint)args[3] < 2) {
                  uVar9 = func_0x00bc04b4();
                  func_0x00bbf534(uVar9,0);
                }
                args[5] = iVar12;
                if ((_DAT_00e71d48 != 0) &&
                   (iVar12 = func_0x00bcd4d4(_DAT_00e71d48,*(undefined4 *)(*args + 0x18)),
                   iVar12 == 0)) {
                  uVar9 = func_0x00bc061c();
                  func_0x00bbf534(uVar9,0);
                }
                iVar12 = _DAT_00e71d48;
                if ((uint)args[3] < 3) {
                  uVar9 = func_0x00bc04b4();
                  func_0x00bbf534(uVar9,0);
                }
                args[6] = iVar12;
                pvStack_58 = (void *)(value / 100.0);
                iVar12 = func_0x00bcd24c(_DAT_00e637f0,&pvStack_58);
                if ((iVar12 != 0) &&
                   (iVar10 = func_0x00bcd4d4(iVar12,*(undefined4 *)(*args + 0x18)), iVar10 == 0)) {
                  uVar9 = func_0x00bc061c();
                  func_0x00bbf534(uVar9,0);
                }
                if ((uint)args[3] < 4) {
                  uVar9 = func_0x00bc04b4();
                  func_0x00bbf534(uVar9,0);
                }
                args[7] = iVar12;
                if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pSVar6 = System.String::Concat((void *)0x0,args,(void *)0x0);
                if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
                iVar11 = iVar11 + 1;
              } while (iVar11 < (int)(uint)bVar3);
            }
            pUVar8->showPromotion = true;
            uStack_59 = 1;
            pvVar7 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_59);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar6 = System.String::Concat((void *)0x0,_DAT_00e71d4c,pvVar7,(void *)0x0);
            if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
          }
        }
      }
    }
  }
  if (*piVar15 != 0) {
    *piVar15 = 0;
  }
LAB_0019d254:
  *(undefined4 *)((int)__this + 0x3c) = 0xffffffff;
  return false;
}
