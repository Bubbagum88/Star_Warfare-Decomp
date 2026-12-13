// UIPanelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanelX__Destory (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x81b98

/* WARNING: Removing unreachable block (ram,0x00085d60) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Destory(UIPanelX *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *__this_01;
  int iVar7;
  UIControl *__this_02;
  void *__this_03;
  int iVar8;
  undefined4 extraout_r3;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar9;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1a0 [4];
  undefined4 *puStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  int iStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  undefined8 uStack_16c;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  UIPanelX *pUStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c698;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012580c0;
  puStack_70 = &UNK_00085cf7;
  pUStack_9c = __this;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    cRam0141c698 = '\x01';
  }
  if (pUStack_9c->m_Controls != (System_Collections_ArrayList *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 6;
      func_0x00e899f0();
    }
    else {
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c4 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 7;
      func_0x00e97d9c(&uStack_ac,1,*puStack_c0,iStack_98);
      uStack_90 = 8;
      iVar5 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      iVar5 = func_0x0008a690(uVar4,*puStack_c4);
      if (iVar5 != 0) {
        uStack_90 = 4;
        func_0x00e97d5c(&uStack_b4,7);
        uStack_90 = 5;
        (*(code *)*puStack_b0)(uStack_b4);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (pUStack_9c->m_Controls != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x1f);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uStack_16c = func_0x00085808(unaff_r8);
  cVar2 = cRam0141c644;
  uStack_d4 = 0x85dc9;
  ppuStack_144 = &puStack_d8;
  puStack_13c = auStack_1a0;
  uVar4 = 0x141c644;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_012580dc;
  puStack_140 = &UNK_00086001;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_164);
  uVar9 = uStack_16c;
  if (cVar2 == '\0') {
    uStack_160 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3b4);
    *(undefined4 *)PTR_DAT_0127d1d0 = uVar6;
    uStack_160 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_160 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001e1);
    *(undefined4 *)PTR_DAT_0127d2a4 = uVar6;
    uStack_160 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001e2);
    *(undefined4 *)PTR_DAT_0127d184 = uVar6;
    uStack_160 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001e3);
    *(undefined4 *)PTR_DAT_0127d138 = uVar6;
    cRam0141c644 = '\x01';
    uVar9 = uStack_16c;
  }
  uStack_16c._4_4_ = (void *)((ulonglong)uVar9 >> 0x20);
  uStack_16c._0_4_ = (UIControl *)uVar9;
  iStack_180 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_178 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_184 = 0;
  if (*(UIControl **)((int)(UIControl *)uStack_16c + 0x3c) == (UIControl *)0x0) {
LAB_000860d2:
    uStack_160 = 0xffffffff;
    uStack_16c = uVar9;
    func_0x00e899f0();
  }
  else {
    uVar4 = 0xffffffff;
    uStack_160 = 0xffffffff;
    UIControl::SetParent
              (*(UIControl **)((int)(UIControl *)uStack_16c + 0x3c),uStack_16c._4_4_,(void *)0x0);
    uStack_16c = uVar9;
    if (*(UIControl **)((int)(UIControl *)uStack_16c + 0x40) != (UIControl *)0x0) {
      uStack_160 = 0xffffffff;
      UIControl::SetParent
                (*(UIControl **)((int)(UIControl *)uStack_16c + 0x40),uStack_16c._4_4_,(void *)0x0);
      uVar9 = uStack_16c;
      if (*(UIControl **)((int)(UIControl *)uStack_16c + 0x60) == (UIControl *)0x0)
      goto LAB_000860d2;
      uVar4 = 0xffffffff;
      uStack_160 = 0xffffffff;
      UIControl::SetParent
                (*(UIControl **)((int)(UIControl *)uStack_16c + 0x60),uStack_16c._4_4_,(void *)0x0);
      if (*(UIControl **)((int)(UIControl *)uStack_16c + 0x44) != (UIControl *)0x0) {
        uStack_160 = 0xffffffff;
        UIControl::SetParent
                  (*(UIControl **)((int)(UIControl *)uStack_16c + 0x44),uStack_16c._4_4_,(void *)0x0
                  );
        uVar9 = uStack_16c;
        if (*(UIControl **)((int)(UIControl *)uStack_16c + 0x68) == (UIControl *)0x0)
        goto LAB_000860d2;
        uVar4 = 0xffffffff;
        uStack_160 = 0xffffffff;
        UIControl::SetParent
                  (*(UIControl **)((int)(UIControl *)uStack_16c + 0x68),uStack_16c._4_4_,(void *)0x0
                  );
        if (*(UIControl **)((int)(UIControl *)uStack_16c + 100) != (UIControl *)0x0) {
          uStack_160 = 0xffffffff;
          UIControl::SetParent
                    (*(UIControl **)((int)(UIControl *)uStack_16c + 100),uStack_16c._4_4_,
                     (void *)0x0);
          uVar9 = uStack_16c;
          if (*(UIControl **)((int)(UIControl *)uStack_16c + 0x48) == (UIControl *)0x0)
          goto LAB_000860d2;
          uVar4 = 0xffffffff;
          uStack_160 = 0xffffffff;
          UIControl::SetParent
                    (*(UIControl **)((int)(UIControl *)uStack_16c + 0x48),uStack_16c._4_4_,
                     (void *)0x0);
          if (*(UIControl **)((int)(UIControl *)uStack_16c + 0x70) != (UIControl *)0x0) {
            uStack_160 = 0xffffffff;
            UIControl::SetParent
                      (*(UIControl **)((int)(UIControl *)uStack_16c + 0x70),uStack_16c._4_4_,
                       (void *)0x0);
            uVar9 = uStack_16c;
            if (*(UIControl **)((int)(UIControl *)uStack_16c + 0x78) == (UIControl *)0x0)
            goto LAB_000860d2;
            uVar4 = 0xffffffff;
            uStack_160 = 0xffffffff;
            UIControl::SetParent
                      (*(UIControl **)((int)(UIControl *)uStack_16c + 0x78),uStack_16c._4_4_,
                       (void *)0x0);
            if (*(void **)((int)(UIControl *)uStack_16c + 0x74) != (void *)0x0) {
              uStack_160 = 0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&uStack_184,*(void **)((int)(UIControl *)uStack_16c + 0x74));
              puStack_198 = (undefined4 *)PTR_DAT_0127d138;
              puStack_19c = (undefined4 *)PTR_DAT_0127d184;
              while( true ) {
                uStack_160 = 3;
                bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_184,(void *)*puStack_198);
                if (!bVar3) break;
                uStack_160 = 4;
                __this_01 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_184,(void *)*puStack_19c);
                uVar9 = uStack_16c;
                if (__this_01 == (UnityEngine_GUILayoutEntry *)0x0) {
                  uStack_160 = 1;
                  __this_01 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
                  uVar9 = uStack_16c;
                }
                uStack_16c._4_4_ = (void *)((ulonglong)uVar9 >> 0x20);
                uStack_160 = 2;
                UIControl::SetParent((UIControl *)__this_01,uStack_16c._4_4_,(void *)0x0);
                uStack_16c = uVar9;
              }
              unaff_r8 = 0;
              unaff_r6 = 0xffffffff;
              uStack_194 = uStack_184;
              iStack_190 = iStack_180;
              uStack_18c = uStack_17c;
              uStack_188 = uStack_178;
              uStack_160 = 0xffffffff;
              iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d0);
              if (iVar5 != 0) {
                uStack_160 = 0xffffffff;
                func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
                uStack_160 = 0xffffffff;
                (*(code *)*puStack_170)(uStack_174);
                uVar9 = uStack_16c;
                if (*(UIControl **)((int)(UIControl *)uStack_16c + 0x7c) != (UIControl *)0x0) {
                  uStack_160 = 0xffffffff;
                  UIControl::SetParent
                            (*(UIControl **)((int)(UIControl *)uStack_16c + 0x7c),uStack_16c._4_4_,
                             (void *)0x0);
                  uVar9 = uStack_16c;
                }
                uStack_16c._4_4_ = (void *)((ulonglong)uVar9 >> 0x20);
                uStack_16c._0_4_ = (UIControl *)uVar9;
                uStack_160 = 0xffffffff;
                UIControl::SetParent((UIControl *)uStack_16c,uStack_16c._4_4_,(void *)0x0);
                uStack_16c = uVar9;
                func_0x00e0bfa4(auStack_164);
                return;
              }
              goto LAB_000860e2;
            }
          }
        }
      }
    }
  }
  uStack_160 = uVar4;
  func_0x00e899f0();
LAB_000860e2:
  uStack_160 = unaff_r6;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_160 = 0xffffffff;
  uVar9 = func_0x00e0bfa0();
  iVar5 = iStack_190;
  iVar8 = (int)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  uStack_1c0 = unaff_r8;
  if (cRam0141c648 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c648 = '\x01';
  }
  if (iVar5 == 3) {
    if (iVar8 == *(int *)(iVar7 + 0x80)) {
      func_0x00e97d5c(&uStack_1c8,4,iVar7);
      iVar5 = (*(code *)*puStack_1c4)(uStack_1c8,0xd2,extraout_r3);
      if (iVar5 == 1) {
        if (*(int *)(iVar7 + 8) == 0) {
          __this_02 = (UIControl *)func_0x00e899f0();
          if (cRam0141c64c == '\0') {
            uVar4 = func_0x00e8e7f8(0x46d);
            *(undefined4 *)PTR_DAT_0127d328 = uVar4;
            uVar4 = func_0x00e8e864(0x8000026d);
            *(undefined4 *)PTR_DAT_0127d2e8 = uVar4;
            cRam0141c64c = '\x01';
          }
          __this_03 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d328);
          System.Collections.Generic.List<Cookie>::_ctor(__this_03,*(void **)PTR_DAT_0127d2e8);
          __this_02[1].m_Rect.m_Width = (float)__this_03;
          __this_02[1].m_ClipRect.m_XMin = -NAN;
          if (cRam0141c68c == '\x01') {
            uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar4 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar4;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar4);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          __this_02[1].klass = __this_00;
          UIControl::_ctor(__this_02,(void *)0x0);
          UIControl::set_Visible(__this_02,false,(void *)0x0);
          __this_02->m_Enable = false;
          return;
        }
        func_0x00e97d9c(&uStack_1c8,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_1c4)(uStack_1c8,iVar7,0,0,0,puStack_1c4);
        *(undefined4 *)(iVar7 + 0x80) = 0xffffffff;
      }
    }
  }
  else if (iVar5 == 0) {
    func_0x00e97d5c(&uStack_1c8,4,iVar7);
    iVar5 = (*(code *)*puStack_1c4)(uStack_1c8,0xd2,extraout_r3);
    if (iVar5 == 1) {
      *(int *)(iVar7 + 0x80) = iVar8;
    }
  }
  return;
}
