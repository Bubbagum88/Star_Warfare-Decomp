// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragGrid__Draw (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x278bb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::Draw(UIDragGrid *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined *puStack_18c;
  UnityEngine_GUILayoutEntry *pUStack_188;
  undefined4 *puStack_184;
  undefined4 *puStack_180;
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
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  UIDragGrid *pUStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ee58;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_1a0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bb88;
  puStack_70 = &UNK_0027d12f;
  pUStack_a4 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar3;
    cRam0141ee58 = '\x01';
  }
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar6 = &uStack_dc;
  uStack_ec = 0;
  uStack_fc = 0;
  uStack_dc = 0;
  uStack_10c = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  uStack_f8 = uStack_108;
  uStack_f4 = uStack_104;
  uStack_f0 = uStack_100;
  uStack_e8 = uStack_108;
  uStack_e4 = uStack_104;
  uStack_e0 = uStack_100;
  uStack_d8 = uStack_108;
  uStack_d4 = uStack_104;
  uStack_d0 = uStack_100;
  UIPanelX::Draw((UIPanelX *)pUStack_a4,(void *)0x0);
  puStack_90 = (undefined4 *)0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)pUStack_a4,(void *)0x0);
  if (!bVar2) goto LAB_0027d1ee;
  if (pUStack_a4->m_dragIcons != (void *)0x0) {
    puStack_18c = PTR_DAT_0127f418;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_11c,pUStack_a4->m_dragIcons);
    uStack_dc = uStack_11c;
    uStack_d8 = uStack_118;
    uStack_d4 = uStack_114;
    uStack_d0 = uStack_110;
    puStack_180 = (undefined4 *)PTR_DAT_0127f2f0;
    puStack_184 = (undefined4 *)PTR_DAT_0127f340;
    while( true ) {
      puStack_90 = (undefined4 *)0x6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,(void *)*puStack_180);
      if (!bVar2) break;
      puStack_90 = (undefined4 *)0x7;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_dc,(void *)*puStack_184);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_90 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar4 = extraout_r1;
      }
      if ((UIControl *)pUVar4->minHeight != (UIControl *)0x0) {
        puStack_90 = (undefined4 *)0x2;
        pUStack_188 = pUVar4;
        bVar2 = UIControl::get_Visible((UIControl *)pUVar4->minHeight,(void *)0x0);
        if (bVar2) {
          if (pUStack_188->minHeight == 0.0) {
            puStack_90 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_cc,5);
          puStack_90 = (undefined4 *)0x5;
          (*(code *)*puStack_c8)(uStack_cc);
        }
      }
    }
    uStack_190 = 0;
    puVar6 = (undefined4 *)0xffffffff;
    uStack_12c = uStack_dc;
    uStack_128 = uStack_d8;
    uStack_124 = uStack_d4;
    uStack_120 = uStack_d0;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
    if (iVar5 == 0) goto LAB_0027d21c;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac);
    uStack_a0 = 0;
    if (pUStack_a4->m_dragIcons != (void *)0x0) {
      puStack_90 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_13c,pUStack_a4->m_dragIcons);
      uStack_ec = uStack_13c;
      uStack_e8 = uStack_138;
      uStack_e4 = uStack_134;
      uStack_e0 = uStack_130;
      while( true ) {
        puStack_90 = (undefined4 *)0xe;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ec,(void *)*puStack_180);
        if (!bVar2) break;
        puStack_90 = (undefined4 *)0xf;
        pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_ec,(void *)*puStack_184);
        if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_90 = (undefined4 *)0x8;
          func_0x00e899f0();
          pUVar4 = extraout_r1_00;
        }
        uVar7 = CONCAT44(pUVar4,pUVar4->maxHeight);
        if (pUVar4->maxHeight == 0.0) {
          puStack_90 = (undefined4 *)0x9;
          uVar7 = func_0x00e899f0();
        }
        pUStack_188 = (UnityEngine_GUILayoutEntry *)((ulonglong)uVar7 >> 0x20);
        puStack_90 = (undefined4 *)0xa;
        bVar2 = UIControl::get_Visible((UIControl *)uVar7,(void *)0x0);
        if (bVar2) {
          if (pUStack_188->maxHeight == 0.0) {
            puStack_90 = (undefined4 *)0xb;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0xc;
          func_0x00e97d5c(&uStack_c4,5);
          puStack_90 = (undefined4 *)0xd;
          (*(code *)*puStack_c0)(uStack_c4);
        }
      }
      puVar6 = (undefined4 *)0xffffffff;
      uStack_14c = uStack_ec;
      uStack_148 = uStack_e8;
      uStack_144 = uStack_e4;
      uStack_140 = uStack_e0;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
      if (iVar5 == 0) goto LAB_0027d21c;
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
      uStack_9c = 0;
      if (pUStack_a4->m_Selected != (UIImage *)0x0) {
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = UIControl::get_Id((UIControl *)pUStack_a4->m_Selected,(void *)0x0);
        if (-1 < iVar5) {
          if (pUStack_a4->m_Selected == (UIImage *)0x0) goto LAB_0027d212;
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_ac,5);
          puStack_90 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_a8)(uStack_ac);
        }
      }
      if (pUStack_a4->m_dragIcons != (void *)0x0) {
        puStack_90 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_15c,pUStack_a4->m_dragIcons);
        uStack_fc = uStack_15c;
        uStack_f8 = uStack_158;
        uStack_f4 = uStack_154;
        uStack_f0 = uStack_150;
        while( true ) {
          puStack_90 = (undefined4 *)0x16;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_fc,(void *)*puStack_180);
          if (!bVar2) break;
          puStack_90 = (undefined4 *)0x17;
          pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_fc,(void *)*puStack_184);
          if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
            puStack_90 = (undefined4 *)0x10;
            func_0x00e899f0();
            pUVar4 = extraout_r1_01;
          }
          uVar7 = CONCAT44(pUVar4,pUVar4->maxWidth);
          if (pUVar4->maxWidth == 0.0) {
            puStack_90 = (undefined4 *)0x11;
            uVar7 = func_0x00e899f0();
          }
          pUStack_188 = (UnityEngine_GUILayoutEntry *)((ulonglong)uVar7 >> 0x20);
          puStack_90 = (undefined4 *)0x12;
          bVar2 = UIControl::get_Visible((UIControl *)uVar7,(void *)0x0);
          if (bVar2) {
            if (pUStack_188->maxWidth == 0.0) {
              puStack_90 = (undefined4 *)0x13;
              func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x14;
            func_0x00e97d5c(&uStack_bc,5);
            puStack_90 = (undefined4 *)0x15;
            (*(code *)*puStack_b8)(uStack_bc);
          }
        }
        puVar6 = (undefined4 *)0xffffffff;
        uStack_16c = uStack_fc;
        uStack_168 = uStack_f8;
        uStack_164 = uStack_f4;
        uStack_160 = uStack_f0;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
        if (iVar5 == 0) goto LAB_0027d21c;
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_90 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_a8)(uStack_ac);
        uStack_98 = 0;
        if (pUStack_a4->m_dragIcons != (void *)0x0) {
          puStack_90 = (undefined4 *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_10c,pUStack_a4->m_dragIcons);
          while( true ) {
            puStack_90 = (undefined4 *)0x1d;
            bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_10c,(void *)*puStack_180);
            if (!bVar2) break;
            puStack_90 = (undefined4 *)0x1e;
            pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_10c,(void *)*puStack_184);
            if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
              puStack_90 = (undefined4 *)0x18;
              func_0x00e899f0();
              pUVar4 = extraout_r1_02;
            }
            if ((UIControl *)pUVar4->stretchHeight != (UIControl *)0x0) {
              puStack_90 = (undefined4 *)0x19;
              pUStack_188 = pUVar4;
              bVar2 = UIControl::get_Visible((UIControl *)pUVar4->stretchHeight,(void *)0x0);
              if (bVar2) {
                if (pUStack_188->stretchHeight == 0) {
                  puStack_90 = (undefined4 *)0x1a;
                  func_0x00e899f0();
                }
                puStack_90 = (undefined4 *)0x1b;
                func_0x00e97d5c(&uStack_b4,5);
                puStack_90 = (undefined4 *)0x1c;
                (*(code *)*puStack_b0)(uStack_b4);
              }
            }
          }
          puVar6 = (undefined4 *)0xffffffff;
          uStack_17c = uStack_10c;
          uStack_178 = uStack_108;
          uStack_174 = uStack_104;
          uStack_170 = uStack_100;
          puStack_90 = (undefined4 *)0xffffffff;
          iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
          if (iVar5 != 0) {
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
            puStack_90 = (undefined4 *)0xffffffff;
            (*(code *)*puStack_a8)(uStack_ac);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister(auStack_94);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  puStack_90 = puVar6;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00237844(uStack_190);
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
