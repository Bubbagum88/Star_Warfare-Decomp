// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__OnKey (UIPopupList_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x41e220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnKey(UIPopupList *__this,int key,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  WWWManager *pWVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  int iVar7;
  TweenColor *pTVar8;
  WWWManager *value;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  UnityEngine_Object *x;
  UnityEngine_Component *__this_00;
  UnityEngine_Collider *__this_01;
  UnityEngine_AudioClip *clip;
  uint uVar9;
  UILabel *pUVar10;
  uint uVar11;
  void *pvVar12;
  float delay;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 in_q0 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Color UVar13;
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined4 extraout_s4;
  void *method_02;
  UnityEngine_Color color;
  undefined1 auStack_34 [4];
  
  if (cRam00e72df2 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x2dda);
    in_q0._4_12_ = extraout_var_08;
    cRam00e72df2 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00ba83b8();
      in_q0._4_12_ = extraout_var_09;
    }
    bVar1 = NGUITools::GetActive((void *)0x0,pUVar5,(void *)0x0);
    if ((bVar1) && (bVar1 = get_handleEvents(__this,method_00), bVar1)) {
      pvVar12 = __this->mLabelList;
      pUVar10 = __this->mHighlightedLabel;
      if (pvVar12 == (void *)0x0) {
        in_q0._0_4_ = func_0x00bbf674();
        in_q0._4_12_ = extraout_var_10;
      }
      iVar6 = System.Collections.Generic.List<UILabel>::IndexOf(pvVar12,pUVar10,_DAT_00e69714);
      if (key == 0x1b) {
        if (cRam00e72df3 == '\0') {
          in_q0._0_4_ = func_0x00b9583c(0x2ddc);
          in_q0._4_12_ = extraout_var_14;
          cRam00e72df3 = '\x01';
        }
        x = (UnityEngine_Object *)__this->mChild;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          in_q0._0_4_ = func_0x00ba83b8();
          in_q0._4_12_ = extraout_var_15;
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          pvVar12 = __this->mLabelList;
          if (pvVar12 == (void *)0x0) {
            in_q0._0_4_ = func_0x00bbf674();
            in_q0._4_12_ = extraout_var_16;
          }
          System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar12,_DAT_00e69720);
          set_handleEvents(__this,false,method_01);
          pUVar5 = __this->mChild;
          if (__this->isAnimated == false) {
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0);
          }
          else {
            if (pUVar5 == (UnityEngine_GameObject *)0x0) {
              in_q0._0_4_ = func_0x00bbf674();
              in_q0._4_12_ = extraout_var_17;
            }
            pvVar12 = UnityEngine.GameObject::GetComponentsInChildren<Collider>
                                (pUVar5,_DAT_00e69120);
            if (pvVar12 == (void *)0x0) {
              in_q0._0_4_ = func_0x00bbf674();
              in_q0._4_12_ = extraout_var_18;
            }
            uVar9 = *(uint *)((int)pvVar12 + 0xc);
            if (0 < (int)uVar9) {
              uVar11 = 0;
              do {
                if (pvVar12 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (*(uint *)((int)pvVar12 + 0xc) <= uVar11) {
                  uVar4 = func_0x00bc04b4();
                  func_0x00bbf534(uVar4,0);
                }
                __this_00 = *(UnityEngine_Component **)((int)pvVar12 + uVar11 * 4 + 0x10);
                if (__this_00 == (UnityEngine_Component *)0x0) {
                  func_0x00bbf674();
                }
                UVar13 = UIWidget::get_color((UIWidget *)auStack_34,__this_00);
                if (__this_00 == (UnityEngine_Component *)0x0) {
                  UVar13.r = (float)func_0x00bbf674();
                  UVar13.g = (float)extraout_var_19._0_4_;
                  UVar13.b = (float)extraout_var_19._4_4_;
                  UVar13.a = (float)extraout_var_19._8_4_;
                }
                pUVar5 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
                color.b = UVar13.a;
                color.a = (float)extraout_s4;
                color.r = UVar13.g;
                color.g = UVar13.b;
                in_q0._8_8_ = UVar13._8_8_;
                in_q0._0_8_ = UVar13._0_8_ & 0xffffffff;
                pTVar8 = TweenColor::Begin((void *)0x0,pUVar5,UVar13.r,color,(void *)0x3e19999a);
                if (pTVar8 == (TweenColor *)0x0) {
                  in_q0._0_4_ = func_0x00bbf674();
                  in_q0._4_12_ = extraout_var_20;
                }
                uVar11 = uVar11 + 1;
                pTVar8->method = 2;
              } while (uVar9 != uVar11);
            }
            pUVar5 = __this->mChild;
            if (pUVar5 == (UnityEngine_GameObject *)0x0) {
              in_q0._0_4_ = func_0x00bbf674();
              in_q0._4_12_ = extraout_var_21;
            }
            pvVar12 = UnityEngine.GameObject::GetComponentsInChildren<Collider>
                                (pUVar5,_DAT_00e69724);
            if (pvVar12 == (void *)0x0) {
              in_q0._0_4_ = func_0x00bbf674();
              in_q0._4_12_ = extraout_var_22;
            }
            delay = in_q0._0_4_;
            uVar9 = *(uint *)((int)pvVar12 + 0xc);
            if (0 < (int)uVar9) {
              uVar11 = 0;
              do {
                if (pvVar12 == (void *)0x0) {
                  in_q0._0_4_ = func_0x00bbf674();
                  in_q0._4_12_ = extraout_var_23;
                }
                if (*(uint *)((int)pvVar12 + 0xc) <= uVar11) {
                  uVar4 = func_0x00bc04b4();
                  in_q0._0_4_ = func_0x00bbf534(uVar4,0);
                  in_q0._4_12_ = extraout_var_24;
                }
                __this_01 = *(UnityEngine_Collider **)((int)pvVar12 + uVar11 * 4 + 0x10);
                if (__this_01 == (UnityEngine_Collider *)0x0) {
                  in_q0._0_4_ = func_0x00bbf674();
                  in_q0._4_12_ = extraout_var_25;
                }
                UnityEngine.Collider::set_enabled(__this_01,false,(void *)0x0);
                delay = in_q0._0_4_;
                uVar11 = uVar11 + 1;
              } while (uVar9 != uVar11);
            }
            UpdateManager::AddDestroy
                      ((void *)0x0,(UnityEngine_Object *)__this->mChild,delay,(void *)0x3e19999a);
          }
          __this->mChild = (UnityEngine_GameObject *)0x0;
          __this->mBackground = (UISprite *)0x0;
          __this->mHighlight = (UISprite *)0x0;
        }
        return;
      }
      if (key == 0x112) {
        pvVar12 = __this->mLabelList;
        if (pvVar12 == (void *)0x0) {
          in_q0._0_4_ = func_0x00bbf674();
          in_q0._4_12_ = extraout_var_12;
        }
        iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar12,_DAT_00e6971c);
        iVar6 = iVar6 + 1;
        if (iVar7 <= iVar6) {
          return;
        }
        pvVar12 = __this->mLabelList;
        if (pvVar12 == (void *)0x0) {
          in_q0._0_4_ = func_0x00bbf674();
          in_q0._4_12_ = extraout_var_13;
        }
      }
      else {
        if (key != 0x111) {
          return;
        }
        if (iVar6 < 1) {
          return;
        }
        pvVar12 = __this->mLabelList;
        iVar6 = iVar6 + -1;
        if (pvVar12 == (void *)0x0) {
          in_q0._0_4_ = func_0x00bbf674();
          in_q0._4_12_ = extraout_var_11;
        }
      }
      pUVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar12,iVar6,_DAT_00e69718);
      pvVar12 = extraout_r3_00;
      if (cRam00e72df0 == '\0') {
        in_q0._0_4_ = func_0x00b9583c(0x2ddd);
        in_q0._4_12_ = extraout_var;
        cRam00e72df0 = '\x01';
        pvVar12 = extraout_r3;
      }
      Highlight(__this,pUVar10,false,pvVar12);
      if (pUVar10 == (UILabel *)0x0) {
        in_q0._0_4_ = func_0x00bbf674();
        in_q0._4_12_ = extraout_var_00;
      }
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        in_q0._0_4_ = func_0x00bbf674();
        in_q0._4_12_ = extraout_var_01;
      }
      pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e695b4);
      pvVar12 = extraout_r2;
      if (pWVar2 == (WWWBehaviorScript *)0x0) {
        in_q0._0_4_ = func_0x00bbf674();
        in_q0._4_12_ = extraout_var_02;
        pvVar12 = extraout_r2_00;
      }
      pWVar3 = pWVar2->mWWWManager;
      value = (WWWManager *)0x0;
      if (pWVar3 != (WWWManager *)0x0) {
        pvVar12 = pWVar3->klass;
        if (pvVar12 != _DAT_00e6359c) {
          pWVar3 = (WWWManager *)0x0;
        }
        value = pWVar3;
      }
      set_selection(__this,(System_String *)value,pvVar12);
      pvVar12 = UnityEngine.Component::GetComponents<UIButtonSound>
                          ((UnityEngine_Component *)__this,_DAT_00e69710);
      if (pvVar12 == (void *)0x0) {
        in_q0._0_4_ = func_0x00bbf674();
        in_q0._4_12_ = extraout_var_03;
      }
      uVar9 = *(uint *)((int)pvVar12 + 0xc);
      if (0 < (int)uVar9) {
        uVar11 = 0;
        do {
          if (pvVar12 == (void *)0x0) {
            in_q0._0_4_ = func_0x00bbf674();
            in_q0._4_12_ = extraout_var_04;
          }
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar11) {
            uVar4 = func_0x00bc04b4();
            in_q0._0_4_ = func_0x00bbf534(uVar4,0);
            in_q0._4_12_ = extraout_var_05;
          }
          iVar6 = *(int *)((int)pvVar12 + uVar11 * 4 + 0x10);
          if (iVar6 == 0) {
            in_q0._0_4_ = func_0x00bbf674();
            in_q0._4_12_ = extraout_var_06;
          }
          if (*(int *)(iVar6 + 0x10) == 0) {
            method_02 = *(void **)(iVar6 + 0x14);
            clip = *(UnityEngine_AudioClip **)(iVar6 + 0xc);
            if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
              in_q0._0_4_ = func_0x00ba83b8();
              in_q0._4_12_ = extraout_var_07;
            }
            NGUITools::PlaySound((void *)0x0,clip,in_q0._0_4_,in_q0._4_4_,method_02);
          }
          uVar11 = uVar11 + 1;
        } while (uVar9 != uVar11);
      }
      return;
    }
  }
  return;
}
