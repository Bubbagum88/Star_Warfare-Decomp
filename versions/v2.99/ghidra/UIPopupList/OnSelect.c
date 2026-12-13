// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__OnSelect (UIPopupList_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x41e3f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnSelect(UIPopupList *__this,bool isSelected,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  TweenColor *pTVar3;
  void *method_00;
  UnityEngine_Object *x;
  void *pvVar4;
  UnityEngine_Component *__this_00;
  UnityEngine_Collider *__this_01;
  UnityEngine_GameObject *pUVar5;
  uint uVar6;
  uint uVar7;
  float delay;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color UVar8;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined4 extraout_s4;
  UnityEngine_Color color;
  undefined1 auStack_34 [16];
  
  if (cRam00e72df3 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x2ddc);
    in_q0._4_12_ = extraout_var;
    cRam00e72df3 = '\x01';
  }
  if (!isSelected) {
    x = (UnityEngine_Object *)__this->mChild;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00ba83b8();
      in_q0._4_12_ = extraout_var_00;
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pvVar4 = __this->mLabelList;
      if (pvVar4 == (void *)0x0) {
        in_q0._0_4_ = func_0x00bbf674();
        in_q0._4_12_ = extraout_var_01;
      }
      System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar4,_DAT_00e69720);
      set_handleEvents(__this,false,method_00);
      pUVar5 = __this->mChild;
      if (__this->isAnimated == false) {
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0);
      }
      else {
        if (pUVar5 == (UnityEngine_GameObject *)0x0) {
          in_q0._0_4_ = func_0x00bbf674();
          in_q0._4_12_ = extraout_var_02;
        }
        pvVar4 = UnityEngine.GameObject::GetComponentsInChildren<Collider>(pUVar5,_DAT_00e69120);
        if (pvVar4 == (void *)0x0) {
          in_q0._0_4_ = func_0x00bbf674();
          in_q0._4_12_ = extraout_var_03;
        }
        uVar6 = *(uint *)((int)pvVar4 + 0xc);
        if (0 < (int)uVar6) {
          uVar7 = 0;
          do {
            if (pvVar4 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
              uVar2 = func_0x00bc04b4();
              func_0x00bbf534(uVar2,0);
            }
            __this_00 = *(UnityEngine_Component **)((int)pvVar4 + uVar7 * 4 + 0x10);
            if (__this_00 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            UVar8 = UIWidget::get_color((UIWidget *)auStack_34,__this_00);
            if (__this_00 == (UnityEngine_Component *)0x0) {
              UVar8.r = (float)func_0x00bbf674();
              UVar8.g = (float)extraout_var_04._0_4_;
              UVar8.b = (float)extraout_var_04._4_4_;
              UVar8.a = (float)extraout_var_04._8_4_;
            }
            pUVar5 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
            color.b = UVar8.a;
            color.a = (float)extraout_s4;
            color.r = UVar8.g;
            color.g = UVar8.b;
            in_q0._8_8_ = UVar8._8_8_;
            in_q0._0_8_ = UVar8._0_8_ & 0xffffffff;
            pTVar3 = TweenColor::Begin((void *)0x0,pUVar5,UVar8.r,color,(void *)0x3e19999a);
            if (pTVar3 == (TweenColor *)0x0) {
              in_q0._0_4_ = func_0x00bbf674();
              in_q0._4_12_ = extraout_var_05;
            }
            uVar7 = uVar7 + 1;
            pTVar3->method = 2;
          } while (uVar6 != uVar7);
        }
        pUVar5 = __this->mChild;
        if (pUVar5 == (UnityEngine_GameObject *)0x0) {
          in_q0._0_4_ = func_0x00bbf674();
          in_q0._4_12_ = extraout_var_06;
        }
        pvVar4 = UnityEngine.GameObject::GetComponentsInChildren<Collider>(pUVar5,_DAT_00e69724);
        if (pvVar4 == (void *)0x0) {
          in_q0._0_4_ = func_0x00bbf674();
          in_q0._4_12_ = extraout_var_07;
        }
        delay = in_q0._0_4_;
        uVar6 = *(uint *)((int)pvVar4 + 0xc);
        if (0 < (int)uVar6) {
          uVar7 = 0;
          do {
            if (pvVar4 == (void *)0x0) {
              in_q0._0_4_ = func_0x00bbf674();
              in_q0._4_12_ = extraout_var_08;
            }
            if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
              uVar2 = func_0x00bc04b4();
              in_q0._0_4_ = func_0x00bbf534(uVar2,0);
              in_q0._4_12_ = extraout_var_09;
            }
            __this_01 = *(UnityEngine_Collider **)((int)pvVar4 + uVar7 * 4 + 0x10);
            if (__this_01 == (UnityEngine_Collider *)0x0) {
              in_q0._0_4_ = func_0x00bbf674();
              in_q0._4_12_ = extraout_var_10;
            }
            UnityEngine.Collider::set_enabled(__this_01,false,(void *)0x0);
            delay = in_q0._0_4_;
            uVar7 = uVar7 + 1;
          } while (uVar6 != uVar7);
        }
        UpdateManager::AddDestroy
                  ((void *)0x0,(UnityEngine_Object *)__this->mChild,delay,(void *)0x3e19999a);
      }
      __this->mChild = (UnityEngine_GameObject *)0x0;
      __this->mBackground = (UISprite *)0x0;
      __this->mHighlight = (UISprite *)0x0;
    }
  }
  return;
}
