// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderStorage__HandleInput (UISliderStorage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x50c230

/* WARNING: Removing unreachable block (ram,0x0051c854) */
/* WARNING: Removing unreachable block (ram,0x0051c85c) */
/* WARNING: Removing unreachable block (ram,0x0051c8b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStorage::HandleInput(UISliderStorage *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  UnityEngine_Vector2 b;
  float fVar1;
  byte bVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  UIControl *pUVar6;
  undefined4 *puVar7;
  int iVar8;
  void *pvVar9;
  UIScroller *pUVar10;
  UIDragGrid *__this_00;
  void *pvVar11;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  float extraout_s1_00;
  float in_s2;
  float extraout_s2;
  float extraout_s2_00;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  
  iVar5 = touch.phase;
  if (cRam00e7313b == '\0') {
    in_d0.x = (float)func_0x00b9583c(0x2e88);
    in_d0.y = extraout_s1;
    cRam00e7313b = '\x01';
    in_s2 = extraout_s2;
    in_s3 = extraout_s3;
  }
  bVar2 = 0;
  fStack_34 = 0.0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  fStack_38 = 0.0;
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  if (iVar5 == 0) {
    iVar5 = (**(code **)((int)__this->klass + 0xd4))(__this);
    if (iVar5 == 1) {
      __this->m_FingerId = touch.fingerId;
      (__this->m_TouchPosition).x = touch.position.x;
      (__this->m_TouchPosition).y = touch.position.y;
    }
  }
  else {
    if (touch.fingerId != __this->m_FingerId) {
      return false;
    }
    if (iVar5 == 3) {
      __this->touchAction = 0;
      __this->m_FingerId = -1;
      fStack_6c = 0.0;
      fStack_70 = 0.0;
      func_0x00ae916c(&fStack_70,0,0,0);
      (__this->m_TouchPosition).x = fStack_70;
      (__this->m_TouchPosition).y = fStack_6c;
    }
    else {
      if (iVar5 == 1) {
        bVar2 = __this->touchAction;
      }
      if (iVar5 == 1 && bVar2 == 0) {
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          in_d0.x = (float)func_0x00ba83b8();
          in_d0.y = extraout_s1_00;
          in_s2 = extraout_s2_00;
          in_s3 = extraout_s3_00;
        }
        b.y = in_s3;
        b.x = in_s2;
        UnityEngine.Vector2::op_Subtraction(&fStack_70,in_d0,b,(void *)0x0);
        fStack_34 = fStack_6c;
        fStack_38 = fStack_70;
        fVar4 = (float)func_0x00af7a54(&fStack_38,0);
        fVar1 = fStack_38;
        if (100.0 < fVar4) {
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (ABS(fVar1) <= ABS(fStack_34)) {
            bVar2 = 2;
          }
          else {
            bVar2 = 1;
          }
          __this->touchAction = bVar2;
        }
      }
    }
  }
  bVar2 = __this->touchAction;
  if (bVar2 == 2) {
    pvVar11 = __this->m_PropsPanels;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_68,pvVar11);
    do {
      do {
        iVar5 = func_0x0097fc68(&uStack_68,_DAT_00e698bc);
        if (iVar5 == 0) {
          puVar7 = &uStack_68;
LAB_0051c8e8:
          func_0x0097fc48(puVar7,_DAT_00e698c0);
          goto LAB_0051c8f8;
        }
        pUVar6 = (UIControl *)func_0x0097fd2c(&uStack_68,_DAT_00e698b8);
        if (pUVar6 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = UIControl::get_Enable(pUVar6,(void *)0x0);
      } while (!bVar3);
      if (pUVar6 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = (**(code **)((int)pUVar6->klass + 0xf4))(pUVar6,touch.fingerId,touch.position.x);
    } while (iVar5 == 0);
    puVar7 = &uStack_68;
LAB_0051c698:
    func_0x0097fc48(puVar7,_DAT_00e698c0);
    bVar3 = true;
  }
  else {
    if (bVar2 == 1) {
      pUVar10 = __this->m_scroller;
      if (pUVar10 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar10->klass + 0xf4))(pUVar10,touch.fingerId);
      pvVar11 = __this->m_PropsPanels;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_58,pvVar11);
      while( true ) {
        iVar5 = func_0x0097fc68(&uStack_58,_DAT_00e698bc);
        if (iVar5 == 0) break;
        iVar5 = func_0x0097fd2c(&uStack_58,_DAT_00e698b8);
        if (iVar5 == 0) {
          func_0x00bbf674();
        }
        __this_00 = *(UIDragGrid **)(iVar5 + 0x3c);
        if (__this_00 == (UIDragGrid *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = UIDragGrid::GetElements(__this_00,(void *)0x0);
        iVar5 = 0;
        while( true ) {
          if (pvVar11 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar11,_DAT_00e68fcc);
          if (iVar8 <= iVar5) break;
          if (pvVar11 == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar11,iVar5,_DAT_00e68fb4);
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = iVar5 + 1;
          *(undefined1 *)((int)pvVar9 + 0x18) = 0;
        }
      }
      func_0x0097fc48(&uStack_58,_DAT_00e698c0);
    }
    else if (bVar2 == 0) {
      pUVar10 = __this->m_scroller;
      if (pUVar10 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar10->klass + 0xf4))(pUVar10,touch.fingerId);
      pvVar11 = __this->m_PropsPanels;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,pvVar11);
      do {
        do {
          iVar5 = func_0x0097fc68(&uStack_48,_DAT_00e698bc);
          if (iVar5 == 0) {
            puVar7 = &uStack_48;
            goto LAB_0051c8e8;
          }
          pUVar6 = (UIControl *)func_0x0097fd2c(&uStack_48,_DAT_00e698b8);
          if (pUVar6 == (UIControl *)0x0) {
            func_0x00bbf674();
          }
          bVar3 = UIControl::get_Enable(pUVar6,(void *)0x0);
        } while (!bVar3);
        if (pUVar6 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = (**(code **)((int)pUVar6->klass + 0xf4))(pUVar6,touch.fingerId,touch.position.x);
      } while (iVar5 != 1);
      puVar7 = &uStack_48;
      goto LAB_0051c698;
    }
LAB_0051c8f8:
    touch_00.position.x = touch.position.x;
    touch_00.fingerId = touch.fingerId;
    touch_00.position.y = touch.position.y;
    touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
    touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
    touch_00.deltaTime = touch.deltaTime;
    touch_00.tapCount = touch.tapCount;
    touch_00.phase = touch.phase;
    bVar3 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,(void *)0x0);
  }
  return bVar3;
}
