// UISliderStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStage__SetEnable (UISliderStage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x94b30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetEnable(UISliderStage *__this,int index,bool enable,void *method)

{
  char cVar1;
  bool bVar2;
  UIControl *__this_00;
  int iVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  UIPanelX *pUStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int ***pppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (__this->m_StageIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    __this_00 = (UIControl *)(*(code *)*puStack_14)(iStack_18,index);
    if (__this_00 != (UIControl *)0x0) {
      UIControl::set_Enable(__this_00,enable,(void *)0x0);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_1c = 0x98b63;
  ppiStack_28 = &piStack_20;
  if (*(int *)(iVar3 + 0x44) != 0) {
    return;
  }
  piStack_20 = (int *)((int)register0x00000054 + -8);
  pUStack_b8 = (UIPanelX *)func_0x00e899f0(0);
  cVar1 = cRam0141c790;
  uStack_24 = 0x98b79;
  pppiStack_94 = &ppiStack_28;
  puStack_8c = (undefined1 *)&puStack_f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01258428;
  puStack_90 = &UNK_00098cf9;
  func_0x00e0bfbc(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar4;
    cRam0141c790 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  if (pUStack_b8[1].monitor == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pUStack_b8[1].monitor);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d164;
    puStack_ec = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_b0 = 4;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,(void *)*puStack_f0);
      if (!bVar2) break;
      uStack_b0 = 5;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d8,(void *)*puStack_ec);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b0 = 1;
        func_0x00e899f0();
      }
      uStack_b0 = 2;
      func_0x00e97d5c(&uStack_c8,5);
      uStack_b0 = 3;
      (*(code *)*puStack_c4)(uStack_c8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    uStack_b0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar3 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uStack_b0 = 0xffffffff;
      UIPanelX::Draw(pUStack_b8,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_b4);
      return;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
