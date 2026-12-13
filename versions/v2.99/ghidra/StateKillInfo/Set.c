// StateKillInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateKillInfo__Set (StateKillInfo_o* __this, int32_t killerId, int32_t actionId, int32_t killedId, const MethodInfo* method);
// RVA 0x11d2cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfo::Set(StateKillInfo *__this,int killerId,int actionId,int killedId,void *method)

{
  uint uVar1;
  bool bVar2;
  StateKillInfo *__this_00;
  System_String *pSVar3;
  StateKillInfo *__this_01;
  StateKillInfo *__this_02;
  UserStateUI *__this_03;
  undefined4 uVar4;
  void *extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  int iVar5;
  UISprite *pUVar6;
  UISprite *pUVar7;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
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
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  void *apvStack_34 [4];
  
  __this_00 = (StateKillInfo *)(uint)bRam00e62f6a;
  method_00 = (void *)actionId;
  if (__this_00 == (StateKillInfo *)0x0) {
    in_q0.r = (float)func_0x00b9583c(0x2775);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    __this_00 = (StateKillInfo *)&UNK_00d35c4e;
    bRam00e62f6a = 1;
    method_00 = extraout_r2;
  }
  pUVar6 = __this->killer;
  pSVar3 = GetSpriteName(__this_00,killerId,method_00);
  if (pUVar6 == (UISprite *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_00._0_4_;
    in_q0.b = (float)extraout_var_00._4_4_;
    in_q0.a = (float)extraout_var_00._8_4_;
  }
  UISprite::set_spriteName(pUVar6,pSVar3,(void *)0x0);
  pUVar6 = __this->killed;
  pSVar3 = GetSpriteName(__this_01,killedId,method_01);
  if (pUVar6 == (UISprite *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_01._0_4_;
    in_q0.b = (float)extraout_var_01._4_4_;
    in_q0.a = (float)extraout_var_01._8_4_;
  }
  UISprite::set_spriteName(pUVar6,pSVar3,(void *)0x0);
  pUVar6 = __this->action;
  pSVar3 = GetActionSpriteName(__this_02,actionId,method_02);
  if (pUVar6 == (UISprite *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
  }
  UISprite::set_spriteName(pUVar6,pSVar3,(void *)0x0);
  __this_03 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (UserStateUI *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_03._0_4_;
    in_q0.b = (float)extraout_var_03._4_4_;
    in_q0.a = (float)extraout_var_03._8_4_;
  }
  bVar2 = UserStateUI::IsTeamMode(__this_03,(void *)0x0);
  if (bVar2) {
    uVar1 = killerId >> 0x1f;
    if (actionId - 6U < 3) {
      pUVar6 = __this->killer;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        in_q0.r = (float)func_0x00ba83b8();
        in_q0.g = (float)extraout_var_04._0_4_;
        in_q0.b = (float)extraout_var_04._4_4_;
        in_q0.a = (float)extraout_var_04._8_4_;
      }
      iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x25c);
      if (iVar5 == 0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_05._0_4_;
        in_q0.b = (float)extraout_var_05._4_4_;
        in_q0.a = (float)extraout_var_05._8_4_;
      }
      if (pUVar6 == (UISprite *)0x0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_06._0_4_;
        in_q0.b = (float)extraout_var_06._4_4_;
        in_q0.a = (float)extraout_var_06._8_4_;
      }
      uVar1 = (int)(killerId + (uVar1 >> 0x1e)) >> 2;
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        uVar4 = func_0x00bc04b4();
        in_q0.r = (float)func_0x00bbf534(uVar4,0);
        in_q0.g = (float)extraout_var_07._0_4_;
        in_q0.b = (float)extraout_var_07._4_4_;
        in_q0.a = (float)extraout_var_07._8_4_;
      }
      UIWidget::set_color((UIWidget *)pUVar6,in_q0,*(void **)(iVar5 + uVar1 * 0x10 + 0x10));
      pUVar7 = __this->killer;
      pUVar6 = __this->killed;
      if (pUVar7 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      in_q0 = UIWidget::get_color((UIWidget *)apvStack_34,pUVar7);
      if (pUVar6 == (UISprite *)0x0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_08._0_4_;
        in_q0.b = (float)extraout_var_08._4_4_;
        in_q0.a = (float)extraout_var_08._8_4_;
      }
      goto LAB_0012d8a4;
    }
    if (actionId == 4) {
      pUVar6 = __this->killer;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        in_q0.r = (float)func_0x00ba83b8();
        in_q0.g = (float)extraout_var_17._0_4_;
        in_q0.b = (float)extraout_var_17._4_4_;
        in_q0.a = (float)extraout_var_17._8_4_;
      }
      iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
      if (iVar5 == 0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_18._0_4_;
        in_q0.b = (float)extraout_var_18._4_4_;
        in_q0.a = (float)extraout_var_18._8_4_;
      }
      if (pUVar6 == (UISprite *)0x0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_19._0_4_;
        in_q0.b = (float)extraout_var_19._4_4_;
        in_q0.a = (float)extraout_var_19._8_4_;
      }
      uVar1 = (int)(killerId + (uVar1 >> 0x1e)) >> 2;
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        uVar4 = func_0x00bc04b4();
        in_q0.r = (float)func_0x00bbf534(uVar4,0);
        in_q0.g = (float)extraout_var_20._0_4_;
        in_q0.b = (float)extraout_var_20._4_4_;
        in_q0.a = (float)extraout_var_20._8_4_;
      }
      UIWidget::set_color((UIWidget *)pUVar6,in_q0,*(void **)(iVar5 + uVar1 * 0x10 + 0x10));
      pUVar6 = __this->killed;
      iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x25c);
    }
    else {
      pUVar6 = __this->killer;
      if (actionId != 5) {
        if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          in_q0.r = (float)func_0x00ba83b8();
          in_q0.g = (float)extraout_var_28._0_4_;
          in_q0.b = (float)extraout_var_28._4_4_;
          in_q0.a = (float)extraout_var_28._8_4_;
        }
        iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
        if (iVar5 == 0) {
          in_q0.r = (float)func_0x00bbf674();
          in_q0.g = (float)extraout_var_29._0_4_;
          in_q0.b = (float)extraout_var_29._4_4_;
          in_q0.a = (float)extraout_var_29._8_4_;
        }
        if (pUVar6 == (UISprite *)0x0) {
          in_q0.r = (float)func_0x00bbf674();
          in_q0.g = (float)extraout_var_30._0_4_;
          in_q0.b = (float)extraout_var_30._4_4_;
          in_q0.a = (float)extraout_var_30._8_4_;
        }
        uVar1 = (int)(killerId + (uVar1 >> 0x1e)) >> 2;
        if (*(uint *)(iVar5 + 0xc) <= uVar1) {
          uVar4 = func_0x00bc04b4();
          in_q0.r = (float)func_0x00bbf534(uVar4,0);
          in_q0.g = (float)extraout_var_31._0_4_;
          in_q0.b = (float)extraout_var_31._4_4_;
          in_q0.a = (float)extraout_var_31._8_4_;
        }
        UIWidget::set_color((UIWidget *)pUVar6,in_q0,*(void **)(iVar5 + uVar1 * 0x10 + 0x10));
        pUVar6 = __this->killed;
        if (actionId == 0) {
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            in_q0.r = (float)func_0x00ba83b8();
            in_q0.g = (float)extraout_var_33._0_4_;
            in_q0.b = (float)extraout_var_33._4_4_;
            in_q0.a = (float)extraout_var_33._8_4_;
          }
          iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
          if (iVar5 == 0) {
            in_q0.r = (float)func_0x00bbf674();
            in_q0.g = (float)extraout_var_34._0_4_;
            in_q0.b = (float)extraout_var_34._4_4_;
            in_q0.a = (float)extraout_var_34._8_4_;
          }
          if (pUVar6 == (UISprite *)0x0) {
            in_q0.r = (float)func_0x00bbf674();
            in_q0.g = (float)extraout_var_35._0_4_;
            in_q0.b = (float)extraout_var_35._4_4_;
            in_q0.a = (float)extraout_var_35._8_4_;
          }
          uVar1 = (int)(killedId + ((uint)(killedId >> 0x1f) >> 0x1e)) >> 2;
          if (*(uint *)(iVar5 + 0xc) <= uVar1) {
            uVar4 = func_0x00bc04b4();
            in_q0.r = (float)func_0x00bbf534(uVar4,0);
            in_q0.g = (float)extraout_var_36._0_4_;
            in_q0.b = (float)extraout_var_36._4_4_;
            in_q0.a = (float)extraout_var_36._8_4_;
          }
          iVar5 = iVar5 + uVar1 * 0x10;
          goto LAB_0012d5c8;
        }
        goto LAB_0012d85c;
      }
      if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        in_q0.r = (float)func_0x00ba83b8();
        in_q0.g = (float)extraout_var_21._0_4_;
        in_q0.b = (float)extraout_var_21._4_4_;
        in_q0.a = (float)extraout_var_21._8_4_;
      }
      iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x25c);
      if (iVar5 == 0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_22._0_4_;
        in_q0.b = (float)extraout_var_22._4_4_;
        in_q0.a = (float)extraout_var_22._8_4_;
      }
      if (pUVar6 == (UISprite *)0x0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_23._0_4_;
        in_q0.b = (float)extraout_var_23._4_4_;
        in_q0.a = (float)extraout_var_23._8_4_;
      }
      uVar1 = (int)(killerId + (uVar1 >> 0x1e)) >> 2;
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        uVar4 = func_0x00bc04b4();
        in_q0.r = (float)func_0x00bbf534(uVar4,0);
        in_q0.g = (float)extraout_var_24._0_4_;
        in_q0.b = (float)extraout_var_24._4_4_;
        in_q0.a = (float)extraout_var_24._8_4_;
      }
      UIWidget::set_color((UIWidget *)pUVar6,in_q0,*(void **)(iVar5 + uVar1 * 0x10 + 0x10));
      pUVar6 = __this->killed;
      iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
    }
    if (iVar5 == 0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_25._0_4_;
      in_q0.b = (float)extraout_var_25._4_4_;
      in_q0.a = (float)extraout_var_25._8_4_;
    }
    if (pUVar6 == (UISprite *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_26._0_4_;
      in_q0.b = (float)extraout_var_26._4_4_;
      in_q0.a = (float)extraout_var_26._8_4_;
    }
    uVar1 = (int)(killedId + ((uint)(killedId >> 0x1f) >> 0x1e)) >> 2;
    if (*(uint *)(iVar5 + 0xc) <= uVar1) {
      uVar4 = func_0x00bc04b4();
      in_q0.r = (float)func_0x00bbf534(uVar4,0);
      in_q0.g = (float)extraout_var_27._0_4_;
      in_q0.b = (float)extraout_var_27._4_4_;
      in_q0.a = (float)extraout_var_27._8_4_;
    }
    apvStack_34[0] = *(void **)(iVar5 + uVar1 * 0x10 + 0x10);
  }
  else {
    pUVar6 = __this->killer;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      in_q0.r = (float)func_0x00ba83b8();
      in_q0.g = (float)extraout_var_09._0_4_;
      in_q0.b = (float)extraout_var_09._4_4_;
      in_q0.a = (float)extraout_var_09._8_4_;
    }
    iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
    if (iVar5 == 0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_10._0_4_;
      in_q0.b = (float)extraout_var_10._4_4_;
      in_q0.a = (float)extraout_var_10._8_4_;
    }
    if (pUVar6 == (UISprite *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_11._0_4_;
      in_q0.b = (float)extraout_var_11._4_4_;
      in_q0.a = (float)extraout_var_11._8_4_;
    }
    if (*(uint *)(iVar5 + 0xc) <= (uint)killerId) {
      uVar4 = func_0x00bc04b4();
      in_q0.r = (float)func_0x00bbf534(uVar4,0);
      in_q0.g = (float)extraout_var_12._0_4_;
      in_q0.b = (float)extraout_var_12._4_4_;
      in_q0.a = (float)extraout_var_12._8_4_;
    }
    UIWidget::set_color((UIWidget *)pUVar6,in_q0,*(void **)(iVar5 + killerId * 0x10 + 0x10));
    pUVar6 = __this->killed;
    if (actionId == 0) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        in_q0.r = (float)func_0x00ba83b8();
        in_q0.g = (float)extraout_var_13._0_4_;
        in_q0.b = (float)extraout_var_13._4_4_;
        in_q0.a = (float)extraout_var_13._8_4_;
      }
      iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
      if (iVar5 == 0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_14._0_4_;
        in_q0.b = (float)extraout_var_14._4_4_;
        in_q0.a = (float)extraout_var_14._8_4_;
      }
      if (pUVar6 == (UISprite *)0x0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_15._0_4_;
        in_q0.b = (float)extraout_var_15._4_4_;
        in_q0.a = (float)extraout_var_15._8_4_;
      }
      if (*(uint *)(iVar5 + 0xc) <= (uint)killedId) {
        uVar4 = func_0x00bc04b4();
        in_q0.r = (float)func_0x00bbf534(uVar4,0);
        in_q0.g = (float)extraout_var_16._0_4_;
        in_q0.b = (float)extraout_var_16._4_4_;
        in_q0.a = (float)extraout_var_16._8_4_;
      }
      iVar5 = iVar5 + killedId * 0x10;
LAB_0012d5c8:
      apvStack_34[0] = *(void **)(iVar5 + 0x10);
      goto LAB_0012d8a4;
    }
LAB_0012d85c:
    pUVar7 = __this->killer;
    if (pUVar7 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    in_q0 = UIWidget::get_color((UIWidget *)apvStack_34,pUVar7);
    if (pUVar6 == (UISprite *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_32._0_4_;
      in_q0.b = (float)extraout_var_32._4_4_;
      in_q0.a = (float)extraout_var_32._8_4_;
    }
  }
LAB_0012d8a4:
  UIWidget::set_color((UIWidget *)pUVar6,in_q0,apvStack_34[0]);
  pUVar6 = __this->killer;
  if (pUVar6 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar6->klass + 0x10c))(pUVar6,*(undefined4 *)((int)pUVar6->klass + 0x110));
  pUVar6 = __this->killed;
  if (pUVar6 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar6->klass + 0x10c))(pUVar6,*(undefined4 *)((int)pUVar6->klass + 0x110));
  pUVar6 = __this->action;
  if (pUVar6 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar6->klass + 0x10c))(pUVar6,*(undefined4 *)((int)pUVar6->klass + 0x110));
  return;
}
