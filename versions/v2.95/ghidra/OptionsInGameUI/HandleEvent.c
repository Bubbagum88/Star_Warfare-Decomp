// OptionsInGameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OptionsInGameUI__HandleEvent (OptionsInGameUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f7a84

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::HandleEvent
               (OptionsInGameUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  System_Collections_ArrayList *pSVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *pUVar7;
  System_Type *pSVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *pUVar10;
  AudioManager *pAVar11;
  AudioManager *__this_01;
  int iVar12;
  UISliderSwitch *pUVar13;
  UserState *pUVar14;
  void *__this_02;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar15;
  System_RuntimeTypeHandle SVar16;
  undefined4 uVar17;
  UnityEngine_Object *extraout_r1_03;
  int extraout_r1_04;
  System_String *pSVar18;
  UnityEngine_Object *extraout_r1_05;
  int iVar19;
  code *pcVar20;
  uint extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined8 *puVar21;
  uint uVar22;
  undefined8 *puVar23;
  int b;
  UserState *unaff_r4;
  uint unaff_r5;
  UIScroller *pUVar24;
  UnityEngine_GameObject *unaff_r6;
  int iVar25;
  undefined1 *unaff_r7;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  UnityEngine_GameObject **ppUVar26;
  uint uVar27;
  undefined4 uVar28;
  undefined4 unaff_lr;
  undefined1 uVar29;
  int *piVar30;
  uint *puVar32;
  int *piVar31;
  uint *puVar33;
  float fVar34;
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
  undefined8 uVar35;
  UnityEngine_GameObject *pUStackY_d0;
  undefined4 *puStackY_cc;
  undefined4 *puStackY_c8;
  undefined4 *puStackY_c4;
  undefined4 uStackY_c0;
  undefined4 *puStackY_bc;
  undefined4 uStackY_b8;
  undefined4 *puStackY_b4;
  undefined4 uStackY_b0;
  undefined4 *puStackY_ac;
  undefined4 uStackY_a8;
  undefined4 *puStackY_a4;
  bool bStackY_a0;
  System_Collections_ArrayList *pSStackY_9c;
  int iStackY_98;
  undefined1 auStackY_94 [4];
  UnityEngine_GameObject *pUStackY_90;
  undefined *puStackY_7c;
  undefined *puStackY_78;
  undefined1 *puStackY_74;
  undefined *puStackY_70;
  undefined1 *puStackY_6c;
  undefined1 auStackY_68 [8];
  
  if ((UISliderSwitch *)control == __this->sound) {
    __this->bPlaySound = (float)method == 0.0;
    unaff_r4 = __this->userState;
    if (unaff_r4 != (UserState *)0x0) {
      unaff_r7 = auStackY_68 + 0x60;
      ppUVar26 = (UnityEngine_GameObject **)(auStackY_68 + 0x5c);
      unaff_r4->bPlaySound = (float)method == 0.0;
      pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pAVar11,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar4) {
        return;
      }
      pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pAVar11 == (AudioManager *)0x0) {
        unaff_lr = 0x167c13;
        pUVar14 = (UserState *)func_0x00e899f0();
        uVar29 = extraout_r1_00;
code_r0x00167c14:
        *(undefined4 *)((int)ppUVar26 + -4) = unaff_lr;
        piVar30 = (int *)((int)ppUVar26 + -8);
        *piVar30 = (int)unaff_r7;
        *(undefined4 *)((int)ppUVar26 + -0xc) = unaff_r4;
        pUVar14->bPlayMusic = (bool)uVar29;
        pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar11,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar4) {
          return;
        }
        __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 != (AudioManager *)0x0) {
          uVar29 = pUVar14->bPlayMusic == false;
          pAVar11 = *(AudioManager **)((int)ppUVar26 + -0xc);
          iVar25 = *piVar30;
          uVar28 = *(undefined4 *)((int)ppUVar26 + -4);
          goto AudioManager_SetMusicMute;
        }
        uVar35 = func_0x00e899f0();
        uVar28 = (undefined4)((ulonglong)uVar35 >> 0x20);
        *(undefined4 *)((int)ppUVar26 + -0x10) = 0x167c5f;
        piVar31 = (int *)((int)ppUVar26 + -0x14);
        *piVar31 = (int)piVar30;
        puVar32 = (uint *)((int)ppUVar26 + -0x18);
        *puVar32 = (uint)pUVar14;
        *(undefined4 *)((int)uVar35 + 0x6c) = uVar28;
        pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar11,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar4) {
          return;
        }
        pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar35 = CONCAT44(uVar28,pAVar11);
        if (pAVar11 != (AudioManager *)0x0) {
          uVar22 = *puVar32;
          iVar25 = *piVar31;
          uVar28 = *(undefined4 *)((int)ppUVar26 + -0x10);
          puVar23 = (undefined8 *)((int)ppUVar26 + -0xc);
          goto AudioManager_SetSoundVolume;
        }
        uVar35 = func_0x00e899f0();
        iVar25 = (int)((ulonglong)uVar35 >> 0x20);
        *(undefined4 *)((int)ppUVar26 + -0x1c) = 0x167c9f;
        puVar33 = (uint *)((int)ppUVar26 + -0x20);
        *puVar33 = (uint)piVar31;
        *(undefined4 *)((int)ppUVar26 + -0x24) = uVar28;
        *(int *)((int)uVar35 + 0x68) = iVar25;
        pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar11,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar4) {
          return;
        }
        pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar11 == (AudioManager *)0x0) {
          uVar35 = func_0x00e899f0();
          b = (int)((ulonglong)uVar35 >> 0x20);
          iVar12 = (int)uVar35;
          *(undefined4 *)((int)ppUVar26 + -0x28) = 0x167cdf;
          *(uint **)((int)ppUVar26 + -0x2c) = puVar33;
          *(UnityEngine_GameObject **)((int)ppUVar26 + -0x30) = unaff_r6;
          *(uint *)((int)ppUVar26 + -0x34) = unaff_r5;
          *(int *)((int)ppUVar26 + -0x38) = iVar25;
          *(undefined **)((int)ppUVar26 + -0x3c) = unaff_r11;
          *(undefined **)((int)ppUVar26 + -0x40) = unaff_r10;
          *(undefined **)((int)ppUVar26 + -0x44) = unaff_r8;
          puVar23 = (undefined8 *)((uint)((int)ppUVar26 + -0x84) & 0xfffffff0);
          *puVar23 = unaff_d8;
          puVar23[1] = unaff_d9;
          puVar23[2] = unaff_d10;
          puVar23[3] = unaff_d11;
          puVar23[4] = unaff_d12;
          puVar23[5] = unaff_d13;
          puVar23[6] = unaff_d14;
          puVar23[7] = unaff_d15;
          cVar3 = cRam0141da00;
          *(undefined **)((int)puVar23 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar23 + -3) = &UNK_0125a59c;
          *(undefined1 **)((int)puVar23 - 0x14) = (undefined1 *)((int)ppUVar26 + -0x2c);
          *(undefined8 **)((int)puVar23 - 0xc) = puVar23 + -10;
          *(undefined **)(puVar23 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar23 - 0x34);
          if (cVar3 == '\0') {
            *(undefined4 *)(puVar23 + -6) = 0xffffffff;
            uVar28 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar28;
            *(undefined4 *)(puVar23 + -6) = 0xffffffff;
            uVar28 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar28;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar23 + -7) = *(undefined4 *)(iVar12 + 0xa8);
          *(undefined4 *)(puVar23 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar23 + -7),(void *)0x0);
          iVar25 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar25 + 0xad) & 1) == 0) {
            *(int *)((int)puVar23 - 0x3c) = iVar12;
          }
          else {
            iVar19 = *(int *)(iVar25 + 0x60);
            *(undefined **)(puVar23 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar23 - 0x3c) = iVar12;
            if (iVar19 == 0) {
              *(int *)((int)puVar23 - 0x44) = b;
              *(undefined4 *)(puVar23 + -6) = 1;
              func_0x00e97f1c();
              b = *(int *)((int)puVar23 - 0x44);
              iVar25 = **(int **)(puVar23 + -8);
            }
          }
          iVar25 = *(int *)(*(int *)(iVar25 + 0x50) + 0x80);
          *(undefined4 *)(puVar23 + -6) = 2;
          iVar25 = UnityEngine.Mathf::Min((void *)0x0,iVar25,b,(void *)0x0);
          pSVar15 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar23 + -6) = 3;
          pSVar15 = AntiCracking::CryptBufferStr((void *)0x0,iVar25,pSVar15,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar23 - 0x3c) + 0x38) = pSVar15;
          *(undefined4 *)(puVar23 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar23 + -7),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar23 - 0x34);
          return;
        }
        pUVar9 = *(UnityEngine_Component **)((int)ppUVar26 + -0x24);
        uVar22 = *puVar33;
        uVar27 = *(uint *)((int)ppUVar26 + -0x1c);
      }
      else {
        bStackY_a0 = unaff_r4->bPlaySound == false;
        puStackY_6c = (undefined1 *)&pUStackY_d0;
        ppUVar26 = &pUStackY_d0;
        unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c444;
        puStackY_7c = PTR____gxx_personality_sj0_0127c070;
        puStackY_78 = &UNK_01257d78;
        puStackY_70 = &UNK_00066e55;
        puStackY_74 = unaff_r7;
        func_0x00e0bfbc(auStackY_94);
        if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar28;
          bRam0141c444 = 1;
        }
        unaff_r5 = 0xffffffff;
        pAVar11->bMuteSound = bStackY_a0;
        pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
        pSStackY_9c = (System_Collections_ArrayList *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
        pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
        System.Collections.ArrayList::_ctor(pSStackY_9c,(void *)0x0);
        pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
        pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar11,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97d5c(&uStackY_a8,4);
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          iStackY_98 = (*(code *)*puStackY_a4)(uStackY_a8);
          if (iStackY_98 == 0) {
            pUStackY_90 = (UnityEngine_GameObject *)0xc;
            uVar35 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            uVar35 = CONCAT44(PTR_DAT_0127c754,&uStackY_b0);
            puStackY_c4 = (undefined4 *)PTR_DAT_0127c754;
            puStackY_c8 = (undefined4 *)PTR_DAT_0127ccbc;
            puStackY_cc = (undefined4 *)PTR_DAT_0127cf5c;
          }
          while( true ) {
            pUStackY_90 = unaff_r6;
            func_0x00e97d9c((int)uVar35,1,*(undefined4 *)((ulonglong)uVar35 >> 0x20),iStackY_98);
            pUStackY_90 = (UnityEngine_GameObject *)0xe;
            iVar25 = (*(code *)*puStackY_ac)(uStackY_b0);
            pAVar11 = (AudioManager *)PTR_DAT_0127c314;
            if (iVar25 == 0) break;
            pUStackY_90 = (UnityEngine_GameObject *)0x1;
            func_0x00e97d9c(&uStackY_c0,0,*puStackY_c4,iStackY_98);
            pUStackY_90 = (UnityEngine_GameObject *)0x2;
            uVar28 = (*(code *)*puStackY_bc)(uStackY_c0);
            pUStackY_90 = (UnityEngine_GameObject *)0x3;
            pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar28,*puStackY_c8);
            if (pUVar10 == (UnityEngine_Object *)0x0) {
              pUStackY_90 = (UnityEngine_GameObject *)0x4;
              func_0x00e899f0();
              pUVar10 = extraout_r1_01;
            }
            pUStackY_90 = (UnityEngine_GameObject *)0x5;
            pUStackY_d0 = (UnityEngine_GameObject *)pUVar10;
            pSVar15 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
            if (pSVar15 == (System_String *)0x0) {
              pUStackY_90 = (UnityEngine_GameObject *)0x6;
              pSVar15 = (System_String *)func_0x00e899f0();
            }
            pUStackY_90 = (UnityEngine_GameObject *)0x7;
            bVar4 = System.String::StartsWith(pSVar15,(System_String *)*puStackY_cc,(void *)0x0);
            uVar35 = CONCAT44(puStackY_c4,&uStackY_b0);
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            if (bVar4) {
              pUStackY_90 = (UnityEngine_GameObject *)0x8;
              pUStackY_d0 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUStackY_d0,(void *)0x0);
              if (pSStackY_9c == (System_Collections_ArrayList *)0x0) {
                pUStackY_90 = (UnityEngine_GameObject *)0x9;
                func_0x00e899f0();
              }
              pUStackY_90 = (UnityEngine_GameObject *)0xa;
              func_0x00e97d5c(&uStackY_b8,0x1e,pSStackY_9c);
              pUStackY_90 = (UnityEngine_GameObject *)0xb;
              (*(code *)*puStackY_b4)(uStackY_b8,pUStackY_d0);
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              uVar35 = CONCAT44(puStackY_c4,&uStackY_b0);
            }
          }
          unaff_r8 = (undefined *)0x0;
          unaff_r5 = 0x71;
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          iVar25 = func_0x00e91ac4(iStackY_98,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar25 != 0) {
            pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e97d9c(&uStackY_a8,0,pAVar11->klass);
            pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
            (*(code *)*puStackY_a4)(uStackY_a8);
          }
          if (pSStackY_9c != (System_Collections_ArrayList *)0x0) {
            pAVar11 = (AudioManager *)0xffffffff;
            pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e97d5c(&uStackY_a8,0x17,pSStackY_9c);
            pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
            puStackY_c4 = (undefined4 *)(*(code *)*puStackY_a4)(uStackY_a8);
            unaff_r10 = PTR_DAT_0127c9a8;
            unaff_r11 = PTR_DAT_0127c9a4;
            unaff_r8 = PTR_DAT_0127c388;
            if (0 < (int)puStackY_c4) {
              unaff_r5 = 0;
              puStackY_c8 = (undefined4 *)PTR_DAT_0127c750;
              do {
                pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e97d5c(&uStackY_a8,0x15,pSStackY_9c);
                pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
                uVar28 = (*(code *)*puStackY_a4)(uStackY_a8,unaff_r5);
                pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
                unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar28,*puStackY_c8);
                if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                  pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
                  func_0x00e97f1c();
                }
                pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
                pSVar8 = System.Type::GetTypeFromHandle
                                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)unaff_r11,
                                    (void *)0x0);
                if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
                pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
                pUVar9 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar8,(void *)0x0);
                if (((pUVar9 == (UnityEngine_Component *)0x0) ||
                    (pUVar9->klass != *(void **)unaff_r10)) ||
                   (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar9,bStackY_a0,(void *)0x0);
                unaff_r5 = unaff_r5 + 1;
              } while ((int)unaff_r5 < (int)puStackY_c4);
            }
            func_0x00e0bfa4(auStackY_94);
            return;
          }
LAB_00066fce:
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e899f0();
        }
        pUStackY_90 = (UnityEngine_GameObject *)unaff_r5;
        func_0x00e899f0();
        pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00047c54(unaff_r8);
        pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar28 = 0x66ff5;
        func_0x00e0bfa0();
        __this_01 = (AudioManager *)((int)unaff_r5 >> 5);
        iVar25 = extraout_r3 << 4;
        uVar29 = extraout_r1;
AudioManager_SetMusicMute:
        *(undefined4 *)((int)ppUVar26 + -4) = uVar28;
        *(int *)((int)ppUVar26 + -8) = iVar25;
        *(UnityEngine_GameObject **)((int)ppUVar26 + -0xc) = unaff_r6;
        *(uint *)((int)ppUVar26 + -0x10) = unaff_r5;
        *(AudioManager **)((int)ppUVar26 + -0x14) = pAVar11;
        *(undefined **)((int)ppUVar26 + -0x18) = unaff_r11;
        *(undefined **)((int)ppUVar26 + -0x1c) = unaff_r10;
        *(undefined **)((int)ppUVar26 + -0x20) = unaff_r8;
        puVar21 = (undefined8 *)((uint)((int)ppUVar26 + -0x60) & 0xfffffff0);
        *puVar21 = unaff_d8;
        puVar21[1] = unaff_d9;
        puVar21[2] = unaff_d10;
        puVar21[3] = unaff_d11;
        puVar21[4] = unaff_d12;
        puVar21[5] = unaff_d13;
        puVar21[6] = unaff_d14;
        puVar21[7] = unaff_d15;
        puVar23 = puVar21 + -0xe;
        *(undefined1 *)(puVar21 + -8) = uVar29;
        unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c448;
        *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar21 + -3) = &UNK_01257da0;
        *(undefined1 **)((int)puVar21 - 0x14) = (undefined1 *)((int)ppUVar26 + -8);
        *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -0xe;
        *(undefined **)(puVar21 + -2) = &UNK_000672a9;
        func_0x00e0bfbc((int)puVar21 - 0x34);
        if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar28;
          bRam0141c448 = 1;
        }
        unaff_r5 = 0xffffffff;
        __this_01->bMuteMusic = *(bool *)(puVar21 + -8);
        uVar28 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        uVar28 = func_0x00e919f4(uVar28);
        *(undefined4 *)((int)puVar21 - 0x3c) = uVar28;
        pSVar5 = *(System_Collections_ArrayList **)((int)puVar21 - 0x3c);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        pUVar6 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_01,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar21 + -9,4);
          pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = (*pcVar20)(*(undefined4 *)(puVar21 + -9));
          *(undefined4 *)(puVar21 + -7) = uVar28;
          if (*(int *)(puVar21 + -7) == 0) {
            *(undefined4 *)(puVar21 + -6) = 0xc;
            uVar35 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            uVar35 = CONCAT44(PTR_DAT_0127c754,puVar21 + -10);
            *(undefined **)((int)puVar21 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar21 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar21 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar28 = *(undefined4 *)((ulonglong)uVar35 >> 0x20);
            *(UnityEngine_GameObject **)(puVar21 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar35,1,uVar28,*(undefined4 *)(puVar21 + -7));
            pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x4c);
            *(undefined4 *)(puVar21 + -6) = 0xe;
            iVar25 = (*pcVar20)(*(undefined4 *)(puVar21 + -10));
            puVar1 = PTR_DAT_0127c314;
            if (iVar25 == 0) break;
            uVar28 = **(undefined4 **)((int)puVar21 - 100);
            *(undefined4 *)(puVar21 + -6) = 1;
            func_0x00e97d9c(puVar21 + -0xc,0,uVar28,*(undefined4 *)(puVar21 + -7));
            pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x5c);
            *(undefined4 *)(puVar21 + -6) = 2;
            uVar28 = (*pcVar20)(*(undefined4 *)(puVar21 + -0xc));
            uVar17 = **(undefined4 **)(puVar21 + -0xd);
            *(undefined4 *)(puVar21 + -6) = 3;
            pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar28,uVar17);
            if (pUVar10 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar21 + -6) = 4;
              func_0x00e899f0();
              pUVar10 = extraout_r1_02;
            }
            *(undefined4 *)(puVar21 + -6) = 5;
            *(UnityEngine_Object **)(puVar21 + -0xe) = pUVar10;
            pSVar15 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
            if (pSVar15 == (System_String *)0x0) {
              *(undefined4 *)(puVar21 + -6) = 6;
              pSVar15 = (System_String *)func_0x00e899f0();
            }
            pSVar18 = (System_String *)**(undefined4 **)((int)puVar21 - 0x6c);
            *(undefined4 *)(puVar21 + -6) = 7;
            bVar4 = System.String::StartsWith(pSVar15,pSVar18,(void *)0x0);
            uVar35 = CONCAT44(*(undefined4 *)((int)puVar21 - 100),puVar21 + -10);
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            if (bVar4) {
              *(undefined4 *)(puVar21 + -6) = 8;
              pUVar7 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(puVar21 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar21 + -0xe) = pUVar7;
              if (*(int *)((int)puVar21 - 0x3c) == 0) {
                *(undefined4 *)(puVar21 + -6) = 9;
                func_0x00e899f0();
              }
              uVar28 = *(undefined4 *)((int)puVar21 - 0x3c);
              *(undefined4 *)(puVar21 + -6) = 10;
              func_0x00e97d5c(puVar21 + -0xb,0x1e,uVar28);
              pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x54);
              *(undefined4 *)(puVar21 + -6) = 0xb;
              (*pcVar20)(*(undefined4 *)(puVar21 + -0xb),*(undefined4 *)(puVar21 + -0xe));
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              uVar35 = CONCAT44(*(undefined4 *)((int)puVar21 - 100),puVar21 + -10);
            }
          }
          unaff_r8 = (undefined *)0x0;
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          iVar25 = func_0x00e91ac4(*(undefined4 *)(puVar21 + -7),uVar28);
          if (iVar25 != 0) {
            uVar28 = *(undefined4 *)puVar1;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar21 + -9,0,uVar28);
            pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            (*pcVar20)(*(undefined4 *)(puVar21 + -9));
          }
          pSVar15 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          pUVar7 = UnityEngine.GameObject::Find((void *)0x0,pSVar15,(void *)0x0);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            unaff_r5 = 0xffffffff;
            SVar16.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
            if (((pUVar9 != (UnityEngine_Component *)0x0) &&
                (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar9 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar9,*(bool *)(puVar21 + -8),(void *)0x0);
              goto LAB_000673d8;
            }
          }
          else {
LAB_000673d8:
            unaff_r5 = 0xffffffff;
            if (*(int *)((int)puVar21 - 0x3c) != 0) {
              uVar28 = *(undefined4 *)((int)puVar21 - 0x3c);
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar21 + -9,0x17,uVar28);
              pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              iVar25 = (*pcVar20)(*(undefined4 *)(puVar21 + -9));
              *(int *)((int)puVar21 - 100) = iVar25;
              if (0 < iVar25) {
                unaff_r5 = 0;
                *(undefined **)(puVar21 + -0xd) = PTR_DAT_0127c750;
                unaff_r10 = PTR_DAT_0127c9a8;
                unaff_r11 = PTR_DAT_0127c9a4;
                unaff_r8 = PTR_DAT_0127c388;
                do {
                  uVar28 = *(undefined4 *)((int)puVar21 - 0x3c);
                  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar21 + -9,0x15,uVar28);
                  pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
                  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                  uVar28 = (*pcVar20)(*(undefined4 *)(puVar21 + -9),unaff_r5);
                  uVar17 = **(undefined4 **)(puVar21 + -0xd);
                  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                  unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar28,uVar17);
                  if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar16.value = *(void **)unaff_r11;
                  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                  pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
                  if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
                  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                  pUVar9 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar8,(void *)0x0);
                  if (((pUVar9 == (UnityEngine_Component *)0x0) ||
                      (pUVar9->klass != *(void **)unaff_r10)) ||
                     (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar9,*(bool *)(puVar21 + -8),(void *)0x0);
                  unaff_r5 = unaff_r5 + 1;
                } while ((int)unaff_r5 < *(int *)((int)puVar21 - 100));
              }
              func_0x00e0bfa4((int)puVar21 - 0x34);
              return;
            }
          }
LAB_000674d8:
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
LAB_000674e2:
        *(uint *)(puVar21 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00047c54(unaff_r8);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        uVar28 = 0x674ff;
        uVar35 = func_0x00e0bfa0();
        uVar22 = extraout_r2 >> 0x15;
        iVar25 = extraout_r3_00 << 4;
AudioManager_SetSoundVolume:
        pUVar9 = (UnityEngine_Component *)uVar35;
        *(undefined4 *)((int)puVar23 + -4) = uVar28;
        *(int *)((int)puVar23 + -8) = iVar25;
        *(UnityEngine_GameObject **)((int)puVar23 + -0xc) = unaff_r6;
        *(uint *)((int)puVar23 + -0x10) = unaff_r5;
        *(uint *)((int)puVar23 + -0x14) = uVar22;
        *(undefined **)((int)puVar23 + -0x18) = unaff_r11;
        *(undefined **)((int)puVar23 + -0x1c) = unaff_r10;
        *(undefined **)((int)puVar23 + -0x20) = unaff_r8;
        puVar21 = (undefined8 *)((uint)((int)puVar23 + -0x60) & 0xfffffff0);
        *puVar21 = unaff_d8;
        puVar21[1] = unaff_d9;
        puVar21[2] = unaff_d10;
        puVar21[3] = unaff_d11;
        puVar21[4] = unaff_d12;
        puVar21[5] = unaff_d13;
        puVar21[6] = unaff_d14;
        puVar21[7] = unaff_d15;
        puVar32 = (uint *)(puVar21 + -0xe);
        *(int *)(puVar21 + -8) = (int)((ulonglong)uVar35 >> 0x20);
        unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
        *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar21 + -3) = &UNK_01257dc8;
        *(undefined1 **)((int)puVar21 - 0x14) = (undefined1 *)((int)puVar23 + -8);
        *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -0xe;
        *(undefined **)(puVar21 + -2) = &UNK_00067799;
        func_0x00e0bfbc((int)puVar21 - 0x34);
        if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar28;
          bRam0141c44c = 1;
        }
        unaff_r5 = 0xffffffff;
        pUVar9[1].monitor = *(void **)(puVar21 + -8);
        uVar28 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        uVar28 = func_0x00e919f4(uVar28);
        *(undefined4 *)((int)puVar21 - 0x3c) = uVar28;
        pSVar5 = *(System_Collections_ArrayList **)((int)puVar21 - 0x3c);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        pUVar6 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar21 + -9,4);
          pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = (*pcVar20)(*(undefined4 *)(puVar21 + -9));
          *(undefined4 *)(puVar21 + -7) = uVar28;
          if (*(int *)(puVar21 + -7) == 0) {
            *(undefined4 *)(puVar21 + -6) = 0xc;
            uVar35 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            uVar35 = CONCAT44(PTR_DAT_0127c754,puVar21 + -10);
            *(undefined **)((int)puVar21 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar21 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar21 - 0x6c) = PTR_DAT_0127cf5c;
          }
          while( true ) {
            uVar28 = *(undefined4 *)((ulonglong)uVar35 >> 0x20);
            *(UnityEngine_GameObject **)(puVar21 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar35,1,uVar28,*(undefined4 *)(puVar21 + -7));
            pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x4c);
            *(undefined4 *)(puVar21 + -6) = 0xe;
            iVar25 = (*pcVar20)(*(undefined4 *)(puVar21 + -10));
            pUVar9 = (UnityEngine_Component *)PTR_DAT_0127c314;
            if (iVar25 == 0) break;
            uVar28 = **(undefined4 **)((int)puVar21 - 100);
            *(undefined4 *)(puVar21 + -6) = 1;
            func_0x00e97d9c(puVar21 + -0xc,0,uVar28,*(undefined4 *)(puVar21 + -7));
            pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x5c);
            *(undefined4 *)(puVar21 + -6) = 2;
            uVar28 = (*pcVar20)(*(undefined4 *)(puVar21 + -0xc));
            uVar17 = **(undefined4 **)(puVar21 + -0xd);
            *(undefined4 *)(puVar21 + -6) = 3;
            pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar28,uVar17);
            if (pUVar10 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar21 + -6) = 4;
              func_0x00e899f0();
              pUVar10 = extraout_r1_03;
            }
            *(undefined4 *)(puVar21 + -6) = 5;
            *(UnityEngine_Object **)(puVar21 + -0xe) = pUVar10;
            pSVar15 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
            if (pSVar15 == (System_String *)0x0) {
              *(undefined4 *)(puVar21 + -6) = 6;
              pSVar15 = (System_String *)func_0x00e899f0();
            }
            pSVar18 = (System_String *)**(undefined4 **)((int)puVar21 - 0x6c);
            *(undefined4 *)(puVar21 + -6) = 7;
            bVar4 = System.String::StartsWith(pSVar15,pSVar18,(void *)0x0);
            uVar35 = CONCAT44(*(undefined4 *)((int)puVar21 - 100),puVar21 + -10);
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            if (bVar4) {
              *(undefined4 *)(puVar21 + -6) = 8;
              pUVar7 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(puVar21 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar21 + -0xe) = pUVar7;
              if (*(int *)((int)puVar21 - 0x3c) == 0) {
                *(undefined4 *)(puVar21 + -6) = 9;
                func_0x00e899f0();
              }
              uVar28 = *(undefined4 *)((int)puVar21 - 0x3c);
              *(undefined4 *)(puVar21 + -6) = 10;
              func_0x00e97d5c(puVar21 + -0xb,0x1e,uVar28);
              pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x54);
              *(undefined4 *)(puVar21 + -6) = 0xb;
              (*pcVar20)(*(undefined4 *)(puVar21 + -0xb),*(undefined4 *)(puVar21 + -0xe));
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              uVar35 = CONCAT44(*(undefined4 *)((int)puVar21 - 100),puVar21 + -10);
            }
          }
          unaff_r8 = (undefined *)0x0;
          unaff_r5 = 0x71;
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          iVar25 = func_0x00e91ac4(*(undefined4 *)(puVar21 + -7),uVar28);
          if (iVar25 != 0) {
            uVar28 = pUVar9->klass;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar21 + -9,0,uVar28);
            pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            (*pcVar20)(*(undefined4 *)(puVar21 + -9));
          }
          if (*(int *)((int)puVar21 - 0x3c) != 0) {
            uVar28 = *(undefined4 *)((int)puVar21 - 0x3c);
            pUVar9 = (UnityEngine_Component *)0xffffffff;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar21 + -9,0x17,uVar28);
            pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            iVar25 = (*pcVar20)(*(undefined4 *)(puVar21 + -9));
            *(int *)((int)puVar21 - 100) = iVar25;
            if (0 < iVar25) {
              unaff_r5 = 0;
              *(undefined **)(puVar21 + -0xd) = PTR_DAT_0127c750;
              unaff_r10 = PTR_DAT_0127c9a8;
              unaff_r11 = PTR_DAT_0127c9a4;
              unaff_r8 = PTR_DAT_0127c388;
              do {
                uVar28 = *(undefined4 *)((int)puVar21 - 0x3c);
                *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar21 + -9,0x15,uVar28);
                pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
                *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                uVar28 = (*pcVar20)(*(undefined4 *)(puVar21 + -9),unaff_r5);
                uVar17 = **(undefined4 **)(puVar21 + -0xd);
                *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar28,uVar17);
                if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar16.value = *(void **)unaff_r11;
                *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
                if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
                *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                __this_00 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar8,(void *)0x0);
                if (((__this_00 == (UnityEngine_Component *)0x0) ||
                    (__this_00->klass != *(void **)unaff_r10)) ||
                   (__this_00 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)__this_00,*(float *)(puVar21 + -8),
                           (void *)*(float *)(puVar21 + -8));
                unaff_r5 = unaff_r5 + 1;
              } while ((int)unaff_r5 < *(int *)((int)puVar21 - 100));
            }
            func_0x00e0bfa4((int)puVar21 - 0x34);
            return;
          }
LAB_00067916:
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        *(uint *)(puVar21 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00047c54(unaff_r8);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        uVar27 = 0x6793d;
        func_0x00e0bfa0();
        uVar22 = extraout_r3_01 << 4;
        pAVar11 = (AudioManager *)(extraout_r1_04 << 9);
        iVar25 = extraout_r1_04;
      }
      puVar32[-1] = uVar27;
      puVar32[-2] = uVar22;
      puVar32[-3] = (uint)unaff_r6;
      puVar32[-4] = unaff_r5;
      puVar32[-5] = (uint)pUVar9;
      puVar32[-6] = (uint)unaff_r11;
      puVar32[-7] = (uint)unaff_r10;
      puVar32[-8] = (uint)unaff_r8;
      puVar23 = (undefined8 *)((uint)(puVar32 + -0x18) & 0xfffffff0);
      *puVar23 = unaff_d8;
      puVar23[1] = unaff_d9;
      puVar23[2] = unaff_d10;
      puVar23[3] = unaff_d11;
      puVar23[4] = unaff_d12;
      puVar23[5] = unaff_d13;
      puVar23[6] = unaff_d14;
      puVar23[7] = unaff_d15;
      *(int *)(puVar23 + -8) = iVar25;
      uVar22 = (uint)bRam0141c450;
      *(undefined **)((int)puVar23 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
      *(undefined **)(puVar23 + -3) = &UNK_01257df0;
      *(uint **)((int)puVar23 - 0x14) = puVar32 + -2;
      *(undefined8 **)((int)puVar23 - 0xc) = puVar23 + -0xe;
      *(undefined **)(puVar23 + -2) = &UNK_00067bed;
      func_0x00e0bfbc((int)puVar23 - 0x34);
      if (uVar22 == 0) {
        uVar22 = 0xffffffff;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e844(0x77);
        *(undefined4 *)PTR_DAT_0127c9a4 = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e7f8(0x3c);
        *(undefined4 *)PTR_DAT_0127ccbc = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e7f8(0x77);
        *(undefined4 *)PTR_DAT_0127c9a8 = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8f1d0(0x126);
        *(undefined4 *)PTR_DAT_0127cf58 = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8f1d0(0x128);
        *(undefined4 *)PTR_DAT_0127cf60 = uVar28;
        bRam0141c450 = 1;
      }
      iVar25 = -1;
      pAVar11->musicVolume = *(float *)(puVar23 + -8);
      uVar28 = *(undefined4 *)PTR_DAT_0127c98c;
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      uVar28 = func_0x00e919f4(uVar28);
      *(undefined4 *)((int)puVar23 - 0x3c) = uVar28;
      pSVar5 = *(System_Collections_ArrayList **)((int)puVar23 - 0x3c);
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar11,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar23 + -9,4);
      pcVar20 = (code *)**(undefined4 **)((int)puVar23 - 0x44);
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      uVar28 = (*pcVar20)(*(undefined4 *)(puVar23 + -9));
      *(undefined4 *)(puVar23 + -7) = uVar28;
      if (*(int *)(puVar23 + -7) == 0) {
        *(undefined4 *)(puVar23 + -6) = 0xc;
        uVar35 = func_0x00e899f0();
      }
      else {
        uVar22 = 0xd;
        uVar35 = CONCAT44(PTR_DAT_0127c754,puVar23 + -10);
        *(undefined **)((int)puVar23 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar23 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar23 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar28 = *(undefined4 *)((ulonglong)uVar35 >> 0x20);
        *(uint *)(puVar23 + -6) = uVar22;
        func_0x00e97d9c((int)uVar35,1,uVar28,*(undefined4 *)(puVar23 + -7));
        pcVar20 = (code *)**(undefined4 **)((int)puVar23 - 0x4c);
        *(undefined4 *)(puVar23 + -6) = 0xe;
        iVar25 = (*pcVar20)(*(undefined4 *)(puVar23 + -10));
        puVar1 = PTR_DAT_0127c314;
        if (iVar25 == 0) break;
        uVar28 = **(undefined4 **)((int)puVar23 - 100);
        *(undefined4 *)(puVar23 + -6) = 1;
        func_0x00e97d9c(puVar23 + -0xc,0,uVar28,*(undefined4 *)(puVar23 + -7));
        pcVar20 = (code *)**(undefined4 **)((int)puVar23 - 0x5c);
        *(undefined4 *)(puVar23 + -6) = 2;
        uVar28 = (*pcVar20)(*(undefined4 *)(puVar23 + -0xc));
        uVar17 = **(undefined4 **)(puVar23 + -0xd);
        *(undefined4 *)(puVar23 + -6) = 3;
        pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar28,uVar17);
        if (pUVar10 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar23 + -6) = 4;
          func_0x00e899f0();
          pUVar10 = extraout_r1_05;
        }
        *(undefined4 *)(puVar23 + -6) = 5;
        *(UnityEngine_Object **)(puVar23 + -0xe) = pUVar10;
        pSVar15 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
        if (pSVar15 == (System_String *)0x0) {
          *(undefined4 *)(puVar23 + -6) = 6;
          pSVar15 = (System_String *)func_0x00e899f0();
        }
        pSVar18 = (System_String *)**(undefined4 **)((int)puVar23 - 0x6c);
        *(undefined4 *)(puVar23 + -6) = 7;
        bVar4 = System.String::StartsWith(pSVar15,pSVar18,(void *)0x0);
        uVar35 = CONCAT44(*(undefined4 *)((int)puVar23 - 100),puVar23 + -10);
        uVar22 = 0xd;
        if (bVar4) {
          *(undefined4 *)(puVar23 + -6) = 8;
          pUVar7 = UnityEngine.Component::get_gameObject
                             (*(UnityEngine_Component **)(puVar23 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar23 + -0xe) = pUVar7;
          if (*(int *)((int)puVar23 - 0x3c) == 0) {
            *(undefined4 *)(puVar23 + -6) = 9;
            func_0x00e899f0();
          }
          uVar28 = *(undefined4 *)((int)puVar23 - 0x3c);
          *(undefined4 *)(puVar23 + -6) = 10;
          func_0x00e97d5c(puVar23 + -0xb,0x1e,uVar28);
          pcVar20 = (code *)**(undefined4 **)((int)puVar23 - 0x54);
          *(undefined4 *)(puVar23 + -6) = 0xb;
          (*pcVar20)(*(undefined4 *)(puVar23 + -0xb),*(undefined4 *)(puVar23 + -0xe));
          uVar22 = 0xd;
          uVar35 = CONCAT44(*(undefined4 *)((int)puVar23 - 100),puVar23 + -10);
        }
      }
      unaff_r8 = (undefined *)0x0;
      uVar28 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      iVar25 = func_0x00e91ac4(*(undefined4 *)(puVar23 + -7),uVar28);
      if (iVar25 != 0) {
        uVar28 = *(undefined4 *)puVar1;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar23 + -9,0,uVar28);
        pcVar20 = (code *)**(undefined4 **)((int)puVar23 - 0x44);
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        (*pcVar20)(*(undefined4 *)(puVar23 + -9));
      }
      pSVar15 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      pUVar7 = UnityEngine.GameObject::Find((void *)0x0,pSVar15,(void *)0x0);
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar4) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar23 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        iVar25 = -1;
        SVar16.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
        if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
        if (((pUVar9 != (UnityEngine_Component *)0x0) &&
            (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar9 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar23 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar23 + -8),
                     (void *)*(float *)(puVar23 + -8));
          goto LAB_00067d20;
        }
      }
      else {
LAB_00067d20:
        iVar25 = -1;
        if (*(int *)((int)puVar23 - 0x3c) != 0) {
          uVar28 = *(undefined4 *)((int)puVar23 - 0x3c);
          *(undefined4 *)(puVar23 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar23 + -9,0x17,uVar28);
          pcVar20 = (code *)**(undefined4 **)((int)puVar23 - 0x44);
          *(undefined4 *)(puVar23 + -6) = 0xffffffff;
          iVar25 = (*pcVar20)(*(undefined4 *)(puVar23 + -9));
          *(int *)((int)puVar23 - 100) = iVar25;
          if (0 < iVar25) {
            iVar25 = 0;
            *(undefined **)(puVar23 + -0xd) = PTR_DAT_0127c750;
            puVar2 = PTR_DAT_0127c9a8;
            puVar1 = PTR_DAT_0127c9a4;
            unaff_r8 = PTR_DAT_0127c388;
            do {
              uVar28 = *(undefined4 *)((int)puVar23 - 0x3c);
              *(undefined4 *)(puVar23 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar23 + -9,0x15,uVar28);
              pcVar20 = (code *)**(undefined4 **)((int)puVar23 - 0x44);
              *(undefined4 *)(puVar23 + -6) = 0xffffffff;
              uVar28 = (*pcVar20)(*(undefined4 *)(puVar23 + -9),iVar25);
              uVar17 = **(undefined4 **)(puVar23 + -0xd);
              *(undefined4 *)(puVar23 + -6) = 0xffffffff;
              pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar28,uVar17);
              if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                *(undefined4 *)(puVar23 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar16.value = *(void **)puVar1;
              *(undefined4 *)(puVar23 + -6) = 0xffffffff;
              pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
              if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
              *(undefined4 *)(puVar23 + -6) = 0xffffffff;
              pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
              if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2))
                 || (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
              *(undefined4 *)(puVar23 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar23 + -8),
                         (void *)*(float *)(puVar23 + -8));
              iVar25 = iVar25 + 1;
            } while (iVar25 < *(int *)((int)puVar23 - 100));
          }
          func_0x00e0bfa4((int)puVar23 - 0x34);
          return;
        }
      }
LAB_00067e24:
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      func_0x00e899f0();
LAB_00067e2e:
      *(int *)(puVar23 + -6) = iVar25;
      func_0x00e899f0();
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      func_0x00047c54(unaff_r8);
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
  }
  else if ((UISliderSwitch *)control == __this->music) {
    __this->bPlayMusic = (float)method == 0.0;
    pUVar14 = __this->userState;
    if (pUVar14 != (UserState *)0x0) {
      uVar29 = (float)method == 0.0;
      ppUVar26 = (UnityEngine_GameObject **)register0x00000054;
      goto code_r0x00167c14;
    }
  }
  else if ((UIClickButton *)control == __this->backBtn) {
    if (__this->stateMgr != (UIStateManager *)0x0) {
      UIStateManager::FrGoToPhase(__this->stateMgr,0xe,false,false,false,(void *)0x0);
      return;
    }
  }
  else if ((UISliderCustomize *)control == __this->musicVolumeSlider) {
    fVar34 = (float)method / 100.0;
    __this->musicVolume = fVar34;
    if (__this->userState != (UserState *)0x0) {
      UserState::SetMusicVolume(__this->userState,fVar34,(void *)fVar34);
      if (__this->bPlayMusic != false) {
        return;
      }
      __this->bPlayMusic = true;
      if (__this->userState != (UserState *)0x0) {
        UserState::SetPlayMusic(__this->userState,true,(void *)0x0);
        if (__this->music != (UISliderSwitch *)0x0) {
          pUVar24 = __this->music->m_scroller;
          UnityEngine.Vector2::_ctor
                    (__this_04,(float)extraout_d1_00,(float)((ulonglong)extraout_d1_00 >> 0x20),
                     auStackY_68 + 0x4c);
          if (pUVar24 != (UIScroller *)0x0) {
            UIScroller::set_Velocity(pUVar24,value_00,(void *)0x0);
            if (__this->music != (UISliderSwitch *)0x0) {
              pUVar24 = __this->music->m_scroller;
              if (pUVar24 != (UIScroller *)0x0) goto LAB_001fbc28;
              goto LAB_001fbc38;
            }
          }
        }
      }
    }
  }
  else {
    if ((UISliderCustomize *)control != __this->soundVolumeSlider) {
      return;
    }
    fVar34 = (float)method / 100.0;
    __this->soundVolume = fVar34;
    if (__this->userState != (UserState *)0x0) {
      UserState::SetSoundVolume(__this->userState,fVar34,(void *)fVar34);
      if (__this->bPlaySound != false) {
        return;
      }
      __this->bPlaySound = true;
      if (__this->userState != (UserState *)0x0) {
        UserState::SetPlaySound(__this->userState,true,(void *)0x0);
        if (__this->sound != (UISliderSwitch *)0x0) {
          pUVar24 = __this->sound->m_scroller;
          UnityEngine.Vector2::_ctor
                    (__this_03,(float)extraout_d1,(float)((ulonglong)extraout_d1 >> 0x20),
                     auStackY_68 + 0x44);
          if (pUVar24 != (UIScroller *)0x0) {
            UIScroller::set_Velocity(pUVar24,value,(void *)0x0);
            pUVar13 = __this->sound;
            pUVar24 = (UIScroller *)0x0;
            if (pUVar13 != (UISliderSwitch *)0x0) {
              pUVar24 = pUVar13->m_scroller;
            }
            if (pUVar13 != (UISliderSwitch *)0x0 && pUVar24 != (UIScroller *)0x0) {
LAB_001fbc28:
              UIScroller::set_Moving(pUVar24,true,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001fbc38:
  uVar35 = func_0x00e899f0();
  __this_02 = (void *)uVar35;
  *(undefined4 *)((int)__this_02 + 0x34) = 0x36;
  *(undefined4 *)((int)__this_02 + 0x38) = 0x18;
  *(undefined1 *)((int)__this_02 + 0x6c) = 1;
  *(undefined1 *)((int)__this_02 + 0x6d) = 1;
  *(undefined4 *)((int)__this_02 + 0x70) = 0x3f800000;
  *(undefined4 *)((int)__this_02 + 0x74) = 0x3f800000;
  *(undefined1 *)((int)__this_02 + 0x78) = 1;
  System.Object::_ctor(__this_02,(void *)0x0);
  *(int *)((int)__this_02 + 8) = (int)((ulonglong)uVar35 >> 0x20);
  *(undefined1 *)((int)__this_02 + 0x10) = 0;
  return;
}
