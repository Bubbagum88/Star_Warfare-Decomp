// OptionsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OptionsUI__HandleEvent (OptionsUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f97dc

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::HandleEvent
               (OptionsUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  System_Collections_ArrayList *pSVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_GameObject *pUVar9;
  System_Type *pSVar10;
  UnityEngine_Component *pUVar11;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *pUVar12;
  UnityEngine_GUILayoutEntry *pUVar13;
  undefined4 uVar14;
  System_String *pSVar15;
  System_IO_MemoryStream *pSVar16;
  System_IO_BinaryWriter *__this_01;
  System_String *pSVar17;
  System_IO_FileStream *pSVar18;
  System_IO_FileStream *stream;
  System_IO_BinaryReader *__this_02;
  UserState *pUVar19;
  AudioManager *pAVar20;
  AudioManager *__this_03;
  undefined4 uVar21;
  UISliderSwitch *pUVar22;
  UIScroller *pUVar23;
  UIStateManager *pUVar24;
  UIManager *pUVar25;
  int iVar26;
  GameApp *pGVar27;
  uint uVar28;
  UISliderNum *__this_04;
  UIControl *pUVar29;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_RuntimeTypeHandle SVar30;
  UnityEngine_Object *extraout_r1_03;
  int extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  undefined *extraout_r1_06;
  void *method_00;
  int iVar31;
  code *pcVar32;
  uint extraout_r2;
  UIControl *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined8 *puVar33;
  int b;
  UserState *unaff_r4;
  int iVar34;
  undefined4 uVar35;
  uint unaff_r5;
  void *pvVar36;
  UnityEngine_GameObject *unaff_r6;
  void *pvVar37;
  undefined *puVar38;
  int unaff_r7;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  int extraout_r12;
  uint uVar39;
  undefined4 unaff_lr;
  undefined1 uVar40;
  undefined1 *puVar41;
  int *piVar42;
  uint *puVar44;
  int *piVar43;
  undefined8 *puVar45;
  uint *puVar46;
  undefined8 uVar47;
  undefined8 in_d1;
  undefined8 extraout_d1;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  UnityEngine_Rect value;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined4 *puStackY_220;
  undefined4 *puStackY_21c;
  undefined4 uStackY_218;
  undefined4 uStackY_214;
  undefined4 uStackY_210;
  undefined4 uStackY_20c;
  undefined4 uStackY_208;
  undefined4 uStackY_204;
  undefined4 uStackY_200;
  undefined4 uStackY_1fc;
  undefined4 uStackY_1f8;
  undefined4 *puStackY_1f4;
  undefined4 uStackY_1f0;
  undefined4 *puStackY_1ec;
  UIPanelX *pUStackY_1e8;
  undefined1 auStackY_1e4 [4];
  undefined4 uStackY_1e0;
  undefined *puStackY_1cc;
  undefined *puStackY_1c8;
  undefined1 **ppuStackY_1c4;
  undefined *puStackY_1c0;
  undefined1 *puStackY_1bc;
  undefined1 *puStackY_158;
  undefined4 uStackY_154;
  undefined1 auStackY_150 [12];
  UIControl *pUStackY_144;
  undefined4 *puStackY_140;
  undefined4 *puStackY_13c;
  undefined4 uStackY_138;
  undefined4 *puStackY_134;
  undefined4 uStackY_130;
  undefined4 *puStackY_12c;
  undefined4 uStackY_128;
  undefined4 *puStackY_124;
  undefined4 uStackY_120;
  undefined4 *puStackY_11c;
  int iStackY_118;
  undefined1 auStackY_114 [4];
  undefined4 uStackY_110;
  undefined *puStackY_fc;
  undefined *puStackY_f8;
  undefined1 *puStackY_f4;
  undefined *puStackY_f0;
  undefined1 *puStackY_ec;
  System_String *pSStackY_e8;
  undefined4 uStackY_e4;
  undefined4 *in_stack_ffffff20;
  undefined4 *puVar51;
  longlong in_stack_ffffff30;
  undefined4 *puVar52;
  undefined8 in_stack_ffffff38;
  undefined8 in_stack_ffffff40;
  undefined8 in_stack_ffffff48;
  undefined8 in_stack_ffffff50;
  undefined4 *puVar53;
  undefined8 in_stack_ffffff58;
  undefined1 auStackY_9e [10];
  undefined4 uStackY_94;
  ulonglong in_stack_ffffffb8;
  undefined8 in_stack_ffffffd8;
  undefined4 *in_stack_ffffffe0;
  
  pvVar36 = (void *)command;
  if (cRam0141e4f4 == '\0') {
    uVar21 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
    uVar21 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar21;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    uVar21 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar21;
    cRam0141e4f4 = '\x01';
    pvVar36 = extraout_r2_01;
    in_d1 = extraout_d1;
  }
  uVar21 = (undefined4)in_stack_ffffffd8;
  puVar53 = (undefined4 *)((ulonglong)in_stack_ffffffd8 >> 0x20);
  if ((NavigationBarUI *)control == __this->navigationBar) {
    pSVar15 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (pSVar15 != (System_String *)0x0) {
      bVar6 = System.String::Equals(pSVar15,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pUVar23 = (UIScroller *)__this->stateMgr;
      method = pUVar23;
      if (pUVar23 != (UIScroller *)0x0) {
        if (bVar6) {
          func_0x00e97d5c(auStackY_9e + 0x7a,7,pUVar23);
          (*(code *)*in_stack_ffffffe0)(puVar53);
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
          return;
        }
        iVar26 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pUVar23,(void *)0x0);
        bVar6 = false;
        goto code_r0x001fd996;
      }
    }
  }
  else if ((NavigationMenuUI *)control == __this->navigationMenu) {
    switch(command) {
    case 0:
      pUVar24 = __this->stateMgr;
      pUVar25 = (UIManager *)0x0;
      if (pUVar24 != (UIStateManager *)0x0) {
        pUVar25 = pUVar24->m_UIManager;
      }
      if (pUVar24 != (UIStateManager *)0x0 && pUVar25 != (UIManager *)0x0) {
        bVar6 = false;
code_r0x001fdb82:
        pUVar25->m_Enable = bVar6;
        return;
      }
      break;
    case 1:
      pUVar24 = __this->stateMgr;
      pUVar25 = (UIManager *)0x0;
      if (pUVar24 != (UIStateManager *)0x0) {
        pUVar25 = pUVar24->m_UIManager;
      }
      if (pUVar24 != (UIStateManager *)0x0 && pUVar25 != (UIManager *)0x0) {
        bVar6 = true;
        goto code_r0x001fdb82;
      }
      break;
    case 2:
      pUVar23 = (UIScroller *)__this->stateMgr;
      if (pUVar23 != (UIScroller *)0x0) {
        bVar6 = true;
        iVar26 = 4;
code_r0x001fd996:
        UIStateManager::FrGoToPhase((UIStateManager *)pUVar23,iVar26,false,false,bVar6,(void *)0x0);
        return;
      }
      break;
    case 3:
      pUVar23 = (UIScroller *)__this->stateMgr;
      if (pUVar23 != (UIScroller *)0x0) {
        bVar6 = true;
        iVar26 = 3;
        goto code_r0x001fd996;
      }
      break;
    case 4:
      return;
    case 5:
      pUVar23 = (UIScroller *)__this->stateMgr;
      if (pUVar23 != (UIScroller *)0x0) {
        bVar6 = true;
        iVar26 = 0xb;
        goto code_r0x001fd996;
      }
      break;
    default:
      goto LAB_001fd99e;
    }
  }
  else {
    auVar48._0_8_ = CONCAT44(method,method);
    auVar48._8_8_ = in_d1;
    if ((UISliderSwitch *)control == __this->sound) {
      if (__this != (OptionsUI *)0x0) {
        __this->bPlaySound = (float)method == 0.0;
        unaff_r4 = __this->userState;
        if (unaff_r4 != (UserState *)0x0) {
          unaff_r7 = (int)register0x00000054 + -8;
          puVar41 = (undefined1 *)((int)register0x00000054 + -0xc);
          unaff_r4->bPlaySound = (float)method == 0.0;
          pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pAVar20,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar6) {
            return;
          }
          pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (pAVar20 == (AudioManager *)0x0) {
            unaff_lr = 0x167c13;
            pUVar19 = (UserState *)func_0x00e899f0();
            uVar40 = extraout_r1_00;
            goto code_r0x00167c14;
          }
          bVar6 = unaff_r4->bPlaySound == false;
          puVar41 = auStackY_9e + -0x32;
          unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c444;
          func_0x00e0bfbc(&uStackY_94);
          if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
            unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
            uVar21 = func_0x00e8e844(0x77);
            *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
            uVar21 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar21;
            uVar21 = func_0x00e8e7f8(0x65);
            *(undefined4 *)PTR_DAT_0127c754 = uVar21;
            uVar21 = func_0x00e8e7f8(0x3c);
            *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
            uVar21 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar21;
            uVar21 = func_0x00e8e7f8(0x5a);
            *(undefined4 *)PTR_DAT_0127c750 = uVar21;
            uVar21 = func_0x00e8e7f8(0x17);
            *(undefined4 *)PTR_DAT_0127c388 = uVar21;
            uVar21 = func_0x00e8e7f8(0x77);
            *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
            uVar21 = func_0x00e8f1d0(0x127);
            *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
            bRam0141c444 = 1;
          }
          unaff_r5 = 0xffffffff;
          pAVar20->bMuteSound = bVar6;
          pSVar7 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
          System.Collections.ArrayList::_ctor(pSVar7,(void *)0x0);
          pUVar8 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)pAVar20,(void *)0x0);
          if (pUVar8 != (UnityEngine_Transform *)0x0) {
            func_0x00e97d5c(auStackY_9e + -10,4);
            puVar53 = (undefined4 *)((ulonglong)in_stack_ffffff58 >> 0x20);
            uVar21 = (undefined4)in_stack_ffffff58;
            iVar26 = (*(code *)*puVar53)(uVar21);
            if (iVar26 == 0) {
              uVar47 = func_0x00e899f0();
            }
            else {
              uVar47 = CONCAT44(PTR_DAT_0127c754,auStackY_9e + -0x12);
              in_stack_ffffff38 = CONCAT44(PTR_DAT_0127c754,PTR_DAT_0127ccbc);
              in_stack_ffffff30 = ZEXT48(PTR_DAT_0127cf5c) << 0x20;
            }
            while( true ) {
              func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iVar26);
              iVar34 = (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff50 >> 0x20))
                                 ((int)in_stack_ffffff50);
              pAVar20 = (AudioManager *)PTR_DAT_0127c314;
              if (iVar34 == 0) break;
              puVar52 = (undefined4 *)((ulonglong)in_stack_ffffff38 >> 0x20);
              func_0x00e97d9c(auStackY_9e + -0x22,0,*puVar52,iVar26);
              uVar14 = (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff40 >> 0x20))
                                 ((int)in_stack_ffffff40);
              pUVar12 = (UnityEngine_Object *)
                        func_0x00055ca4(uVar14,*(undefined4 *)in_stack_ffffff38);
              if (pUVar12 == (UnityEngine_Object *)0x0) {
                func_0x00e899f0();
                pUVar12 = extraout_r1_01;
              }
              puVar51 = (undefined4 *)((ulonglong)in_stack_ffffff30 >> 0x20);
              in_stack_ffffff30 = CONCAT44(puVar51,pUVar12);
              pSVar15 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
              if (pSVar15 == (System_String *)0x0) {
                pSVar15 = (System_String *)func_0x00e899f0();
              }
              bVar5 = System.String::StartsWith(pSVar15,(System_String *)*puVar51,(void *)0x0);
              uVar47 = CONCAT44(puVar52,auStackY_9e + -0x12);
              if (bVar5) {
                pUVar9 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar12,(void *)0x0);
                in_stack_ffffff30 = CONCAT44(puVar51,pUVar9);
                if (pSVar7 == (System_Collections_ArrayList *)0x0) {
                  func_0x00e899f0();
                }
                func_0x00e97d5c(auStackY_9e + -0x1a,0x1e,pSVar7);
                (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff48 >> 0x20))
                          ((int)in_stack_ffffff48,pUVar9);
                uVar47 = CONCAT44(puVar52,auStackY_9e + -0x12);
              }
            }
            unaff_r8 = (undefined *)0x0;
            unaff_r5 = 0x71;
            unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
            iVar26 = func_0x00e91ac4(iVar26,*(undefined4 *)PTR_DAT_0127c314);
            if (iVar26 != 0) {
              func_0x00e97d9c(auStackY_9e + -10,0,pAVar20->klass);
              (*(code *)*puVar53)(uVar21);
            }
            if (pSVar7 != (System_Collections_ArrayList *)0x0) {
              pAVar20 = (AudioManager *)0xffffffff;
              func_0x00e97d5c(auStackY_9e + -10,0x17,pSVar7);
              iVar26 = (*(code *)*puVar53)(uVar21);
              unaff_r10 = PTR_DAT_0127c9a8;
              unaff_r11 = PTR_DAT_0127c9a4;
              puVar38 = PTR_DAT_0127c750;
              unaff_r8 = PTR_DAT_0127c388;
              if (0 < iVar26) {
                unaff_r5 = 0;
                do {
                  func_0x00e97d5c(auStackY_9e + -10,0x15,pSVar7);
                  uVar14 = (*(code *)*puVar53)(uVar21,unaff_r5);
                  unaff_r6 = (UnityEngine_GameObject *)
                             func_0x00065ed8(uVar14,*(undefined4 *)puVar38);
                  if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar10 = System.Type::GetTypeFromHandle
                                      ((void *)0x0,(System_RuntimeTypeHandle)*(void **)unaff_r11,
                                       (void *)0x0);
                  if ((((unaff_r6 == (UnityEngine_GameObject *)0x0) ||
                       (pUVar11 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar10,(void *)0x0)
                       , pUVar11 == (UnityEngine_Component *)0x0)) ||
                      (pUVar11->klass != *(void **)unaff_r10)) ||
                     (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar11,bVar6,(void *)0x0);
                  unaff_r5 = unaff_r5 + 1;
                } while ((int)unaff_r5 < iVar26);
              }
              func_0x00e0bfa4(&uStackY_94);
              return;
            }
LAB_00066fce:
            func_0x00e899f0();
          }
          func_0x00e899f0();
          func_0x00047c54(unaff_r8);
          uVar21 = 0x66ff5;
          func_0x00e0bfa0();
          __this_03 = (AudioManager *)((int)unaff_r5 >> 5);
          iVar26 = extraout_r3 << 4;
          uVar40 = extraout_r1;
AudioManager_SetMusicMute:
          *(undefined4 *)(puVar41 + -4) = uVar21;
          *(int *)(puVar41 + -8) = iVar26;
          *(UnityEngine_GameObject **)(puVar41 + -0xc) = unaff_r6;
          *(uint *)(puVar41 + -0x10) = unaff_r5;
          *(AudioManager **)(puVar41 + -0x14) = pAVar20;
          *(undefined **)(puVar41 + -0x18) = unaff_r11;
          *(undefined **)(puVar41 + -0x1c) = unaff_r10;
          *(undefined **)(puVar41 + -0x20) = unaff_r8;
          puVar33 = (undefined8 *)((uint)(puVar41 + -0x60) & 0xfffffff0);
          *puVar33 = unaff_d8;
          puVar33[1] = unaff_d9;
          puVar33[2] = unaff_d10;
          puVar33[3] = unaff_d11;
          puVar33[4] = unaff_d12;
          puVar33[5] = unaff_d13;
          puVar33[6] = unaff_d14;
          puVar33[7] = unaff_d15;
          puVar45 = puVar33 + -0xe;
          *(undefined1 *)(puVar33 + -8) = uVar40;
          unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c448;
          *(undefined **)((int)puVar33 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar33 + -3) = &UNK_01257da0;
          *(undefined1 **)((int)puVar33 - 0x14) = puVar41 + -8;
          *(undefined8 **)((int)puVar33 - 0xc) = puVar33 + -0xe;
          *(undefined **)(puVar33 + -2) = &UNK_000672a9;
          func_0x00e0bfbc((int)puVar33 - 0x34);
          if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
            unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e844(0x77);
            *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0x65);
            *(undefined4 *)PTR_DAT_0127c754 = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0x3c);
            *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0x17);
            *(undefined4 *)PTR_DAT_0127c388 = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0x77);
            *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0x5a);
            *(undefined4 *)PTR_DAT_0127c750 = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8f1d0(0x126);
            *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8f1d0(0x128);
            *(undefined4 *)PTR_DAT_0127cf60 = uVar21;
            bRam0141c448 = 1;
          }
          unaff_r5 = 0xffffffff;
          __this_03->bMuteMusic = *(bool *)(puVar33 + -8);
          uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar21 = func_0x00e919f4(uVar21);
          *(undefined4 *)((int)puVar33 - 0x3c) = uVar21;
          pSVar7 = *(System_Collections_ArrayList **)((int)puVar33 - 0x3c);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          System.Collections.ArrayList::_ctor(pSVar7,(void *)0x0);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          pUVar8 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this_03,(void *)0x0);
          if (pUVar8 != (UnityEngine_Transform *)0x0) {
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar33 + -9,4);
            pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x44);
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = (*pcVar32)(*(undefined4 *)(puVar33 + -9));
            *(undefined4 *)(puVar33 + -7) = uVar21;
            if (*(int *)(puVar33 + -7) == 0) {
              *(undefined4 *)(puVar33 + -6) = 0xc;
              uVar47 = func_0x00e899f0();
            }
            else {
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              uVar47 = CONCAT44(PTR_DAT_0127c754,puVar33 + -10);
              *(undefined **)((int)puVar33 - 100) = PTR_DAT_0127c754;
              *(undefined **)(puVar33 + -0xd) = PTR_DAT_0127ccbc;
              *(undefined **)((int)puVar33 - 0x6c) = PTR_DAT_0127cf58;
            }
            while( true ) {
              uVar21 = *(undefined4 *)((ulonglong)uVar47 >> 0x20);
              *(UnityEngine_GameObject **)(puVar33 + -6) = unaff_r6;
              func_0x00e97d9c((int)uVar47,1,uVar21,*(undefined4 *)(puVar33 + -7));
              pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x4c);
              *(undefined4 *)(puVar33 + -6) = 0xe;
              iVar26 = (*pcVar32)(*(undefined4 *)(puVar33 + -10));
              puVar38 = PTR_DAT_0127c314;
              if (iVar26 == 0) break;
              uVar21 = **(undefined4 **)((int)puVar33 - 100);
              *(undefined4 *)(puVar33 + -6) = 1;
              func_0x00e97d9c(puVar33 + -0xc,0,uVar21,*(undefined4 *)(puVar33 + -7));
              pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x5c);
              *(undefined4 *)(puVar33 + -6) = 2;
              uVar21 = (*pcVar32)(*(undefined4 *)(puVar33 + -0xc));
              uVar14 = **(undefined4 **)(puVar33 + -0xd);
              *(undefined4 *)(puVar33 + -6) = 3;
              pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar14);
              if (pUVar12 == (UnityEngine_Object *)0x0) {
                *(undefined4 *)(puVar33 + -6) = 4;
                func_0x00e899f0();
                pUVar12 = extraout_r1_02;
              }
              *(undefined4 *)(puVar33 + -6) = 5;
              *(UnityEngine_Object **)(puVar33 + -0xe) = pUVar12;
              pSVar15 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
              if (pSVar15 == (System_String *)0x0) {
                *(undefined4 *)(puVar33 + -6) = 6;
                pSVar15 = (System_String *)func_0x00e899f0();
              }
              pSVar17 = (System_String *)**(undefined4 **)((int)puVar33 - 0x6c);
              *(undefined4 *)(puVar33 + -6) = 7;
              bVar6 = System.String::StartsWith(pSVar15,pSVar17,(void *)0x0);
              uVar47 = CONCAT44(*(undefined4 *)((int)puVar33 - 100),puVar33 + -10);
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              if (bVar6) {
                *(undefined4 *)(puVar33 + -6) = 8;
                pUVar9 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)(puVar33 + -0xe),(void *)0x0);
                *(UnityEngine_GameObject **)(puVar33 + -0xe) = pUVar9;
                if (*(int *)((int)puVar33 - 0x3c) == 0) {
                  *(undefined4 *)(puVar33 + -6) = 9;
                  func_0x00e899f0();
                }
                uVar21 = *(undefined4 *)((int)puVar33 - 0x3c);
                *(undefined4 *)(puVar33 + -6) = 10;
                func_0x00e97d5c(puVar33 + -0xb,0x1e,uVar21);
                pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x54);
                *(undefined4 *)(puVar33 + -6) = 0xb;
                (*pcVar32)(*(undefined4 *)(puVar33 + -0xb),*(undefined4 *)(puVar33 + -0xe));
                unaff_r6 = (UnityEngine_GameObject *)0xd;
                uVar47 = CONCAT44(*(undefined4 *)((int)puVar33 - 100),puVar33 + -10);
              }
            }
            unaff_r8 = (undefined *)0x0;
            unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
            uVar21 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar33 + -7),uVar21);
            if (iVar26 != 0) {
              uVar21 = *(undefined4 *)puVar38;
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              func_0x00e97d9c(puVar33 + -9,0,uVar21);
              pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x44);
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              (*pcVar32)(*(undefined4 *)(puVar33 + -9));
            }
            pSVar15 = *(System_String **)PTR_DAT_0127cf60;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            pUVar9 = UnityEngine.GameObject::Find((void *)0x0,pSVar15,(void *)0x0);
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            bVar6 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar6) {
              if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              unaff_r5 = 0xffffffff;
              SVar30.value = *(void **)PTR_DAT_0127c9a4;
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar30,(void *)0x0);
              if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              pUVar11 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
              if (((pUVar11 != (UnityEngine_Component *)0x0) &&
                  (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
                 (pUVar11 != (UnityEngine_Component *)0x0)) {
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar11,*(bool *)(puVar33 + -8),(void *)0x0);
                goto LAB_000673d8;
              }
            }
            else {
LAB_000673d8:
              unaff_r5 = 0xffffffff;
              if (*(int *)((int)puVar33 - 0x3c) != 0) {
                uVar21 = *(undefined4 *)((int)puVar33 - 0x3c);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar33 + -9,0x17,uVar21);
                pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x44);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                iVar26 = (*pcVar32)(*(undefined4 *)(puVar33 + -9));
                *(int *)((int)puVar33 - 100) = iVar26;
                if (0 < iVar26) {
                  unaff_r5 = 0;
                  *(undefined **)(puVar33 + -0xd) = PTR_DAT_0127c750;
                  unaff_r10 = PTR_DAT_0127c9a8;
                  unaff_r11 = PTR_DAT_0127c9a4;
                  unaff_r8 = PTR_DAT_0127c388;
                  do {
                    uVar21 = *(undefined4 *)((int)puVar33 - 0x3c);
                    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                    func_0x00e97d5c(puVar33 + -9,0x15,uVar21);
                    pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x44);
                    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                    uVar21 = (*pcVar32)(*(undefined4 *)(puVar33 + -9),unaff_r5);
                    uVar14 = **(undefined4 **)(puVar33 + -0xd);
                    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                    unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar21,uVar14);
                    if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    SVar30.value = *(void **)unaff_r11;
                    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                    pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar30,(void *)0x0);
                    if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
                    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                    pUVar11 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar10,(void *)0x0);
                    if (((pUVar11 == (UnityEngine_Component *)0x0) ||
                        (pUVar11->klass != *(void **)unaff_r10)) ||
                       (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                    UnityEngine.AudioSource::set_mute
                              ((UnityEngine_AudioSource *)pUVar11,*(bool *)(puVar33 + -8),
                               (void *)0x0);
                    unaff_r5 = unaff_r5 + 1;
                  } while ((int)unaff_r5 < *(int *)((int)puVar33 - 100));
                }
                func_0x00e0bfa4((int)puVar33 - 0x34);
                return;
              }
            }
LAB_000674d8:
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            func_0x00e899f0();
          }
LAB_000674e2:
          *(uint *)(puVar33 + -6) = unaff_r5;
          func_0x00e899f0();
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00047c54(unaff_r8);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar21 = 0x674ff;
          uVar47 = func_0x00e0bfa0();
          uVar28 = extraout_r2 >> 0x15;
          iVar26 = extraout_r3_00 << 4;
AudioManager_SetSoundVolume:
          pUVar11 = (UnityEngine_Component *)uVar47;
          *(undefined4 *)((int)puVar45 + -4) = uVar21;
          *(int *)((int)puVar45 + -8) = iVar26;
          *(UnityEngine_GameObject **)((int)puVar45 + -0xc) = unaff_r6;
          *(uint *)((int)puVar45 + -0x10) = unaff_r5;
          *(uint *)((int)puVar45 + -0x14) = uVar28;
          *(undefined **)((int)puVar45 + -0x18) = unaff_r11;
          *(undefined **)((int)puVar45 + -0x1c) = unaff_r10;
          *(undefined **)((int)puVar45 + -0x20) = unaff_r8;
          puVar33 = (undefined8 *)((uint)((int)puVar45 + -0x60) & 0xfffffff0);
          *puVar33 = unaff_d8;
          puVar33[1] = unaff_d9;
          puVar33[2] = unaff_d10;
          puVar33[3] = unaff_d11;
          puVar33[4] = unaff_d12;
          puVar33[5] = unaff_d13;
          puVar33[6] = unaff_d14;
          puVar33[7] = unaff_d15;
          puVar44 = (uint *)(puVar33 + -0xe);
          *(int *)(puVar33 + -8) = (int)((ulonglong)uVar47 >> 0x20);
          unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
          *(undefined **)((int)puVar33 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar33 + -3) = &UNK_01257dc8;
          *(undefined1 **)((int)puVar33 - 0x14) = (undefined1 *)((int)puVar45 + -8);
          *(undefined8 **)((int)puVar33 - 0xc) = puVar33 + -0xe;
          *(undefined **)(puVar33 + -2) = &UNK_00067799;
          func_0x00e0bfbc((int)puVar33 - 0x34);
          if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
            unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e844(0x77);
            *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0x65);
            *(undefined4 *)PTR_DAT_0127c754 = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0x3c);
            *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0x5a);
            *(undefined4 *)PTR_DAT_0127c750 = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0x17);
            *(undefined4 *)PTR_DAT_0127c388 = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0x77);
            *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8f1d0(0x127);
            *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
            bRam0141c44c = 1;
          }
          unaff_r5 = 0xffffffff;
          pUVar11[1].monitor = *(void **)(puVar33 + -8);
          uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar21 = func_0x00e919f4(uVar21);
          *(undefined4 *)((int)puVar33 - 0x3c) = uVar21;
          pSVar7 = *(System_Collections_ArrayList **)((int)puVar33 - 0x3c);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          System.Collections.ArrayList::_ctor(pSVar7,(void *)0x0);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          pUVar8 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
          if (pUVar8 != (UnityEngine_Transform *)0x0) {
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar33 + -9,4);
            pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x44);
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = (*pcVar32)(*(undefined4 *)(puVar33 + -9));
            *(undefined4 *)(puVar33 + -7) = uVar21;
            if (*(int *)(puVar33 + -7) == 0) {
              *(undefined4 *)(puVar33 + -6) = 0xc;
              uVar47 = func_0x00e899f0();
            }
            else {
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              uVar47 = CONCAT44(PTR_DAT_0127c754,puVar33 + -10);
              *(undefined **)((int)puVar33 - 100) = PTR_DAT_0127c754;
              *(undefined **)(puVar33 + -0xd) = PTR_DAT_0127ccbc;
              *(undefined **)((int)puVar33 - 0x6c) = PTR_DAT_0127cf5c;
            }
            while( true ) {
              uVar21 = *(undefined4 *)((ulonglong)uVar47 >> 0x20);
              *(UnityEngine_GameObject **)(puVar33 + -6) = unaff_r6;
              func_0x00e97d9c((int)uVar47,1,uVar21,*(undefined4 *)(puVar33 + -7));
              pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x4c);
              *(undefined4 *)(puVar33 + -6) = 0xe;
              iVar26 = (*pcVar32)(*(undefined4 *)(puVar33 + -10));
              pUVar11 = (UnityEngine_Component *)PTR_DAT_0127c314;
              if (iVar26 == 0) break;
              uVar21 = **(undefined4 **)((int)puVar33 - 100);
              *(undefined4 *)(puVar33 + -6) = 1;
              func_0x00e97d9c(puVar33 + -0xc,0,uVar21,*(undefined4 *)(puVar33 + -7));
              pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x5c);
              *(undefined4 *)(puVar33 + -6) = 2;
              uVar21 = (*pcVar32)(*(undefined4 *)(puVar33 + -0xc));
              uVar14 = **(undefined4 **)(puVar33 + -0xd);
              *(undefined4 *)(puVar33 + -6) = 3;
              pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar14);
              if (pUVar12 == (UnityEngine_Object *)0x0) {
                *(undefined4 *)(puVar33 + -6) = 4;
                func_0x00e899f0();
                pUVar12 = extraout_r1_03;
              }
              *(undefined4 *)(puVar33 + -6) = 5;
              *(UnityEngine_Object **)(puVar33 + -0xe) = pUVar12;
              pSVar15 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
              if (pSVar15 == (System_String *)0x0) {
                *(undefined4 *)(puVar33 + -6) = 6;
                pSVar15 = (System_String *)func_0x00e899f0();
              }
              pSVar17 = (System_String *)**(undefined4 **)((int)puVar33 - 0x6c);
              *(undefined4 *)(puVar33 + -6) = 7;
              bVar6 = System.String::StartsWith(pSVar15,pSVar17,(void *)0x0);
              uVar47 = CONCAT44(*(undefined4 *)((int)puVar33 - 100),puVar33 + -10);
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              if (bVar6) {
                *(undefined4 *)(puVar33 + -6) = 8;
                pUVar9 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)(puVar33 + -0xe),(void *)0x0);
                *(UnityEngine_GameObject **)(puVar33 + -0xe) = pUVar9;
                if (*(int *)((int)puVar33 - 0x3c) == 0) {
                  *(undefined4 *)(puVar33 + -6) = 9;
                  func_0x00e899f0();
                }
                uVar21 = *(undefined4 *)((int)puVar33 - 0x3c);
                *(undefined4 *)(puVar33 + -6) = 10;
                func_0x00e97d5c(puVar33 + -0xb,0x1e,uVar21);
                pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x54);
                *(undefined4 *)(puVar33 + -6) = 0xb;
                (*pcVar32)(*(undefined4 *)(puVar33 + -0xb),*(undefined4 *)(puVar33 + -0xe));
                unaff_r6 = (UnityEngine_GameObject *)0xd;
                uVar47 = CONCAT44(*(undefined4 *)((int)puVar33 - 100),puVar33 + -10);
              }
            }
            unaff_r8 = (undefined *)0x0;
            unaff_r5 = 0x71;
            unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
            uVar21 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar33 + -7),uVar21);
            if (iVar26 != 0) {
              uVar21 = pUVar11->klass;
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              func_0x00e97d9c(puVar33 + -9,0,uVar21);
              pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x44);
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              (*pcVar32)(*(undefined4 *)(puVar33 + -9));
            }
            if (*(int *)((int)puVar33 - 0x3c) != 0) {
              uVar21 = *(undefined4 *)((int)puVar33 - 0x3c);
              pUVar11 = (UnityEngine_Component *)0xffffffff;
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar33 + -9,0x17,uVar21);
              pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x44);
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              iVar26 = (*pcVar32)(*(undefined4 *)(puVar33 + -9));
              *(int *)((int)puVar33 - 100) = iVar26;
              if (0 < iVar26) {
                unaff_r5 = 0;
                *(undefined **)(puVar33 + -0xd) = PTR_DAT_0127c750;
                unaff_r10 = PTR_DAT_0127c9a8;
                unaff_r11 = PTR_DAT_0127c9a4;
                unaff_r8 = PTR_DAT_0127c388;
                do {
                  uVar21 = *(undefined4 *)((int)puVar33 - 0x3c);
                  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar33 + -9,0x15,uVar21);
                  pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x44);
                  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                  uVar21 = (*pcVar32)(*(undefined4 *)(puVar33 + -9),unaff_r5);
                  uVar14 = **(undefined4 **)(puVar33 + -0xd);
                  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                  unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar21,uVar14);
                  if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar30.value = *(void **)unaff_r11;
                  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                  pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar30,(void *)0x0);
                  if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
                  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                  __this_00 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar10,(void *)0x0);
                  if (((__this_00 == (UnityEngine_Component *)0x0) ||
                      (__this_00->klass != *(void **)unaff_r10)) ||
                     (__this_00 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_volume
                            ((UnityEngine_AudioSource *)__this_00,*(float *)(puVar33 + -8),
                             (void *)*(float *)(puVar33 + -8));
                  unaff_r5 = unaff_r5 + 1;
                } while ((int)unaff_r5 < *(int *)((int)puVar33 - 100));
              }
              func_0x00e0bfa4((int)puVar33 - 0x34);
              return;
            }
LAB_00067916:
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            func_0x00e899f0();
          }
          *(uint *)(puVar33 + -6) = unaff_r5;
          func_0x00e899f0();
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00047c54(unaff_r8);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar39 = 0x6793d;
          func_0x00e0bfa0();
          uVar28 = extraout_r3_01 << 4;
          pAVar20 = (AudioManager *)(extraout_r1_04 << 9);
          iVar26 = extraout_r1_04;
          goto AudioManager_SetMusicVolume;
        }
      }
    }
    else if ((UISliderSwitch *)control == __this->music) {
      __this->bPlayMusic = (float)method == 0.0;
      pUVar19 = __this->userState;
      if (pUVar19 != (UserState *)0x0) {
        uVar40 = (float)method == 0.0;
        puVar41 = (undefined1 *)register0x00000054;
code_r0x00167c14:
        *(undefined4 *)(puVar41 + -4) = unaff_lr;
        piVar42 = (int *)(puVar41 + -8);
        *piVar42 = unaff_r7;
        *(UserState **)(puVar41 + -0xc) = unaff_r4;
        pUVar19->bPlayMusic = (bool)uVar40;
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar20,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar6) {
          return;
        }
        __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_03 != (AudioManager *)0x0) {
          uVar40 = pUVar19->bPlayMusic == false;
          pAVar20 = *(AudioManager **)(puVar41 + -0xc);
          iVar26 = *piVar42;
          uVar21 = *(undefined4 *)(puVar41 + -4);
          goto AudioManager_SetMusicMute;
        }
        uVar47 = func_0x00e899f0();
        uVar21 = (undefined4)((ulonglong)uVar47 >> 0x20);
        *(undefined4 *)(puVar41 + -0x10) = 0x167c5f;
        piVar43 = (int *)(puVar41 + -0x14);
        *piVar43 = (int)piVar42;
        puVar44 = (uint *)(puVar41 + -0x18);
        *puVar44 = (uint)pUVar19;
        *(undefined4 *)((int)uVar47 + 0x6c) = uVar21;
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar20,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar6) {
          return;
        }
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar47 = CONCAT44(uVar21,pAVar20);
        if (pAVar20 != (AudioManager *)0x0) {
          uVar28 = *puVar44;
          iVar26 = *piVar43;
          uVar21 = *(undefined4 *)(puVar41 + -0x10);
          puVar45 = (undefined8 *)(puVar41 + -0xc);
          goto AudioManager_SetSoundVolume;
        }
        uVar47 = func_0x00e899f0();
        iVar26 = (int)((ulonglong)uVar47 >> 0x20);
        *(undefined4 *)(puVar41 + -0x1c) = 0x167c9f;
        puVar46 = (uint *)(puVar41 + -0x20);
        *puVar46 = (uint)piVar43;
        *(undefined4 *)(puVar41 + -0x24) = uVar21;
        *(int *)((int)uVar47 + 0x68) = iVar26;
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar20,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar6) {
          return;
        }
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar20 == (AudioManager *)0x0) {
          uVar47 = func_0x00e899f0();
          b = (int)((ulonglong)uVar47 >> 0x20);
          iVar34 = (int)uVar47;
          *(undefined4 *)(puVar41 + -0x28) = 0x167cdf;
          *(uint **)(puVar41 + -0x2c) = puVar46;
          *(UnityEngine_GameObject **)(puVar41 + -0x30) = unaff_r6;
          *(uint *)(puVar41 + -0x34) = unaff_r5;
          *(int *)(puVar41 + -0x38) = iVar26;
          *(undefined **)(puVar41 + -0x3c) = unaff_r11;
          *(undefined **)(puVar41 + -0x40) = unaff_r10;
          *(undefined **)(puVar41 + -0x44) = unaff_r8;
          puVar33 = (undefined8 *)((uint)(puVar41 + -0x84) & 0xfffffff0);
          *puVar33 = unaff_d8;
          puVar33[1] = unaff_d9;
          puVar33[2] = unaff_d10;
          puVar33[3] = unaff_d11;
          puVar33[4] = unaff_d12;
          puVar33[5] = unaff_d13;
          puVar33[6] = unaff_d14;
          puVar33[7] = unaff_d15;
          cVar4 = cRam0141da00;
          *(undefined **)((int)puVar33 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar33 + -3) = &UNK_0125a59c;
          *(undefined1 **)((int)puVar33 - 0x14) = puVar41 + -0x2c;
          *(undefined8 **)((int)puVar33 - 0xc) = puVar33 + -10;
          *(undefined **)(puVar33 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar33 - 0x34);
          if (cVar4 == '\0') {
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar21;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar21 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar21;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar33 + -7) = *(undefined4 *)(iVar34 + 0xa8);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar33 + -7),(void *)0x0);
          iVar26 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar26 + 0xad) & 1) == 0) {
            *(int *)((int)puVar33 - 0x3c) = iVar34;
          }
          else {
            iVar31 = *(int *)(iVar26 + 0x60);
            *(undefined **)(puVar33 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar33 - 0x3c) = iVar34;
            if (iVar31 == 0) {
              *(int *)((int)puVar33 - 0x44) = b;
              *(undefined4 *)(puVar33 + -6) = 1;
              func_0x00e97f1c();
              b = *(int *)((int)puVar33 - 0x44);
              iVar26 = **(int **)(puVar33 + -8);
            }
          }
          iVar26 = *(int *)(*(int *)(iVar26 + 0x50) + 0x80);
          *(undefined4 *)(puVar33 + -6) = 2;
          iVar26 = UnityEngine.Mathf::Min((void *)0x0,iVar26,b,(void *)0x0);
          pSVar15 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar33 + -6) = 3;
          pSVar15 = AntiCracking::CryptBufferStr((void *)0x0,iVar26,pSVar15,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar33 - 0x3c) + 0x38) = pSVar15;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar33 + -7),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar33 - 0x34);
          return;
        }
        pUVar11 = *(UnityEngine_Component **)(puVar41 + -0x24);
        uVar28 = *puVar46;
        uVar39 = *(uint *)(puVar41 + -0x1c);
AudioManager_SetMusicVolume:
        puVar44[-1] = uVar39;
        puVar44[-2] = uVar28;
        puVar44[-3] = (uint)unaff_r6;
        puVar44[-4] = unaff_r5;
        puVar44[-5] = (uint)pUVar11;
        puVar44[-6] = (uint)unaff_r11;
        puVar44[-7] = (uint)unaff_r10;
        puVar44[-8] = (uint)unaff_r8;
        puVar33 = (undefined8 *)((uint)(puVar44 + -0x18) & 0xfffffff0);
        *puVar33 = unaff_d8;
        puVar33[1] = unaff_d9;
        puVar33[2] = unaff_d10;
        puVar33[3] = unaff_d11;
        puVar33[4] = unaff_d12;
        puVar33[5] = unaff_d13;
        puVar33[6] = unaff_d14;
        puVar33[7] = unaff_d15;
        *(int *)(puVar33 + -8) = iVar26;
        uVar28 = (uint)bRam0141c450;
        *(undefined **)((int)puVar33 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar33 + -3) = &UNK_01257df0;
        *(uint **)((int)puVar33 - 0x14) = puVar44 + -2;
        *(undefined8 **)((int)puVar33 - 0xc) = puVar33 + -0xe;
        *(undefined **)(puVar33 + -2) = &UNK_00067bed;
        func_0x00e0bfbc((int)puVar33 - 0x34);
        if (uVar28 == 0) {
          uVar28 = 0xffffffff;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar21;
          bRam0141c450 = 1;
        }
        iVar26 = -1;
        pAVar20->musicVolume = *(float *)(puVar33 + -8);
        uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        uVar21 = func_0x00e919f4(uVar21);
        *(undefined4 *)((int)puVar33 - 0x3c) = uVar21;
        pSVar7 = *(System_Collections_ArrayList **)((int)puVar33 - 0x3c);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar7,(void *)0x0);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar20,(void *)0x0);
        if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e97d5c(puVar33 + -9,4);
        pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x44);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        uVar21 = (*pcVar32)(*(undefined4 *)(puVar33 + -9));
        *(undefined4 *)(puVar33 + -7) = uVar21;
        if (*(int *)(puVar33 + -7) == 0) {
          *(undefined4 *)(puVar33 + -6) = 0xc;
          uVar47 = func_0x00e899f0();
        }
        else {
          uVar28 = 0xd;
          uVar47 = CONCAT44(PTR_DAT_0127c754,puVar33 + -10);
          *(undefined **)((int)puVar33 - 100) = PTR_DAT_0127c754;
          *(undefined **)(puVar33 + -0xd) = PTR_DAT_0127ccbc;
          *(undefined **)((int)puVar33 - 0x6c) = PTR_DAT_0127cf58;
        }
        while( true ) {
          uVar21 = *(undefined4 *)((ulonglong)uVar47 >> 0x20);
          *(uint *)(puVar33 + -6) = uVar28;
          func_0x00e97d9c((int)uVar47,1,uVar21,*(undefined4 *)(puVar33 + -7));
          pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x4c);
          *(undefined4 *)(puVar33 + -6) = 0xe;
          iVar26 = (*pcVar32)(*(undefined4 *)(puVar33 + -10));
          puVar38 = PTR_DAT_0127c314;
          if (iVar26 == 0) break;
          uVar21 = **(undefined4 **)((int)puVar33 - 100);
          *(undefined4 *)(puVar33 + -6) = 1;
          func_0x00e97d9c(puVar33 + -0xc,0,uVar21,*(undefined4 *)(puVar33 + -7));
          pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x5c);
          *(undefined4 *)(puVar33 + -6) = 2;
          uVar21 = (*pcVar32)(*(undefined4 *)(puVar33 + -0xc));
          uVar14 = **(undefined4 **)(puVar33 + -0xd);
          *(undefined4 *)(puVar33 + -6) = 3;
          pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar14);
          if (pUVar12 == (UnityEngine_Object *)0x0) {
            *(undefined4 *)(puVar33 + -6) = 4;
            func_0x00e899f0();
            pUVar12 = extraout_r1_05;
          }
          *(undefined4 *)(puVar33 + -6) = 5;
          *(UnityEngine_Object **)(puVar33 + -0xe) = pUVar12;
          pSVar15 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
          if (pSVar15 == (System_String *)0x0) {
            *(undefined4 *)(puVar33 + -6) = 6;
            pSVar15 = (System_String *)func_0x00e899f0();
          }
          pSVar17 = (System_String *)**(undefined4 **)((int)puVar33 - 0x6c);
          *(undefined4 *)(puVar33 + -6) = 7;
          bVar6 = System.String::StartsWith(pSVar15,pSVar17,(void *)0x0);
          uVar47 = CONCAT44(*(undefined4 *)((int)puVar33 - 100),puVar33 + -10);
          uVar28 = 0xd;
          if (bVar6) {
            *(undefined4 *)(puVar33 + -6) = 8;
            pUVar9 = UnityEngine.Component::get_gameObject
                               (*(UnityEngine_Component **)(puVar33 + -0xe),(void *)0x0);
            *(UnityEngine_GameObject **)(puVar33 + -0xe) = pUVar9;
            if (*(int *)((int)puVar33 - 0x3c) == 0) {
              *(undefined4 *)(puVar33 + -6) = 9;
              func_0x00e899f0();
            }
            uVar21 = *(undefined4 *)((int)puVar33 - 0x3c);
            *(undefined4 *)(puVar33 + -6) = 10;
            func_0x00e97d5c(puVar33 + -0xb,0x1e,uVar21);
            pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x54);
            *(undefined4 *)(puVar33 + -6) = 0xb;
            (*pcVar32)(*(undefined4 *)(puVar33 + -0xb),*(undefined4 *)(puVar33 + -0xe));
            uVar28 = 0xd;
            uVar47 = CONCAT44(*(undefined4 *)((int)puVar33 - 100),puVar33 + -10);
          }
        }
        unaff_r8 = (undefined *)0x0;
        uVar21 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar33 + -7),uVar21);
        if (iVar26 != 0) {
          uVar21 = *(undefined4 *)puVar38;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e97d9c(puVar33 + -9,0,uVar21);
          pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x44);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          (*pcVar32)(*(undefined4 *)(puVar33 + -9));
        }
        pSVar15 = *(System_String **)PTR_DAT_0127cf60;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        pUVar9 = UnityEngine.GameObject::Find((void *)0x0,pSVar15,(void *)0x0);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar6) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            func_0x00e97f1c();
          }
          iVar26 = -1;
          SVar30.value = *(void **)PTR_DAT_0127c9a4;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar30,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          pUVar11 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar11 != (UnityEngine_Component *)0x0) &&
              (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar11 != (UnityEngine_Component *)0x0)) {
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar11,*(float *)(puVar33 + -8),
                       (void *)*(float *)(puVar33 + -8));
            goto LAB_00067d20;
          }
        }
        else {
LAB_00067d20:
          iVar26 = -1;
          if (*(int *)((int)puVar33 - 0x3c) != 0) {
            uVar21 = *(undefined4 *)((int)puVar33 - 0x3c);
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar33 + -9,0x17,uVar21);
            pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x44);
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            iVar26 = (*pcVar32)(*(undefined4 *)(puVar33 + -9));
            *(int *)((int)puVar33 - 100) = iVar26;
            if (0 < iVar26) {
              iVar26 = 0;
              *(undefined **)(puVar33 + -0xd) = PTR_DAT_0127c750;
              puVar2 = PTR_DAT_0127c9a8;
              puVar38 = PTR_DAT_0127c9a4;
              unaff_r8 = PTR_DAT_0127c388;
              do {
                uVar21 = *(undefined4 *)((int)puVar33 - 0x3c);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar33 + -9,0x15,uVar21);
                pcVar32 = (code *)**(undefined4 **)((int)puVar33 - 0x44);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                uVar21 = (*pcVar32)(*(undefined4 *)(puVar33 + -9),iVar26);
                uVar14 = **(undefined4 **)(puVar33 + -0xd);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar21,uVar14);
                if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar30.value = *(void **)puVar38;
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar30,(void *)0x0);
                if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                pUVar11 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
                if (((pUVar11 == (UnityEngine_Component *)0x0) ||
                    (pUVar11->klass != *(void **)puVar2)) ||
                   (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)pUVar11,*(float *)(puVar33 + -8),
                           (void *)*(float *)(puVar33 + -8));
                iVar26 = iVar26 + 1;
              } while (iVar26 < *(int *)((int)puVar33 - 100));
            }
            func_0x00e0bfa4((int)puVar33 - 0x34);
            return;
          }
        }
LAB_00067e24:
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e899f0();
LAB_00067e2e:
        *(int *)(puVar33 + -6) = iVar26;
        func_0x00e899f0();
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00047c54(unaff_r8);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e0bfa0();
        return;
      }
    }
    else {
      auVar49._4_12_ = auVar48._4_12_;
      if ((UISliderCustomize *)control == __this->musicVolumeSlider) {
        auVar49._0_4_ = (float)method / 100.0;
        __this->musicVolume = auVar49._0_4_;
        if (__this->userState != (UserState *)0x0) {
          UserState::SetMusicVolume(__this->userState,auVar49._0_4_,(void *)auVar49._0_4_);
          if (__this->bPlayMusic != false) {
            return;
          }
          __this->bPlayMusic = true;
          if (__this->userState != (UserState *)0x0) {
            UserState::SetPlayMusic(__this->userState,true,(void *)0x0);
            if (__this->music != (UISliderSwitch *)0x0) {
              method = __this->music->m_scroller;
              UnityEngine.Vector2::_ctor
                        (auVar49._0_8_,auVar49._8_4_,auVar49._12_4_,auStackY_9e + 0x72);
              if (method != (UIScroller *)0x0) {
                UIScroller::set_Velocity(method,auVar49._0_8_,(void *)0x0);
                pUVar22 = __this->music;
                pUVar23 = (UIScroller *)0x0;
                if (pUVar22 != (UISliderSwitch *)0x0) {
                  pUVar23 = pUVar22->m_scroller;
                }
                if (pUVar22 != (UISliderSwitch *)0x0 && pUVar23 != (UIScroller *)0x0) {
LAB_001fdb3e:
                  UIScroller::set_Moving(pUVar23,true,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
      else if ((UISliderCustomize *)control == __this->soundVolumeSlider) {
        auVar50._0_4_ = (float)method / 100.0;
        auVar50._4_12_ = auVar49._4_12_;
        __this->soundVolume = auVar50._0_4_;
        if (__this->userState != (UserState *)0x0) {
          UserState::SetSoundVolume(__this->userState,auVar50._0_4_,(void *)auVar50._0_4_);
          if (__this->bPlaySound != false) {
            return;
          }
          __this->bPlaySound = true;
          if (__this->userState != (UserState *)0x0) {
            UserState::SetPlaySound(__this->userState,true,(void *)0x0);
            if (__this->sound != (UISliderSwitch *)0x0) {
              method = __this->sound->m_scroller;
              UnityEngine.Vector2::_ctor
                        (auVar50._0_8_,auVar50._8_4_,auVar50._12_4_,auStackY_9e + 0x6a);
              if (method != (UIScroller *)0x0) {
                UIScroller::set_Velocity(method,auVar50._0_8_,(void *)0x0);
                if (__this->sound != (UISliderSwitch *)0x0) {
                  pUVar23 = __this->sound->m_scroller;
                  if (pUVar23 != (UIScroller *)0x0) goto LAB_001fdb3e;
                  func_0x00e899f0();
                  if (cRam0141e4f8 == '\x01') {
                    uVar21 = *(undefined4 *)PTR_DAT_0127ca38;
                  }
                  else {
                    uVar21 = func_0x00e8e7f8(0x3ac);
                    *(undefined4 *)PTR_DAT_0127ee9c = uVar21;
                    uVar21 = func_0x00e8e7f8(0x132);
                    *(undefined4 *)PTR_DAT_0127ca38 = uVar21;
                    cRam0141e4f8 = '\x01';
                  }
                  puVar38 = PTR_DAT_0127ee9c;
                  **(undefined2 **)(*(int *)PTR_DAT_0127ee9c + 0x50) = 0x1003;
                  func_0x00e87108(uVar21);
                  iVar26 = func_0x00e860a0(uVar21,3);
                  if (iVar26 != 0) {
                    uVar28 = *(uint *)(iVar26 + 0xc);
                    if (uVar28 == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar28 = *(uint *)(iVar26 + 0xc);
                    }
                    *(undefined1 *)(iVar26 + 0x10) = 0x17;
                    if (uVar28 < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar28 = *(uint *)(iVar26 + 0xc);
                    }
                    *(undefined1 *)(iVar26 + 0x11) = 0x18;
                    if (uVar28 < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined1 *)(iVar26 + 0x12) = 0x19;
                    *(int *)(*(int *)(*(int *)puVar38 + 0x50) + 4) = iVar26;
                    return;
                  }
                  iVar26 = func_0x00e899f0();
                  iVar34 = *(int *)(iVar26 + 100);
                  if (iVar34 != 0) {
                    unaff_r11 = *(undefined **)(iVar34 + 0xc);
                    if ((int)unaff_r11 < 1) {
                      return;
                    }
                    while (iVar34 != 0) {
                      puVar38 = unaff_r11 + -1;
                      if (*(undefined **)(iVar34 + 0xc) <= puVar38) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      __this_04 = *(UISliderNum **)(iVar34 + (int)unaff_r11 * 4 + 0xc);
                      if (__this_04 == (UISliderNum *)0x0) break;
                      UISliderNum::GetSelectedIndex(__this_04,(void *)0x0);
                      if ((int)puVar38 < 1) {
                        return;
                      }
                      unaff_r11 = puVar38;
                      iVar34 = *(int *)(iVar26 + 100);
                    }
                  }
                  pUVar29 = (UIControl *)func_0x00e899f0();
                  cVar4 = cRam0141c690;
                  puStackY_ec = auStackY_150;
                  puStackY_fc = PTR____gxx_personality_sj0_0127c070;
                  puStackY_f8 = &UNK_012580f0;
                  puStackY_f0 = &UNK_00088745;
                  puStackY_f4 = auStackY_9e + 0x1a;
                  uStackY_94 = unaff_r11;
                  func_0x00e0bfbc(auStackY_114);
                  if (cVar4 == '\0') {
                    uStackY_110 = 0xffffffff;
                    uVar21 = func_0x00e8e7f8(0x65);
                    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
                    uStackY_110 = 0xffffffff;
                    uVar21 = func_0x00e8e7f8(0x173);
                    *(undefined4 *)PTR_DAT_0127d398 = uVar21;
                    uStackY_110 = 0xffffffff;
                    uVar21 = func_0x00e8e7f8(7);
                    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
                    cRam0141c690 = '\x01';
                  }
                  uStackY_110 = 0xffffffff;
                  UIControl::Draw(pUVar29,(void *)0x0);
                  uStackY_110 = 0xffffffff;
                  bVar6 = UIControl::get_Visible(pUVar29,(void *)0x0);
                  if (bVar6) {
                    if (pUVar29[1].klass == (void *)0x0) {
                      uStackY_110 = 0xffffffff;
                      func_0x00e899f0();
                      uStackY_110 = 0xffffffff;
                      func_0x00e0bfa0();
                      uStackY_110 = 0xffffffff;
                      iVar26 = func_0x00085808(iVar26);
                      cVar4 = cRam0141c65c;
                      pUStackY_1e8 = (UIPanelX *)((iVar26 - extraout_r12 * extraout_r12) * 0x20);
                      uStackY_154 = 0x887fb;
                      ppuStackY_1c4 = &puStackY_158;
                      puStackY_1bc = (undefined1 *)&puStackY_220;
                      puStackY_1cc = PTR____gxx_personality_sj0_0127c070;
                      puStackY_1c8 = &UNK_01258110;
                      puStackY_1c0 = &UNK_0008897b;
                      puStackY_158 = auStackY_9e + 0x1a;
                      func_0x00e0bfbc(auStackY_1e4);
                      puVar38 = extraout_r1_06;
                      if (cVar4 == '\0') {
                        uStackY_1e0 = 0xffffffff;
                        uVar21 = func_0x00e8e7f8(0x46e);
                        *(undefined4 *)PTR_DAT_0127d1d8 = uVar21;
                        uStackY_1e0 = 0xffffffff;
                        uVar21 = func_0x00e8e7f8(7);
                        *(undefined4 *)PTR_DAT_0127c314 = uVar21;
                        uStackY_1e0 = 0xffffffff;
                        uVar21 = func_0x00e8e864(0x8000026e);
                        *(undefined4 *)PTR_DAT_0127d2ac = uVar21;
                        uStackY_1e0 = 0xffffffff;
                        uVar21 = func_0x00e8e864(0x8000026f);
                        *(undefined4 *)PTR_DAT_0127d18c = uVar21;
                        uStackY_1e0 = 0xffffffff;
                        uVar21 = func_0x00e8e864(0x80000270);
                        puVar38 = PTR_DAT_0127d140;
                        *(undefined4 *)PTR_DAT_0127d140 = uVar21;
                        cRam0141c65c = '\x01';
                      }
                      uStackY_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                      uStackY_200 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                      uStackY_1fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                      uStackY_208 = 0;
                      uStackY_1e0 = 0xffffffff;
                      UIPanelX::Destory(pUStackY_1e8,puVar38);
                      pvVar36 = (void *)pUStackY_1e8[1].m_Rect.m_XMin;
                      if (pvVar36 == (void *)0x0) {
LAB_00088a24:
                        if (pUStackY_1e8[1].m_Rect.m_YMin != 0.0) {
                          uStackY_1e0 = 0xffffffff;
                          func_0x00e97d5c(&uStackY_1f0,7);
                          uStackY_1e0 = 0xffffffff;
                          (*(code *)*puStackY_1ec)(uStackY_1f0);
                        }
                        if (pUStackY_1e8[1].m_Rect.m_Width != 0.0) {
                          uStackY_1e0 = 0xffffffff;
                          func_0x00e97d5c(&uStackY_1f0,7);
                          uStackY_1e0 = 0xffffffff;
                          (*(code *)*puStackY_1ec)(uStackY_1f0);
                        }
                        func_0x00e0bfa4(auStackY_1e4);
                        return;
                      }
                      uStackY_1e0 = 0xffffffff;
                      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_208,pvVar36);
                      puStackY_21c = (undefined4 *)PTR_DAT_0127d140;
                      puStackY_220 = (undefined4 *)PTR_DAT_0127d18c;
                      while( true ) {
                        uStackY_1e0 = 3;
                        bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                          (&uStackY_208,(void *)*puStackY_21c);
                        if (!bVar6) break;
                        uStackY_1e0 = 4;
                        pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  get_Current(&uStackY_208,(void *)*puStackY_220);
                        if (pUVar13 != (UnityEngine_GUILayoutEntry *)0x0) {
                          uStackY_1e0 = 1;
                          func_0x00e97d5c(&uStackY_1f8,7);
                          uStackY_1e0 = 2;
                          (*(code *)*puStackY_1f4)(uStackY_1f8);
                        }
                      }
                      uStackY_218 = uStackY_208;
                      uStackY_214 = uStackY_204;
                      uStackY_210 = uStackY_200;
                      uStackY_20c = uStackY_1fc;
                      uStackY_1e0 = 0xffffffff;
                      iVar26 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
                      if (iVar26 == 0) {
                        uStackY_1e0 = 0xffffffff;
                        func_0x00e899f0();
                        uStackY_1e0 = 0xffffffff;
                        func_0x00085808(0);
                      }
                      else {
                        uStackY_1e0 = 0xffffffff;
                        func_0x00e97d9c(&uStackY_1f0,0,*(undefined4 *)PTR_DAT_0127c314);
                        uStackY_1e0 = 0xffffffff;
                        (*(code *)*puStackY_1ec)(uStackY_1f0);
                        if (pUStackY_1e8[1].m_Rect.m_XMin != 0.0) {
                          uStackY_1e0 = 0xffffffff;
                          func_0x00e97d5c(&uStackY_1f0,0x17);
                          uStackY_1e0 = 0xffffffff;
                          (*(code *)*puStackY_1ec)(uStackY_1f0);
                          goto LAB_00088a24;
                        }
                      }
                      uStackY_1e0 = 0xffffffff;
                      func_0x00e899f0();
                      uStackY_1e0 = 0xffffffff;
                      func_0x00e0bfa0();
                      return;
                    }
                    uStackY_110 = 0xffffffff;
                    func_0x00e97d5c(&uStackY_120,0x2b);
                    uStackY_110 = 0xffffffff;
                    iStackY_118 = (*(code *)*puStackY_11c)(uStackY_120);
                    if (iStackY_118 == 0) {
                      uStackY_110 = 8;
                      func_0x00e899f0();
                    }
                    else {
                      puStackY_13c = (undefined4 *)PTR_DAT_0127c754;
                      puStackY_140 = (undefined4 *)PTR_DAT_0127d398;
                    }
                    while( true ) {
                      uStackY_110 = 9;
                      func_0x00e97d9c(&uStackY_128,1,*puStackY_13c,iStackY_118);
                      uStackY_110 = 10;
                      iVar26 = (*(code *)*puStackY_124)(uStackY_128);
                      puVar38 = PTR_DAT_0127c314;
                      if (iVar26 == 0) break;
                      uStackY_110 = 1;
                      func_0x00e97d9c(&uStackY_138,0,*puStackY_13c,iStackY_118);
                      uStackY_110 = 2;
                      uVar21 = (*(code *)*puStackY_134)(uStackY_138);
                      uStackY_110 = 3;
                      pUVar29 = (UIControl *)func_0x0008a690(uVar21,*puStackY_140);
                      if (pUVar29 == (UIControl *)0x0) {
                        uStackY_110 = 4;
                        func_0x00e899f0();
                        pUVar29 = extraout_r2_00;
                      }
                      uStackY_110 = 5;
                      pUStackY_144 = pUVar29;
                      bVar6 = UIControl::get_Visible(pUVar29,(void *)0x0);
                      if (bVar6) {
                        uStackY_110 = 6;
                        func_0x00e97d5c(&uStackY_130,5,pUStackY_144);
                        uStackY_110 = 7;
                        (*(code *)*puStackY_12c)(uStackY_130);
                      }
                    }
                    uStackY_110 = 0xffffffff;
                    iVar26 = func_0x00e91ac4(iStackY_118,*(undefined4 *)PTR_DAT_0127c314);
                    if (iVar26 != 0) {
                      uStackY_110 = 0xffffffff;
                      func_0x00e97d9c(&uStackY_120,0,*(undefined4 *)puVar38);
                      uStackY_110 = 0xffffffff;
                      (*(code *)*puStackY_11c)(uStackY_120);
                    }
                  }
                  func_0x00e0bfa4(auStackY_114);
                  return;
                }
              }
            }
          }
        }
      }
      else if ((UISliderCustomize *)control == __this->sensitivitySlider) {
        uVar47 = FPToFixed(auVar48._0_8_,0,0,3,0x20);
        __this->sensitivity = (byte)uVar47;
        if (__this->userState != (UserState *)0x0) {
          __this->userState-><TouchInputSensitivity>k__BackingField = (int)uVar47;
          return;
        }
      }
      else if ((UIClickButton *)control == __this->confirmBtn) {
        method = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar38 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (method != (UIScroller *)0x0) {
          AudioManager::PlaySound
                    (method,(System_String *)**(undefined4 **)(*(int *)puVar38 + 0x50),(void *)0x0);
          method = __this->stateMgr;
          if (method != (UIScroller *)0x0) {
            iVar26 = UIStateManager::FrGetPreviousPhase(method,(void *)0x0);
            in_stack_ffffffb8 = in_stack_ffffffb8 & 0xffffffff00000000;
            UIStateManager::FrGoToPhase(method,iVar26,false,false,false,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar27 != (GameApp *)0x0) {
              if (cRam0141d78c == '\0') {
                uVar14 = func_0x00e8e7f8(1,0);
                *(undefined4 *)PTR_DAT_0127c380 = uVar14;
                uVar14 = func_0x00e8e7f8(0x155);
                *(undefined4 *)PTR_DAT_0127d7f0 = uVar14;
                uVar14 = func_0x00e8e7f8(0x265);
                *(undefined4 *)PTR_DAT_0127ddf4 = uVar14;
                uVar14 = func_0x00e8e7f8(0x132);
                *(undefined4 *)PTR_DAT_0127ca38 = uVar14;
                uVar14 = func_0x00e8f1d0(0x8f);
                *(undefined4 *)PTR_DAT_0127c93c = uVar14;
                uVar14 = func_0x00e8f1d0(0x2a9);
                *(undefined4 *)PTR_DAT_0127e078 = uVar14;
                uVar14 = func_0x00e8f1d0(0x2aa);
                *(undefined4 *)PTR_DAT_0127e07c = uVar14;
                uVar14 = func_0x00e8f1d0(0x2ab);
                cRam0141d78c = '\x01';
                *(undefined4 *)PTR_DAT_0127e080 = uVar14;
              }
              if (pGVar27->userState != (UserState *)0x0) {
                if (pGVar27->userState->bInit == false) {
                  return;
                }
                pSVar15 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
                puVar38 = PTR_DAT_0127c380;
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar2 = PTR_DAT_0127c93c;
                pSVar15 = System.String::Concat
                                    ((void *)0x0,pSVar15,*(System_String **)PTR_DAT_0127c93c,
                                     (void *)0x0);
                iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                if (iVar26 == 0xb) {
                  pSVar15 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0)
                  ;
                  iVar26 = *(int *)puVar38;
                  if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar15 = System.String::Concat
                                      ((void *)0x0,pSVar15,*(System_String **)puVar2,(void *)0x0);
                }
                bVar6 = System.IO.Directory::Exists((void *)0x0,pSVar15,(void *)0x0);
                if (!bVar6) {
                  System.IO.Directory::CreateDirectory((void *)0x0,pSVar15,(void *)0x0);
                }
                pSVar16 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0)
                ;
                System.IO.MemoryStream::_ctor(pSVar16,(void *)0x0);
                __this_01 = (System_IO_BinaryWriter *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
                System.IO.BinaryWriter::_ctor(__this_01,(System_IO_Stream *)pSVar16,(void *)0x0);
                if ((pGVar27->userState != (UserState *)0x0) &&
                   (UserState::SaveData(pGVar27->userState,__this_01,(void *)0x0),
                   pSVar16 != (System_IO_MemoryStream *)0x0)) {
                  func_0x00e97d5c(auStackY_9e + 0x76,0x1c,pSVar16);
                  pvVar36 = (void *)(*(code *)*puVar53)(uVar21);
                  func_0x00e97d5c(auStackY_9e + 0x76,0xc,pSVar16);
                  (*(code *)*puVar53)(uVar21);
                  if (__this_01 != (System_IO_BinaryWriter *)0x0) {
                    func_0x00e97d5c(auStackY_9e + 0x76,5,__this_01);
                    (*(code *)*puVar53)(uVar21);
                    if (pGVar27->userState != (UserState *)0x0) {
                      pvVar36 = UserState::CryptBuffer(pGVar27->userState,pvVar36,(void *)0x0);
                      iVar26 = *(int *)puVar38;
                      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar17 = System.String::Concat
                                          ((void *)0x0,pSVar15,*(System_String **)PTR_DAT_0127e078,
                                           (void *)0x0);
                      pSVar18 = System.IO.File::Open((void *)0x0,pSVar17,2,(void *)0x0);
                      if (pvVar36 != (void *)0x0 && pSVar18 != (System_IO_FileStream *)0x0) {
                        uVar14 = *(undefined4 *)((int)pvVar36 + 0xc);
                        func_0x00e97d5c(auStackY_9e + 0x76,0x14,pSVar18);
                        (*(code *)*puVar53)(uVar21,pvVar36,0,uVar14);
                        func_0x00e97d5c(auStackY_9e + 0x76,0xf,pSVar18);
                        (*(code *)*puVar53)(uVar21);
                        func_0x00e97d5c(auStackY_9e + 0x76,0xc,pSVar18);
                        (*(code *)*puVar53)(uVar21);
                        uVar14 = *(undefined4 *)((int)pvVar36 + 0xc);
                        uVar35 = *(undefined4 *)PTR_DAT_0127ca38;
                        func_0x00e87108(uVar35);
                        pvVar37 = (void *)func_0x00e860a0(uVar35,uVar14);
                        func_0x00e97d5c(auStackY_9e + 0x76,9,pvVar36);
                        (*(code *)*puVar53)(uVar21,pvVar37,0);
                        if (pGVar27->userState != (UserState *)0x0) {
                          pvVar36 = UserState::CryptMD5Buffer
                                              (pGVar27->userState,pvVar37,(void *)0x0);
                          pSVar15 = System.String::Concat
                                              ((void *)0x0,pSVar15,
                                               *(System_String **)PTR_DAT_0127e07c,(void *)0x0);
                          pSVar18 = System.IO.File::Open((void *)0x0,pSVar15,2,(void *)0x0);
                          if (pvVar36 != (void *)0x0 && pSVar18 != (System_IO_FileStream *)0x0) {
                            uVar14 = *(undefined4 *)((int)pvVar36 + 0xc);
                            func_0x00e97d5c(auStackY_9e + 0x76,0x14,pSVar18);
                            (*(code *)*puVar53)(uVar21,pvVar36,0,uVar14);
                            func_0x00e97d5c(auStackY_9e + 0x76,0xf,pSVar18);
                            (*(code *)*puVar53)(uVar21);
                            func_0x00e97d5c(auStackY_9e + 0x76,0xc,pSVar18);
                            (*(code *)*puVar53)(uVar21);
                            UnityEngine.Debug::Log
                                      ((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
              pGVar27 = (GameApp *)func_0x00e899f0();
              cVar4 = cRam0141d790;
              __Unwind_SjLj_Register(auStackY_9e + -0x26);
              if (cVar4 == '\0') {
                uVar21 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar21;
                uVar21 = func_0x00e8e7f8(0x155);
                *(undefined4 *)PTR_DAT_0127d7f0 = uVar21;
                uVar21 = func_0x00e8e7f8(0x156);
                *(undefined4 *)PTR_DAT_0127d680 = uVar21;
                uVar21 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar21;
                uVar21 = func_0x00e8f1d0(0x8f);
                *(undefined4 *)PTR_DAT_0127c93c = uVar21;
                uVar21 = func_0x00e8f1d0(0x2a9);
                *(undefined4 *)PTR_DAT_0127e078 = uVar21;
                uVar21 = func_0x00e8f1d0(0x2aa);
                *(undefined4 *)PTR_DAT_0127e07c = uVar21;
                uVar21 = func_0x00e8f1d0(0x2ac);
                *(undefined4 *)PTR_DAT_0127e084 = uVar21;
                uVar21 = func_0x00e8f1d0(0x2ad);
                *(undefined4 *)PTR_DAT_0127e088 = uVar21;
                uVar21 = func_0x00e8f1d0(0x2ae);
                *(undefined4 *)PTR_DAT_0127e08c = uVar21;
                uVar21 = func_0x00e8f1d0(0x2af);
                cRam0141d790 = '\x01';
                *(undefined4 *)PTR_DAT_0127e090 = uVar21;
              }
              pSVar15 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
              puVar38 = PTR_DAT_0127c380;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar2 = PTR_DAT_0127c93c;
              pSVar15 = System.String::Concat
                                  ((void *)0x0,pSVar15,*(System_String **)PTR_DAT_0127c93c,
                                   (void *)0x0);
              iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              if (iVar26 == 0xb) {
                pSVar15 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
                if (((*(byte *)(*(int *)puVar38 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar38 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar15 = System.String::Concat
                                    ((void *)0x0,pSVar15,*(System_String **)puVar2,(void *)0x0);
              }
              if (((*(byte *)(*(int *)puVar38 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar38 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar2 = PTR_DAT_0127e078;
              pSVar17 = System.String::Concat
                                  ((void *)0x0,pSVar15,*(System_String **)PTR_DAT_0127e078,
                                   (void *)0x0);
              bVar6 = System.IO.File::Exists((void *)0x0,pSVar17,(void *)0x0);
              if (!bVar6) {
LAB_0015990c:
                __Unwind_SjLj_Unregister(auStackY_9e + -0x26);
                return;
              }
              if (((*(byte *)(*(int *)puVar38 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar38 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar3 = PTR_DAT_0127e07c;
              pSVar17 = System.String::Concat
                                  ((void *)0x0,pSVar15,*(System_String **)PTR_DAT_0127e07c,
                                   (void *)0x0);
              bVar6 = System.IO.File::Exists((void *)0x0,pSVar17,(void *)0x0);
              if (!bVar6) goto LAB_0015990c;
              if (((*(byte *)(*(int *)puVar38 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar38 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar17 = System.String::Concat
                                  ((void *)0x0,pSVar15,*(System_String **)puVar2,(void *)0x0);
              pSVar18 = System.IO.File::Open((void *)0x0,pSVar17,3,(void *)0x0);
              pSVar15 = System.String::Concat
                                  ((void *)0x0,pSVar15,*(System_String **)puVar3,(void *)0x0);
              stream = System.IO.File::Open((void *)0x0,pSVar15,3,(void *)0x0);
              if (pGVar27->userState != (UserState *)0x0) {
                pvVar36 = UserState::GetBytesFromStream
                                    (pGVar27->userState,(System_IO_Stream *)pSVar18,(void *)0x0);
                if (pGVar27->userState == (UserState *)0x0) {
LAB_001599f6:
                  func_0x00e899f0();
                }
                else {
                  pvVar37 = UserState::GetBytesFromStream
                                      (pGVar27->userState,(System_IO_Stream *)stream,(void *)0x0);
                  if (pGVar27->userState != (UserState *)0x0) {
                    bVar6 = UserState::VerifyMD5(pGVar27->userState,pvVar36,pvVar37,(void *)0x0);
                    if (!bVar6) goto LAB_0015990c;
                    if (pGVar27->userState != (UserState *)0x0) {
                      pvVar36 = UserState::DecryptBuffer(pGVar27->userState,pvVar36,(void *)0x0);
                      if (pSVar18 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
                      func_0x00e97d5c(&uStackY_e4,0xc,pSVar18);
                      (*(code *)*in_stack_ffffff20)(uStackY_e4);
                      if (stream != (System_IO_FileStream *)0x0) {
                        func_0x00e97d5c(&uStackY_e4,0xc,stream);
                        (*(code *)*in_stack_ffffff20)(uStackY_e4);
                        pSVar16 = (System_IO_MemoryStream *)
                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                        System.IO.MemoryStream::_ctor(pSVar16,pvVar36,(void *)0x0);
                        __this_02 = (System_IO_BinaryReader *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                        System.IO.BinaryReader::_ctor
                                  (__this_02,(System_IO_Stream *)pSVar16,(void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
                        pUVar19 = pGVar27->userState;
                        if (pUVar19 == (UserState *)0x0) {
                          pUVar19 = (UserState *)func_0x00e899f0();
                        }
                        pSStackY_e8 = UserState::LoadData(pUVar19,__this_02,(void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
                        pSVar15 = pSStackY_e8;
                        if (__this_02 != (System_IO_BinaryReader *)0x0) {
                          func_0x00e97d5c(&uStackY_e4,6,__this_02);
                          (*(code *)*in_stack_ffffff20)(uStackY_e4);
                          if (pSVar16 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
                          func_0x00e97d5c(&uStackY_e4,0xc,pSVar16);
                          (*(code *)*in_stack_ffffff20)(uStackY_e4);
                          if (pGVar27->userState != (UserState *)0x0 &&
                              pSVar15 != (System_String *)0x0) {
                            bVar6 = System.String::Equals
                                              (pSVar15,pGVar27->userState->version,(void *)0x0);
                            if (!bVar6) {
                              UnityEngine.Debug::Log
                                        ((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                              GameApp::Save(pGVar27,method_00);
                              UnityEngine.Debug::Log
                                        ((void *)0x0,*(void **)PTR_DAT_0127e090,(void *)0x0);
                            }
                            goto LAB_0015990c;
                          }
                        }
                      }
                    }
                    goto LAB_001599f6;
                  }
                }
LAB_00159a00:
                func_0x00e899f0();
              }
              func_0x00e899f0();
LAB_00159a0c:
              func_0x00e899f0();
              func_0x0014db34(puStackY_ec);
              __Unwind_SjLj_Resume();
              return;
            }
          }
        }
      }
      else {
        pvVar37 = __this->categoryBtn;
        if (pvVar37 != (void *)0x0) {
          method = (UIScroller *)0x0;
          do {
            if ((int)*(UIScroller **)((int)pvVar37 + 0xc) <= (int)method) {
              return;
            }
            if (*(UIScroller **)((int)pvVar37 + 0xc) <= method) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar36 = extraout_r2_02;
            }
            if (*(UIControl **)((int)pvVar37 + (int)method * 4 + 0x10) == control)
            goto LAB_001fdc6e;
            pvVar37 = __this->categoryBtn;
            method = (void *)((int)&((UIScroller *)method)->klass + 1);
          } while (pvVar37 != (void *)0x0);
        }
      }
    }
  }
  do {
    do {
      func_0x00e899f0();
      pvVar36 = extraout_r2_03;
LAB_001fdc6e:
      SetOption(__this,(byte)method,pvVar36);
      pvVar36 = __this->categoryBtn;
    } while (pvVar36 == (void *)0x0);
    method = __this->selectCategoryImg;
    bVar1 = __this->curType;
    if (*(uint *)((int)pvVar36 + 0xc) <= (uint)bVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar36 = *(void **)((int)pvVar36 + (uint)bVar1 * 4 + 0x10);
  } while ((pvVar36 == (void *)0x0) ||
          (value = UIClickButton::get_Rect((UIClickButton *)(auStackY_9e + 0x5a),pvVar36),
          method == (UIScroller *)0x0));
  UIImage::set_Rect(method,value,(void *)(in_stack_ffffffb8 >> 0x20));
LAB_001fd99e:
  return;
}
