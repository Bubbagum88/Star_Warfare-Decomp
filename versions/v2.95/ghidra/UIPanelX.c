// UIPanelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIPanelX___ctor (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x813f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::_ctor(UIPanelX *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    method = (void *)0x1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1,method);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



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



// void UIPanelX__SetUIHandler (UIPanelX_o* __this, UIHandler_o* ui_handler, const MethodInfo* method);
// RVA 0x824b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::SetUIHandler(UIPanelX *__this,void *ui_handler,void *method)

{
  __this->m_UIHandler = ui_handler;
  return;
}



// void UIPanelX__Show (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x824b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Show(UIPanelX *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}



// void UIPanelX__Draw (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x845ac

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Draw(UIPanelX *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UIControl *__this_00;
  UnityEngine_GUILayoutEntry *pUVar5;
  undefined *extraout_r1;
  undefined *puVar6;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  UIPanelX *pUStack_168;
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
  UIControl *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c690;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012580f0;
  puStack_70 = &UNK_00088745;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw((UIControl *)__this,(void *)0x0);
  uStack_90 = 0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar2) {
    if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_168 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      puStack_148 = &UNK_01258110;
      puStack_140 = &UNK_0008897b;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      puVar6 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar6 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      Destory(pUStack_168,puVar6);
      method_00 = (void *)pUStack_168[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_168[1].m_Rect.m_YMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (pUStack_168[1].m_Rect.m_Width != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        func_0x00e0bfa4(auStack_164);
        return;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,method_00);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,(void *)*puStack_19c);
        if (!bVar2) break;
        uStack_160 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_188,(void *)*puStack_1a0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (pUStack_168[1].m_Rect.m_XMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar6 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      __this_00 = (UIControl *)func_0x0008a690(uVar3,*puStack_c0);
      if (__this_00 == (UIControl *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        __this_00 = extraout_r2;
      }
      uStack_90 = 5;
      pUStack_c4 = __this_00;
      bVar2 = UIControl::get_Visible(__this_00,(void *)0x0);
      if (bVar2) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,pUStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar6);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// bool UIPanelX__HandleInput (UIPanelX_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x84ddc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanelX::HandleInput(UIPanelX *__this,UITouchInner touch,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined1 uVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  int iVar5;
  UIControl *pUVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  float fStack_4c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c6a0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar4;
    cRam0141c6a0 = '\x01';
  }
  if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
LAB_00088eba:
    uVar9 = func_0x00e899f0();
    pUVar6 = (UIControl *)((ulonglong)uVar9 >> 0x20);
    if (cRam0141c664 == '\0') {
      uVar4 = func_0x00e8e7f8(0x150);
      *(undefined4 *)PTR_DAT_0127d394 = uVar4;
      cRam0141c664 = '\x01';
    }
    if (pUVar6 != (UIControl *)0x0) {
      iVar7 = *(int *)((int)uVar9 + 8);
      iVar5 = UIControl::get_Id(pUVar6,(void *)0x0);
      if (iVar7 != 0) {
        func_0x00e97d9c(&uStack_70,1,*(undefined4 *)PTR_DAT_0127d394,iVar7);
        uVar8 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar3 = (*(code *)*puStack_6c)
                          ((int)uVar8,uStack_70,(int)uVar9,0,(int)uVar8,fStack_4c,puStack_6c);
        return (bool)uVar3;
      }
    }
    pUVar6 = (UIControl *)func_0x00e899f0();
    pUVar6[1].m_Id = -1;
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
    pUVar6[1].klass = __this_00;
    UIControl::_ctor(pUVar6,(void *)0x0);
    UIControl::set_Visible(pUVar6,false,(void *)0x0);
    pUVar6->m_Enable = false;
    return SUB41(pUVar6,0);
  }
  func_0x00e97d5c(&uStack_28,0x17);
  iVar5 = (*(code *)*puStack_24)(uStack_28);
  puVar1 = PTR_DAT_0127d398;
  if (0 < iVar5) {
    do {
      if (__this->m_Controls == (System_Collections_ArrayList *)0x0) goto LAB_00088eba;
      iVar5 = iVar5 + -1;
      func_0x00e97d5c(&uStack_28,0x15);
      uVar4 = (*(code *)*puStack_24)(uStack_28,iVar5);
      pUVar6 = (UIControl *)func_0x0008a690(uVar4,*(undefined4 *)puVar1);
      if (pUVar6 == (UIControl *)0x0) goto LAB_00088eba;
      bVar2 = UIControl::get_Enable(pUVar6,(void *)0x0);
      if (bVar2) {
        func_0x00e97d5c(&uStack_28,8,pUVar6);
        fStack_4c = touch.deltaPosition.x;
        iVar7 = (*(code *)*puStack_24)(uStack_28,touch.fingerId,touch.position.x,touch.position.y);
        if (iVar7 != 0) {
          return true;
        }
      }
    } while (0 < iVar5);
  }
  return false;
}



// void UIPanelX__Clear (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x8525c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Clear(UIPanelX *__this,void *method)

{
  UIControl *__this_00;
  UIMarquee_UINumIcon *__this_01;
  void *method_00;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar1 = func_0x00e899f0();
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar1 >> 0x20);
  if (__this_01 != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(__this_01,(void *)uVar1,method_00);
    if (*(int *)((int)(void *)uVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,__this_01);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}



// void UIPanelX__Hide (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x852ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Hide(UIPanelX *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UIPanelX__Remove (UIPanelX_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x867d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Remove(UIPanelX *__this,UIControl *control,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_14,0x26);
  (*(code *)*puStack_10)(uStack_14,control);
  return;
}



// void UIPanelX__UpdateLogic (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x867fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::UpdateLogic(UIPanelX *__this,void *method)

{
  return;
}



// void UIPanelX__Update (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x86800

/* WARNING: Removing unreachable block (ram,0x0008a9fa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Update(UIPanelX *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  int iVar5;
  UIControl *pUVar6;
  int iVar7;
  undefined4 uVar8;
  UIControl *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  code *pcVar9;
  undefined4 ****ppppuVar10;
  undefined4 unaff_r8;
  undefined1 *puVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined4 uVar14;
  undefined4 ***pppuVar15;
  undefined8 uVar16;
  undefined1 auStack_190 [128];
  undefined4 ****ppppuStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 ****ppppuStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UIControl *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined4 ****ppppuStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined4 ***apppuStack_68 [2];
  
  cVar2 = cRam0141c694;
  ppppuVar10 = apppuStack_68 + 0x18;
  puStack_6c = auStack_d0;
  puVar11 = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258170;
  puStack_70 = &UNK_0008a98f;
  ppppuStack_74 = ppppuVar10;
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
    cRam0141c694 = '\x01';
  }
  uStack_90 = 0xffffffff;
  bVar3 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar3) {
    uVar13 = __this->m_Controls == (System_Collections_ArrayList *)0x0;
    uVar12 = 1;
    if ((bool)uVar13) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      uVar16 = func_0x00085808(unaff_r8);
      uVar4 = extraout_r2_00;
      iVar5 = extraout_r3;
      if ((bool)uVar12 && !(bool)uVar13) {
        iStack_e4 = extraout_r3 << 4;
        iStack_dc = (int)ppppuVar10 * 0x10;
        uStack_d4 = 0x8aa45;
        uStack_e0 = 0x141c694;
        ppppuStack_d8 = ppppuVar10;
        if (cRam0141c69c == '\0') {
          uVar4 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar4;
          cRam0141c69c = '\x01';
        }
        if (*(int *)((int)uVar16 + 8) != 0) {
          func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_e8)(uStack_ec,(int)((ulonglong)uVar16 >> 0x20));
          return;
        }
        uVar16 = func_0x00e899f0();
        uStack_f0 = 0x8aaab;
        ppppuStack_f4 = &ppppuStack_d8;
        ppppuVar10 = &ppppuStack_f4;
        puVar11 = auStack_190 + 0x80;
        uVar4 = extraout_r2_01;
        iVar5 = extraout_r3_00;
      }
      uVar14 = (undefined4)((ulonglong)uVar16 >> 0x20);
      iVar7 = (int)uVar16;
      if (cRam0141c6a4 == '\0') {
        uVar8 = func_0x00e8e7f8(0x174);
        *(undefined4 *)PTR_DAT_0127d39c = uVar8;
        uVar8 = func_0x00e8e7f8(0x150);
        *(undefined4 *)PTR_DAT_0127d394 = uVar8;
        cRam0141c6a4 = '\x01';
      }
      pppuVar15 = ppppuVar10[2];
      if (*(int *)(iVar7 + 0x38) == 0) {
        if (*(int *)(iVar7 + 8) == 0) {
          uVar16 = func_0x00e899f0();
          pUVar6 = (UIControl *)((ulonglong)uVar16 >> 0x20);
          *(undefined4 *)(puVar11 + -0x14) = 0x8ab7b;
          *(undefined4 *****)(puVar11 + -0x18) = ppppuVar10;
          *(undefined4 *)(puVar11 + -0x1c) = 0x141c6a4;
          *(undefined4 *)(puVar11 + -0x20) = uVar14;
          if (*(int *)((int)(void *)uVar16 + 0x34) != 0) {
            func_0x00e97d5c(puVar11 + -0x28,0x1e);
            (*(code *)**(undefined4 **)(puVar11 + -0x24))(*(undefined4 *)(puVar11 + -0x28),pUVar6);
            if (pUVar6 != (UIControl *)0x0) {
              UIControl::SetParent(pUVar6,(void *)uVar16,(void *)0x0);
              return;
            }
          }
          pUVar6 = (UIControl *)func_0x00e899f0();
          pUVar6[1].m_Rect.m_XMin = -NAN;
          *(undefined4 *)(puVar11 + -0x2c) = 0x8abb1;
          *(undefined1 **)(puVar11 + -0x30) = puVar11 + -0x18;
          *(undefined8 *)(puVar11 + -0x38) = uVar16;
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
          pUVar6[1].klass = __this_00;
          UIControl::_ctor(pUVar6,(void *)0x0);
          UIControl::set_Visible(pUVar6,false,(void *)0x0);
          pUVar6->m_Enable = false;
          return;
        }
        uVar14 = func_0x00e97d9c(puVar11 + -8,1,*(undefined4 *)PTR_DAT_0127d394);
        pcVar9 = (code *)**(undefined4 **)(puVar11 + -4);
        *(undefined4 **)(puVar11 + -0xc) = *(undefined4 **)(puVar11 + -4);
        *(undefined4 ****)(puVar11 + -0x10) = pppuVar15;
        (*pcVar9)(uVar14,*(undefined4 *)(puVar11 + -8),iVar7,uVar4,iVar5);
      }
      else {
        uVar8 = func_0x00e97d9c(puVar11 + -8,0,*(undefined4 *)PTR_DAT_0127d39c);
        pcVar9 = (code *)**(undefined4 **)(puVar11 + -4);
        *(undefined4 **)(puVar11 + -0xc) = *(undefined4 **)(puVar11 + -4);
        *(undefined4 ****)(puVar11 + -0x10) = pppuVar15;
        (*pcVar9)(uVar8,*(undefined4 *)(puVar11 + -8),uVar14,uVar4,iVar5);
      }
      return;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar5 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      pUVar6 = (UIControl *)func_0x0008a690(uVar4,*puStack_c0);
      if (pUVar6 == (UIControl *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r2;
      }
      uStack_90 = 5;
      pUStack_c4 = pUVar6;
      bVar3 = UIControl::get_Visible(pUVar6,(void *)0x0);
      if (bVar3) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,6,pUStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// void UIPanelX__DrawSprite (UIPanelX_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x86a4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::DrawSprite(UIPanelX *__this,UISpriteX *sprite,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  UIControl *pUVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar5;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c69c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c69c = '\x01';
  }
  if (__this->m_Parent != (void *)0x0) {
    func_0x00e97d9c(&iStack_1c,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_18)(iStack_1c,sprite);
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  uStack_20 = 0x8aaab;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c6a4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c6a4 = '\x01';
  }
  if (*(int *)(iVar2 + 0x38) == 0) {
    if (*(int *)(iVar2 + 8) == 0) {
      uVar5 = func_0x00e899f0();
      pUVar4 = (UIControl *)((ulonglong)uVar5 >> 0x20);
      uStack_54 = 0x8ab7b;
      uStack_5c = 0x141c6a4;
      uStack_60 = uVar1;
      ppiStack_58 = &piStack_24;
      if (*(int *)((int)(void *)uVar5 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_68,0x1e);
        (*(code *)*puStack_64)(uStack_68,pUVar4);
        if (pUVar4 != (UIControl *)0x0) {
          UIControl::SetParent(pUVar4,(void *)uVar5,(void *)0x0);
          return;
        }
      }
      pUVar4 = (UIControl *)func_0x00e899f0();
      pUVar4[1].m_Rect.m_XMin = -NAN;
      if (cRam0141c68c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar4[1].klass = __this_00;
      UIControl::_ctor(pUVar4,(void *)0x0);
      UIControl::set_Visible(pUVar4,false,(void *)0x0);
      pUVar4->m_Enable = false;
      return;
    }
    uVar1 = func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127d394);
    puStack_4c = puStack_44;
    iStack_50 = iStack_1c;
    (*(code *)*puStack_44)(uVar1,uStack_48,iVar2,extraout_r2,extraout_r3);
  }
  else {
    uVar3 = func_0x00e97d9c(&uStack_48,0,*(undefined4 *)PTR_DAT_0127d39c);
    puStack_4c = puStack_44;
    iStack_50 = iStack_1c;
    (*(code *)*puStack_44)(uVar3,uStack_48,uVar1,extraout_r2,extraout_r3);
  }
  return;
}



// void UIPanelX__SendEvent (UIPanelX_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x86aac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::SendEvent(UIPanelX *__this,UIControl *control,int command,float wparam,float lparam,
                        void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  UIControl *pUVar2;
  float extraout_s0;
  undefined8 uVar3;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UIControl *pUStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam0141c6a4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar1;
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6a4 = '\x01';
    wparam = extraout_s0;
  }
  if (__this->m_UIHandler == (void *)0x0) {
    if (__this->m_Parent == (void *)0x0) {
      uVar3 = func_0x00e899f0();
      pUVar2 = (UIControl *)((ulonglong)uVar3 >> 0x20);
      uStack_38 = 0x8ab7b;
      uStack_40 = 0x141c6a4;
      pUStack_44 = control;
      iStack_3c = (int)register0x00000054 + -8;
      if (*(int *)((int)(void *)uVar3 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_4c,0x1e);
        (*(code *)*puStack_48)(uStack_4c,pUVar2);
        if (pUVar2 != (UIControl *)0x0) {
          UIControl::SetParent(pUVar2,(void *)uVar3,(void *)0x0);
          return;
        }
      }
      pUVar2 = (UIControl *)func_0x00e899f0();
      pUVar2[1].m_Rect.m_XMin = -NAN;
      if (cRam0141c68c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar2[1].klass = __this_00;
      UIControl::_ctor(pUVar2,(void *)0x0);
      UIControl::set_Visible(pUVar2,false,(void *)0x0);
      pUVar2->m_Enable = false;
      return;
    }
    uVar1 = func_0x00e97d9c(wparam,&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
    puStack_30 = uStack_28;
    (*(code *)*uStack_28)(uVar1,uStack_2c,__this,command,method);
  }
  else {
    uVar1 = func_0x00e97d9c(wparam,&uStack_2c,0,*(undefined4 *)PTR_DAT_0127d39c);
    puStack_30 = uStack_28;
    (*(code *)*uStack_28)(uVar1,uStack_2c,control,command,method);
  }
  return;
}



// void UIPanelX__Add (UIPanelX_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x86b7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Add(UIPanelX *__this,UIControl *control,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  UIControl *__this_01;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_18,0x1e);
    (*(code *)*puStack_14)(uStack_18,control);
    if (control != (UIControl *)0x0) {
      UIControl::SetParent(control,__this,(void *)0x0);
      return;
    }
  }
  __this_01 = (UIControl *)func_0x00e899f0();
  __this_01[1].m_Rect.m_XMin = -NAN;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01[1].klass = __this_00;
  UIControl::_ctor(__this_01,(void *)0x0);
  UIControl::set_Visible(__this_01,false,(void *)0x0);
  __this_01->m_Enable = false;
  return;
}



