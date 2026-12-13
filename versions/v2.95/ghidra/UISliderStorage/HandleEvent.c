// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStorage__HandleEvent (UISliderStorage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x981a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::HandleEvent
               (UISliderStorage *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar2;
  undefined4 *__this_01;
  UnityEngine_GUILayoutEntry *pUVar3;
  UIControl *pUVar4;
  undefined4 *puVar5;
  void *method_00;
  void *method_01;
  int iVar6;
  undefined4 *puVar7;
  code *pcVar8;
  uint uVar9;
  float extraout_s0;
  undefined4 uVar10;
  void *pvVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  void *in_stack_00000000;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  int iStack_12c;
  int **ppiStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [8];
  undefined4 *puStack_118;
  int iStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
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
  undefined4 *puStack_d8;
  undefined1 auStack_d4 [4];
  uint uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int **ppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  undefined8 uStack_a0;
  int *piStack_44;
  undefined4 uStack_40;
  void *pvStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  uVar12 = CONCAT44(method,method);
  if (cRam0141c7c4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c7c4 = '\x01';
    wparam = extraout_s0;
  }
  uVar14 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),in_stack_00000000);
  if ((UIScroller *)control == __this->m_scroller) {
    if (command == 3) {
      if (__this->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStack_34,0x14);
        uVar2 = (*(code *)*puStack_30)(uStack_34);
        uVar12 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uVar2 = func_0x00e0bf50(method,(int)uVar12);
        if (__this->m_Parent != (void *)0x0) {
          uVar10 = func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_38 = puStack_30;
          (*(code *)*puStack_30)(uVar10,uStack_34,__this,1,uVar2);
          SetAllEnable(__this,false,method_00);
          uVar12 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
          SetEnable(__this,(int)uVar12,true,method_01);
          __this->m_selectPanel = (int)uVar12;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (command == 3) {
      if (__this->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar6 = __this->m_selectPanel;
      func_0x00e97d9c(wparam,&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar6 = iVar6 * 9;
      uVar2 = 2;
      uVar13 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      pcVar8 = (code *)*puStack_30;
      puStack_38 = puStack_30;
      uVar12 = FloatVectorAdd(uVar13,uVar12,2);
      method = (void *)uVar12;
      uVar12 = FloatVectorAdd(uVar13,uVar14,2);
      pvStack_3c = (void *)uVar12;
      pvVar11 = pvStack_3c;
    }
    else {
      switch(command) {
      case 0:
        if (__this->m_Parent == (void *)0x0) {
LAB_0009c420:
          __this_01 = (undefined4 *)func_0x00e899f0();
          uStack_40 = 0x9c425;
          puStack_ac = auStack_120;
          uVar9 = (uint)bRam0141c7c8;
          puStack_bc = PTR____gxx_personality_sj0_0127c070;
          puStack_b8 = &UNK_0125850c;
          puStack_b0 = &UNK_0009c5eb;
          ppiStack_b4 = &piStack_44;
          uStack_a0 = uVar14;
          piStack_44 = (int *)((int)register0x00000054 + -8);
          func_0x00e0bfbc(auStack_d4);
          if (uVar9 == 0) {
            uVar9 = 0xffffffff;
            uStack_d0 = 0xffffffff;
            uVar2 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar2;
            uStack_d0 = 0xffffffff;
            uVar2 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar2;
            uStack_d0 = 0xffffffff;
            uVar2 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar2;
            uStack_d0 = 0xffffffff;
            uVar2 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar2;
            uStack_d0 = 0xffffffff;
            uVar2 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar2;
            bRam0141c7c8 = 1;
          }
          uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar7 = &uStack_ec;
          uStack_ec = 0;
          puVar5 = __this_01 + 0x21;
          if ((void *)*puVar5 == (void *)0x0) {
            uStack_d0 = 0xffffffff;
            func_0x00e899f0();
            uStack_d0 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            __this_01 = &uStack_fc;
            uStack_d0 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(__this_01,(void *)*puVar5);
            uStack_ec = uStack_fc;
            uStack_e8 = uStack_f8;
            uStack_e4 = uStack_f4;
            uStack_e0 = uStack_f0;
            puStack_110 = (undefined4 *)PTR_DAT_0127d168;
            puStack_118 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_d0 = 8;
              bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_ec,(void *)*puStack_110);
              if (!bVar1) break;
              uStack_d0 = 9;
              pUVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_ec,(void *)*puStack_118);
              if (pUVar3 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStack_d0 = 1;
                pUVar3 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar12 = CONCAT44(pUVar3[1].minWidth,pUVar3);
              if (pUVar3[1].minWidth == 0.0) {
                uStack_d0 = 2;
                uVar12 = func_0x00e899f0();
              }
              iStack_114 = (int)uVar12;
              pUVar4 = *(UIControl **)((int)((ulonglong)uVar12 >> 0x20) + 0x54);
              if (pUVar4 == (UIControl *)0x0) {
                uStack_d0 = 3;
                pUVar4 = (UIControl *)func_0x00e899f0();
              }
              uStack_d0 = 4;
              UIControl::set_Visible(pUVar4,false,(void *)0x0);
              iVar6 = *(int *)(iStack_114 + 0x3c);
              if (iVar6 == 0) {
                uStack_d0 = 5;
                iVar6 = func_0x00e899f0();
              }
              pUVar4 = *(UIControl **)(iVar6 + 0x54);
              if (pUVar4 == (UIControl *)0x0) {
                uStack_d0 = 6;
                pUVar4 = (UIControl *)func_0x00e899f0();
              }
              uStack_d0 = 7;
              UIControl::set_Id(pUVar4,-1,(void *)0x0);
            }
            __this = (UISliderStorage *)0x0;
            puVar7 = (undefined4 *)0x1;
            uVar9 = 0xffffffff;
            uStack_10c = uStack_ec;
            uStack_108 = uStack_e8;
            uStack_104 = uStack_e4;
            uStack_100 = uStack_e0;
            uStack_d0 = 0xffffffff;
            iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar6 != 0) {
              uStack_d0 = 0xffffffff;
              func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_d0 = 0xffffffff;
              (*(code *)*puStack_d8)(uStack_dc);
              func_0x00e0bfa4(auStack_d4);
              return;
            }
          }
          uStack_d0 = uVar9;
          func_0x00e899f0();
          uStack_d0 = 0xffffffff;
          uVar12 = func_0x00085808(__this);
          pvVar11 = (void *)((ulonglong)uVar12 >> 0x20);
          puVar5 = (undefined4 *)uVar12;
          *puVar5 = __this_01;
          puVar5[1] = puVar7;
          puVar5[2] = &piStack_44;
          iStack_12c = uVar9 << 5;
          uStack_124 = 0x9c6c3;
          puStack_134 = __this_01;
          puStack_130 = puVar7;
          ppiStack_128 = &piStack_44;
          ClearSelected((UISliderStorage *)(puVar5 + 3),pvVar11);
          if (puVar5[0x24] != 0) {
            func_0x00e97d5c(&uStack_13c,0x1f);
            iVar6 = (*(code *)*puStack_138)(uStack_13c,(int)pvVar11 / 9);
            if (iVar6 != 0) {
              iVar6 = *(int *)(iVar6 + 0x3c);
              pUVar4 = (UIControl *)0x0;
              if (iVar6 != 0) {
                pUVar4 = *(UIControl **)(iVar6 + 0x54);
              }
              if ((iVar6 != 0 && pUVar4 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar4,true,(void *)0x0), puVar5[0x24] != 0)) {
                func_0x00e97d5c(&uStack_13c,0x1f);
                iVar6 = (*(code *)*puStack_138)(uStack_13c,(int)pvVar11 / 9);
                if (iVar6 != 0) {
                  iVar6 = *(int *)(iVar6 + 0x3c);
                  pUVar4 = (UIControl *)0x0;
                  if (iVar6 != 0) {
                    pUVar4 = *(UIControl **)(iVar6 + 0x54);
                  }
                  if (iVar6 != 0 && pUVar4 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar4,(int)pvVar11 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar4 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar2 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar2 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar2;
            cRam0141c7cc = '\x01';
          }
          uVar12 = func_0x00e919f4(uVar2);
          UIScroller::_ctor((UIScroller *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
          pUVar4[1].m_Parent = (UIScroller *)uVar12;
          if (cRam0141c68c == '\x01') {
            uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar2 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar2;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          pUVar4[1].klass = __this_00;
          UIControl::_ctor(pUVar4,(void *)0x0);
          UIControl::set_Visible(pUVar4,false,(void *)0x0);
          pUVar4->m_Enable = false;
          return;
        }
        iVar6 = __this->m_selectPanel;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar2 = 6;
        uVar14 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar8 = (code *)*puStack_30;
        puStack_38 = puStack_30;
        pvStack_3c = in_stack_00000000;
        uVar12 = FloatVectorAdd(uVar14,uVar12,2);
        method = (void *)uVar12;
        pvVar11 = method;
        break;
      case 1:
        if (__this->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar6 = __this->m_selectPanel;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar2 = 4;
        uVar14 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar8 = (code *)*puStack_30;
        puStack_38 = puStack_30;
        pvStack_3c = in_stack_00000000;
        uVar12 = FloatVectorAdd(uVar14,uVar12,2);
        method = (void *)uVar12;
        pvVar11 = method;
        break;
      case 2:
        if (__this->m_Parent == (void *)0x0) goto LAB_0009c420;
        pvVar11 = (void *)func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 5;
        pcVar8 = (code *)*puStack_30;
        puStack_38 = puStack_30;
        pvStack_3c = in_stack_00000000;
        break;
      default:
        goto LAB_0009c340;
      case 4:
        if (__this->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar6 = __this->m_selectPanel;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar2 = 3;
        uVar13 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar8 = (code *)*puStack_30;
        puStack_38 = puStack_30;
        uVar12 = FloatVectorAdd(uVar13,uVar12,2);
        method = (void *)uVar12;
        uVar12 = FloatVectorAdd(uVar13,uVar14,2);
        pvStack_3c = (void *)uVar12;
        pvVar11 = pvStack_3c;
      }
    }
    (*pcVar8)(pvVar11,uStack_34,__this,uVar2,method);
  }
LAB_0009c340:
  return;
}
