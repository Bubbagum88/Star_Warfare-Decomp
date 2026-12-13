// UIListPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListPlayer__Draw (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x27b054

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Draw(UIListPlayer *__this,void *method)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  void *method_00;
  int iVar6;
  undefined8 uVar7;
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
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  uVar7 = CONCAT44(method,__this);
  if (__this->m_playerLst != (void *)0x0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&iStack_1c,0x14);
      iVar3 = (*(code *)*puStack_18)(iStack_1c);
      if (iVar3 <= iVar6) goto LAB_0027f0ae;
      if (__this->m_playerLst == (void *)0x0) goto LAB_0027f0ce;
      func_0x00e97d5c(&iStack_1c,0x1f);
      iVar3 = (*(code *)*puStack_18)(iStack_1c,iVar6);
      if (iVar3 == 0) goto LAB_0027f0ce;
      func_0x00e97d5c(&iStack_1c,5);
      uVar7 = (*(code *)*puStack_18)(iStack_1c);
      iVar6 = iVar6 + 1;
    } while (__this->m_playerLst != (void *)0x0);
  }
  func_0x00e899f0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
LAB_0027f0ae:
  if (__this->m_decorate != (UIImage *)0x0) {
    func_0x00e97d5c(&iStack_1c,5);
    (*(code *)*puStack_18)(iStack_1c);
    UIPanelX::Draw((UIPanelX *)__this,(void *)0x0);
    return;
  }
LAB_0027f0ce:
  pUStack_b8 = (UIPanelX *)func_0x00e899f0();
  cVar1 = cRam0141ee84;
  uStack_20 = 0x27f0d3;
  ppiStack_94 = &piStack_24;
  puStack_8c = (undefined1 *)&puStack_f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125bbe4;
  puStack_90 = &UNK_0027f24d;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46c);
    *(undefined4 *)PTR_DAT_0127f394 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000026a);
    *(undefined4 *)PTR_DAT_0127f41c = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000026b);
    *(undefined4 *)PTR_DAT_0127f344 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000026c);
    *(undefined4 *)PTR_DAT_0127f2f4 = uVar4;
    cRam0141ee84 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  uStack_b0 = 0xffffffff;
  UIPanelX::Destory(pUStack_b8,(void *)0x0);
  method_00 = (void *)pUStack_b8[1].m_Rect.m_YMin;
  if (method_00 == (void *)0x0) {
LAB_0027f2f2:
    if (pUStack_b8[1].m_Rect.m_Width != 0.0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_c0,7);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
    }
    __Unwind_SjLj_Unregister(auStack_b4);
    return;
  }
  uStack_b0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,method_00);
  puStack_ec = (undefined4 *)PTR_DAT_0127f2f4;
  puStack_f0 = (undefined4 *)PTR_DAT_0127f344;
  while( true ) {
    uStack_b0 = 3;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_d8,(void *)*puStack_ec);
    if (!bVar2) break;
    uStack_b0 = 4;
    pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_d8,(void *)*puStack_f0);
    if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_b0 = 1;
      func_0x00e97d5c(&uStack_c8,7);
      uStack_b0 = 2;
      (*(code *)*puStack_c4)(uStack_c8);
    }
  }
  uStack_e8 = uStack_d8;
  uStack_e4 = uStack_d4;
  uStack_e0 = uStack_d0;
  uStack_dc = uStack_cc;
  uStack_b0 = 0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f394);
  if (iVar6 == 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
    uStack_b0 = 0xffffffff;
    func_0x00237844(0);
  }
  else {
    uStack_b0 = 0xffffffff;
    func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_b0 = 0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0);
    if (pUStack_b8[1].m_Rect.m_YMin != 0.0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_c0,0x17);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      goto LAB_0027f2f2;
    }
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}
