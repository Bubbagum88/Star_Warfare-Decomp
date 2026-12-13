// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool CustomizeUI__Sort (CustomizeUI_o* __this, UISliderAvatar_Avatar3D_o* avatar, const MethodInfo* method);
// RVA 0x34b79c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CustomizeUI::Sort(CustomizeUI *__this,UISliderAvatar_Avatar3D *avatar,void *method)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  UIControl *__this_00;
  int iVar5;
  float fVar6;
  UISliderAvatar *pUVar7;
  void *pvVar8;
  int iVar9;
  uint in_fpscr;
  uint uVar10;
  float fVar11;
  
  if (cRam00e72ac5 == '\0') {
    func_0x00b9583c(0xb2d);
    cRam00e72ac5 = '\x01';
  }
  pUVar7 = __this->swapAvatar;
  if (pUVar7 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = pUVar7->m_avatar3D;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e68ac4);
  if (iVar3 == 0) {
    pUVar7 = __this->swapAvatar;
    if (pUVar7 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar7->klass + 0x13c))
              (pUVar7,avatar,*(undefined4 *)((int)pUVar7->klass + 0x140));
  }
  else {
    if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = 0;
    iVar3 = avatar->m_order;
    while( true ) {
      pUVar7 = __this->swapAvatar;
      if (pUVar7 == (UISliderAvatar *)0x0) {
        func_0x00bbf674();
      }
      pvVar8 = pUVar7->m_avatar3D;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e68ac4);
      if (iVar4 <= iVar9) break;
      pUVar7 = __this->swapAvatar;
      if (pUVar7 == (UISliderAvatar *)0x0) {
        func_0x00bbf674();
      }
      pvVar8 = pUVar7->m_avatar3D;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar8,iVar9,_DAT_00e68ac8);
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = UIControl::get_Id((UIControl *)avatar,(void *)0x0);
      if (__this_00 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = UIControl::get_Id(__this_00,(void *)0x0);
      if (iVar4 == iVar5) {
        if (__this_00 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        fVar6 = __this_00[1].m_ClipRect.m_XMin;
        if (iVar3 <= (int)fVar6) {
          iVar3 = (int)fVar6 + 100;
        }
      }
      iVar9 = iVar9 + 1;
    }
    if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
      func_0x00bbf674();
      iRam00000058 = iVar3;
      func_0x00bbf674();
      iVar3 = iRam00000058;
    }
    else {
      avatar->m_order = iVar3;
    }
    fVar6 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    pUVar7 = __this->swapAvatar;
    if (pUVar7 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    pvVar8 = pUVar7->m_avatar3D;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e68ac4);
    pUVar7 = __this->swapAvatar;
    if (pUVar7 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    pvVar8 = pUVar7->m_avatar3D;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar8,0,_DAT_00e68ac8);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    fVar11 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar8 + 0x58),
                                        (byte)(in_fpscr >> 0x16) & 3);
    pUVar7 = __this->swapAvatar;
    if (pUVar7 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 == fVar11) << 0x1e;
    uVar10 = uVar1 | (uint)(fVar11 <= fVar6) << 0x1d;
    if (!(bool)((byte)(uVar10 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
      iVar3 = 0;
    }
    else {
      pvVar8 = pUVar7->m_avatar3D;
      iVar9 = iVar3 + -1;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar8,iVar9,_DAT_00e68ac8);
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      fVar11 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar8 + 0x58),
                                          (byte)(uVar10 >> 0x16) & 3);
      uVar1 = uVar10 & 0xfffffff | (uint)(fVar6 < fVar11) << 0x1f;
      uVar10 = uVar1 | (uint)(NAN(fVar6) || NAN(fVar11)) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1)) {
        pUVar7 = __this->swapAvatar;
        if (pUVar7 == (UISliderAvatar *)0x0) {
          func_0x00bbf674();
        }
      }
      else {
        iVar3 = 0;
        if (1 < iVar9) {
          iVar4 = iVar3;
          iVar5 = iVar9;
          do {
            pUVar7 = __this->swapAvatar;
            if (pUVar7 == (UISliderAvatar *)0x0) {
              func_0x00bbf674();
            }
            pvVar8 = pUVar7->m_avatar3D;
            iVar3 = iVar9 / 2;
            if (pvVar8 == (void *)0x0) {
              func_0x00bbf674();
            }
            pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                               (pvVar8,iVar3,_DAT_00e68ac8);
            if (pvVar8 == (void *)0x0) {
              func_0x00bbf674();
            }
            fVar11 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar8 + 0x58),
                                                (byte)(uVar10 >> 0x16) & 3);
            uVar1 = uVar10 & 0xfffffff | (uint)(fVar6 < fVar11) << 0x1f |
                    (uint)(fVar6 == fVar11) << 0x1e;
            uVar10 = uVar1 | (uint)(NAN(fVar6) || NAN(fVar11)) << 0x1c;
            bVar2 = (byte)(uVar1 >> 0x18);
            if ((bool)(bVar2 >> 6 & 1)) break;
            if (bVar2 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
            }
            else {
              iVar5 = iVar3;
              iVar3 = iVar4;
            }
            iVar9 = iVar5 + iVar3;
            iVar4 = iVar3;
          } while (1 < iVar5 - iVar3);
        }
        pUVar7 = __this->swapAvatar;
        if (pUVar7 == (UISliderAvatar *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = iVar3 + 1;
      }
    }
    UISliderAvatar::Insert(pUVar7,iVar3,avatar,(void *)0x0);
  }
  return true;
}
