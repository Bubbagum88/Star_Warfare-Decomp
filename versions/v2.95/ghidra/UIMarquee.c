// UIMarquee - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIMarquee___ctor (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x850f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::_ctor(UIMarquee *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  void *__this_01;
  
  if (cRam0141c66c == '\0') {
    uVar1 = func_0x00e8e7f8(0x46f);
    *(undefined4 *)PTR_DAT_0127d32c = uVar1;
    uVar1 = func_0x00e8e864(0x80000271);
    method = PTR_DAT_0127d2ec;
    *(undefined4 *)PTR_DAT_0127d2ec = uVar1;
    cRam0141c66c = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d32c,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127d2ec);
  __this->m_numsLst = __this_01;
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
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UIMarquee__Create (UIMarquee_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x8516c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Create(UIMarquee *__this,UnitUI *ui,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  UnitUI UStack_44;
  Anim *pAStack_2c;
  Frame *pFStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  UStack_44.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_2c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_28 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_44.vModule = (void *)0x0;
  if (ui == (UnitUI *)0x0) {
    uVar2 = func_0x00e899f0();
    iVar1 = (int)uVar2;
    *(int *)(iVar1 + 0x5c) = (int)((ulonglong)uVar2 >> 0x20);
    *(undefined4 *)(iVar1 + 0x60) = extraout_r2;
    *(undefined4 *)(iVar1 + 100) = extraout_r3;
    return;
  }
  UVar3 = UnitUI::GetModulePositionRect(&UStack_44,(int)ui,0,1,(void *)0x0);
  UStack_44.vModule = UStack_44.klass;
  UStack_44.sDibInfo = UStack_44.monitor;
  pAStack_2c = UStack_44.vAnim;
  pFStack_28 = UStack_44.vFrame;
  UnityEngine.Rect::get_width(UVar3,&UStack_44.vModule);
  UVar3._8_8_ = extraout_var._4_8_;
  UVar3._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
  __this->m_IconWidth = (int)UVar3._0_8_;
  UnityEngine.Rect::get_height(UVar3,&UStack_44.vModule);
  uVar2 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
  __this->m_IconHeight = (int)uVar2;
  __this->m_deltaTime = 0.016;
  __this->m_velocity = 0.0;
  __this->m_velocityMin = -20.0;
  __this->m_velocityMax = -1.0;
  __this->m_destIndex = -1;
  __this->m_bStop = true;
  __this->m_UIHandler = __this;
  func_0x00e97d5c(&uStack_24,0xe,__this);
  (*(code *)*puStack_20)(uStack_24);
  return;
}



// void UIMarquee__SetVelocity (UIMarquee_o* __this, float velocity, float min, float max, const MethodInfo* method);
// RVA 0x85224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::SetVelocity(UIMarquee *__this,float velocity,float min,float max,void *method)

{
  float in_r2;
  float in_r3;
  
  __this->m_velocity = (float)method;
  __this->m_velocityMin = in_r2;
  __this->m_velocityMax = in_r3;
  return;
}



// void UIMarquee__Clear (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Clear(UIMarquee *__this,void *method)

{
  int iVar1;
  UIControl *__this_00;
  void *method_00;
  UIMarquee_UINumIcon *__this_01;
  void *method_01;
  undefined8 uVar2;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  UIMarquee *pUStack_34;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (__this->m_numsLst != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*uStack_10)(uStack_14);
    UIPanelX::Clear((UIPanelX *)__this,method_00);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x8925b;
  iStack_1c = (int)register0x00000054 + -8;
  if (*(int *)(iVar1 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  uVar2 = func_0x00e899f0();
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar2 >> 0x20);
  pUStack_34 = __this;
  if (__this_01 != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(__this_01,(void *)uVar2,method_01);
    if (*(int *)((int)(void *)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3c,0x16);
      (*(code *)*puStack_38)(uStack_3c,__this_01);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}



// void UIMarquee__Add (UIMarquee_o* __this, UIMarquee_UINumIcon_o* control, const MethodInfo* method);
// RVA 0x85280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Add(UIMarquee *__this,UIMarquee_UINumIcon *control,void *method)

{
  UIControl *__this_00;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (control != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(control,__this,method);
    if (__this->m_numsLst != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,control);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}



// void UIMarquee__Show (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x852b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Show(UIMarquee *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}



// void UIMarquee__Hide (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x852d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Hide(UIMarquee *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UIMarquee__Draw (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Draw(UIMarquee *__this,void *method)

{
  UnityEngine_Rect __this_00;
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined *extraout_r1;
  undefined *method_00;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float left;
  float top;
  float width;
  float height;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 **ppuStack_1a8;
  undefined4 uStack_1a4;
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
  
  cVar1 = cRam0141c670;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125813c;
  puStack_70 = &UNK_00089489;
  pUStack_98 = __this;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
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
    *(undefined4 *)PTR_DAT_0127d144 = uVar3;
    cRam0141c670 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (pUStack_98->m_numsLst == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_numsLst);
    puStack_d0 = (undefined4 *)PTR_DAT_0127d144;
    puStack_cc = (undefined4 *)PTR_DAT_0127d190;
    while( true ) {
      uStack_90 = 4;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_d0);
      if (!bVar2) break;
      uStack_90 = 5;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,(void *)*puStack_cc);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_a8,5);
      uStack_90 = 3;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1dc);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      UIPanelX::Draw((UIPanelX *)pUStack_98,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  pUStack_168 = (UIPanelX *)func_0x00e0bfa0();
  cVar1 = cRam0141c674;
  coprocessor_loadlong(1,in_cr0,unaff_r10 + 0x70);
  uStack_d4 = 0x89569;
  puStack_13c = (undefined1 *)&puStack_1a0;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01258154;
  puStack_140 = &UNK_000896e7;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_164);
  method_00 = extraout_r1;
  if (cVar1 == '\0') {
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x470);
    *(undefined4 *)PTR_DAT_0127d1dc = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000272);
    *(undefined4 *)PTR_DAT_0127d2b0 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000273);
    *(undefined4 *)PTR_DAT_0127d190 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000274);
    method_00 = PTR_DAT_0127d144;
    *(undefined4 *)PTR_DAT_0127d144 = uVar3;
    cRam0141c674 = '\x01';
  }
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_188 = 0;
  uStack_160 = 0xffffffff;
  UIPanelX::Destory(pUStack_168,method_00);
  if (pUStack_168[1].klass == (void *)0x0) {
LAB_0008978a:
    func_0x00e0bfa4(auStack_164);
    return;
  }
  uStack_160 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,pUStack_168[1].klass);
  puStack_19c = (undefined4 *)PTR_DAT_0127d144;
  puStack_1a0 = (undefined4 *)PTR_DAT_0127d190;
  while( true ) {
    uStack_160 = 3;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_188,(void *)*puStack_19c);
    if (!bVar2) break;
    uStack_160 = 4;
    pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_188,(void *)*puStack_1a0);
    if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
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
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1dc);
  if (iVar5 == 0) {
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
    uVar3 = 0xffffffff;
    uStack_160 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_160 = 0xffffffff;
    func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_16c)(uStack_170);
    uVar3 = 1;
    if (pUStack_168[1].klass != (void *)0x0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_170,0x17);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_16c)(uStack_170);
      goto LAB_0008978a;
    }
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  __this_00.m_Height = (float)extraout_s3;
  __this_00.m_Width = (float)extraout_s2;
  uStack_1a4 = 0x897d5;
  uStack_1ac = 1;
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c0 = 0;
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = (float)puStack_1a0;
  uStack_1b0 = uVar3;
  ppuStack_1a8 = &puStack_d8;
  UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&uStack_1c0);
  *(undefined4 *)(iVar5 + 0x70) = uStack_1c0;
  *(undefined4 *)(iVar5 + 0x74) = uStack_1bc;
  *(undefined4 *)(iVar5 + 0x78) = uStack_1b8;
  *(undefined4 *)(iVar5 + 0x7c) = uStack_1b4;
  return;
}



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



// void UIMarquee__SetClipRect (UIMarquee_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x857dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::SetClipRect(UIMarquee *__this,float x,float y,float width,float height,void *method)

{
  UnityEngine_Rect __this_00;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  undefined4 in_stack_00000000;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_20 = 0.0;
  __this_00.m_YMin = y;
  __this_00.m_XMin = (float)in_stack_00000000;
  __this_00.m_Width = width;
  __this_00.m_Height = height;
  UnityEngine.Rect::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&fStack_20);
  (__this->m_showRect).m_XMin = fStack_20;
  (__this->m_showRect).m_YMin = fStack_1c;
  (__this->m_showRect).m_Width = fStack_18;
  (__this->m_showRect).m_Height = fStack_14;
  return;
}



// int32_t UIMarquee__GetSelection (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIMarquee::GetSelection(UIMarquee *__this,void *method)

{
  return __this->m_selectIndex;
}



// float UIMarquee__GetVelocity (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x8581c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIMarquee::GetVelocity(UIMarquee *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float UIMarquee__GetMarqueePos (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIMarquee::GetMarqueePos(UIMarquee *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float UIMarquee__GetMarqueeMaxPos (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85824

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIMarquee::GetMarqueeMaxPos(UIMarquee *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIMarquee__SetSelection (UIMarquee_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x85828

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::SetSelection(UIMarquee *__this,int index,void *method)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  uVar1 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
  uVar1 = FloatVectorMult(uVar1,CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->m_spacing),2,0x20);
  __this->m_marqueePos = (float)uVar1;
  __this->m_selectIndex = index;
  return;
}



// void UIMarquee__SetMarquee (UIMarquee_o* __this, float min, float max, float spacing, const MethodInfo* method);
// RVA 0x85848

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::SetMarquee(UIMarquee *__this,float min,float max,float spacing,void *method)

{
  float in_r2;
  float in_r3;
  
  __this->m_spacing = in_r3;
  __this->m_min = (float)method;
  __this->m_max = in_r2;
  return;
}



// void UIMarquee__Play (UIMarquee_o* __this, float velocity, float acceleration, int32_t dest, const MethodInfo* method);
// RVA 0x85850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Play(UIMarquee *__this,float velocity,float acceleration,int dest,void *method)

{
  int in_r3;
  
  __this->m_bStop = false;
  __this->m_destIndex = in_r3;
  __this->m_velocity = (float)dest;
  __this->m_acceleration = (float)method;
  return;
}



// void UIMarquee__Stop (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85864

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Stop(UIMarquee *__this,void *method)

{
  __this->m_bStop = true;
  __this->m_velocity = 0.0;
  __this->m_acceleration = 0.0;
  return;
}



// void UIMarquee__Update (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Update(UIMarquee *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  float fVar1;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar2;
  UIMarquee_UINumIcon *__this_13;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  UnityEngine_Rect *method_00;
  int iVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 in_s1;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 uVar4;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  float fVar5;
  float extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 uVar6;
  float fVar7;
  undefined8 in_d2;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined8 extraout_d2;
  undefined4 extraout_s5_01;
  undefined4 uVar9;
  ulonglong uVar8;
  float width;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar10;
  int iVar11;
  undefined8 uVar12;
  void *pvVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  void *in_stack_ffffff5c;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  fVar5 = __this->m_acceleration;
  uVar17 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d2 >> 0x20),__this->m_deltaTime),
                           CONCAT44(in_s3,fVar5),2,0x20);
  uVar17 = FloatVectorAdd(CONCAT44(in_s1,__this->m_velocity),uVar17,2);
  fVar1 = (float)uVar17;
  __this->m_velocity = fVar1;
  fVar7 = __this->m_velocityMax;
  if ((fVar7 < fVar1) || (fVar7 = __this->m_velocityMin, fVar1 < fVar7)) {
    __this->m_velocity = fVar7;
  }
  __this->m_velocity = 0.0;
  uVar17 = FPToFixed(0,0,0,3,0x20);
  uVar17 = FixedToFP(uVar17,0,0,0,0x20);
  uVar17 = FloatVectorAdd((ulonglong)(uint)__this->m_marqueePos,uVar17,2);
  fVar1 = (float)uVar17;
  __this->m_marqueePos = fVar1;
  fVar7 = __this->m_max;
  if (__this->m_min <= fVar1) {
    min = (float)((ulonglong)uVar17 >> 0x20);
    if (fVar7 < fVar1) {
      fVar1 = (float)func_0x00e0bf50(fVar1,fVar7);
      __this->m_marqueePos = fVar1;
      min = fVar1;
      fVar5 = extraout_s2;
    }
  }
  else {
    uVar17 = FloatVectorSub(uVar17,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->m_min),2,0x20
                           );
    uVar17 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar7),uVar17,2);
    fVar1 = (float)uVar17;
    __this->m_marqueePos = fVar1;
    min = (float)((ulonglong)uVar17 >> 0x20);
  }
  fStack_90 = 0.0;
  fVar5 = UnityEngine.Mathf::Clamp((void *)0x0,fVar1,min,fVar5,(void *)fVar1);
  method_00 = &__this->m_showRect;
  __this->m_marqueePos = extraout_r0;
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = fVar5;
  __this_00.m_Width = (float)extraout_s2_00;
  __this_00.m_Height = extraout_s3;
  fVar5 = UnityEngine.Rect::get_x(__this_00,method_00);
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = fVar5;
  __this_01.m_Width = (float)extraout_s2_01;
  __this_01.m_Height = extraout_s3_00;
  fVar5 = UnityEngine.Rect::get_width(__this_01,method_00);
  __this_02.m_YMin = (float)extraout_s1_01;
  __this_02.m_XMin = fVar5;
  __this_02.m_Width = (float)extraout_s2_02;
  __this_02.m_Height = extraout_s3_01;
  fVar5 = UnityEngine.Rect::get_y(__this_02,method_00);
  __this_03.m_YMin = (float)extraout_s1_02;
  __this_03.m_XMin = fVar5;
  __this_03.m_Width = (float)extraout_s2_03;
  __this_03.m_Height = extraout_s3_02;
  UnityEngine.Rect::get_height(__this_03,method_00);
  uVar17 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,0x20);
  if (__this->m_numsLst == (void *)0x0) {
LAB_00089ba4:
    uVar17 = func_0x00e899f0();
    touch.deltaPosition.y = (float)uStack_8c;
    touch.deltaPosition.x = fStack_90;
    touch.deltaTime = (float)uStack_88;
    touch.tapCount = uStack_84;
    touch.phase = uStack_80;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = (int)((ulonglong)uVar17 >> 0x20);
    touch.position.y = (float)extraout_r3;
    UIPanelX::HandleInput((UIPanelX *)uVar17,touch,in_stack_ffffff5c);
    return;
  }
  func_0x00e97d5c(&uStack_68,0x14);
  iVar2 = (*(code *)*puStack_64)(uStack_68);
  uVar4 = extraout_s1_03;
  uVar6 = extraout_s3_03;
  uVar9 = extraout_s5;
  if (0 < iVar2) {
    uVar17 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),uVar17,2);
    pvVar13 = (void *)0x0;
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar3 = 0;
    uVar10 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    do {
      if (__this->m_numsLst == (void *)0x0) goto LAB_00089ba4;
      func_0x00e97d5c(&uStack_68,0x1f);
      __this_13 = (UIMarquee_UINumIcon *)(*(code *)*puStack_64)(uStack_68,iVar3);
      uVar18 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar12 = FixedToFP(CONCAT44(extraout_s3_04,__this->m_IconHeight),0,0,0,0x20);
      uVar19 = FloatVectorMult(uVar18,CONCAT44(extraout_s1_04,__this->m_spacing),2,0x20);
      uVar18 = FloatVectorMult(uVar12,0xbf000000bf000000,2,0x20);
      uVar19 = FloatVectorAdd(uVar17,uVar19,2);
      uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s5_00,__this->m_marqueePos),2,0x20);
      __this_04.m_YMin = (float)extraout_s1_04;
      __this_04.m_XMin = __this->m_spacing;
      __this_04.m_Width = (float)__this->m_IconHeight;
      __this_04.m_Height = extraout_s3_04;
      UnityEngine.Rect::get_y(__this_04,method_00);
      uVar19 = FloatVectorAdd(uVar19,uVar18,2);
      uVar18 = FloatVectorAdd(uVar12,uVar19,2);
      fVar5 = (float)uVar18;
      fVar1 = (float)((ulonglong)uVar18 >> 0x20);
      if (extraout_r0_02 <= fVar5) {
        uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iVar11 = __this->m_IconHeight;
        __this_05.m_YMin = extraout_r0_02;
        __this_05.m_XMin = extraout_r0_02;
        __this_05.m_Width = fVar5;
        __this_05.m_Height = fVar1;
        UnityEngine.Rect::get_y(__this_05,method_00);
        uVar18 = FixedToFP(CONCAT44(uVar6,iVar11),0,0,0,0x20);
        uVar12 = FloatVectorMult(uVar10,CONCAT44(extraout_s1_07,__this->m_spacing),2,0x20);
        uVar18 = FloatVectorAdd(uVar19,uVar18,2);
        fVar7 = (float)uVar18;
        uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uVar12 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar12,2);
        fVar5 = (float)uVar12;
        fVar1 = (float)((ulonglong)uVar12 >> 0x20);
        if (fVar5 < fVar7) {
          iVar11 = __this->m_IconHeight;
          __this_06.m_Width = fVar5;
          __this_06.m_XMin = (float)(int)uVar18;
          __this_06.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
          __this_06.m_Height = fVar1;
          UnityEngine.Rect::get_y(__this_06,method_00);
          uVar18 = FixedToFP(CONCAT44(uVar6,iVar11),0,0,0,0x20);
          uVar12 = FloatVectorMult(uVar10,CONCAT44(extraout_s1_08,__this->m_spacing),2,0x20);
          uVar18 = FloatVectorAdd(uVar19,uVar18,2);
          uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar12,2);
          __this_07.m_YMin = (float)extraout_s1_08;
          __this_07.m_XMin = __this->m_spacing;
          __this_07.m_Width = (float)extraout_s2_06;
          __this_07.m_Height = extraout_s3_07;
          UnityEngine.Rect::get_y(__this_07,method_00);
          fVar7 = (float)__this->m_IconHeight;
          uVar19 = FloatVectorSub(uVar18,uVar19,2,0x20);
          uVar18 = FixedToFP(CONCAT44(extraout_s1_09,fVar7),0,0,0,0x20);
          uVar18 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),uVar18,2,0x20);
          FloatVectorAdd(uVar19,uVar18,2);
          uVar4 = extraout_s1_09;
          fVar5 = extraout_s2_07;
          fVar1 = extraout_s3_08;
        }
      }
      else {
        __this_08.m_YMin = extraout_r0_02;
        __this_08.m_XMin = extraout_r0_02;
        __this_08.m_Width = fVar5;
        __this_08.m_Height = fVar1;
        UnityEngine.Rect::get_y(__this_08,method_00);
        uVar18 = FloatVectorMult(uVar10,CONCAT44(extraout_s1_05,__this->m_spacing),2,0x20);
        __this_09.m_YMin = (float)extraout_s1_05;
        __this_09.m_XMin = __this->m_spacing;
        __this_09.m_Width = (float)extraout_s2_04;
        __this_09.m_Height = extraout_s3_05;
        fVar7 = UnityEngine.Rect::get_y(__this_09,method_00);
        uVar12 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar18,2);
        uVar18 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar19,2,0x20);
        FloatVectorSub(uVar12,uVar18,2,0x20);
        uVar4 = extraout_s1_06;
        fVar5 = extraout_s2_05;
        fVar1 = extraout_s3_06;
      }
      __this_10.m_YMin = (float)uVar4;
      __this_10.m_XMin = fVar7;
      __this_10.m_Width = fVar5;
      __this_10.m_Height = fVar1;
      fVar5 = UnityEngine.Rect::get_x(__this_10,method_00);
      __this_11.m_YMin = (float)extraout_s1_10;
      __this_11.m_XMin = fVar5;
      __this_11.m_Width = (float)extraout_s2_08;
      __this_11.m_Height = extraout_s3_09;
      UnityEngine.Rect::get_width(__this_11,method_00);
      uVar18 = FixedToFP(CONCAT44(extraout_s1_11,__this->m_IconHeight),0,0,0,0x20);
      fStack_90 = (float)uVar18;
      uStack_8c = 0;
      __this_12.m_Width = (float)extraout_s2_09;
      __this_12.m_XMin = (float)(int)uVar18;
      __this_12.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
      __this_12.m_Height = extraout_s3_10;
      pvStack_78 = pvVar13;
      uStack_74 = uVar14;
      uStack_70 = uVar15;
      uStack_6c = uVar16;
      UnityEngine.Rect::_ctor
                (__this_12,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),width,height,
                 &pvStack_78);
      if (__this_13 == (UIMarquee_UINumIcon *)0x0) goto LAB_00089ba4;
      value.m_YMin = (float)extraout_s1_12;
      value.m_XMin = (float)extraout_s0;
      value.m_Width = (float)extraout_s2_10;
      value.m_Height = extraout_s3_11;
      UIMarquee.UINumIcon::set_Rect(__this_13,value,pvStack_78);
      fStack_90 = (__this->m_showRect).m_Height;
      clip_rect.m_YMin = (float)extraout_s1_13;
      clip_rect.m_XMin = (float)extraout_s0_00;
      clip_rect.m_Width = (float)extraout_s2_11;
      clip_rect.m_Height = extraout_s3_12;
      UIMarquee.UINumIcon::SetClip(__this_13,clip_rect,(void *)(__this->m_showRect).m_XMin);
      iVar3 = iVar3 + 1;
      uVar4 = extraout_s1_14;
      uVar6 = extraout_s3_13;
      uVar9 = extraout_s5_01;
    } while (iVar3 < iVar2);
  }
  uVar17 = FloatVectorAdd(CONCAT44(uVar9,__this->m_marqueePos / __this->m_spacing),
                          0x3f0000003f000000,2);
  uVar8 = FPToFixed(uVar17,0,0,3,0x20);
  if ((int)uVar8 == __this->m_destIndex) {
    uVar17 = FixedToFP((uVar8 << 0x20) + (uVar8 & 0xffffffff),0,0,0,0x20);
    uVar18 = FloatVectorAbsolute(CONCAT44((int)(uVar8 >> 0x20),__this->m_velocity),4);
    uVar10 = FloatVectorMult(CONCAT44(uVar6,__this->m_spacing),uVar17,2,0x20);
    uVar17 = FloatVectorSub(CONCAT44(uVar4,__this->m_marqueePos),uVar10,2,0x20);
    uVar17 = FloatVectorAbsolute(uVar17,4);
    if ((float)uVar17 <= (float)uVar18) {
      __this->m_marqueePos = (float)uVar10;
      __this->m_velocity = 0.0;
      __this->m_acceleration = 0.0;
      __this->m_selectIndex = (int)uVar8;
      __this->m_bStop = true;
    }
  }
  return;
}



// bool UIMarquee__HandleInput (UIMarquee_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x85ba8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIMarquee::HandleInput(UIMarquee *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  void *in_stack_ffffffec;
  
  touch_00.position.x = touch.position.x;
  touch_00.fingerId = touch.fingerId;
  touch_00.position.y = touch.position.y;
  touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
  touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
  touch_00.deltaTime = touch.deltaTime;
  touch_00.tapCount = touch.tapCount;
  touch_00.phase = touch.phase;
  bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,in_stack_ffffffec);
  return bVar1;
}



// void UIMarquee__HandleEvent (UIMarquee_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x85bd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::HandleEvent
               (UIMarquee *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  return;
}



