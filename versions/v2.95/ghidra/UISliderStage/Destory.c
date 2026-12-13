// UISliderStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStage__Destory (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x94de0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00098fe4) */
/* WARNING: Removing unreachable block (ram,0x0009911e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Destory(UISliderStage *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined *extraout_r1;
  undefined *method_00;
  undefined4 uVar6;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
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
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  UISliderStage *pUStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c794;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_110;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258440;
  puStack_70 = &UNK_00099097;
  pUStack_9c = __this;
  func_0x00e0bfbc(auStack_94);
  method_00 = extraout_r1;
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000294);
    method_00 = PTR_DAT_0127d164;
    *(undefined4 *)PTR_DAT_0127d164 = uVar3;
    cRam0141c794 = '\x01';
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c4 = 0;
  uStack_d4 = 0;
  uStack_90 = 0xffffffff;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  uStack_b8 = uStack_c8;
  UIPanelX::Destory((UIPanelX *)pUStack_9c,method_00);
  if (pUStack_9c->m_StageIcons == (void *)0x0) {
LAB_00099010:
    uStack_98 = 0;
    if (pUStack_9c->m_drawStageIcons == (void *)0x0) {
LAB_00099140:
      func_0x00e0bfa4(auStack_94);
      return;
    }
    uStack_110 = 0;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d4,pUStack_9c->m_drawStageIcons);
    puStack_108 = (undefined4 *)PTR_DAT_0127d164;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_90 = 7;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d4,(void *)*puStack_108);
      uVar3 = uStack_110;
      if (!bVar2) break;
      uStack_90 = 8;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d4,(void *)*puStack_10c);
      if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 5;
        func_0x00e97d5c(&uStack_ac,7);
        uStack_90 = 6;
        (*(code *)*puStack_a8)(uStack_ac);
      }
    }
    uVar6 = 0xffffffff;
    uStack_104 = uStack_d4;
    uStack_100 = uStack_d0;
    uStack_fc = uStack_cc;
    uStack_f8 = uStack_c8;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar5 == 0) goto LAB_00099182;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
    if (pUStack_9c->m_drawStageIcons != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      goto LAB_00099140;
    }
LAB_0009915c:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e4,pUStack_9c->m_StageIcons);
    uStack_c4 = uStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    puStack_108 = (undefined4 *)PTR_DAT_0127d164;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_90 = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c4,(void *)*puStack_108);
      if (!bVar2) break;
      uStack_90 = 4;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c4,(void *)*puStack_10c);
      if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e97d5c(&uStack_b4,7);
        uStack_90 = 2;
        (*(code *)*puStack_b0)(uStack_b4);
      }
    }
    uVar6 = 0x53;
    uVar3 = 0xffffffff;
    uStack_f4 = uStack_c4;
    uStack_f0 = uStack_c0;
    uStack_ec = uStack_bc;
    uStack_e8 = uStack_b8;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if (pUStack_9c->m_StageIcons != (void *)0x0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x17);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        goto LAB_00099010;
      }
      goto LAB_0009915c;
    }
  }
  uStack_90 = uVar3;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(0);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
LAB_00099182:
  uStack_90 = uVar6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
