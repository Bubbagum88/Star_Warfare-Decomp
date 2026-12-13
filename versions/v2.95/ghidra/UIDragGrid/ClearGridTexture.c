// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragGrid__ClearGridTexture (UIDragGrid_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x278ae8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::ClearGridTexture(UIDragGrid *__this,int gridID,void *method)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  UIControl *pUVar4;
  UIImage *pUVar5;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  void *extraout_r2;
  void *pvVar8;
  undefined4 *puVar9;
  UnityEngine_Rect value;
  undefined8 uVar10;
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined *puStack_1cc;
  UnityEngine_GUILayoutEntry *pUStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  UIPanelX *pUStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 *puStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  void ***pppvStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  void **ppvStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  void *apvStack_30 [3];
  int iStack_24;
  float fStack_20;
  undefined4 *puStack_1c;
  
  if (__this->m_dragIcons != (void *)0x0) {
    func_0x00e97d5c(&fStack_20,0x1f);
    iVar3 = (*(code *)*puStack_1c)(fStack_20,gridID);
    pUVar4 = (UIControl *)0x0;
    if (iVar3 != 0) {
      pUVar4 = *(UIControl **)(iVar3 + 0xc);
    }
    if ((iVar3 != 0 && pUVar4 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar4,false,(void *)0x0), __this->m_dragIcons != (void *)0x0)) {
      func_0x00e97d5c(&fStack_20,0x1f);
      iVar3 = (*(code *)*puStack_1c)(fStack_20,gridID);
      pUVar5 = (UIImage *)0x0;
      if (iVar3 != 0) {
        pUVar5 = *(UIImage **)(iVar3 + 0xc);
      }
      if ((iVar3 != 0 && pUVar5 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar5,(void *)0x0), __this->m_dragIcons != (void *)0x0)) {
        func_0x00e97d5c(&fStack_20,0x1f);
        iVar3 = (*(code *)*puStack_1c)(fStack_20,gridID);
        pvVar8 = extraout_r2;
        if (iVar3 != 0) {
          pvVar8 = __this->m_dragIcons;
        }
        if (iVar3 != 0 && pvVar8 != (void *)0x0) {
          pUVar5 = *(UIImage **)(iVar3 + 0xc);
          func_0x00e97d5c(&fStack_20,0x1f);
          uVar10 = (*(code *)*puStack_1c)(fStack_20,gridID);
          pvVar8 = (void *)((ulonglong)uVar10 >> 0x20);
          iVar3 = (int)uVar10;
          if (iVar3 != 0) {
            pvVar8 = *(void **)(iVar3 + 0x14);
          }
          if ((iVar3 != 0 && pvVar8 != (void *)0x0) &&
             (value = UIImage::get_Rect((UIImage *)apvStack_30,pvVar8), pUVar5 != (UIImage *)0x0)) {
            iStack_38 = iStack_24;
            uStack_34 = 0;
            UIImage::set_Rect(pUVar5,value,apvStack_30[0]);
            return;
          }
        }
      }
    }
  }
  pUStack_e4 = (UIPanelX *)func_0x00e899f0();
  cVar1 = cRam0141ee58;
  uStack_3c = 0x27cbb3;
  pppvStack_b4 = &ppvStack_40;
  puStack_ac = auStack_1e0;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_0125bb88;
  puStack_b0 = &UNK_0027d12f;
  ppvStack_40 = apvStack_30 + 10;
  __Unwind_SjLj_Register(auStack_d4);
  if (cVar1 == '\0') {
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar6;
    cRam0141ee58 = '\x01';
  }
  uStack_148 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar9 = &uStack_11c;
  uStack_12c = 0;
  uStack_13c = 0;
  uStack_11c = 0;
  uStack_14c = 0;
  puStack_d0 = (undefined4 *)0xffffffff;
  uStack_138 = uStack_148;
  uStack_134 = uStack_144;
  uStack_130 = uStack_140;
  uStack_128 = uStack_148;
  uStack_124 = uStack_144;
  uStack_120 = uStack_140;
  uStack_118 = uStack_148;
  uStack_114 = uStack_144;
  uStack_110 = uStack_140;
  UIPanelX::Draw(pUStack_e4,(void *)0x0);
  puStack_d0 = (undefined4 *)0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)pUStack_e4,(void *)0x0);
  if (!bVar2) goto LAB_0027d1ee;
  if (pUStack_e4[1].klass != (void *)0x0) {
    puStack_1cc = PTR_DAT_0127f418;
    puStack_d0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_15c,pUStack_e4[1].klass);
    uStack_11c = uStack_15c;
    uStack_118 = uStack_158;
    uStack_114 = uStack_154;
    uStack_110 = uStack_150;
    puStack_1c0 = (undefined4 *)PTR_DAT_0127f2f0;
    puStack_1c4 = (undefined4 *)PTR_DAT_0127f340;
    while( true ) {
      puStack_d0 = (undefined4 *)0x6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_11c,(void *)*puStack_1c0);
      if (!bVar2) break;
      puStack_d0 = (undefined4 *)0x7;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_11c,(void *)*puStack_1c4);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_d0 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar7 = extraout_r1;
      }
      if ((UIControl *)pUVar7->minHeight != (UIControl *)0x0) {
        puStack_d0 = (undefined4 *)0x2;
        pUStack_1c8 = pUVar7;
        bVar2 = UIControl::get_Visible((UIControl *)pUVar7->minHeight,(void *)0x0);
        if (bVar2) {
          if (pUStack_1c8->minHeight == 0.0) {
            puStack_d0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_d0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_10c,5);
          puStack_d0 = (undefined4 *)0x5;
          (*(code *)*puStack_108)(uStack_10c);
        }
      }
    }
    uStack_1d0 = 0;
    puVar9 = (undefined4 *)0xffffffff;
    uStack_16c = uStack_11c;
    uStack_168 = uStack_118;
    uStack_164 = uStack_114;
    uStack_160 = uStack_110;
    puStack_d0 = (undefined4 *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
    if (iVar3 == 0) goto LAB_0027d21c;
    puStack_d0 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_d0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_e8)(uStack_ec);
    uStack_e0 = 0;
    if (pUStack_e4[1].klass != (void *)0x0) {
      puStack_d0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_17c,pUStack_e4[1].klass);
      uStack_12c = uStack_17c;
      uStack_128 = uStack_178;
      uStack_124 = uStack_174;
      uStack_120 = uStack_170;
      while( true ) {
        puStack_d0 = (undefined4 *)0xe;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_12c,(void *)*puStack_1c0);
        if (!bVar2) break;
        puStack_d0 = (undefined4 *)0xf;
        pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_12c,(void *)*puStack_1c4);
        if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_d0 = (undefined4 *)0x8;
          func_0x00e899f0();
          pUVar7 = extraout_r1_00;
        }
        uVar10 = CONCAT44(pUVar7,pUVar7->maxHeight);
        if (pUVar7->maxHeight == 0.0) {
          puStack_d0 = (undefined4 *)0x9;
          uVar10 = func_0x00e899f0();
        }
        pUStack_1c8 = (UnityEngine_GUILayoutEntry *)((ulonglong)uVar10 >> 0x20);
        puStack_d0 = (undefined4 *)0xa;
        bVar2 = UIControl::get_Visible((UIControl *)uVar10,(void *)0x0);
        if (bVar2) {
          if (pUStack_1c8->maxHeight == 0.0) {
            puStack_d0 = (undefined4 *)0xb;
            func_0x00e899f0();
          }
          puStack_d0 = (undefined4 *)0xc;
          func_0x00e97d5c(&uStack_104,5);
          puStack_d0 = (undefined4 *)0xd;
          (*(code *)*puStack_100)(uStack_104);
        }
      }
      puVar9 = (undefined4 *)0xffffffff;
      uStack_18c = uStack_12c;
      uStack_188 = uStack_128;
      uStack_184 = uStack_124;
      uStack_180 = uStack_120;
      puStack_d0 = (undefined4 *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
      if (iVar3 == 0) goto LAB_0027d21c;
      puStack_d0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_d0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_e8)(uStack_ec);
      uStack_dc = 0;
      pUVar4 = (UIControl *)pUStack_e4[1].m_Rect.m_Width;
      if (pUVar4 != (UIControl *)0x0) {
        puStack_d0 = (undefined4 *)0xffffffff;
        iVar3 = UIControl::get_Id(pUVar4,(void *)0x0);
        if (-1 < iVar3) {
          if (pUStack_e4[1].m_Rect.m_Width == 0.0) goto LAB_0027d212;
          puStack_d0 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_ec,5);
          puStack_d0 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_e8)(uStack_ec);
        }
      }
      if (pUStack_e4[1].klass != (void *)0x0) {
        puStack_d0 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_19c,pUStack_e4[1].klass);
        uStack_13c = uStack_19c;
        uStack_138 = uStack_198;
        uStack_134 = uStack_194;
        uStack_130 = uStack_190;
        while( true ) {
          puStack_d0 = (undefined4 *)0x16;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_13c,(void *)*puStack_1c0);
          if (!bVar2) break;
          puStack_d0 = (undefined4 *)0x17;
          pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_13c,(void *)*puStack_1c4);
          if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
            puStack_d0 = (undefined4 *)0x10;
            func_0x00e899f0();
            pUVar7 = extraout_r1_01;
          }
          uVar10 = CONCAT44(pUVar7,pUVar7->maxWidth);
          if (pUVar7->maxWidth == 0.0) {
            puStack_d0 = (undefined4 *)0x11;
            uVar10 = func_0x00e899f0();
          }
          pUStack_1c8 = (UnityEngine_GUILayoutEntry *)((ulonglong)uVar10 >> 0x20);
          puStack_d0 = (undefined4 *)0x12;
          bVar2 = UIControl::get_Visible((UIControl *)uVar10,(void *)0x0);
          if (bVar2) {
            if (pUStack_1c8->maxWidth == 0.0) {
              puStack_d0 = (undefined4 *)0x13;
              func_0x00e899f0();
            }
            puStack_d0 = (undefined4 *)0x14;
            func_0x00e97d5c(&uStack_fc,5);
            puStack_d0 = (undefined4 *)0x15;
            (*(code *)*puStack_f8)(uStack_fc);
          }
        }
        puVar9 = (undefined4 *)0xffffffff;
        uStack_1ac = uStack_13c;
        uStack_1a8 = uStack_138;
        uStack_1a4 = uStack_134;
        uStack_1a0 = uStack_130;
        puStack_d0 = (undefined4 *)0xffffffff;
        iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
        if (iVar3 == 0) goto LAB_0027d21c;
        puStack_d0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_d0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_e8)(uStack_ec);
        uStack_d8 = 0;
        if (pUStack_e4[1].klass != (void *)0x0) {
          puStack_d0 = (undefined4 *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_14c,pUStack_e4[1].klass);
          while( true ) {
            puStack_d0 = (undefined4 *)0x1d;
            bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_14c,(void *)*puStack_1c0);
            if (!bVar2) break;
            puStack_d0 = (undefined4 *)0x1e;
            pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_14c,(void *)*puStack_1c4);
            if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
              puStack_d0 = (undefined4 *)0x18;
              func_0x00e899f0();
              pUVar7 = extraout_r1_02;
            }
            if ((UIControl *)pUVar7->stretchHeight != (UIControl *)0x0) {
              puStack_d0 = (undefined4 *)0x19;
              pUStack_1c8 = pUVar7;
              bVar2 = UIControl::get_Visible((UIControl *)pUVar7->stretchHeight,(void *)0x0);
              if (bVar2) {
                if (pUStack_1c8->stretchHeight == 0) {
                  puStack_d0 = (undefined4 *)0x1a;
                  func_0x00e899f0();
                }
                puStack_d0 = (undefined4 *)0x1b;
                func_0x00e97d5c(&uStack_f4,5);
                puStack_d0 = (undefined4 *)0x1c;
                (*(code *)*puStack_f0)(uStack_f4);
              }
            }
          }
          puVar9 = (undefined4 *)0xffffffff;
          uStack_1bc = uStack_14c;
          uStack_1b8 = uStack_148;
          uStack_1b4 = uStack_144;
          uStack_1b0 = uStack_140;
          puStack_d0 = (undefined4 *)0xffffffff;
          iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
          if (iVar3 != 0) {
            puStack_d0 = (undefined4 *)0xffffffff;
            func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
            puStack_d0 = (undefined4 *)0xffffffff;
            (*(code *)*puStack_e8)(uStack_ec);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister(auStack_d4);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  puStack_d0 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  puStack_d0 = puVar9;
  func_0x00e899f0();
  puStack_d0 = (undefined4 *)0xffffffff;
  func_0x00237844(uStack_1d0);
  puStack_d0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
