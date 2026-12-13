// NetLoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetLoadingUI__Update (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1f4d38

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Update(NetLoadingUI *__this,void *method)

{
  System_DateTime d1;
  char cVar1;
  bool bVar2;
  int iVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  undefined4 uVar5;
  undefined4 extraout_r0;
  void *pvVar6;
  UIControl *pUVar7;
  UIManager *__this_00;
  undefined *extraout_r1;
  undefined *puVar8;
  undefined4 extraout_r1_00;
  UIControl *extraout_r2;
  void *method_00;
  int extraout_r12;
  uint in_fpscr;
  float rotation;
  double dVar9;
  undefined4 uVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar10;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  System_TimeSpan __this_01;
  undefined4 *puStackY_200;
  undefined4 *puStackY_1fc;
  undefined4 uStackY_1f8;
  undefined4 uStackY_1f4;
  undefined4 uStackY_1f0;
  undefined4 uStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  undefined4 uStackY_1dc;
  undefined4 uStackY_1d8;
  undefined4 *puStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 *puStackY_1cc;
  UIPanelX *pUStackY_1c8;
  undefined1 auStackY_1c4 [4];
  undefined4 uStackY_1c0;
  undefined *puStackY_1ac;
  undefined *puStackY_1a8;
  float ***pppfStackY_1a4;
  undefined *puStackY_1a0;
  undefined1 *puStackY_19c;
  float **ppfStackY_138;
  undefined4 uStackY_134;
  undefined1 auStackY_130 [12];
  UIControl *pUStackY_124;
  undefined4 *puStackY_120;
  undefined4 *puStackY_11c;
  undefined4 uStackY_118;
  undefined4 *puStackY_114;
  undefined4 uStackY_110;
  undefined4 *puStackY_10c;
  undefined4 uStackY_108;
  undefined4 *puStackY_104;
  undefined4 uStackY_100;
  undefined4 *puStackY_fc;
  int iStackY_f8;
  undefined1 auStackY_f4 [4];
  undefined4 uStackY_f0;
  undefined *puStackY_dc;
  undefined *puStackY_d8;
  float **ppfStackY_d4;
  undefined *puStackY_d0;
  undefined1 *puStackY_cc;
  float *pfStackY_64;
  undefined4 uStackY_60;
  float *pfStackY_5c;
  float afStackY_58 [2];
  System_TimeSpan SStack_3c;
  System_DateTime SStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e4a4 == '\0') {
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    cRam0141e4a4 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  bVar2 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_34,(void *)0x0,(void *)0x0);
  d1.kind = SStack_34.kind;
  d1.ticks._ticks = SStack_34.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_3c,(void *)0x0,d1,__this->m_time,(void *)0x0);
  uStack_24 = SStack_3c._ticks._4_4_;
  uStack_28 = (undefined4)SStack_3c._ticks;
  __this_01._ticks._4_4_ = 0;
  __this_01._ticks._0_4_ = &uStack_28;
  dVar9 = System.TimeSpan::get_TotalSeconds(__this_01,method_00);
  uVar11 = (undefined4)((ulonglong)dVar9 >> 0x20);
  dVar9 = (double)VectorSignedToFloat(__this->timeout,(byte)(in_fpscr >> 0x16) & 3);
  uVar5 = extraout_s3;
  if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0) < dVar9) {
LAB_001f8e0e:
    uVar10 = FloatVectorAdd(CONCAT44(uVar5,__this->rotate),CONCAT44(uVar11,0xbe4ccccd),2);
    pvVar6 = (void *)_fmodf((int)uVar10,0x43b40000);
    __this->rotate = (float)pvVar6;
    if (__this->m_loadLightImg != (UIImage *)0x0) {
      UIImage::SetRotation(__this->m_loadLightImg,rotation,pvVar6);
      return;
    }
  }
  else if (__this->msgUI != (MessageBoxUI *)0x0) {
    bVar2 = UIControl::get_Visible((UIControl *)__this->msgUI,(void *)0x0);
    uVar5 = extraout_s3_00;
    uVar11 = extraout_s1;
    if (!bVar2) {
      if (__this->msgUI == (MessageBoxUI *)0x0) goto LAB_001f8e3e;
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      uVar5 = extraout_s3_01;
      uVar11 = extraout_s1_00;
    }
    goto LAB_001f8e0e;
  }
LAB_001f8e3e:
  func_0x00e899f0();
  pUVar7 = __this->klass;
  afStackY_58[0] = (__this->m_Rect).m_XMin;
  pfStackY_5c = &(__this->m_Rect).m_YMin;
  software_bkpt(0x4c);
  afStackY_58[1] = 2.897934e-39;
  pvVar6 = pUVar7[1].m_Parent;
  __this_00 = (UIManager *)0x0;
  if (pvVar6 != (void *)0x0) {
    __this_00 = *(UIManager **)((int)pvVar6 + 0x24);
  }
  if (pvVar6 != (void *)0x0 && __this_00 != (UIManager *)0x0) {
    UIManager::SetEnable(__this_00,true,(void *)0x0);
    UIControl::set_Visible(pUVar7,false,(void *)0x0);
    UIControl::set_Enable(pUVar7,false,(void *)0x0);
    UIControl::set_Visible(pUVar7,false,(void *)0x0);
    pUVar7->m_Enable = false;
    return;
  }
  pUVar7 = (UIControl *)func_0x00e899f0(__this_00,extraout_r1_00,__this->monitor,__this->m_Parent);
  cVar1 = cRam0141c690;
  uStackY_60 = 0x1f8e87;
  puStackY_cc = auStackY_130;
  puStackY_dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_d8 = &UNK_012580f0;
  puStackY_d0 = &UNK_00088745;
  ppfStackY_d4 = &pfStackY_64;
  pfStackY_64 = afStackY_58;
  func_0x00e0bfbc(auStackY_f4);
  if (cVar1 == '\0') {
    uStackY_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStackY_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar5;
    uStackY_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    cRam0141c690 = '\x01';
  }
  uStackY_f0 = 0xffffffff;
  UIControl::Draw(pUVar7,(void *)0x0);
  uStackY_f0 = 0xffffffff;
  bVar2 = UIControl::get_Visible(pUVar7,(void *)0x0);
  if (bVar2) {
    if (pUVar7[1].klass == (void *)0x0) {
      uStackY_f0 = 0xffffffff;
      func_0x00e899f0();
      uStackY_f0 = 0xffffffff;
      func_0x00e0bfa0();
      uStackY_f0 = 0xffffffff;
      iVar3 = func_0x00085808(0);
      cVar1 = cRam0141c65c;
      pUStackY_1c8 = (UIPanelX *)((iVar3 - extraout_r12 * extraout_r12) * 0x20);
      uStackY_134 = 0x887fb;
      pppfStackY_1a4 = &ppfStackY_138;
      puStackY_19c = (undefined1 *)&puStackY_200;
      puStackY_1ac = PTR____gxx_personality_sj0_0127c070;
      puStackY_1a8 = &UNK_01258110;
      puStackY_1a0 = &UNK_0008897b;
      ppfStackY_138 = &pfStackY_64;
      func_0x00e0bfbc(auStackY_1c4);
      puVar8 = extraout_r1;
      if (cVar1 == '\0') {
        uStackY_1c0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar5;
        uStackY_1c0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar5;
        uStackY_1c0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar5;
        uStackY_1c0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar5;
        uStackY_1c0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000270);
        puVar8 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar5;
        cRam0141c65c = '\x01';
      }
      uStackY_1e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_1e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_1dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_1e8 = 0;
      uStackY_1c0 = 0xffffffff;
      UIPanelX::Destory(pUStackY_1c8,puVar8);
      pvVar6 = (void *)pUStackY_1c8[1].m_Rect.m_XMin;
      if (pvVar6 == (void *)0x0) {
LAB_00088a24:
        if (pUStackY_1c8[1].m_Rect.m_YMin != 0.0) {
          uStackY_1c0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_1d0,7);
          uStackY_1c0 = 0xffffffff;
          (*(code *)*puStackY_1cc)(uStackY_1d0);
        }
        if (pUStackY_1c8[1].m_Rect.m_Width != 0.0) {
          uStackY_1c0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_1d0,7);
          uStackY_1c0 = 0xffffffff;
          (*(code *)*puStackY_1cc)(uStackY_1d0);
        }
        func_0x00e0bfa4(auStackY_1c4);
        return;
      }
      uStackY_1c0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_1e8,pvVar6);
      puStackY_1fc = (undefined4 *)PTR_DAT_0127d140;
      puStackY_200 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStackY_1c0 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_1e8,(void *)*puStackY_1fc);
        if (!bVar2) break;
        uStackY_1c0 = 4;
        pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStackY_1e8,(void *)*puStackY_200);
        if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStackY_1c0 = 1;
          func_0x00e97d5c(&uStackY_1d8,7);
          uStackY_1c0 = 2;
          (*(code *)*puStackY_1d4)(uStackY_1d8);
        }
      }
      uStackY_1f8 = uStackY_1e8;
      uStackY_1f4 = uStackY_1e4;
      uStackY_1f0 = uStackY_1e0;
      uStackY_1ec = uStackY_1dc;
      uStackY_1c0 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar3 == 0) {
        uStackY_1c0 = 0xffffffff;
        func_0x00e899f0();
        uStackY_1c0 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStackY_1c0 = 0xffffffff;
        func_0x00e97d9c(&uStackY_1d0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_1c0 = 0xffffffff;
        (*(code *)*puStackY_1cc)(uStackY_1d0);
        if (pUStackY_1c8[1].m_Rect.m_XMin != 0.0) {
          uStackY_1c0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_1d0,0x17);
          uStackY_1c0 = 0xffffffff;
          (*(code *)*puStackY_1cc)(uStackY_1d0);
          goto LAB_00088a24;
        }
      }
      uStackY_1c0 = 0xffffffff;
      func_0x00e899f0();
      uStackY_1c0 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStackY_f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_100,0x2b);
    uStackY_f0 = 0xffffffff;
    iStackY_f8 = (*(code *)*puStackY_fc)(uStackY_100);
    if (iStackY_f8 == 0) {
      uStackY_f0 = 8;
      func_0x00e899f0();
    }
    else {
      puStackY_11c = (undefined4 *)PTR_DAT_0127c754;
      puStackY_120 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStackY_f0 = 9;
      func_0x00e97d9c(&uStackY_108,1,*puStackY_11c,iStackY_f8);
      uStackY_f0 = 10;
      iVar3 = (*(code *)*puStackY_104)(uStackY_108);
      puVar8 = PTR_DAT_0127c314;
      if (iVar3 == 0) break;
      uStackY_f0 = 1;
      func_0x00e97d9c(&uStackY_118,0,*puStackY_11c,iStackY_f8);
      uStackY_f0 = 2;
      uVar5 = (*(code *)*puStackY_114)(uStackY_118);
      uStackY_f0 = 3;
      pUVar7 = (UIControl *)func_0x0008a690(uVar5,*puStackY_120);
      if (pUVar7 == (UIControl *)0x0) {
        uStackY_f0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r2;
      }
      uStackY_f0 = 5;
      pUStackY_124 = pUVar7;
      bVar2 = UIControl::get_Visible(pUVar7,(void *)0x0);
      if (bVar2) {
        uStackY_f0 = 6;
        func_0x00e97d5c(&uStackY_110,5,pUStackY_124);
        uStackY_f0 = 7;
        (*(code *)*puStackY_10c)(uStackY_110);
      }
    }
    uStackY_f0 = 0xffffffff;
    iVar3 = func_0x00e91ac4(iStackY_f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar3 != 0) {
      uStackY_f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_100,0,*(undefined4 *)puVar8);
      uStackY_f0 = 0xffffffff;
      (*(code *)*puStackY_fc)(uStackY_100);
    }
  }
  func_0x00e0bfa4(auStackY_f4);
  return;
}
