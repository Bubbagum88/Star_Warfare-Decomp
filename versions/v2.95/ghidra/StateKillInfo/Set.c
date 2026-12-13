// StateKillInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateKillInfo__Set (StateKillInfo_o* __this, int32_t killerId, int32_t actionId, int32_t killedId, const MethodInfo* method);
// RVA 0x2302a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfo::Set(StateKillInfo *__this,int killerId,int actionId,int killedId,void *method)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  StateKillInfo *__this_00;
  undefined4 uVar4;
  System_String *pSVar5;
  StateKillInfo *__this_01;
  StateKillInfo *__this_02;
  UserStateUI *__this_03;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  int extraout_r1;
  void *extraout_r2;
  void *method_00;
  void *method_01;
  UISprite *pUVar9;
  UISprite *__this_04;
  undefined4 *puVar10;
  UISprite *__this_05;
  float extraout_s0;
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
  int iStack_7c;
  UISprite *pUStack_78;
  UISprite *pUStack_74;
  UISprite *pUStack_70;
  UnityEngine_Material **ppUStack_6c;
  undefined4 uStack_68;
  UISprite *pUStack_64;
  undefined4 uStack_60;
  UISprite *pUStack_5c;
  undefined4 auStack_58 [4];
  undefined4 auStack_48 [4];
  UnityEngine_Material *apUStack_38 [3];
  UISprite *pUStack_2c;
  UnityEngine_Material *pUStack_28;
  UIPanel *pUStack_24;
  
  __this_00 = (StateKillInfo *)(uint)bRam0141e93c;
  pvVar7 = (void *)actionId;
  if (__this_00 == (StateKillInfo *)0x0) {
    uVar4 = func_0x00e8e7f8(0x123);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    __this_00 = (StateKillInfo *)0x1;
    bRam0141e93c = 1;
    pvVar7 = extraout_r2;
  }
  pUVar9 = __this->killer;
  pSVar5 = GetSpriteName(__this_00,killerId,pvVar7);
  __this_04 = (UISprite *)0x0;
  __this_05 = (UISprite *)actionId;
  if (pUVar9 == (UISprite *)0x0) {
LAB_0023474a:
    func_0x00e899f0();
  }
  else {
    UISprite::set_spriteName(pUVar9,pSVar5,(void *)0x0);
    pUVar9 = __this->killed;
    pSVar5 = GetSpriteName(__this_01,killedId,method_00);
    __this_04 = (UISprite *)0x0;
    if (pUVar9 == (UISprite *)0x0) goto LAB_0023474a;
    UISprite::set_spriteName(pUVar9,pSVar5,(void *)0x0);
    __this_04 = __this->action;
    pSVar5 = GetActionSpriteName(__this_02,actionId,method_01);
    if (__this_04 == (UISprite *)0x0) goto LAB_0023474a;
    UISprite::set_spriteName(__this_04,pSVar5,(void *)0x0);
    __this_03 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this_03 == (UserStateUI *)0x0) goto LAB_0023474a;
    bVar3 = UserStateUI::IsTeamMode(__this_03,(void *)0x0);
    puVar2 = PTR_DAT_0127ccd8;
    if (bVar3) {
      uVar8 = killerId >> 0x1f;
      uVar1 = killedId >> 0x1f;
      if (actionId == 4) {
        __this_05 = __this->killer;
        iVar6 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
          iVar6 = *(int *)puVar2;
        }
        __this_04 = *(UISprite **)(*(int *)(iVar6 + 0x50) + 600);
        if (__this_04 != (UISprite *)0x0) {
          killerId = (int)(killerId + (uVar8 >> 0x1e)) >> 2;
          if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= (uint)killerId) {
            func_0x00e89b48();
            in_q0.r = (float)func_0x00e89944();
            in_q0.g = (float)extraout_var_03._0_4_;
            in_q0.b = (float)extraout_var_03._4_4_;
            in_q0.a = (float)extraout_var_03._8_4_;
          }
          if (__this_05 != (UISprite *)0x0) {
            pUStack_64 = (UISprite *)(&__this_04->mColor)[killerId].g;
            uStack_60 = 0;
            UIWidget::set_color((UIWidget *)__this_05,in_q0,(&__this_04->mMat)[killerId * 4]);
            __this_05 = *(UISprite **)(*(int *)(*(int *)puVar2 + 0x50) + 0x25c);
            if (__this_05 != (UISprite *)0x0) {
              __this_04 = __this->killed;
              killerId = (int)(killedId + (uVar1 >> 0x1e)) >> 2;
              if ((__this_05->m_UnityRuntimeReferenceData).cachedPtr <= (uint)killerId) {
                func_0x00e89b48();
                in_q0.r = (float)func_0x00e89944();
                in_q0.g = (float)extraout_var_04._0_4_;
                in_q0.b = (float)extraout_var_04._4_4_;
                in_q0.a = (float)extraout_var_04._8_4_;
              }
              if (__this_04 != (UISprite *)0x0) {
LAB_002345f0:
                apUStack_38[0] = (&__this_05->mMat)[killerId * 4];
                pUStack_64 = (UISprite *)(&__this_05->mColor)[killerId].g;
LAB_00234604:
                pUVar9 = __this_04;
                goto LAB_00234640;
              }
            }
          }
        }
      }
      else if (actionId - 6U < 3) {
        __this_05 = __this->killer;
        iVar6 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_00._0_4_;
          in_q0.b = (float)extraout_var_00._4_4_;
          in_q0.a = (float)extraout_var_00._8_4_;
          iVar6 = *(int *)puVar2;
        }
        __this_04 = *(UISprite **)(*(int *)(iVar6 + 0x50) + 0x25c);
        if (__this_04 != (UISprite *)0x0) {
          killerId = (int)(killerId + (uVar8 >> 0x1e)) >> 2;
          if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= (uint)killerId) {
            func_0x00e89b48();
            in_q0.r = (float)func_0x00e89944();
            in_q0.g = (float)extraout_var_01._0_4_;
            in_q0.b = (float)extraout_var_01._4_4_;
            in_q0.a = (float)extraout_var_01._8_4_;
          }
          if (__this_05 != (UISprite *)0x0) {
            pUStack_64 = (UISprite *)(&__this_04->mColor)[killerId].g;
            uStack_60 = 0;
            UIWidget::set_color((UIWidget *)__this_05,in_q0,(&__this_04->mMat)[killerId * 4]);
            if (__this->killer != (UISprite *)0x0) {
              __this_04 = __this->killed;
              __this_05 = (UISprite *)0x0;
              in_q0 = UIWidget::get_color((UIWidget *)apUStack_38,__this->killer);
              if (__this_04 != (UISprite *)0x0) {
                pUStack_64 = pUStack_2c;
                goto LAB_00234604;
              }
            }
          }
        }
      }
      else {
        pUVar9 = __this->killer;
        pvVar7 = *(void **)PTR_DAT_0127ccd8;
        if (actionId == 5) {
          if (((*(ushort *)((int)pvVar7 + 0xac) & 0x100) != 0) &&
             (*(int *)((int)pvVar7 + 0x60) == 0)) {
            in_q0.r = (float)func_0x00e97f1c();
            in_q0.g = (float)extraout_var_08._0_4_;
            in_q0.b = (float)extraout_var_08._4_4_;
            in_q0.a = (float)extraout_var_08._8_4_;
            pvVar7 = *(void **)puVar2;
          }
          pUStack_5c = (UISprite *)puVar2;
          __this_05 = *(UISprite **)(*(int *)((int)pvVar7 + 0x50) + 0x25c);
          __this_04 = (UISprite *)puVar2;
          if (__this_05 != (UISprite *)0x0) {
            __this_04 = (UISprite *)((int)(killerId + (uVar8 >> 0x1e)) >> 2);
            if ((__this_05->m_UnityRuntimeReferenceData).cachedPtr <= __this_04) {
              func_0x00e89b48();
              in_q0.r = (float)func_0x00e89944();
              in_q0.g = (float)extraout_var_09._0_4_;
              in_q0.b = (float)extraout_var_09._4_4_;
              in_q0.a = (float)extraout_var_09._8_4_;
            }
            if (pUVar9 != (UISprite *)0x0) {
              pUStack_64 = (UISprite *)(&__this_05->mColor)[(int)__this_04].g;
              uStack_60 = 0;
              UIWidget::set_color((UIWidget *)pUVar9,in_q0,(&__this_05->mMat)[(int)__this_04 * 4]);
              __this_05 = *(UISprite **)(*(int *)((int)pUStack_5c->klass + 0x50) + 600);
              if (__this_05 != (UISprite *)0x0) {
                __this_04 = __this->killed;
                killerId = (int)(killedId + (uVar1 >> 0x1e)) >> 2;
                if ((__this_05->m_UnityRuntimeReferenceData).cachedPtr <= (uint)killerId) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_10._0_4_;
                  in_q0.b = (float)extraout_var_10._4_4_;
                  in_q0.a = (float)extraout_var_10._8_4_;
                }
                if (__this_04 == (UISprite *)0x0) goto LAB_00234752;
                goto LAB_002345f0;
              }
            }
          }
        }
        else {
          pUStack_5c = (UISprite *)PTR_DAT_0127ccd8;
          if (((*(ushort *)((int)pvVar7 + 0xac) & 0x100) != 0) &&
             (*(int *)((int)pvVar7 + 0x60) == 0)) {
            in_q0.r = (float)func_0x00e97f1c();
            in_q0.g = (float)extraout_var_12._0_4_;
            in_q0.b = (float)extraout_var_12._4_4_;
            in_q0.a = (float)extraout_var_12._8_4_;
            pvVar7 = pUStack_5c->klass;
          }
          __this_04 = *(UISprite **)(*(int *)((int)pvVar7 + 0x50) + 600);
          if (__this_04 != (UISprite *)0x0) {
            killerId = (int)(killerId + (uVar8 >> 0x1e)) >> 2;
            if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= (uint)killerId) {
              func_0x00e89b48();
              in_q0.r = (float)func_0x00e89944();
              in_q0.g = (float)extraout_var_13._0_4_;
              in_q0.b = (float)extraout_var_13._4_4_;
              in_q0.a = (float)extraout_var_13._8_4_;
            }
            if (pUVar9 != (UISprite *)0x0) {
              pUStack_64 = (UISprite *)(&__this_04->mColor)[killerId].g;
              uStack_60 = 0;
              UIWidget::set_color((UIWidget *)pUVar9,in_q0,(&__this_04->mMat)[killerId * 4]);
              pUVar9 = pUStack_5c;
              killerId = (int)__this->killed;
              if (actionId == 0) {
                pvVar7 = pUStack_5c->klass;
                if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar7 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_14._0_4_;
                  in_q0.b = (float)extraout_var_14._4_4_;
                  in_q0.a = (float)extraout_var_14._8_4_;
                  pvVar7 = pUVar9->klass;
                }
                __this_04 = *(UISprite **)(*(int *)((int)pvVar7 + 0x50) + 600);
                if (__this_04 != (UISprite *)0x0) {
                  __this_05 = (UISprite *)((int)(killedId + (uVar1 >> 0x1e)) >> 2);
                  if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= __this_05) {
                    func_0x00e89b48();
                    in_q0.r = (float)func_0x00e89944();
                    in_q0.g = (float)extraout_var_15._0_4_;
                    in_q0.b = (float)extraout_var_15._4_4_;
                    in_q0.a = (float)extraout_var_15._8_4_;
                  }
                  if ((UISprite *)killerId != (UISprite *)0x0) goto LAB_0023462a;
                }
              }
              else if (__this->killer != (UISprite *)0x0) {
                in_q0 = UIWidget::get_color((UIWidget *)auStack_48,__this->killer);
                __this_05 = (UISprite *)0x0;
                if ((UISprite *)killerId != (UISprite *)0x0) {
                  puVar10 = auStack_48;
                  goto LAB_0023451e;
                }
              }
            }
          }
        }
      }
      goto LAB_0023474a;
    }
    __this_04 = __this->killer;
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    pUStack_5c = (UISprite *)killedId;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_05._0_4_;
      in_q0.b = (float)extraout_var_05._4_4_;
      in_q0.a = (float)extraout_var_05._8_4_;
      iVar6 = *(int *)puVar2;
    }
    iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x254);
    if (iVar6 == 0) goto LAB_0023474a;
    if (*(uint *)(iVar6 + 0xc) <= (uint)killerId) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_06._0_4_;
      in_q0.b = (float)extraout_var_06._4_4_;
      in_q0.a = (float)extraout_var_06._8_4_;
    }
    if (__this_04 == (UISprite *)0x0) goto LAB_0023474a;
    iVar6 = iVar6 + killerId * 0x10;
    pUStack_64 = *(UISprite **)(iVar6 + 0x1c);
    uStack_60 = 0;
    UIWidget::set_color((UIWidget *)__this_04,in_q0,*(void **)(iVar6 + 0x10));
    __this_05 = pUStack_5c;
    killerId = (int)__this->killed;
    if (actionId != 0) {
      __this_05 = (UISprite *)actionId;
      if (__this->killer != (UISprite *)0x0) {
        __this_05 = (UISprite *)0x0;
        in_q0 = UIWidget::get_color((UIWidget *)auStack_58,__this->killer);
        if ((UISprite *)killerId != (UISprite *)0x0) {
          puVar10 = auStack_58;
LAB_0023451e:
          __this_05 = (UISprite *)0x0;
          apUStack_38[0] = (UnityEngine_Material *)*puVar10;
          pUStack_64 = (UISprite *)puVar10[3];
          pUVar9 = pUStack_64;
          __this_04 = (UISprite *)killerId;
          goto LAB_0023463e;
        }
      }
      goto LAB_0023474a;
    }
    iVar6 = *(int *)puVar2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_07._0_4_;
      in_q0.b = (float)extraout_var_07._4_4_;
      in_q0.a = (float)extraout_var_07._8_4_;
      iVar6 = *(int *)puVar2;
    }
    __this_04 = *(UISprite **)(*(int *)(iVar6 + 0x50) + 0x254);
    if (__this_04 == (UISprite *)0x0) goto LAB_0023474a;
    if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= __this_05) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_11._0_4_;
      in_q0.b = (float)extraout_var_11._4_4_;
      in_q0.a = (float)extraout_var_11._8_4_;
    }
    if ((UISprite *)killerId != (UISprite *)0x0) {
LAB_0023462a:
      apUStack_38[0] = (&__this_04->mMat)[(int)__this_05 * 4];
      pUStack_64 = (UISprite *)(&__this_04->mColor)[(int)__this_05].g;
      pUVar9 = __this_04;
      __this_04 = (UISprite *)killerId;
LAB_0023463e:
      killerId = (int)__this_04;
LAB_00234640:
      uStack_60 = 0;
      UIWidget::set_color((UIWidget *)__this_04,in_q0,apUStack_38[0]);
      __this_04 = pUVar9;
      if (__this->killer != (UISprite *)0x0) {
        func_0x00e97d5c(&pUStack_28,0xb);
        (*pUStack_24->klass)(pUStack_28);
        if (__this->killed != (UISprite *)0x0) {
          func_0x00e97d5c(&pUStack_28,0xb);
          (*pUStack_24->klass)(pUStack_28);
          if (__this->action != (UISprite *)0x0) {
            func_0x00e97d5c(&pUStack_28,0xb);
            (*pUStack_24->klass)(pUStack_28);
            return;
          }
        }
      }
      goto LAB_0023474a;
    }
  }
  func_0x00e899f0();
LAB_00234752:
  func_0x00e899f0();
  uStack_68 = 0x234757;
  pUStack_78 = __this_04;
  pUStack_74 = __this_05;
  pUStack_70 = (UISprite *)killerId;
  ppUStack_6c = apUStack_38 + 0xc;
  if (cRam0141e940 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x51c);
    *(undefined4 *)PTR_DAT_0127f248 = uVar4;
    uVar4 = func_0x00e8f1d0(0x51d);
    *(undefined4 *)PTR_DAT_0127f24c = uVar4;
    uVar4 = func_0x00e8f1d0(0x51e);
    *(undefined4 *)PTR_DAT_0127f250 = uVar4;
    uVar4 = func_0x00e8f1d0(0x51f);
    cRam0141e940 = '\x01';
    *(undefined4 *)PTR_DAT_0127f254 = uVar4;
  }
  if (((extraout_r1 != 10) && (extraout_r1 != 9)) && (extraout_r1 != 8)) {
    iStack_7c = extraout_r1 + 1;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_7c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f254,pvVar7,(void *)0x0);
  }
  return;
}
