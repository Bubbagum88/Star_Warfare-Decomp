// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool StoreUI__Sort (StoreUI_o* __this, UISliderAvatar_Avatar3D_o* avatar, const MethodInfo* method);
// RVA 0x13e958

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StoreUI::Sort(StoreUI *__this,UISliderAvatar_Avatar3D *avatar,void *method)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  UISliderAvatar *pUVar4;
  int index;
  void *pvVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  uint uVar8;
  float fVar9;
  float fVar10;
  
  if (cRam00e62fbb == '\0') {
    func_0x00b9583c(0x27d5);
    cRam00e62fbb = '\x01';
  }
  pUVar4 = __this->swapAvatar;
  if (pUVar4 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pUVar4->m_avatar3D;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e68ac4);
  if (iVar3 == 0) {
    pUVar4 = __this->swapAvatar;
    if (pUVar4 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar4->klass + 0x13c))
              (pUVar4,avatar,*(undefined4 *)((int)pUVar4->klass + 0x140));
  }
  else {
    if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
      func_0x00bbf674();
    }
    fVar9 = (float)VectorSignedToFloat(avatar->m_order,(byte)(in_fpscr >> 0x16) & 3);
    pUVar4 = __this->swapAvatar;
    if (pUVar4 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = pUVar4->m_avatar3D;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e68ac4);
    pUVar4 = __this->swapAvatar;
    if (pUVar4 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = pUVar4->m_avatar3D;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar5,0,_DAT_00e68ac8);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    fVar10 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar5 + 0x58),
                                        (byte)(in_fpscr >> 0x16) & 3);
    pUVar4 = __this->swapAvatar;
    if (pUVar4 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 == fVar10) << 0x1e;
    uVar8 = uVar1 | (uint)(fVar10 <= fVar9) << 0x1d;
    if (!(bool)((byte)(uVar8 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
      iVar3 = 0;
    }
    else {
      pvVar5 = pUVar4->m_avatar3D;
      index = iVar3 + -1;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar5,index,_DAT_00e68ac8);
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      fVar10 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar5 + 0x58),
                                          (byte)(uVar8 >> 0x16) & 3);
      uVar1 = uVar8 & 0xfffffff | (uint)(fVar9 < fVar10) << 0x1f;
      uVar8 = uVar1 | (uint)(NAN(fVar9) || NAN(fVar10)) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar8 >> 0x1c) & 1)) {
        pUVar4 = __this->swapAvatar;
        if (pUVar4 == (UISliderAvatar *)0x0) {
          func_0x00bbf674();
        }
      }
      else {
        iVar3 = 0;
        if (1 < index) {
          iVar6 = iVar3;
          iVar7 = index;
          do {
            pUVar4 = __this->swapAvatar;
            if (pUVar4 == (UISliderAvatar *)0x0) {
              func_0x00bbf674();
            }
            pvVar5 = pUVar4->m_avatar3D;
            iVar3 = index / 2;
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                               (pvVar5,iVar3,_DAT_00e68ac8);
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            fVar10 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar5 + 0x58),
                                                (byte)(uVar8 >> 0x16) & 3);
            uVar1 = uVar8 & 0xfffffff | (uint)(fVar9 < fVar10) << 0x1f |
                    (uint)(fVar9 == fVar10) << 0x1e;
            uVar8 = uVar1 | (uint)(NAN(fVar9) || NAN(fVar10)) << 0x1c;
            bVar2 = (byte)(uVar1 >> 0x18);
            if ((bool)(bVar2 >> 6 & 1)) break;
            if (bVar2 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
            }
            else {
              iVar7 = iVar3;
              iVar3 = iVar6;
            }
            index = iVar7 + iVar3;
            iVar6 = iVar3;
          } while (1 < iVar7 - iVar3);
        }
        pUVar4 = __this->swapAvatar;
        if (pUVar4 == (UISliderAvatar *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = iVar3 + 1;
      }
    }
    UISliderAvatar::Insert(pUVar4,iVar3,avatar,(void *)0x0);
  }
  return true;
}
