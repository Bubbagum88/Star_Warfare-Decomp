// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStorage__ClearSelected (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x98424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::ClearSelected(UISliderStorage *__this,void *method)

{
  UIScroller *pUVar1;
  void **ppvVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  UIControl *pUVar6;
  int iVar7;
  undefined4 *puVar8;
  void *method_00;
  void **ppvVar9;
  float fVar10;
  undefined4 unaff_r8;
  undefined8 uVar11;
  UIScroller aUStack_4ca0 [127];
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  UISliderStorage *pUStack_f4;
  void **ppvStack_f0;
  int iStack_ec;
  UIScroller *pUStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [36];
  void *pvStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  float fStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  float fStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  UIScroller *pUStack_74;
  UIImage *pUStack_70;
  UIImage *pUStack_6c;
  
  pUVar1 = (UIScroller *)((int)register0x00000054 + -8);
  pUStack_6c = (UIImage *)auStack_e0;
  fVar10 = (float)(uint)bRam0141c7c8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125850c;
  pUStack_70 = (UIImage *)&UNK_0009c5eb;
  pUStack_74 = pUVar1;
  func_0x00e0bfbc(auStack_94);
  if (fVar10 == 0.0) {
    fVar10 = -NAN;
    fStack_90 = -NAN;
    uVar4 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar4;
    fStack_90 = -NAN;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    fStack_90 = -NAN;
    uVar4 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
    fStack_90 = -NAN;
    uVar4 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
    fStack_90 = -NAN;
    uVar4 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar4;
    bRam0141c7c8 = 1;
  }
  pvStack_a8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_a4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_a0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar9 = &pvStack_ac;
  pvStack_ac = (void *)0x0;
  ppvVar2 = &__this->m_PropsPanels;
  if (*ppvVar2 == (void *)0x0) {
    fStack_90 = -NAN;
    func_0x00e899f0();
    fStack_90 = -NAN;
    func_0x00e0bfa0();
  }
  else {
    __this = (UISliderStorage *)&pvStack_bc;
    fStack_90 = -NAN;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this,*ppvVar2);
    pvStack_ac = pvStack_bc;
    pvStack_a8 = pvStack_b8;
    pvStack_a4 = pvStack_b4;
    fStack_a0 = fStack_b0;
    auStack_e0._16_4_ = PTR_DAT_0127d168;
    auStack_e0._8_4_ = PTR_DAT_0127d1b4;
    while( true ) {
      fStack_90 = 1.12104e-44;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pvStack_ac,*(void **)auStack_e0._16_4_);
      if (!bVar3) break;
      fStack_90 = 1.26117e-44;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&pvStack_ac,*(void **)auStack_e0._8_4_);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        fStack_90 = 1.4013e-45;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uVar11 = CONCAT44(pUVar5[1].minWidth,pUVar5);
      if (pUVar5[1].minWidth == 0.0) {
        fStack_90 = 2.8026e-45;
        uVar11 = func_0x00e899f0();
      }
      auStack_e0._12_4_ = SUB84(uVar11,0);
      pUVar6 = *(UIControl **)((int)((ulonglong)uVar11 >> 0x20) + 0x54);
      if (pUVar6 == (UIControl *)0x0) {
        fStack_90 = 4.2039e-45;
        pUVar6 = (UIControl *)func_0x00e899f0();
      }
      fStack_90 = 5.60519e-45;
      UIControl::set_Visible(pUVar6,false,(void *)0x0);
      iVar7 = *(int *)(auStack_e0._12_4_ + 0x3c);
      if (iVar7 == 0) {
        fStack_90 = 7.00649e-45;
        iVar7 = func_0x00e899f0();
      }
      pUVar6 = *(UIControl **)(iVar7 + 0x54);
      if (pUVar6 == (UIControl *)0x0) {
        fStack_90 = 8.40779e-45;
        pUVar6 = (UIControl *)func_0x00e899f0();
      }
      fStack_90 = 9.80909e-45;
      UIControl::set_Id(pUVar6,-1,(void *)0x0);
    }
    unaff_r8 = 0;
    ppvVar9 = (void **)0x1;
    fVar10 = -NAN;
    auStack_e0._20_4_ = pvStack_ac;
    auStack_e0._24_4_ = pvStack_a8;
    auStack_e0._28_4_ = pvStack_a4;
    auStack_e0._32_4_ = fStack_a0;
    fStack_90 = -NAN;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar7 != 0) {
      fStack_90 = -NAN;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      fStack_90 = -NAN;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  fStack_90 = fVar10;
  func_0x00e899f0();
  fStack_90 = -NAN;
  uVar11 = func_0x00085808(unaff_r8);
  method_00 = (void *)((ulonglong)uVar11 >> 0x20);
  puVar8 = (undefined4 *)uVar11;
  *puVar8 = __this;
  puVar8[1] = ppvVar9;
  puVar8[2] = pUVar1;
  iStack_ec = (int)fVar10 << 5;
  uStack_e4 = 0x9c6c3;
  pUStack_f4 = __this;
  ppvStack_f0 = ppvVar9;
  pUStack_e8 = pUVar1;
  ClearSelected((UISliderStorage *)(puVar8 + 3),method_00);
  if (puVar8[0x24] != 0) {
    func_0x00e97d5c(&uStack_fc,0x1f);
    iVar7 = (*(code *)*puStack_f8)(uStack_fc,(int)method_00 / 9);
    if (iVar7 != 0) {
      iVar7 = *(int *)(iVar7 + 0x3c);
      pUVar6 = (UIControl *)0x0;
      if (iVar7 != 0) {
        pUVar6 = *(UIControl **)(iVar7 + 0x54);
      }
      if ((iVar7 != 0 && pUVar6 != (UIControl *)0x0) &&
         (UIControl::set_Visible(pUVar6,true,(void *)0x0), puVar8[0x24] != 0)) {
        func_0x00e97d5c(&uStack_fc,0x1f);
        iVar7 = (*(code *)*puStack_f8)(uStack_fc,(int)method_00 / 9);
        if (iVar7 != 0) {
          iVar7 = *(int *)(iVar7 + 0x3c);
          pUVar6 = (UIControl *)0x0;
          if (iVar7 != 0) {
            pUVar6 = *(UIControl **)(iVar7 + 0x54);
          }
          if (iVar7 != 0 && pUVar6 != (UIControl *)0x0) {
            UIControl::set_Id(pUVar6,(int)method_00 % 9,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  pUVar6 = (UIControl *)func_0x00e899f0();
  if (cRam0141c7cc == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    cRam0141c7cc = '\x01';
  }
  uVar11 = func_0x00e919f4(uVar4);
  UIScroller::_ctor((UIScroller *)uVar11,(void *)((ulonglong)uVar11 >> 0x20));
  pUVar6[1].m_Parent = (UIScroller *)uVar11;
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
