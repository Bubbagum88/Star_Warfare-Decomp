// OptionsInGameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool OptionsInGameUI__Update (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x1f7978

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OptionsInGameUI::Update(OptionsInGameUI *__this,void *method)

{
  UITouchInner touch;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  undefined1 extraout_r0;
  System_Collections_ArrayList *pSVar8;
  UnityEngine_Transform *pUVar9;
  System_Type *pSVar10;
  UnityEngine_Component *pUVar11;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *pUVar12;
  AudioManager *pAVar13;
  AudioManager *__this_01;
  int iVar14;
  undefined4 uVar15;
  void *pvVar16;
  UIStateManager *pUVar17;
  UIManager *__this_02;
  uint uVar18;
  int iVar19;
  UnityEngine_GameObject *pUVar20;
  UnityEngine_GameObject *pUVar21;
  uint extraout_r0_00;
  uint extraout_r0_01;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar22;
  System_RuntimeTypeHandle SVar23;
  undefined4 uVar24;
  UnityEngine_Object *extraout_r1_03;
  UnityEngine_GameObject *extraout_r1_04;
  System_String *pSVar25;
  UnityEngine_Object *extraout_r1_05;
  int iVar26;
  void *pvVar27;
  code *pcVar28;
  uint extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  float extraout_r3_02;
  undefined8 *puVar29;
  int b;
  UnityEngine_GameObject *pUVar30;
  UnityEngine_GameObject *unaff_r5;
  UIScroller *pUVar31;
  uint uVar32;
  UnityEngine_GameObject *unaff_r6;
  UnityEngine_GameObject *pUVar33;
  UnityEngine_GameObject *unaff_r8;
  UnityEngine_GameObject *unaff_r10;
  UnityEngine_GameObject *unaff_r11;
  UnityEngine_GameObject **ppUVar34;
  UnityEngine_GameObject **ppUVar35;
  UnityEngine_GameObject **ppUVar36;
  UnityEngine_GameObject *pUVar37;
  undefined1 uVar38;
  float fVar39;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 value;
  UnityEngine_Vector2 __this_04;
  UnityEngine_Vector2 value_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar40;
  UnityEngine_GameObject *pUStackY_120;
  undefined4 *puStackY_11c;
  undefined4 *puStackY_118;
  undefined4 *puStackY_114;
  undefined4 uStackY_110;
  undefined4 *puStackY_10c;
  undefined4 uStackY_108;
  undefined4 *puStackY_104;
  undefined4 uStackY_100;
  undefined4 *puStackY_fc;
  undefined4 uStackY_f8;
  undefined4 *puStackY_f4;
  bool bStackY_f0;
  System_Collections_ArrayList *pSStackY_ec;
  int iStackY_e8;
  undefined1 auStackY_e4 [4];
  UnityEngine_GameObject *pUStackY_e0;
  undefined *puStackY_cc;
  undefined *puStackY_c8;
  UnityEngine_GameObject *pUStackY_c4;
  undefined *puStackY_c0;
  undefined1 *puStackY_bc;
  undefined1 auStack_6e [2];
  UnityEngine_GameObject *pUStack_6c;
  UnityEngine_GameObject *pUStack_68;
  UnityEngine_GameObject *pUStack_64;
  UnityEngine_GameObject *pUStack_60;
  UnityEngine_GameObject *pUStack_5c;
  UnityEngine_GameObject *pUStack_58;
  undefined4 uStack_54;
  
  pUVar33 = (UnityEngine_GameObject *)(auStack_6e + 0x66);
  pUVar30 = (UnityEngine_GameObject *)0x141e4e0;
  if (cRam0141e4e0 == '\0') {
    uVar15 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar15;
    cRam0141e4e0 = '\x01';
  }
  if (__this->state != 2) {
    if (__this->state == 0) {
      __this->state = 2;
      Create(__this,(void *)0x2);
    }
    return false;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar16 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar16 != (void *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)((int)pvVar16 + 0x2c);
    unaff_r8 = (UnityEngine_GameObject *)0x0;
    do {
      if ((int)*(UnityEngine_GameObject **)((int)pvVar16 + 0xc) <= (int)unaff_r8) {
        return false;
      }
      if (*(UnityEngine_GameObject **)((int)pvVar16 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->stateMgr == (UIStateManager *)0x0) break;
      uVar1 = unaff_r11[-0xffffffff00000002].monitor;
      uVar2 = unaff_r11[-0xffffffff00000002].m_UnityRuntimeReferenceData.instanceID;
      uVar3 = unaff_r11[-0xffffffff00000002].m_UnityRuntimeReferenceData.cachedPtr;
      touch.position.y = (float)uVar3;
      touch.position.x = (float)uVar2;
      touch.fingerId = uVar1;
      pUVar21 = unaff_r11 + -1;
      unaff_r10 = pUVar21->klass;
      unaff_r6 = unaff_r11[-1].m_UnityRuntimeReferenceData.cachedPtr;
      unaff_r5 = (UnityEngine_GameObject *)unaff_r11[-1].m_UnityRuntimeReferenceData.instanceID;
      pUVar30 = unaff_r11[-1].monitor;
      pvVar27 = unaff_r11->klass;
      bVar7 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar7) {
        pUVar17 = __this->stateMgr;
        __this_02 = (UIManager *)0x0;
        if (pUVar17 != (UIStateManager *)0x0) {
          __this_02 = pUVar17->m_UIManager;
        }
        if (pUVar17 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar27;
        touch.deltaPosition.x = (float)pUVar21->klass;
        touch.deltaPosition.y = (float)pUVar21->monitor;
        touch.deltaTime = (float)(pUVar21->m_UnityRuntimeReferenceData).instanceID;
        touch.tapCount = (int)(pUVar21->m_UnityRuntimeReferenceData).cachedPtr;
        UIManager::HandleInput(__this_02,touch,(void *)0x0);
      }
      unaff_r11 = unaff_r11 + 2;
      unaff_r8 = (UnityEngine_GameObject *)((int)&unaff_r8->klass + 1);
    } while( true );
  }
  uVar40 = func_0x00e899f0();
  uVar32 = (uint)((ulonglong)uVar40 >> 0x20);
  iVar19 = (int)uVar40;
  uStack_54 = HandleEvent + 1;
  pUStack_64 = pUVar30;
  pUStack_60 = unaff_r5;
  pUStack_5c = unaff_r6;
  pUStack_58 = pUVar33;
  if (uVar32 == *(uint *)(iVar19 + 0x40)) {
    *(bool *)(iVar19 + 0x45) = extraout_r3_02 == 0.0;
    pUVar20 = *(UnityEngine_GameObject **)(iVar19 + 0xc);
    if (pUVar20 != (UnityEngine_GameObject *)0x0) {
      uStack_54 = HandleEvent + 1;
      pUVar33 = (UnityEngine_GameObject *)&pUStack_58;
      ppUVar34 = &pUStack_5c;
      *(bool *)((int)&pUVar20[6].monitor + 1) = extraout_r3_02 == 0.0;
      pUStack_5c = pUVar30;
      pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar7 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pAVar13,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar7) {
        return false;
      }
      pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pAVar13 == (AudioManager *)0x0) {
        pUVar37 = (UnityEngine_GameObject *)0x167c13;
        pUVar21 = (UnityEngine_GameObject *)func_0x00e899f0();
        uVar38 = extraout_r1_00;
code_r0x00167c14:
        ppUVar34[-1] = pUVar37;
        pUVar30 = (UnityEngine_GameObject *)(ppUVar34 + -2);
        pUVar30->klass = pUVar33;
        ppUVar34[-3] = pUVar20;
        *(undefined1 *)&pUVar21[6].monitor = uVar38;
        pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar13,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar7) {
          return false;
        }
        __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 != (AudioManager *)0x0) {
          uVar38 = *(char *)&pUVar21[6].monitor == '\0';
          pAVar13 = (AudioManager *)ppUVar34[-3];
          pUVar33 = pUVar30->klass;
          pUVar30 = ppUVar34[-1];
          goto AudioManager_SetMusicMute;
        }
        uVar40 = func_0x00e899f0();
        pUVar33 = (UnityEngine_GameObject *)((ulonglong)uVar40 >> 0x20);
        ppUVar34[-4] = (UnityEngine_GameObject *)0x167c5f;
        pUVar20 = (UnityEngine_GameObject *)(ppUVar34 + -5);
        pUVar20->klass = pUVar30;
        ppUVar36 = ppUVar34 + -6;
        *ppUVar36 = pUVar21;
        *(UnityEngine_GameObject **)((int)uVar40 + 0x6c) = pUVar33;
        pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar13,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar7) {
          return false;
        }
        pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar40 = CONCAT44(pUVar33,pAVar13);
        if (pAVar13 != (AudioManager *)0x0) {
          pUVar33 = *ppUVar36;
          pUVar30 = pUVar20->klass;
          pUVar21 = ppUVar34[-4];
          ppUVar35 = ppUVar34 + -3;
          goto AudioManager_SetSoundVolume;
        }
        uVar40 = func_0x00e899f0();
        pUVar30 = (UnityEngine_GameObject *)((ulonglong)uVar40 >> 0x20);
        ppUVar34[-7] = (UnityEngine_GameObject *)0x167c9f;
        pUVar21 = (UnityEngine_GameObject *)(ppUVar34 + -8);
        pUVar21->klass = pUVar20;
        ppUVar34[-9] = pUVar33;
        *(UnityEngine_GameObject **)((int)uVar40 + 0x68) = pUVar30;
        pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar13,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar7) {
          return false;
        }
        pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar13 == (AudioManager *)0x0) {
          uVar40 = func_0x00e899f0();
          b = (int)((ulonglong)uVar40 >> 0x20);
          iVar19 = (int)uVar40;
          ppUVar34[-10] = (UnityEngine_GameObject *)0x167cdf;
          ppUVar34[-0xb] = pUVar21;
          ppUVar34[-0xc] = unaff_r6;
          ppUVar34[-0xd] = unaff_r5;
          ppUVar34[-0xe] = pUVar30;
          ppUVar34[-0xf] = unaff_r11;
          ppUVar34[-0x10] = unaff_r10;
          ppUVar34[-0x11] = unaff_r8;
          puVar29 = (undefined8 *)((uint)(ppUVar34 + -0x21) & 0xfffffff0);
          *puVar29 = unaff_d8;
          puVar29[1] = unaff_d9;
          puVar29[2] = unaff_d10;
          puVar29[3] = unaff_d11;
          puVar29[4] = unaff_d12;
          puVar29[5] = unaff_d13;
          puVar29[6] = unaff_d14;
          puVar29[7] = unaff_d15;
          cVar6 = cRam0141da00;
          *(undefined **)((int)puVar29 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar29 + -3) = &UNK_0125a59c;
          *(UnityEngine_GameObject ***)((int)puVar29 - 0x14) = ppUVar34 + -0xb;
          *(undefined8 **)((int)puVar29 - 0xc) = puVar29 + -10;
          *(undefined **)(puVar29 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar29 - 0x34);
          if (cVar6 == '\0') {
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            uVar15 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar15;
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            uVar15 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar15;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar29 + -7) = *(undefined4 *)(iVar19 + 0xa8);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar29 + -7),(void *)0x0);
          iVar14 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar14 + 0xad) & 1) == 0) {
            *(int *)((int)puVar29 - 0x3c) = iVar19;
          }
          else {
            iVar26 = *(int *)(iVar14 + 0x60);
            *(undefined **)(puVar29 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar29 - 0x3c) = iVar19;
            if (iVar26 == 0) {
              *(int *)((int)puVar29 - 0x44) = b;
              *(undefined4 *)(puVar29 + -6) = 1;
              func_0x00e97f1c();
              b = *(int *)((int)puVar29 - 0x44);
              iVar14 = **(int **)(puVar29 + -8);
            }
          }
          iVar19 = *(int *)(*(int *)(iVar14 + 0x50) + 0x80);
          *(undefined4 *)(puVar29 + -6) = 2;
          iVar19 = UnityEngine.Mathf::Min((void *)0x0,iVar19,b,(void *)0x0);
          pSVar22 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar29 + -6) = 3;
          pSVar22 = AntiCracking::CryptBufferStr((void *)0x0,iVar19,pSVar22,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar29 - 0x3c) + 0x38) = pSVar22;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar29 + -7),(void *)0x0);
          uVar38 = __Unwind_SjLj_Unregister((int)puVar29 - 0x34);
          return (bool)uVar38;
        }
        pUVar11 = (UnityEngine_Component *)ppUVar34[-9];
        pUVar33 = pUVar21->klass;
        pUVar21 = ppUVar34[-7];
      }
      else {
        bStackY_f0 = *(char *)((int)&pUVar20[6].monitor + 1) == '\0';
        pUStack_64 = pUStack_5c;
        puStackY_bc = (undefined1 *)&pUStackY_120;
        ppUVar34 = &pUStackY_120;
        pUVar30 = (UnityEngine_GameObject *)(uint)bRam0141c444;
        puStackY_cc = PTR____gxx_personality_sj0_0127c070;
        puStackY_c8 = &UNK_01257d78;
        puStackY_c0 = &UNK_00066e55;
        pUStackY_c4 = pUVar33;
        pUStack_6c = unaff_r10;
        pUStack_68 = unaff_r11;
        pUStack_60 = unaff_r5;
        pUStack_5c = unaff_r6;
        func_0x00e0bfbc(auStackY_e4);
        unaff_r6 = pUVar30;
        if (pUVar30 == (UnityEngine_GameObject *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
          bRam0141c444 = 1;
        }
        unaff_r5 = (UnityEngine_GameObject *)0xffffffff;
        pAVar13->bMuteSound = bStackY_f0;
        pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
        pSStackY_ec = (System_Collections_ArrayList *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
        pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
        System.Collections.ArrayList::_ctor(pSStackY_ec,(void *)0x0);
        pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
        pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar13,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97d5c(&uStackY_f8,4);
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          iStackY_e8 = (*(code *)*puStackY_f4)(uStackY_f8);
          if (iStackY_e8 == 0) {
            pUStackY_e0 = (UnityEngine_GameObject *)0xc;
            uVar40 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            uVar40 = CONCAT44(PTR_DAT_0127c754,&uStackY_100);
            puStackY_114 = (undefined4 *)PTR_DAT_0127c754;
            puStackY_118 = (undefined4 *)PTR_DAT_0127ccbc;
            puStackY_11c = (undefined4 *)PTR_DAT_0127cf5c;
          }
          while( true ) {
            pUStackY_e0 = unaff_r6;
            func_0x00e97d9c((int)uVar40,1,*(undefined4 *)((ulonglong)uVar40 >> 0x20),iStackY_e8);
            pUStackY_e0 = (UnityEngine_GameObject *)0xe;
            iVar19 = (*(code *)*puStackY_fc)(uStackY_100);
            pAVar13 = (AudioManager *)PTR_DAT_0127c314;
            if (iVar19 == 0) break;
            pUStackY_e0 = (UnityEngine_GameObject *)0x1;
            func_0x00e97d9c(&uStackY_110,0,*puStackY_114,iStackY_e8);
            pUStackY_e0 = (UnityEngine_GameObject *)0x2;
            uVar15 = (*(code *)*puStackY_10c)(uStackY_110);
            pUStackY_e0 = (UnityEngine_GameObject *)0x3;
            pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStackY_118);
            if (pUVar12 == (UnityEngine_Object *)0x0) {
              pUStackY_e0 = (UnityEngine_GameObject *)0x4;
              func_0x00e899f0();
              pUVar12 = extraout_r1_01;
            }
            pUStackY_e0 = (UnityEngine_GameObject *)0x5;
            pUStackY_120 = (UnityEngine_GameObject *)pUVar12;
            pSVar22 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
            if (pSVar22 == (System_String *)0x0) {
              pUStackY_e0 = (UnityEngine_GameObject *)0x6;
              pSVar22 = (System_String *)func_0x00e899f0();
            }
            pUStackY_e0 = (UnityEngine_GameObject *)0x7;
            bVar7 = System.String::StartsWith(pSVar22,(System_String *)*puStackY_11c,(void *)0x0);
            uVar40 = CONCAT44(puStackY_114,&uStackY_100);
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            if (bVar7) {
              pUStackY_e0 = (UnityEngine_GameObject *)0x8;
              pUStackY_120 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUStackY_120,(void *)0x0);
              if (pSStackY_ec == (System_Collections_ArrayList *)0x0) {
                pUStackY_e0 = (UnityEngine_GameObject *)0x9;
                func_0x00e899f0();
              }
              pUStackY_e0 = (UnityEngine_GameObject *)0xa;
              func_0x00e97d5c(&uStackY_108,0x1e,pSStackY_ec);
              pUStackY_e0 = (UnityEngine_GameObject *)0xb;
              (*(code *)*puStackY_104)(uStackY_108,pUStackY_120);
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              uVar40 = CONCAT44(puStackY_114,&uStackY_100);
            }
          }
          unaff_r8 = (UnityEngine_GameObject *)0x0;
          unaff_r5 = (UnityEngine_GameObject *)0x71;
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          iVar19 = func_0x00e91ac4(iStackY_e8,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar19 != 0) {
            pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e97d9c(&uStackY_f8,0,pAVar13->klass);
            pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
            (*(code *)*puStackY_f4)(uStackY_f8);
          }
          if (pSStackY_ec != (System_Collections_ArrayList *)0x0) {
            pAVar13 = (AudioManager *)0xffffffff;
            pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e97d5c(&uStackY_f8,0x17,pSStackY_ec);
            pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
            puStackY_114 = (undefined4 *)(*(code *)*puStackY_f4)(uStackY_f8);
            unaff_r10 = (UnityEngine_GameObject *)PTR_DAT_0127c9a8;
            unaff_r11 = (UnityEngine_GameObject *)PTR_DAT_0127c9a4;
            unaff_r8 = (UnityEngine_GameObject *)PTR_DAT_0127c388;
            if (0 < (int)puStackY_114) {
              unaff_r5 = (UnityEngine_GameObject *)0x0;
              puStackY_118 = (undefined4 *)PTR_DAT_0127c750;
              do {
                pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e97d5c(&uStackY_f8,0x15,pSStackY_ec);
                pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
                uVar15 = (*(code *)*puStackY_f4)(uStackY_f8,unaff_r5);
                pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
                unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,*puStackY_118);
                if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                  pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
                  func_0x00e97f1c();
                }
                pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
                pSVar10 = System.Type::GetTypeFromHandle
                                    ((void *)0x0,(System_RuntimeTypeHandle)unaff_r11->klass,
                                     (void *)0x0);
                if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
                pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
                pUVar11 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar10,(void *)0x0);
                if (((pUVar11 == (UnityEngine_Component *)0x0) ||
                    (pUVar11->klass != unaff_r10->klass)) ||
                   (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar11,bStackY_f0,(void *)0x0);
                unaff_r5 = (UnityEngine_GameObject *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < (int)puStackY_114);
            }
            uVar38 = func_0x00e0bfa4(auStackY_e4);
            return (bool)uVar38;
          }
LAB_00066fce:
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e899f0();
        }
        pUStackY_e0 = unaff_r5;
        func_0x00e899f0();
        pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00047c54(unaff_r8);
        pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
        pUVar30 = (UnityEngine_GameObject *)0x66ff5;
        func_0x00e0bfa0();
        __this_01 = (AudioManager *)((int)unaff_r5 >> 5);
        pUVar33 = (UnityEngine_GameObject *)(extraout_r3 << 4);
        uVar38 = extraout_r1;
AudioManager_SetMusicMute:
        *(UnityEngine_GameObject **)((int)ppUVar34 + -4) = pUVar30;
        *(UnityEngine_GameObject **)((int)ppUVar34 + -8) = pUVar33;
        *(UnityEngine_GameObject **)((int)ppUVar34 + -0xc) = unaff_r6;
        *(UnityEngine_GameObject **)((int)ppUVar34 + -0x10) = unaff_r5;
        *(AudioManager **)((int)ppUVar34 + -0x14) = pAVar13;
        *(UnityEngine_GameObject **)((int)ppUVar34 + -0x18) = unaff_r11;
        *(UnityEngine_GameObject **)((int)ppUVar34 + -0x1c) = unaff_r10;
        *(UnityEngine_GameObject **)((int)ppUVar34 + -0x20) = unaff_r8;
        puVar29 = (undefined8 *)((uint)((int)ppUVar34 + -0x60) & 0xfffffff0);
        *puVar29 = unaff_d8;
        puVar29[1] = unaff_d9;
        puVar29[2] = unaff_d10;
        puVar29[3] = unaff_d11;
        puVar29[4] = unaff_d12;
        puVar29[5] = unaff_d13;
        puVar29[6] = unaff_d14;
        puVar29[7] = unaff_d15;
        ppUVar35 = (UnityEngine_GameObject **)(puVar29 + -0xe);
        *(undefined1 *)(puVar29 + -8) = uVar38;
        unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c448;
        *(undefined **)((int)puVar29 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar29 + -3) = &UNK_01257da0;
        *(undefined1 **)((int)puVar29 - 0x14) = (undefined1 *)((int)ppUVar34 + -8);
        *(undefined8 **)((int)puVar29 - 0xc) = puVar29 + -0xe;
        *(undefined **)(puVar29 + -2) = &UNK_000672a9;
        func_0x00e0bfbc((int)puVar29 - 0x34);
        if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar15;
          bRam0141c448 = 1;
        }
        unaff_r5 = (UnityEngine_GameObject *)0xffffffff;
        __this_01->bMuteMusic = *(bool *)(puVar29 + -8);
        uVar15 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e919f4(uVar15);
        *(undefined4 *)((int)puVar29 - 0x3c) = uVar15;
        pSVar8 = *(System_Collections_ArrayList **)((int)puVar29 - 0x3c);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pUVar9 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_01,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar29 + -9,4);
          pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -9));
          *(undefined4 *)(puVar29 + -7) = uVar15;
          if (*(int *)(puVar29 + -7) == 0) {
            *(undefined4 *)(puVar29 + -6) = 0xc;
            uVar40 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            uVar40 = CONCAT44(PTR_DAT_0127c754,puVar29 + -10);
            *(undefined **)((int)puVar29 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar29 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar29 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar15 = *(undefined4 *)((ulonglong)uVar40 >> 0x20);
            *(UnityEngine_GameObject **)(puVar29 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar40,1,uVar15,*(undefined4 *)(puVar29 + -7));
            pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x4c);
            *(undefined4 *)(puVar29 + -6) = 0xe;
            iVar19 = (*pcVar28)(*(undefined4 *)(puVar29 + -10));
            puVar4 = PTR_DAT_0127c314;
            if (iVar19 == 0) break;
            uVar15 = **(undefined4 **)((int)puVar29 - 100);
            *(undefined4 *)(puVar29 + -6) = 1;
            func_0x00e97d9c(puVar29 + -0xc,0,uVar15,*(undefined4 *)(puVar29 + -7));
            pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x5c);
            *(undefined4 *)(puVar29 + -6) = 2;
            uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -0xc));
            uVar24 = **(undefined4 **)(puVar29 + -0xd);
            *(undefined4 *)(puVar29 + -6) = 3;
            pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar15,uVar24);
            if (pUVar12 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar29 + -6) = 4;
              func_0x00e899f0();
              pUVar12 = extraout_r1_02;
            }
            *(undefined4 *)(puVar29 + -6) = 5;
            *(UnityEngine_Object **)(puVar29 + -0xe) = pUVar12;
            pSVar22 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
            if (pSVar22 == (System_String *)0x0) {
              *(undefined4 *)(puVar29 + -6) = 6;
              pSVar22 = (System_String *)func_0x00e899f0();
            }
            pSVar25 = (System_String *)**(undefined4 **)((int)puVar29 - 0x6c);
            *(undefined4 *)(puVar29 + -6) = 7;
            bVar7 = System.String::StartsWith(pSVar22,pSVar25,(void *)0x0);
            uVar40 = CONCAT44(*(undefined4 *)((int)puVar29 - 100),puVar29 + -10);
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            if (bVar7) {
              *(undefined4 *)(puVar29 + -6) = 8;
              pUVar33 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar29 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar29 + -0xe) = pUVar33;
              if (*(int *)((int)puVar29 - 0x3c) == 0) {
                *(undefined4 *)(puVar29 + -6) = 9;
                func_0x00e899f0();
              }
              uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
              *(undefined4 *)(puVar29 + -6) = 10;
              func_0x00e97d5c(puVar29 + -0xb,0x1e,uVar15);
              pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x54);
              *(undefined4 *)(puVar29 + -6) = 0xb;
              (*pcVar28)(*(undefined4 *)(puVar29 + -0xb),*(undefined4 *)(puVar29 + -0xe));
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              uVar40 = CONCAT44(*(undefined4 *)((int)puVar29 - 100),puVar29 + -10);
            }
          }
          unaff_r8 = (UnityEngine_GameObject *)0x0;
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          iVar19 = func_0x00e91ac4(*(undefined4 *)(puVar29 + -7),uVar15);
          if (iVar19 != 0) {
            uVar15 = *(undefined4 *)puVar4;
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar29 + -9,0,uVar15);
            pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            (*pcVar28)(*(undefined4 *)(puVar29 + -9));
          }
          pSVar22 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          pUVar33 = UnityEngine.GameObject::Find((void *)0x0,pSVar22,(void *)0x0);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          bVar7 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar33,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar7) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            unaff_r5 = (UnityEngine_GameObject *)0xffffffff;
            SVar23.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
            if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            pUVar11 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar10,(void *)0x0);
            if (((pUVar11 != (UnityEngine_Component *)0x0) &&
                (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar11 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar11,*(bool *)(puVar29 + -8),(void *)0x0);
              goto LAB_000673d8;
            }
          }
          else {
LAB_000673d8:
            unaff_r5 = (UnityEngine_GameObject *)0xffffffff;
            if (*(int *)((int)puVar29 - 0x3c) != 0) {
              uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar29 + -9,0x17,uVar15);
              pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              iVar19 = (*pcVar28)(*(undefined4 *)(puVar29 + -9));
              *(int *)((int)puVar29 - 100) = iVar19;
              if (0 < iVar19) {
                unaff_r5 = (UnityEngine_GameObject *)0x0;
                *(undefined **)(puVar29 + -0xd) = PTR_DAT_0127c750;
                unaff_r10 = (UnityEngine_GameObject *)PTR_DAT_0127c9a8;
                unaff_r11 = (UnityEngine_GameObject *)PTR_DAT_0127c9a4;
                unaff_r8 = (UnityEngine_GameObject *)PTR_DAT_0127c388;
                do {
                  uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
                  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar29 + -9,0x15,uVar15);
                  pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
                  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                  uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -9),unaff_r5);
                  uVar24 = **(undefined4 **)(puVar29 + -0xd);
                  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                  unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,uVar24);
                  if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar23.value = unaff_r11->klass;
                  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                  pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
                  if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
                  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                  pUVar11 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar10,(void *)0x0);
                  if (((pUVar11 == (UnityEngine_Component *)0x0) ||
                      (pUVar11->klass != unaff_r10->klass)) ||
                     (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar11,*(bool *)(puVar29 + -8),(void *)0x0)
                  ;
                  unaff_r5 = (UnityEngine_GameObject *)((int)&unaff_r5->klass + 1);
                } while ((int)unaff_r5 < *(int *)((int)puVar29 - 100));
              }
              uVar38 = func_0x00e0bfa4((int)puVar29 - 0x34);
              return (bool)uVar38;
            }
          }
LAB_000674d8:
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
LAB_000674e2:
        *(UnityEngine_GameObject **)(puVar29 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        func_0x00047c54(unaff_r8);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pUVar21 = (UnityEngine_GameObject *)0x674ff;
        uVar40 = func_0x00e0bfa0();
        pUVar33 = (UnityEngine_GameObject *)(extraout_r2 >> 0x15);
        pUVar30 = (UnityEngine_GameObject *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
        pUVar11 = (UnityEngine_Component *)uVar40;
        ppUVar35[-1] = pUVar21;
        ppUVar35[-2] = pUVar30;
        ppUVar35[-3] = unaff_r6;
        ppUVar35[-4] = unaff_r5;
        ppUVar35[-5] = pUVar33;
        ppUVar35[-6] = unaff_r11;
        ppUVar35[-7] = unaff_r10;
        ppUVar35[-8] = unaff_r8;
        puVar29 = (undefined8 *)((uint)(ppUVar35 + -0x18) & 0xfffffff0);
        *puVar29 = unaff_d8;
        puVar29[1] = unaff_d9;
        puVar29[2] = unaff_d10;
        puVar29[3] = unaff_d11;
        puVar29[4] = unaff_d12;
        puVar29[5] = unaff_d13;
        puVar29[6] = unaff_d14;
        puVar29[7] = unaff_d15;
        ppUVar36 = (UnityEngine_GameObject **)(puVar29 + -0xe);
        *(int *)(puVar29 + -8) = (int)((ulonglong)uVar40 >> 0x20);
        unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
        *(undefined **)((int)puVar29 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar29 + -3) = &UNK_01257dc8;
        *(UnityEngine_GameObject ***)((int)puVar29 - 0x14) = ppUVar35 + -2;
        *(undefined8 **)((int)puVar29 - 0xc) = puVar29 + -0xe;
        *(undefined **)(puVar29 + -2) = &UNK_00067799;
        func_0x00e0bfbc((int)puVar29 - 0x34);
        if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
          bRam0141c44c = 1;
        }
        unaff_r5 = (UnityEngine_GameObject *)0xffffffff;
        pUVar11[1].monitor = *(void **)(puVar29 + -8);
        uVar15 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e919f4(uVar15);
        *(undefined4 *)((int)puVar29 - 0x3c) = uVar15;
        pSVar8 = *(System_Collections_ArrayList **)((int)puVar29 - 0x3c);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pUVar9 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar29 + -9,4);
          pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -9));
          *(undefined4 *)(puVar29 + -7) = uVar15;
          if (*(int *)(puVar29 + -7) == 0) {
            *(undefined4 *)(puVar29 + -6) = 0xc;
            uVar40 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            uVar40 = CONCAT44(PTR_DAT_0127c754,puVar29 + -10);
            *(undefined **)((int)puVar29 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar29 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar29 - 0x6c) = PTR_DAT_0127cf5c;
          }
          while( true ) {
            uVar15 = *(undefined4 *)((ulonglong)uVar40 >> 0x20);
            *(UnityEngine_GameObject **)(puVar29 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar40,1,uVar15,*(undefined4 *)(puVar29 + -7));
            pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x4c);
            *(undefined4 *)(puVar29 + -6) = 0xe;
            iVar19 = (*pcVar28)(*(undefined4 *)(puVar29 + -10));
            pUVar11 = (UnityEngine_Component *)PTR_DAT_0127c314;
            if (iVar19 == 0) break;
            uVar15 = **(undefined4 **)((int)puVar29 - 100);
            *(undefined4 *)(puVar29 + -6) = 1;
            func_0x00e97d9c(puVar29 + -0xc,0,uVar15,*(undefined4 *)(puVar29 + -7));
            pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x5c);
            *(undefined4 *)(puVar29 + -6) = 2;
            uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -0xc));
            uVar24 = **(undefined4 **)(puVar29 + -0xd);
            *(undefined4 *)(puVar29 + -6) = 3;
            pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar15,uVar24);
            if (pUVar12 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar29 + -6) = 4;
              func_0x00e899f0();
              pUVar12 = extraout_r1_03;
            }
            *(undefined4 *)(puVar29 + -6) = 5;
            *(UnityEngine_Object **)(puVar29 + -0xe) = pUVar12;
            pSVar22 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
            if (pSVar22 == (System_String *)0x0) {
              *(undefined4 *)(puVar29 + -6) = 6;
              pSVar22 = (System_String *)func_0x00e899f0();
            }
            pSVar25 = (System_String *)**(undefined4 **)((int)puVar29 - 0x6c);
            *(undefined4 *)(puVar29 + -6) = 7;
            bVar7 = System.String::StartsWith(pSVar22,pSVar25,(void *)0x0);
            uVar40 = CONCAT44(*(undefined4 *)((int)puVar29 - 100),puVar29 + -10);
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            if (bVar7) {
              *(undefined4 *)(puVar29 + -6) = 8;
              pUVar33 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar29 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar29 + -0xe) = pUVar33;
              if (*(int *)((int)puVar29 - 0x3c) == 0) {
                *(undefined4 *)(puVar29 + -6) = 9;
                func_0x00e899f0();
              }
              uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
              *(undefined4 *)(puVar29 + -6) = 10;
              func_0x00e97d5c(puVar29 + -0xb,0x1e,uVar15);
              pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x54);
              *(undefined4 *)(puVar29 + -6) = 0xb;
              (*pcVar28)(*(undefined4 *)(puVar29 + -0xb),*(undefined4 *)(puVar29 + -0xe));
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              uVar40 = CONCAT44(*(undefined4 *)((int)puVar29 - 100),puVar29 + -10);
            }
          }
          unaff_r8 = (UnityEngine_GameObject *)0x0;
          unaff_r5 = (UnityEngine_GameObject *)0x71;
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          iVar19 = func_0x00e91ac4(*(undefined4 *)(puVar29 + -7),uVar15);
          if (iVar19 != 0) {
            uVar15 = pUVar11->klass;
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar29 + -9,0,uVar15);
            pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            (*pcVar28)(*(undefined4 *)(puVar29 + -9));
          }
          if (*(int *)((int)puVar29 - 0x3c) != 0) {
            uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
            pUVar11 = (UnityEngine_Component *)0xffffffff;
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar29 + -9,0x17,uVar15);
            pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            iVar19 = (*pcVar28)(*(undefined4 *)(puVar29 + -9));
            *(int *)((int)puVar29 - 100) = iVar19;
            if (0 < iVar19) {
              unaff_r5 = (UnityEngine_GameObject *)0x0;
              *(undefined **)(puVar29 + -0xd) = PTR_DAT_0127c750;
              unaff_r10 = (UnityEngine_GameObject *)PTR_DAT_0127c9a8;
              unaff_r11 = (UnityEngine_GameObject *)PTR_DAT_0127c9a4;
              unaff_r8 = (UnityEngine_GameObject *)PTR_DAT_0127c388;
              do {
                uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar29 + -9,0x15,uVar15);
                pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -9),unaff_r5);
                uVar24 = **(undefined4 **)(puVar29 + -0xd);
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,uVar24);
                if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar23.value = unaff_r11->klass;
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
                if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                __this_00 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar10,(void *)0x0);
                if (((__this_00 == (UnityEngine_Component *)0x0) ||
                    (__this_00->klass != unaff_r10->klass)) ||
                   (__this_00 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)__this_00,*(float *)(puVar29 + -8),
                           (void *)*(float *)(puVar29 + -8));
                unaff_r5 = (UnityEngine_GameObject *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < *(int *)((int)puVar29 - 100));
            }
            uVar38 = func_0x00e0bfa4((int)puVar29 - 0x34);
            return (bool)uVar38;
          }
LAB_00067916:
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        *(UnityEngine_GameObject **)(puVar29 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        func_0x00047c54(unaff_r8);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pUVar21 = (UnityEngine_GameObject *)0x6793d;
        func_0x00e0bfa0();
        pUVar33 = (UnityEngine_GameObject *)(extraout_r3_01 << 4);
        pAVar13 = (AudioManager *)((int)extraout_r1_04 << 9);
        pUVar30 = extraout_r1_04;
      }
      ppUVar36[-1] = pUVar21;
      ppUVar36[-2] = pUVar33;
      ppUVar36[-3] = unaff_r6;
      ppUVar36[-4] = unaff_r5;
      ppUVar36[-5] = (UnityEngine_GameObject *)pUVar11;
      ppUVar36[-6] = unaff_r11;
      ppUVar36[-7] = unaff_r10;
      ppUVar36[-8] = unaff_r8;
      puVar29 = (undefined8 *)((uint)(ppUVar36 + -0x18) & 0xfffffff0);
      *puVar29 = unaff_d8;
      puVar29[1] = unaff_d9;
      puVar29[2] = unaff_d10;
      puVar29[3] = unaff_d11;
      puVar29[4] = unaff_d12;
      puVar29[5] = unaff_d13;
      puVar29[6] = unaff_d14;
      puVar29[7] = unaff_d15;
      *(UnityEngine_GameObject **)(puVar29 + -8) = pUVar30;
      uVar32 = (uint)bRam0141c450;
      *(undefined **)((int)puVar29 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
      *(undefined **)(puVar29 + -3) = &UNK_01257df0;
      *(UnityEngine_GameObject ***)((int)puVar29 - 0x14) = ppUVar36 + -2;
      *(undefined8 **)((int)puVar29 - 0xc) = puVar29 + -0xe;
      *(undefined **)(puVar29 + -2) = &UNK_00067bed;
      func_0x00e0bfbc((int)puVar29 - 0x34);
      if (uVar32 == 0) {
        uVar32 = 0xffffffff;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e844(0x77);
        *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e7f8(0x3c);
        *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e7f8(0x77);
        *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8f1d0(0x126);
        *(undefined4 *)PTR_DAT_0127cf58 = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8f1d0(0x128);
        *(undefined4 *)PTR_DAT_0127cf60 = uVar15;
        bRam0141c450 = 1;
      }
      iVar19 = -1;
      pAVar13->musicVolume = *(float *)(puVar29 + -8);
      uVar15 = *(undefined4 *)PTR_DAT_0127c98c;
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      uVar15 = func_0x00e919f4(uVar15);
      *(undefined4 *)((int)puVar29 - 0x3c) = uVar15;
      pSVar8 = *(System_Collections_ArrayList **)((int)puVar29 - 0x3c);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar13,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar29 + -9,4);
      pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -9));
      *(undefined4 *)(puVar29 + -7) = uVar15;
      if (*(int *)(puVar29 + -7) == 0) {
        *(undefined4 *)(puVar29 + -6) = 0xc;
        uVar40 = func_0x00e899f0();
      }
      else {
        uVar32 = 0xd;
        uVar40 = CONCAT44(PTR_DAT_0127c754,puVar29 + -10);
        *(undefined **)((int)puVar29 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar29 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar29 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar15 = *(undefined4 *)((ulonglong)uVar40 >> 0x20);
        *(uint *)(puVar29 + -6) = uVar32;
        func_0x00e97d9c((int)uVar40,1,uVar15,*(undefined4 *)(puVar29 + -7));
        pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x4c);
        *(undefined4 *)(puVar29 + -6) = 0xe;
        iVar19 = (*pcVar28)(*(undefined4 *)(puVar29 + -10));
        puVar4 = PTR_DAT_0127c314;
        if (iVar19 == 0) break;
        uVar15 = **(undefined4 **)((int)puVar29 - 100);
        *(undefined4 *)(puVar29 + -6) = 1;
        func_0x00e97d9c(puVar29 + -0xc,0,uVar15,*(undefined4 *)(puVar29 + -7));
        pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x5c);
        *(undefined4 *)(puVar29 + -6) = 2;
        uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -0xc));
        uVar24 = **(undefined4 **)(puVar29 + -0xd);
        *(undefined4 *)(puVar29 + -6) = 3;
        pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar15,uVar24);
        if (pUVar12 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar29 + -6) = 4;
          func_0x00e899f0();
          pUVar12 = extraout_r1_05;
        }
        *(undefined4 *)(puVar29 + -6) = 5;
        *(UnityEngine_Object **)(puVar29 + -0xe) = pUVar12;
        pSVar22 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
        if (pSVar22 == (System_String *)0x0) {
          *(undefined4 *)(puVar29 + -6) = 6;
          pSVar22 = (System_String *)func_0x00e899f0();
        }
        pSVar25 = (System_String *)**(undefined4 **)((int)puVar29 - 0x6c);
        *(undefined4 *)(puVar29 + -6) = 7;
        bVar7 = System.String::StartsWith(pSVar22,pSVar25,(void *)0x0);
        uVar40 = CONCAT44(*(undefined4 *)((int)puVar29 - 100),puVar29 + -10);
        uVar32 = 0xd;
        if (bVar7) {
          *(undefined4 *)(puVar29 + -6) = 8;
          pUVar33 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar29 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar29 + -0xe) = pUVar33;
          if (*(int *)((int)puVar29 - 0x3c) == 0) {
            *(undefined4 *)(puVar29 + -6) = 9;
            func_0x00e899f0();
          }
          uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
          *(undefined4 *)(puVar29 + -6) = 10;
          func_0x00e97d5c(puVar29 + -0xb,0x1e,uVar15);
          pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x54);
          *(undefined4 *)(puVar29 + -6) = 0xb;
          (*pcVar28)(*(undefined4 *)(puVar29 + -0xb),*(undefined4 *)(puVar29 + -0xe));
          uVar32 = 0xd;
          uVar40 = CONCAT44(*(undefined4 *)((int)puVar29 - 100),puVar29 + -10);
        }
      }
      unaff_r8 = (UnityEngine_GameObject *)0x0;
      uVar15 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      iVar19 = func_0x00e91ac4(*(undefined4 *)(puVar29 + -7),uVar15);
      if (iVar19 != 0) {
        uVar15 = *(undefined4 *)puVar4;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar29 + -9,0,uVar15);
        pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        (*pcVar28)(*(undefined4 *)(puVar29 + -9));
      }
      pSVar22 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      pUVar33 = UnityEngine.GameObject::Find((void *)0x0,pSVar22,(void *)0x0);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      bVar7 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar33,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar7) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        iVar19 = -1;
        SVar23.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
        if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pUVar11 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar10,(void *)0x0);
        if (((pUVar11 != (UnityEngine_Component *)0x0) &&
            (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar11 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar11,*(float *)(puVar29 + -8),
                     (void *)*(float *)(puVar29 + -8));
          goto LAB_00067d20;
        }
      }
      else {
LAB_00067d20:
        iVar19 = -1;
        if (*(int *)((int)puVar29 - 0x3c) != 0) {
          uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar29 + -9,0x17,uVar15);
          pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          iVar19 = (*pcVar28)(*(undefined4 *)(puVar29 + -9));
          *(int *)((int)puVar29 - 100) = iVar19;
          if (0 < iVar19) {
            iVar19 = 0;
            *(undefined **)(puVar29 + -0xd) = PTR_DAT_0127c750;
            puVar5 = PTR_DAT_0127c9a8;
            puVar4 = PTR_DAT_0127c9a4;
            unaff_r8 = (UnityEngine_GameObject *)PTR_DAT_0127c388;
            do {
              uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar29 + -9,0x15,uVar15);
              pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -9),iVar19);
              uVar24 = **(undefined4 **)(puVar29 + -0xd);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,uVar24);
              if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar23.value = *(void **)puVar4;
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
              if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              pUVar11 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar10,(void *)0x0);
              if (((pUVar11 == (UnityEngine_Component *)0x0) || (pUVar11->klass != *(void **)puVar5)
                  ) || (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar11,*(float *)(puVar29 + -8),
                         (void *)*(float *)(puVar29 + -8));
              iVar19 = iVar19 + 1;
            } while (iVar19 < *(int *)((int)puVar29 - 100));
          }
          uVar38 = func_0x00e0bfa4((int)puVar29 - 0x34);
          return (bool)uVar38;
        }
      }
LAB_00067e24:
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      func_0x00e899f0();
LAB_00067e2e:
      *(int *)(puVar29 + -6) = iVar19;
      func_0x00e899f0();
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      func_0x00047c54(unaff_r8);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      func_0x00e0bfa0();
      return false;
    }
  }
  else if (uVar32 == *(uint *)(iVar19 + 0x3c)) {
    *(bool *)(iVar19 + 0x44) = extraout_r3_02 == 0.0;
    pUVar21 = *(UnityEngine_GameObject **)(iVar19 + 0xc);
    if (pUVar21 != (UnityEngine_GameObject *)0x0) {
      uVar38 = extraout_r3_02 == 0.0;
      pUVar37 = (UnityEngine_GameObject *)(HandleEvent + 1);
      ppUVar34 = (UnityEngine_GameObject **)(auStack_6e + 0x1e);
      pUVar20 = pUVar30;
      goto code_r0x00167c14;
    }
  }
  else if (uVar32 == *(uint *)(iVar19 + 0x38)) {
    if (*(UIStateManager **)(iVar19 + 8) != (UIStateManager *)0x0) {
      UIStateManager::FrGoToPhase
                (*(UIStateManager **)(iVar19 + 8),0xe,false,false,false,(void *)0x0);
      uVar18 = extraout_r0_00;
      goto LAB_001fbc30;
    }
  }
  else if (uVar32 == *(uint *)(iVar19 + 0x28)) {
    fVar39 = extraout_r3_02 / 100.0;
    *(float *)(iVar19 + 0x48) = fVar39;
    if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
      UserState::SetMusicVolume(*(UserState **)(iVar19 + 0xc),fVar39,(void *)fVar39);
      uVar18 = (uint)*(byte *)(iVar19 + 0x44);
      if (uVar18 != 0) goto LAB_001fbc30;
      *(undefined1 *)(iVar19 + 0x44) = 1;
      if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
        UserState::SetPlayMusic(*(UserState **)(iVar19 + 0xc),true,(void *)0x0);
        if (*(int *)(iVar19 + 0x3c) != 0) {
          pUVar31 = *(UIScroller **)(*(int *)(iVar19 + 0x3c) + 0x3c);
          pUStack_68 = (UnityEngine_GameObject *)0x0;
          pUStack_6c = (UnityEngine_GameObject *)0x0;
          UnityEngine.Vector2::_ctor
                    (__this_04,(float)extraout_d1_00,(float)((ulonglong)extraout_d1_00 >> 0x20),
                     &pUStack_6c);
          if (pUVar31 != (UIScroller *)0x0) {
            UIScroller::set_Velocity(pUVar31,value_00,pUStack_6c);
            if (*(int *)(iVar19 + 0x3c) != 0) {
              pUVar31 = *(UIScroller **)(*(int *)(iVar19 + 0x3c) + 0x3c);
              if (pUVar31 == (UIScroller *)0x0) goto LAB_001fbc38;
LAB_001fbc28:
              UIScroller::set_Moving(pUVar31,true,(void *)0x0);
              uVar18 = extraout_r0_01;
LAB_001fbc30:
              return SUB41(uVar18,0);
            }
          }
        }
      }
    }
  }
  else {
    uVar18 = *(uint *)(iVar19 + 0x2c);
    if (uVar32 != uVar18) goto LAB_001fbc30;
    fVar39 = extraout_r3_02 / 100.0;
    *(float *)(iVar19 + 0x4c) = fVar39;
    if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
      UserState::SetSoundVolume(*(UserState **)(iVar19 + 0xc),fVar39,(void *)fVar39);
      uVar18 = (uint)*(byte *)(iVar19 + 0x45);
      if (uVar18 != 0) goto LAB_001fbc30;
      *(undefined1 *)(iVar19 + 0x45) = 1;
      if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
        UserState::SetPlaySound(*(UserState **)(iVar19 + 0xc),true,(void *)0x0);
        if (*(int *)(iVar19 + 0x40) != 0) {
          pUVar31 = *(UIScroller **)(*(int *)(iVar19 + 0x40) + 0x3c);
          pvVar16 = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (__this_03,(float)extraout_d1,(float)((ulonglong)extraout_d1 >> 0x20),
                     auStack_6e + -6);
          if (pUVar31 != (UIScroller *)0x0) {
            UIScroller::set_Velocity(pUVar31,value,pvVar16);
            iVar19 = *(int *)(iVar19 + 0x40);
            pUVar31 = (UIScroller *)0x0;
            if (iVar19 != 0) {
              pUVar31 = *(UIScroller **)(iVar19 + 0x3c);
            }
            if (iVar19 != 0 && pUVar31 != (UIScroller *)0x0) goto LAB_001fbc28;
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001fbc38:
  uVar40 = func_0x00e899f0();
  pvVar16 = (void *)uVar40;
  *(undefined4 *)((int)pvVar16 + 0x34) = 0x36;
  *(undefined4 *)((int)pvVar16 + 0x38) = 0x18;
  *(undefined1 *)((int)pvVar16 + 0x6c) = 1;
  *(undefined1 *)((int)pvVar16 + 0x6d) = 1;
  *(undefined4 *)((int)pvVar16 + 0x70) = 0x3f800000;
  *(undefined4 *)((int)pvVar16 + 0x74) = 0x3f800000;
  *(undefined1 *)((int)pvVar16 + 0x78) = 1;
  System.Object::_ctor(pvVar16,(void *)0x0);
  *(int *)((int)pvVar16 + 8) = (int)((ulonglong)uVar40 >> 0x20);
  *(undefined1 *)((int)pvVar16 + 0x10) = 0;
  return (bool)extraout_r0;
}
