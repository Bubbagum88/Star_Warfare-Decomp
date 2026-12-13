// UIPanelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
