// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox__HandleEvent (UIComboBox_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x49c560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::HandleEvent
               (UIComboBox *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  byte bVar2;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  Res2DManager *pRVar3;
  UnitUI *ui;
  UIComboBox_UIItemIcon *pUVar4;
  int iVar5;
  UIControl *pUVar6;
  undefined4 *puVar7;
  void *pvVar8;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  undefined4 uVar9;
  void *pvVar10;
  int iVar11;
  void *pvVar12;
  int *piVar13;
  ushort uVar14;
  UIImage *__this_00;
  code *pcVar15;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar16;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 extraout_d1_00;
  undefined4 extraout_s3_00;
  undefined4 uVar17;
  
  uVar16 = CONCAT44(lparam,wparam);
  if (cRam00e72f00 == '\0') {
    uVar16 = func_0x00b9583c(0x2c1a);
    cRam00e72f00 = '\x01';
  }
  uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
  if ((UIComboBox_UIItemIcon *)control == __this->m_currentItem) {
    if (__this->m_state == 0) {
      __this->m_state = 2;
      piVar13 = __this->m_Parent;
      if (piVar13 == (int *)0x0) {
        func_0x00bbf674((int)uVar16,uVar17);
      }
      iVar11 = *piVar13;
      if (*(ushort *)(iVar11 + 0xaa) != 0) {
        uVar14 = 0;
        do {
          if (*(int *)(*(int *)(iVar11 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e64fec) {
            puVar7 = (undefined4 *)
                     (iVar11 + *(int *)(*(int *)(iVar11 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xbc);
            goto LAB_004ac814;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(ushort *)(iVar11 + 0xaa));
      }
      puVar7 = (undefined4 *)func_0x00b8bcb4(piVar13,_DAT_00e64fec,1);
LAB_004ac814:
      pcVar15 = (code *)*puVar7;
      uVar17 = puVar7[1];
      uVar9 = 0;
    }
    else {
      if (__this->m_state != 3 || command != 2) {
        return;
      }
      __this->m_state = 1;
      piVar13 = __this->m_Parent;
      if (piVar13 == (int *)0x0) {
        func_0x00bbf674((int)uVar16,uVar17);
      }
      iVar11 = *piVar13;
      if (*(ushort *)(iVar11 + 0xaa) != 0) {
        uVar14 = 0;
        do {
          if (*(int *)(*(int *)(iVar11 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e64fec) {
            puVar7 = (undefined4 *)
                     (iVar11 + *(int *)(*(int *)(iVar11 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xbc);
            goto LAB_004ac88c;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(ushort *)(iVar11 + 0xaa));
      }
      puVar7 = (undefined4 *)func_0x00b8bcb4(piVar13,_DAT_00e64fec,1);
LAB_004ac88c:
      pcVar15 = (code *)*puVar7;
      uVar17 = puVar7[1];
      uVar9 = 1;
    }
    (*pcVar15)(piVar13,__this,uVar9,0,0,uVar17);
  }
  else {
    iVar11 = 0;
    while( true ) {
      pvVar12 = __this->m_itemList;
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar12,_DAT_00e69520)
      ;
      if (iVar5 <= iVar11) {
        return;
      }
      pvVar12 = __this->m_itemList;
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar12,iVar11,_DAT_00e69508);
      if (pUVar6 == control) break;
      iVar11 = iVar11 + 1;
    }
    if (command == 4) {
      pvVar12 = __this->m_itemList;
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar12,iVar11,_DAT_00e69508);
      pvVar12 = extraout_r1;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
        pvVar12 = extraout_r1_00;
      }
      if (*(char *)((int)pvVar8 + 0x6c) == '\0') {
        ClearActiveItem(__this,pvVar12);
        if (cRam00e72efd == '\0') {
          func_0x00b9583c(0x2c1c);
          cRam00e72efd = '\x01';
        }
        pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar3 == (Res2DManager *)0x0) {
          func_0x00bbf674();
        }
        pvVar8 = __this->m_resource;
        pvVar12 = pRVar3->vUI;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar8 + 0xc) == 0) {
          uVar17 = func_0x00bc04b4();
          func_0x00bbf534(uVar17,0);
        }
        bVar1 = *(byte *)((int)pvVar8 + 0x10);
        if (pvVar12 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar12 + 0xc) <= (uint)bVar1) {
          uVar17 = func_0x00bc04b4();
          func_0x00bbf534(uVar17,0);
        }
        pvVar8 = __this->m_itemList;
        ui = *(UnitUI **)((int)pvVar12 + (uint)bVar1 * 4 + 0x10);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar8,iVar11,_DAT_00e69508);
        if (pvVar12 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar12 = *(void **)((int)pvVar12 + 0x10);
        pvVar8 = __this->m_itemList;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar8,iVar11,_DAT_00e69508);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar10 = __this->m_resource;
        __this_00 = *(UIImage **)((int)pvVar8 + 0x3c);
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar10 + 0xc) < 2) {
          uVar17 = func_0x00bc04b4();
          func_0x00bbf534(uVar17,0);
        }
        pvVar8 = __this->m_resource;
        bVar1 = *(byte *)((int)pvVar10 + 0x11);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar8 + 0xc) < 5) {
          uVar17 = func_0x00bc04b4();
          func_0x00bbf534(uVar17,0);
        }
        bVar2 = *(byte *)((int)pvVar8 + 0x14);
        if (__this_00 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::SetTexture(__this_00,ui,(uint)bVar1,(uint)bVar2,(void *)0x0);
        pvVar8 = __this->m_itemList;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar8,iVar11,_DAT_00e69508);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        *(undefined1 *)((int)pvVar8 + 0x6c) = 1;
        pvVar8 = __this->m_itemList;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar8,iVar11,_DAT_00e69508);
        uVar17 = extraout_s0;
        uVar9 = extraout_s1;
        uVar16 = extraout_d1;
        if (pUVar4 == (UIComboBox_UIItemIcon *)0x0) {
          func_0x00bbf674();
          uVar16 = CONCAT44(extraout_s3,extraout_s2);
          uVar17 = extraout_s0_00;
          uVar9 = extraout_s1_00;
        }
        value.m_YMin = (float)uVar9;
        value.m_XMin = (float)uVar17;
        value.m_Width = (float)(int)uVar16;
        value.m_Height = (float)(int)((ulonglong)uVar16 >> 0x20);
        UIComboBox.UIItemIcon::set_Rect(pUVar4,value,pvVar12);
        pvVar12 = __this->m_itemList;
        if (pvVar12 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar12,iVar11,_DAT_00e69508);
        pvVar12 = (void *)(__this->m_showRect).m_XMin;
        uVar17 = extraout_s0_01;
        uVar9 = extraout_s1_01;
        uVar16 = extraout_d1_00;
        if (pUVar4 == (UIComboBox_UIItemIcon *)0x0) {
          func_0x00bbf674();
          uVar16 = CONCAT44(extraout_s3_00,extraout_s2_00);
          uVar17 = extraout_s0_02;
          uVar9 = extraout_s1_02;
        }
        clip_rect.m_YMin = (float)uVar9;
        clip_rect.m_XMin = (float)uVar17;
        clip_rect.m_Width = (float)(int)uVar16;
        clip_rect.m_Height = (float)(int)((ulonglong)uVar16 >> 0x20);
        UIComboBox.UIItemIcon::SetClip(pUVar4,clip_rect,pvVar12);
        return;
      }
    }
    else if (command == 2) {
      SetSelection(__this,iVar11,method_00);
      piVar13 = __this->m_Parent;
      if (piVar13 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = *piVar13;
      uVar17 = VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
      if (*(ushort *)(iVar5 + 0xaa) != 0) {
        uVar14 = 0;
        do {
          if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e64fec) {
            puVar7 = (undefined4 *)
                     (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xbc);
            goto LAB_004ac848;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(ushort *)(iVar5 + 0xaa));
      }
      puVar7 = (undefined4 *)func_0x00b8bcb4(piVar13,_DAT_00e64fec,1);
LAB_004ac848:
      (*(code *)*puVar7)(piVar13,__this,3,uVar17,0,puVar7[1]);
      __this->m_state = 2;
    }
  }
  return;
}
