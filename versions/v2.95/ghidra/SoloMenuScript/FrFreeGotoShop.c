// SoloMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SoloMenuScript__FrFreeGotoShop (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x261054

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::FrFreeGotoShop(SoloMenuScript *__this,void *method)

{
  void **ppvVar1;
  char cVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  int iVar7;
  UIStateManager *__this_00;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  UIImage *__this_01;
  UnitUI *unaff_r6;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  ulonglong uVar11;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  SoloMenuScript *pSStack_78;
  UIImage *pUStack_74;
  UnitUI *pUStack_70;
  void ***pppvStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  void **ppvStack_5c;
  undefined4 uStack_58;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  ppvVar1 = apvStack_34 + 0xb;
  __this_01 = (UIImage *)0x141ece0;
  if (cRam0141ece0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141ece0 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar6,3,true,(void *)0x0);
    if (__this->m_UIManager != (UIManager *)0x0) {
      UIManager::Destory(__this->m_UIManager,(void *)0x0);
      if (__this->m_UIManager != (UIManager *)0x0) {
        UIManager::RemoveAll(__this->m_UIManager,(void *)0x0);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->m_UIPopupManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar4) {
          if (__this->m_UIPopupManager != (UIManager *)0x0) {
            UIManager::Destory(__this->m_UIPopupManager,(void *)0x0);
            if (__this->m_UIPopupManager != (UIManager *)0x0) {
              UIManager::RemoveAll(__this->m_UIPopupManager,(void *)0x0);
              goto LAB_002650fe;
            }
          }
        }
        else {
LAB_002650fe:
          pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar6 != (Res2DManager *)0x0) {
            __this_01 = pRVar6->vUI;
          }
          if (pRVar6 != (Res2DManager *)0x0 && __this_01 != (UIImage *)0x0) {
            if ((uint)__this_01->m_Id < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (UnitUI *)__this_01[1].m_ClipRect.m_Width;
            __this_01 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(__this_01,(void *)0x0);
            if (__this_01 != (UIImage *)0x0) {
              UIImage::AddObject(__this_01,unaff_r6,0,0,(void *)0x0);
              value = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_01);
              UIImage::set_Rect(__this_01,value,apvStack_34[0]);
              color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
              UIImage::SetColor(__this_01,color,apvStack_44[0]);
              unaff_r6 = (UnitUI *)PTR_DAT_0127ccd8;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                color.r = (float)func_0x00e97f1c();
                color.g = (float)extraout_var._0_4_;
                color.b = (float)extraout_var._4_4_;
                color.a = (float)extraout_var._8_4_;
              }
              uStack_48 = 0;
              pvStack_4c = (void *)0x0;
              UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_4c);
              UIImage::SetSize(__this_01,color._0_8_,pvStack_4c);
              if (__this->m_UIManager != (UIManager *)0x0) {
                func_0x00e97d5c(&fStack_24,6);
                (*(code *)*puStack_20)(fStack_24,__this_01);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uVar8 = (uint)(uVar11 >> 0x20);
  iVar7 = (int)uVar11;
  uStack_58 = 0x2651f3;
  ppvStack_5c = ppvVar1;
  if (uVar11 < 0x600000000) {
LAB_0026521e:
    iVar7 = (int)uVar11;
    switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)(uVar11 >> 0x20)] * 2) {
    case (undefined *)0x265228:
      if (*(int *)(iVar7 + 0x4c) != 0) goto code_r0x00265250;
      iVar7 = func_0x00e899f0();
      break;
    case (undefined *)0x265230:
      break;
    default:
      goto LAB_00265260;
    }
    if (*(int *)(iVar7 + 0x40) == 0) {
      iVar7 = func_0x00e899f0();
code_r0x00265238:
      if (*(int *)(iVar7 + 0x44) == 0) {
        iVar7 = func_0x00e899f0();
        goto code_r0x00265240;
      }
    }
  }
  else {
    if ((uVar8 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar8) {
    case 8:
      if (*(int *)(iVar7 + 0x48) == 0) {
        uVar11 = func_0x00e899f0();
        goto LAB_0026521e;
      }
      break;
    default:
      goto LAB_00265260;
    case 10:
      goto code_r0x00265238;
    case 0xb:
code_r0x00265240:
      if (*(int *)(iVar7 + 0x50) == 0) {
        iVar7 = func_0x00e899f0();
        goto code_r0x0026524a;
      }
      break;
    case 0xd:
code_r0x0026524a:
      if (*(int *)(iVar7 + 0x34) == 0) {
        uVar11 = func_0x00e899f0();
        uVar8 = (uint)(uVar11 >> 0x20);
        __this_00 = (UIStateManager *)uVar11;
        uStack_68 = 0x265269;
        pSStack_78 = __this;
        pUStack_74 = __this_01;
        pUStack_70 = unaff_r6;
        pppvStack_6c = &ppvStack_5c;
        if (cRam0141ecd8 == '\0') {
          uVar5 = func_0x00e8e7f8(0x3c3);
          *(undefined4 *)PTR_DAT_0127eed8 = uVar5;
          cRam0141ecd8 = '\x01';
        }
        if (0x5ffffffff < uVar11) {
          if ((uVar8 & 0xfffffffe) == 6) {
            return;
          }
          switch(uVar8) {
          case 8:
            if (__this_00[1].nPhaseNext == 0) {
              func_0x00e899f0();
              goto LAB_002652e0;
            }
            break;
          case 9:
            return;
          case 10:
code_r0x002653a6:
            if (__this_00[1].nPhaseCurrent == 0) {
              func_0x00e899f0();
              goto code_r0x002653ae;
            }
            break;
          case 0xb:
code_r0x002653ae:
            iVar7._0_1_ = __this_00[1].bIgnorePrevious;
            iVar7._1_1_ = __this_00[1].bChangePhase;
            iVar7._2_2_ = *(undefined2 *)&__this_00[1].field_0x22;
            if (iVar7 == 0) goto code_r0x00265414;
            break;
          case 0xc:
            return;
          case 0xd:
            if (__this_00[1].monitor == (void *)0x0) goto code_r0x00265418;
            break;
          default:
            goto LAB_002653cc;
          }
code_r0x002653bc:
          func_0x00e97d5c(&uStack_80,7);
          (*(code *)*puStack_7c)(uStack_80);
LAB_002653cc:
          return;
        }
LAB_002652e0:
        switch(&UNK_002652ea + uVar8 * 4) {
        case (undefined *)0x2652ea:
          iVar7 = 0xd;
          bVar4 = false;
code_r0x0026530e:
          UIStateManager::FrGoToPhase(__this_00,iVar7,bVar4,false,false,(void *)0x0);
          return;
        case (undefined *)0x2652ee:
          iVar10._0_1_ = __this_00[1].bPhaseInit;
          iVar10._1_1_ = __this_00[1].bSkipPhase;
          iVar10._2_1_ = __this_00[1].bSkipInit;
          iVar10._3_1_ = __this_00[1].bSkipClose;
          if (iVar10 != 0) {
            func_0x00e97d5c(&uStack_80,7);
            (*(code *)*puStack_7c)(uStack_80);
            iVar7 = UIStateManager::FrGetPreviousPhase(__this_00,(void *)0x0);
            puVar3 = PTR_DAT_0127eed8;
            if (iVar7 != 0) {
              return;
            }
            cVar2 = *(char *)&__this_00[1].m_UIPopupManager;
            iVar7 = *(int *)PTR_DAT_0127eed8;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar3;
            }
            pcVar9 = *(char **)(iVar7 + 0x50);
            if (cVar2 == *pcVar9) {
              pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar6 != (Res2DManager *)0x0) {
                bVar4 = Res2DManager::LoadResPro(pRVar6,(void *)0x0);
                if (!bVar4) {
                  return;
                }
                iVar7 = *(int *)puVar3;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar3;
                }
                *(undefined1 *)&__this_00[1].m_UIPopupManager =
                     *(undefined1 *)(*(int *)(iVar7 + 0x50) + 1);
                return;
              }
            }
            else {
              cVar2 = *(char *)&__this_00[1].m_UIPopupManager;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                pcVar9 = *(char **)(*(int *)puVar3 + 0x50);
              }
              if (cVar2 != pcVar9[1]) {
                return;
              }
              if (*(LoadingUI **)&__this_00[1].bPhaseInit != (LoadingUI *)0x0) {
                bVar4 = LoadingUI::FadeOutComplete
                                  (*(LoadingUI **)&__this_00[1].bPhaseInit,(void *)0x0);
                if (!bVar4) {
                  return;
                }
                iVar7 = UIStateManager::FrGetPreviousPhase(__this_00,(void *)0x0);
                bVar4 = true;
                goto code_r0x0026530e;
              }
            }
          }
          break;
        case (undefined *)0x2652f2:
          return;
        case (undefined *)0x2652f6:
          return;
        case (undefined *)0x2652fa:
          return;
        case (undefined *)0x2652fe:
          if (__this_00[1].nPhasePrevious == 0) {
            func_0x00e899f0();
            goto code_r0x002653a6;
          }
          goto code_r0x002653bc;
        }
code_r0x00265414:
        func_0x00e899f0();
code_r0x00265418:
        func_0x00e899f0();
        return;
      }
    }
  }
code_r0x00265250:
  func_0x00e97d5c(&uStack_64,6);
  (*(code *)*puStack_60)(uStack_64);
LAB_00265260:
  return;
}
