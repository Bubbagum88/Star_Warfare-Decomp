// PasswordUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PasswordUI__HandleEvent (PasswordUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2f3d5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::HandleEvent
               (PasswordUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  bool bVar2;
  System_RuntimeTypeHandle handle;
  UnityEngine_AudioSource *pUVar3;
  Res2DManager *pRVar4;
  System_String *pSVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  AudioManager *__this_00;
  AudioManager *__this_01;
  UnityEngine_AudioClip *value;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Transform *pUVar11;
  System_Type *componentType;
  UnityEngine_AudioSource *__this_03;
  void *method_00;
  void *extraout_r2;
  FrUIText *__this_04;
  UIImage *__this_05;
  UISliderNum *__this_06;
  int *piVar12;
  UnitUI *ui;
  uint uVar13;
  ushort uVar14;
  void *pvVar15;
  float fVar16;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float extraout_s4;
  float extraout_s4_00;
  UnitUI UStack_50;
  Anim *pAStack_38;
  Frame *pFStack_34;
  undefined8 in_stack_ffffffd0;
  
  if (cRam00e729a3 == '\0') {
    func_0x00b9583c(0x1e61);
    cRam00e729a3 = '\x01';
  }
  if ((UITextButton *)control == __this->backTxtBtn) {
    piVar12 = __this->m_Parent;
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = *piVar12;
    if (*(ushort *)(iVar8 + 0xaa) != 0) {
      uVar14 = 0;
      do {
        if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e64fec) {
          puVar9 = (undefined4 *)
                   (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xbc);
          goto LAB_00303f0c;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(ushort *)(iVar8 + 0xaa));
    }
    puVar9 = (undefined4 *)func_0x00b8bcb4(piVar12,_DAT_00e64fec,1);
LAB_00303f0c:
    (*(code *)*puVar9)(piVar12,__this,1,0);
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 8);
  }
  else {
    if ((UITextButton *)control != __this->confirmTxtBtn) {
      if (__this->bError != false) {
        pvVar15 = __this->passwordNum;
        uVar13 = 0;
        while( true ) {
          uVar6 = uVar13;
          if (pvVar15 == (void *)0x0) {
            func_0x00bbf674();
          }
          if ((int)*(uint *)((int)pvVar15 + 0xc) <= (int)uVar6) break;
          if (*(uint *)((int)pvVar15 + 0xc) <= uVar6) {
            uVar7 = func_0x00bc04b4();
            func_0x00bbf534(uVar7,0);
          }
          uVar13 = uVar6 + 1;
          if (((uint)command < 2) && (*(UIControl **)((int)pvVar15 + uVar6 * 4 + 0x10) == control))
          {
            if (cRam00e729a1 == '\0') {
              func_0x00b9583c(0x1e62);
              cRam00e729a1 = '\x01';
            }
            pFStack_34 = (Frame *)0x0;
            pAStack_38 = (Anim *)0x0;
            UStack_50.sDibInfo = (void *)0x0;
            UStack_50.vModule = (void *)0x0;
            __this->bError = false;
            pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar4 == (Res2DManager *)0x0) {
              func_0x00bbf674();
            }
            pvVar15 = pRVar4->vUI;
            if (pvVar15 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar15 + 0xc) < 5) {
              uVar7 = func_0x00bc04b4();
              func_0x00bbf534(uVar7,0);
            }
            ui = *(UnitUI **)((int)pvVar15 + 0x20);
            if (ui == (UnitUI *)0x0) {
              func_0x00bbf674();
            }
            UnitUI::GetModulePositionRect(&UStack_50,(int)ui,0,1,(void *)0x1e);
            UStack_50.vModule = UStack_50.klass;
            UStack_50.sDibInfo = UStack_50.monitor;
            pAStack_38 = UStack_50.vAnim;
            pFStack_34 = UStack_50.vFrame;
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar5 = UIConstant::GetMessage((void *)0x0,0x23,(void *)0x0);
            if (pSVar5 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            pSVar5 = System.String::Replace(pSVar5,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
            __this_04 = __this->passwordTxt;
            pvVar15 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
            color.r = (float)func_0x00ae9298(&UStack_50.vModule,0);
            color.g = (float)extraout_var._0_4_;
            color.b = (float)extraout_var._4_4_;
            color.a = (float)extraout_var._8_4_;
            fVar16 = extraout_s4;
            if (__this_04 == (FrUIText *)0x0) {
              color.r = (float)func_0x00bbf674();
              color.g = (float)extraout_var_00._0_4_;
              color.b = (float)extraout_var_00._4_4_;
              color.a = (float)extraout_var_00._8_4_;
              fVar16 = extraout_s4_00;
            }
            FrUIText::Set(__this_04,_DAT_00e71008,pSVar5,color,fVar16,pvVar15);
            __this_05 = __this->warningImg;
            if (__this_05 == (UIImage *)0x0) {
              func_0x00bbf674();
            }
            uVar13 = 0;
            UIImage::SetTexture(__this_05,ui,1,0x1f,(void *)0x0);
            while( true ) {
              pvVar15 = __this->passwordNum;
              if (pvVar15 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(int *)((int)pvVar15 + 0xc) <= (int)uVar13) break;
              pvVar15 = __this->passwordNum;
              if (pvVar15 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar15 + 0xc) <= uVar13) {
                uVar7 = func_0x00bc04b4();
                func_0x00bbf534(uVar7,0);
              }
              __this_06 = *(UISliderNum **)((int)pvVar15 + uVar13 * 4 + 0x10);
              if (__this_06 == (UISliderNum *)0x0) {
                func_0x00bbf674();
              }
              UISliderNum::SetSelection(__this_06,0,(void *)0x0);
              uVar13 = uVar13 + 1;
            }
            return;
          }
        }
      }
      return;
    }
    piVar12 = __this->m_Parent;
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = *piVar12;
    if (*(ushort *)(iVar8 + 0xaa) != 0) {
      uVar14 = 0;
      do {
        if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e64fec) {
          puVar9 = (undefined4 *)
                   (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xbc);
          goto LAB_00303f94;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(ushort *)(iVar8 + 0xaa));
    }
    puVar9 = (undefined4 *)func_0x00b8bcb4(piVar12,_DAT_00e64fec,1);
LAB_00303f94:
    (*(code *)*puVar9)(piVar12,__this,0,0);
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
  }
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = (void *)0x0;
  __this_01 = (AudioManager *)(uint)bRam00e72d27;
  if (__this_01 == (AudioManager *)0x0) {
    func_0x00b9583c(0x5dc);
    __this_01 = (AudioManager *)0xa699cf;
    bRam00e72d27 = 1;
    pvVar15 = extraout_r2;
  }
  value = AudioManager::LoadSound(__this_01,pSVar5,pvVar15);
  if (value == (UnityEngine_AudioClip *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)value,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = System.String::Concat((void *)0x0,_DAT_00e70cb0,pSVar5,(void *)0x0);
  __this_02 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
  UnityEngine.GameObject::_ctor(__this_02,pSVar5,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
  pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar10,pUVar11,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
  pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar17._0_12_ =
       UnityEngine.Transform::get_position
                 ((UnityEngine_Transform *)((int)register0x00000054 + -0x2c),pUVar11);
  auVar17._12_4_ = extraout_s3;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    auVar17._0_4_ = func_0x00bbf674();
    auVar17._4_12_ = extraout_var_01;
  }
  UnityEngine.Transform::set_position
            (pUVar10,auVar17._0_12_,(void *)((ulonglong)in_stack_ffffffd0 >> 0x20));
  handle.value = _DAT_00e63358;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    auVar17._0_4_ = func_0x00ba83b8();
    auVar17._4_12_ = extraout_var_02;
  }
  componentType = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    auVar17._0_4_ = func_0x00bbf674();
    auVar17._4_12_ = extraout_var_03;
  }
  __this_03 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::AddComponent(__this_02,componentType,(void *)0x0);
  pUVar3 = (UnityEngine_AudioSource *)0x0;
  if (((__this_03 == (UnityEngine_AudioSource *)0x0) || (__this_03->klass != _DAT_00e6509c)) ||
     (pUVar3 = __this_03, __this_03 == (UnityEngine_AudioSource *)0x0)) {
    __this_03 = pUVar3;
    func_0x00bbf674();
    UnityEngine.AudioSource::set_clip(__this_03,value,(void *)0x0);
    pvVar15 = (void *)__this_00->soundVolume;
    fVar16 = (float)func_0x00bbf674();
    UnityEngine.AudioSource::set_volume(__this_03,fVar16,pvVar15);
    func_0x00bbf674();
    UnityEngine.AudioSource::Play(__this_03,(void *)0x0);
    func_0x00bbf674();
    bVar2 = true;
  }
  else {
    bVar2 = false;
    UnityEngine.AudioSource::set_clip(__this_03,value,(void *)0x0);
    UnityEngine.AudioSource::set_volume(__this_03,auVar17._0_4_,(void *)__this_00->soundVolume);
    UnityEngine.AudioSource::Play(__this_03,(void *)0x0);
  }
  UnityEngine.AudioSource::set_playOnAwake(__this_03,false,(void *)0x0);
  bVar1 = __this_00->bMuteSound;
  if (bVar2) {
    func_0x00bbf674();
  }
  UnityEngine.AudioSource::set_mute(__this_03,bVar1 != false,(void *)0x0);
  if (value == (UnityEngine_AudioClip *)0x0) {
    func_0x00bbf674();
  }
  fVar16 = UnityEngine.AudioClip::get_length(value,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    fVar16 = (float)func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this_02,fVar16,method_00);
  return;
}
