// UIMarquee - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIMarquee__Destory (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Destory(UIMarquee *__this,void *method)

{
  UnityEngine_Rect __this_00;
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined *extraout_r1;
  undefined *method_00;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float left;
  float top;
  float width;
  float height;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UIMarquee *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c674;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258154;
  puStack_70 = &UNK_000896e7;
  pUStack_98 = __this;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  method_00 = extraout_r1;
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x470);
    *(undefined4 *)PTR_DAT_0127d1dc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000272);
    *(undefined4 *)PTR_DAT_0127d2b0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000273);
    *(undefined4 *)PTR_DAT_0127d190 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000274);
    method_00 = PTR_DAT_0127d144;
    *(undefined4 *)PTR_DAT_0127d144 = uVar3;
    cRam0141c674 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)pUStack_98,method_00);
  if (pUStack_98->m_numsLst == (void *)0x0) {
LAB_0008978a:
    func_0x00e0bfa4(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_numsLst);
  puStack_cc = (undefined4 *)PTR_DAT_0127d144;
  puStack_d0 = (undefined4 *)PTR_DAT_0127d190;
  while( true ) {
    uStack_90 = 3;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,(void *)*puStack_cc);
    if (!bVar2) break;
    uStack_90 = 4;
    pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_b8,(void *)*puStack_d0);
    if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1dc);
  if (iVar5 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uVar3 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    uVar3 = 1;
    if (pUStack_98->m_numsLst != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_0008978a;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  __this_00.m_Height = (float)extraout_s3;
  __this_00.m_Width = (float)extraout_s2;
  uStack_d4 = 0x897d5;
  uStack_dc = 1;
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f0 = 0;
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = (float)puStack_d0;
  uStack_e0 = uVar3;
  puStack_d8 = auStack_68 + 0x60;
  UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&uStack_f0);
  *(undefined4 *)(iVar5 + 0x70) = uStack_f0;
  *(undefined4 *)(iVar5 + 0x74) = uStack_ec;
  *(undefined4 *)(iVar5 + 0x78) = uStack_e8;
  *(undefined4 *)(iVar5 + 0x7c) = uStack_e4;
  return;
}
