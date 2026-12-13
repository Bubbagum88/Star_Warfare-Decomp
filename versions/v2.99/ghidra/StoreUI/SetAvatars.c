// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StoreUI__SetAvatars (StoreUI_o* __this, uint8_t type, const MethodInfo* method);
// RVA 0x13a624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::SetAvatars(StoreUI *__this,byte type,void *method)

{
  UnityEngine_Vector3 pos;
  ThirdPersonStandardCameraScript *pTVar1;
  Timer *pTVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  UIControl *pUVar7;
  System_String *pSVar8;
  undefined4 uVar9;
  Res2DManager *pRVar10;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_Transform *pUVar12;
  undefined4 uVar13;
  Weapon *pWVar14;
  UISliderAvatar_Avatar3D *avatar;
  UI3DFrame *pUVar15;
  uint *puVar16;
  UnityEngine_Transform *pUVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  UnityEngine_Camera *pUVar20;
  UIImage *pUVar21;
  int iVar22;
  Armor *pAVar23;
  UIPanelX *__this_00;
  uint type_00;
  UnitUI *ui;
  uint index;
  int index_00;
  void *method_00;
  void *pvVar24;
  float fVar25;
  void *pvVar26;
  UIAvatar3D *pUVar27;
  int *piVar28;
  uint uVar29;
  ShopAndCustomize *__this_01;
  UISliderAvatar *pUVar30;
  UserState *__this_02;
  UI3DFrame **ppUVar31;
  uint uVar32;
  UI3DFrame *pUVar33;
  void **ppvVar34;
  uint in_fpscr;
  void *pvVar35;
  void *pvVar36;
  UnityEngine_Vector3 UVar38;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 UVar37;
  undefined1 extraout_var [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar40 [16];
  undefined8 extraout_d1;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_04 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_19 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_20 [12];
  undefined1 auVar59 [16];
  undefined1 extraout_var_21 [12];
  undefined1 auVar60 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 auVar61 [16];
  undefined1 extraout_var_32 [12];
  undefined1 auVar62 [16];
  undefined4 extraout_s3;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect rect_00;
  undefined1 extraout_var_36 [12];
  undefined1 auVar65 [16];
  undefined1 extraout_var_37 [12];
  undefined1 auVar66 [16];
  undefined1 extraout_var_38 [12];
  undefined1 auVar67 [16];
  undefined1 extraout_var_39 [12];
  undefined1 auVar68 [16];
  undefined1 extraout_var_40 [12];
  undefined1 auVar69 [16];
  undefined1 extraout_var_41 [12];
  undefined1 auVar70 [16];
  undefined1 extraout_var_42 [12];
  undefined1 auVar71 [16];
  undefined1 extraout_var_43 [12];
  undefined1 auVar72 [16];
  undefined1 extraout_var_44 [12];
  undefined1 auVar73 [16];
  undefined1 extraout_var_45 [12];
  undefined1 auVar74 [16];
  undefined1 extraout_var_46 [12];
  undefined1 auVar75 [16];
  undefined1 extraout_var_47 [12];
  undefined1 auVar76 [16];
  undefined1 extraout_var_48 [12];
  undefined1 auVar77 [16];
  undefined1 extraout_var_49 [12];
  undefined1 auVar78 [16];
  undefined1 extraout_var_50 [12];
  undefined1 auVar79 [16];
  undefined1 extraout_var_51 [12];
  undefined1 auVar80 [16];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_52 [12];
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_54 [12];
  undefined1 auVar81 [12];
  undefined1 extraout_var_55 [12];
  undefined1 extraout_var_56 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s6;
  float extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  float extraout_s9;
  float extraout_s9_00;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  UnityEngine_Rect rct;
  UnityEngine_Vector3 rotation;
  UnityEngine_Vector3 rotation_00;
  UnityEngine_GameObject *pUStack_294;
  GameWorld *pGStack_290;
  int iStack_19c;
  void *pvStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_180 [12];
  undefined1 auStack_174 [84];
  UnityEngine_Transform *pUStack_120;
  float fStack_11c;
  float fStack_118;
  undefined1 auStack_114 [8];
  float fStack_10c;
  undefined1 auStack_108 [16];
  UnityEngine_GameObject *pUStack_f8;
  ThirdPersonStandardCameraScript *pTStack_f4;
  UnityEngine_Camera *pUStack_f0;
  undefined1 auStack_e8 [32];
  Player *pPStack_c8;
  UnityEngine_AudioSource *pUStack_c4;
  GameConfig *pGStack_c0;
  GameWorld *pGStack_bc;
  Player *pPStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  GameWorld *pGStack_90;
  UnityEngine_GameObject *pUStack_8c;
  WeaponAdjuster *pWStack_88;
  ThirdPersonStandardCameraScript *pTStack_80;
  Timer *pTStack_7c;
  UnityEngine_GameObject *pUStack_78;
  UnityEngine_GameObject *pUStack_74;
  ThirdPersonStandardCameraScript *apTStack_70 [2];
  
  type_00 = (uint)type;
  if (cRam00e62fba == '\0') {
    func_0x00b9583c(0x27ce);
    cRam00e62fba = '\x01';
  }
  uVar29 = 0;
  pUStack_78 = (UnityEngine_GameObject *)0x0;
  pTStack_7c = (Timer *)0x0;
  pTStack_80 = (ThirdPersonStandardCameraScript *)0x0;
  while( true ) {
    pvVar26 = __this->avatarNavListImg;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar26,_DAT_00e68abc);
    if (iVar5 <= (int)uVar29) break;
    iVar5 = 0;
    while( true ) {
      pvVar26 = __this->avatarNavListImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar26 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,uVar29,_DAT_00e68ab8);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar26,_DAT_00e68a58)
      ;
      if (iVar6 <= iVar5) break;
      pvVar26 = __this->avatarNavListImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar26 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,uVar29,_DAT_00e68ab8);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar26,iVar5,_DAT_00e68a54);
      if (pUVar7 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar7,false,(void *)0x0);
      if (type_00 == uVar29) {
        pvVar26 = __this->avatarNavListImg;
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar26 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar26,type_00,_DAT_00e68ab8);
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar26,iVar5,_DAT_00e68a54);
        if (pUVar7 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar7,true,(void *)0x0);
      }
      iVar5 = iVar5 + 1;
    }
    uVar29 = uVar29 + 1;
  }
  auStack_a0[0] = type;
  pvVar26 = (void *)func_0x00bcd24c(_DAT_00e6379c,(UnityEngine_Transform *)auStack_a0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = System.String::Concat((void *)0x0,_DAT_00e71c64,pvVar26,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
  __this_01 = (ShopAndCustomize *)__this->stateMgr;
  if (__this_01 == (ShopAndCustomize *)0x0) {
    func_0x00bbf674();
    __this_01 = (ShopAndCustomize *)0x0;
  }
  else {
    pvVar26 = __this_01->klass;
    if (((uint)*(byte *)((int)pvVar26 + 0xac) < (uint)*(byte *)(_DAT_00e65210 + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar26 + 0x58) + (uint)*(byte *)(_DAT_00e65210 + 0xac) * 4 + -4) !=
        _DAT_00e65210)) {
      func_0x00bec858(&pUStack_74,*(undefined4 *)((int)pvVar26 + 0x18));
      uVar9 = func_0x00bc0478(pUStack_74);
      func_0x00bbf534(uVar9,0);
      func_0x00bf260c(&pUStack_74);
      func_0x00bbf674();
    }
    pvVar26 = __this_01->klass;
    if (((uint)*(byte *)((int)pvVar26 + 0xac) < (uint)*(byte *)(_DAT_00e65210 + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar26 + 0x58) + (uint)*(byte *)(_DAT_00e65210 + 0xac) * 4 + -4) !=
        _DAT_00e65210)) {
      func_0x00bec858(apTStack_70,*(undefined4 *)((int)pvVar26 + 0x18));
      uVar9 = func_0x00bc0478(apTStack_70[0]);
      __this_01 = (ShopAndCustomize *)0x0;
      func_0x00bbf534(uVar9,0);
      func_0x00bf260c(apTStack_70);
    }
  }
  ShopAndCustomize::LoadAllAvatar(__this_01,type_00,true,true,(void *)0x0);
  pUVar30 = __this->swapAvatar;
  bVar4 = __this->curTag;
  if (pUVar30 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  if (bVar4 == type_00) {
    UISliderAvatar::ClearWithoutDestroyObj(pUVar30,(void *)0x0);
  }
  else {
    UISliderAvatar::Clear(pUVar30,(void *)0x0);
  }
  pUVar30 = __this->swapAvatar;
  if (pUVar30 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  pUVar30->m_num = 0;
  __this->curTag = type;
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar26 = pRVar10->vUI;
  if (pvVar26 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar26 + 0xc) < 0xb) {
    uVar9 = func_0x00bc04b4();
    func_0x00bbf534(uVar9,0);
  }
  ui = *(UnitUI **)((int)pvVar26 + 0x38);
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(auStack_b0,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero((UnityEngine_Transform *)auStack_a0,(void *)0x0);
  pTStack_80 = (ThirdPersonStandardCameraScript *)auStack_a0._0_4_;
  pTStack_7c = (Timer *)auStack_a0._4_4_;
  pUStack_78 = (UnityEngine_GameObject *)auStack_a0._8_4_;
  pUVar27 = __this->avatarFrame;
  if (pUVar27 == (UIAvatar3D *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = UI3DFrame::GetModel((UI3DFrame *)pUVar27,(void *)0x0);
  if (pUVar11 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 100);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar5 + 0xc) < 2) {
    uVar9 = func_0x00bc04b4();
    func_0x00bbf534(uVar9,0);
  }
  pSVar8 = *(System_String **)(iVar5 + 0x14);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = UnityEngine.Transform::Find(pUVar12,pSVar8,(void *)0x0);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_108,pUVar12);
  uVar9 = auStack_108._0_4_;
  UnityEngine.Vector3::get_zero(&pGStack_90,(void *)0x0);
  __this_02 = __this->userState;
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  if (type_00 < 5) {
    pvVar26 = UserState::GetArmor(__this_02,(void *)0x0);
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar26 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar26,type_00,_DAT_00e68a98);
    if (type_00 == 4) {
      func_0x00ae7d38(&pTStack_80,0xbf3923a3,0x3fcccccd,0x40547ae1,0);
    }
    else {
      pUVar27 = __this->avatarFrame;
      if (pUVar27 == (UIAvatar3D *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UI3DFrame::GetModel((UI3DFrame *)pUVar27,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 100);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar5 + 0xc) <= type_00) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      pSVar8 = *(System_String **)(iVar5 + type_00 * 4 + 0x10);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.Transform::Find(pUVar12,pSVar8,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a0,pUVar12);
      pTStack_80 = (ThirdPersonStandardCameraScript *)auStack_a0._0_4_;
      pTStack_7c = (Timer *)auStack_a0._4_4_;
      pUStack_78 = (UnityEngine_GameObject *)auStack_a0._8_4_;
    }
    pvVar24 = __this->m_equipSel;
    if (pvVar24 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar24 + 0xc) <= type_00) {
      uVar13 = func_0x00bc04b4();
      func_0x00bbf534(uVar13,0);
    }
    iVar5 = *(int *)((int)pvVar24 + type_00 * 4 + 0x10);
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar26,iVar5,_DAT_00e68a9c);
    if (pvVar24 == (void *)0x0) {
      func_0x00bbf674();
    }
    Armor::get_Center((Armor *)auStack_a0,pvVar24);
    pUVar30 = __this->swapAvatar;
    auStack_108._4_4_ = (UnityEngine_GameObject *)0x0;
    auStack_108._0_4_ = (void *)0x0;
    auVar61._0_4_ =
         func_0x00ae916c(auStack_108,uVar9,(float)auStack_a0._8_4_ * 1.2 + (float)pTStack_7c,0);
    auVar61._4_12_ = extraout_var_31;
    UVar37 = auVar61._0_8_;
    if (pUVar30 == (UISliderAvatar *)0x0) {
      auVar62._0_4_ = func_0x00bbf674();
      auVar62._4_12_ = extraout_var_32;
      UVar37 = auVar62._0_8_;
    }
    auVar63._0_8_ = UISliderAvatar::ToPixelScreen((UISliderAvatar *)&pGStack_90,UVar37,pUVar30);
    iVar5 = 0;
    pGStack_290 = pGStack_90;
    auVar63._8_4_ = pGStack_90;
    auVar63._12_4_ = extraout_s3;
    auVar64._4_12_ = auVar63._4_12_;
    auVar64._0_4_ = 0xbca3d70a;
    fVar82 = (float)uVar9 + -0.02;
    fVar25 = (float)pGStack_90 + -60.0;
    pUStack_294 = pUStack_8c;
    fVar83 = (float)pUStack_8c + -67.5;
    iStack_19c = 0;
    while( true ) {
      if (pvVar26 == (void *)0x0) {
        auVar64._0_4_ = func_0x00bbf674();
        auVar64._4_12_ = extraout_var_34;
      }
      iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar26,_DAT_00e68aa4)
      ;
      if (iVar6 <= iVar5) break;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
        iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e68aa4);
        func_0x00bbf674();
      }
      else {
        iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar26,_DAT_00e68aa4);
      }
      func_0x00112ae4(iVar5,iVar6);
      pAVar23 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index_00,_DAT_00e68a9c);
      if (pAVar23 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = Armor::get_Equipment(pAVar23,(void *)0x0);
      __this_00 = (UIPanelX *)func_0x00bcd2dc(_DAT_00e65214);
      UISliderAvatar.Avatar3D::_ctor(__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xdc);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pAVar23 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index_00,_DAT_00e68a9c);
      if (pAVar23 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = Armor::GetArmorID(pAVar23,(void *)0x0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      puVar16 = *(uint **)(iVar6 + 8);
      if (*puVar16 <= (uint)bVar4) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
        puVar16 = *(uint **)(iVar6 + 8);
      }
      uVar29 = puVar16[2];
      if (uVar29 <= type_00) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      pvVar24 = *(void **)(iVar6 + (uVar29 * bVar4 + type_00) * 4 + 0x10);
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
      }
      __this_00[1].m_Parent = pvVar24;
      auStack_a0._12_4_ = (WeaponAdjuster *)0x0;
      auStack_a0._8_4_ = (void *)0x0;
      auStack_a0._4_4_ = (Timer *)0x0;
      auStack_a0._0_4_ = (UnityEngine_GameObject *)0x0;
      func_0x00ae90c0(auStack_a0,0,0,0x43fa0000,0x44160000,0);
      auStack_108._8_4_ = (UnityEngine_GameObject *)0x0;
      auStack_108._4_4_ = (UnityEngine_GameObject *)0x0;
      auStack_108._0_4_ = (void *)0x0;
      func_0x00ae7d38(auStack_108,uVar9,pTStack_7c,pUStack_78,0);
      pWStack_88 = (WeaponAdjuster *)0x0;
      pUStack_8c = (UnityEngine_GameObject *)0x0;
      pGStack_90 = (GameWorld *)0x0;
      func_0x00ae7d38(&pGStack_90,0,0x434d0000,0,0);
      pUVar15 = (UI3DFrame *)func_0x00bcd2dc(_DAT_00e65218);
      rect_00.m_YMin = (float)extraout_var_35._0_4_;
      rect_00.m_Width = (float)extraout_var_35._4_4_;
      rect_00.m_Height = (float)extraout_var_35._8_4_;
      rect_00.m_XMin = extraout_s0_00;
      rotation_00.y = (float)extraout_s8_00;
      rotation_00.x = (float)extraout_s7_00;
      rotation_00.z = extraout_s9_00;
      UVar38.y = (float)extraout_s5_00;
      UVar38.x = (float)extraout_s4_00;
      UVar38.z = extraout_s6_00;
      UI3DFrame::_ctor(pUVar15,rect_00,UVar38,rotation_00,(void *)auStack_a0._0_4_);
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
        ppvVar34 = (void **)0x40;
        pURam00000040 = pUVar15;
        func_0x00bbf674();
      }
      else {
        ppvVar34 = &__this_00[1].monitor;
        *ppvVar34 = pUVar15;
      }
      pUVar15 = *ppvVar34;
      if (pUVar15 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      UI3DFrame::SetModel(pUVar15,pUVar11,(void *)0x0);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pAVar23 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index_00,_DAT_00e68a9c);
      if (pAVar23 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = Armor::GetArmorID(pAVar23,(void *)0x0);
      pvVar24 = __this->m_equipSel;
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar24 + 0xc) <= type_00) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      if ((uint)bVar4 == *(uint *)((int)pvVar24 + type_00 * 4 + 0x10)) {
        iStack_19c = iVar5;
      }
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = *ppvVar34;
      if (pUVar15 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UI3DFrame::GetModel(pUVar15,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 100);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= type_00) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      pSVar8 = *(System_String **)(iVar6 + type_00 * 4 + 0x10);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.Transform::Find(pUVar12,pSVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = *ppvVar34;
      if (bVar3) {
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar12,(void *)0x0);
      }
      else {
        pUVar33 = pUVar15;
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
          pUVar33 = *ppvVar34;
        }
        if (pUVar33 == (UI3DFrame *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = UI3DFrame::GetModel(pUVar33,(void *)0x0);
      }
      if (pUVar15 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      UI3DFrame::AddSubModel(pUVar15,pUVar11,(void *)0x0);
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = *ppvVar34;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index_00,_DAT_00e68a9c);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Armor::get_Center((Armor *)auStack_a0,pvVar24);
      uVar13 = auStack_a0._0_4_;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index_00,_DAT_00e68a9c);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Armor::get_Center((Armor *)auStack_108,pvVar24);
      uVar18 = auStack_108._8_4_;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index_00,_DAT_00e68a9c);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Armor::get_Center((Armor *)&pGStack_90,pvVar24);
      auStack_b0._8_4_ = 0.0;
      auStack_b0._4_4_ = (void *)0x0;
      auStack_b0._0_4_ = (WeaponConfig *)0x0;
      auVar65._0_4_ = func_0x00ae7d38(auStack_b0,uVar13,uVar18,pUStack_8c,0);
      auVar65._4_12_ = extraout_var_36;
      UVar38 = auVar65._0_12_;
      if (pUVar15 == (UI3DFrame *)0x0) {
        auVar66._0_4_ = func_0x00bbf674();
        auVar66._4_12_ = extraout_var_37;
        UVar38 = auVar66._0_12_;
      }
      UI3DFrame::set_CenterOffset(pUVar15,UVar38,(void *)auStack_b0._0_4_);
      if (type_00 == 4) {
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        pAVar23 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar26,index_00,_DAT_00e68a9c);
        if (pAVar23 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = Armor::GetArmorID(pAVar23,(void *)0x0);
        if (bVar4 == 0xf) {
LAB_0014da58:
          if (__this_00 == (UIPanelX *)0x0) {
            func_0x00bbf674();
          }
          pUVar15 = *ppvVar34;
          uVar13 = 0x43a50000;
LAB_0014da88:
          uVar18 = 0;
          uVar19 = 0;
        }
        else {
          if (pvVar26 == (void *)0x0) {
            func_0x00bbf674();
          }
          pAVar23 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar26,index_00,_DAT_00e68a9c);
          if (pAVar23 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          bVar4 = Armor::GetArmorID(pAVar23,(void *)0x0);
          if (bVar4 == 0x17) goto LAB_0014da58;
          if (pvVar26 == (void *)0x0) {
            func_0x00bbf674();
          }
          pAVar23 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar26,index_00,_DAT_00e68a9c);
          if (pAVar23 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          bVar4 = Armor::GetArmorID(pAVar23,(void *)0x0);
          if (bVar4 != 0x15) {
            if (pvVar26 == (void *)0x0) {
              func_0x00bbf674();
            }
            pAVar23 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar26,index_00,_DAT_00e68a9c);
            if (pAVar23 == (Armor *)0x0) {
              func_0x00bbf674();
            }
            bVar4 = Armor::GetArmorID(pAVar23,(void *)0x0);
            if (__this_00 == (UIPanelX *)0x0) {
              func_0x00bbf674();
            }
            pUVar15 = *ppvVar34;
            if (bVar4 != 0x18) {
              uVar18 = 0x43870000;
              uVar13 = 0;
              uVar19 = 0x43a50000;
              goto LAB_0014da8c;
            }
            uVar13 = 0x43160000;
            goto LAB_0014da88;
          }
          if (__this_00 == (UIPanelX *)0x0) {
            func_0x00bbf674();
          }
          pUVar15 = *ppvVar34;
          uVar18 = 0xc1200000;
          uVar13 = 0x43a50000;
          uVar19 = 0x41f00000;
        }
LAB_0014da8c:
        auStack_a0._8_4_ = (void *)0x0;
        auStack_a0._4_4_ = (Timer *)0x0;
        auStack_a0._0_4_ = (UnityEngine_GameObject *)0x0;
        auVar67._0_4_ = func_0x00ae7d38(auStack_a0,uVar18,uVar13,uVar19,0);
        auVar67._4_12_ = extraout_var_38;
        UVar38 = auVar67._0_12_;
        if (pUVar15 == (UI3DFrame *)0x0) {
          auVar68._0_4_ = func_0x00bbf674();
          auVar68._4_12_ = extraout_var_39;
          UVar38 = auVar68._0_12_;
        }
        UI3DFrame::SetRotate(pUVar15,UVar38,(void *)auStack_a0._0_4_);
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
        }
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xe0);
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        pAVar23 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar26,index_00,_DAT_00e68a9c);
        if (pAVar23 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = Armor::GetArmorID(pAVar23,(void *)0x0);
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        puVar16 = *(uint **)(iVar6 + 8);
        if (*puVar16 <= (uint)bVar4) {
          uVar13 = func_0x00bc04b4();
          func_0x00bbf534(uVar13,0);
          puVar16 = *(uint **)(iVar6 + 8);
        }
        uVar29 = puVar16[2];
        if (uVar29 == 0) {
          uVar13 = func_0x00bc04b4();
          func_0x00bbf534(uVar13,0);
        }
        __this_00[1].m_Id = *(int *)(iVar6 + uVar29 * bVar4 * 4 + 0x10);
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xe0);
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        pAVar23 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar26,index_00,_DAT_00e68a9c);
        if (pAVar23 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = Armor::GetArmorID(pAVar23,(void *)0x0);
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        puVar16 = *(uint **)(iVar6 + 8);
        if (*puVar16 <= (uint)bVar4) {
          uVar13 = func_0x00bc04b4();
          func_0x00bbf534(uVar13,0);
          puVar16 = *(uint **)(iVar6 + 8);
        }
        uVar29 = puVar16[2];
        if (uVar29 < 2) {
          uVar13 = func_0x00bc04b4();
          func_0x00bbf534(uVar13,0);
        }
        __this_00[1].m_Rect.m_XMin = *(float *)(iVar6 + uVar29 * bVar4 * 4 + 0x14);
      }
      else {
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
        }
        pUVar15 = *ppvVar34;
        auStack_a0._8_4_ = (void *)0x0;
        auStack_a0._4_4_ = (Timer *)0x0;
        auStack_a0._0_4_ = (UnityEngine_GameObject *)0x0;
        auVar69._0_4_ = func_0x00ae7d38(auStack_a0,0,0x434d0000,0,0);
        auVar69._4_12_ = extraout_var_40;
        UVar38 = auVar69._0_12_;
        if (pUVar15 == (UI3DFrame *)0x0) {
          auVar70._0_4_ = func_0x00bbf674();
          auVar70._4_12_ = extraout_var_41;
          UVar38 = auVar70._0_12_;
        }
        UI3DFrame::SetRotate(pUVar15,UVar38,(void *)auStack_a0._0_4_);
      }
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
        pUVar15 = *ppvVar34;
        func_0x00bbf674();
        pvVar24 = pvRam00000044;
        func_0x00bbf674();
        pvVar35 = pvRam00000044;
        func_0x00bbf674();
        pvVar36 = pvRam00000044;
      }
      else {
        pvVar35 = __this_00[1].m_Parent;
        pUVar15 = *ppvVar34;
        pvVar24 = pvVar35;
        pvVar36 = pvVar35;
      }
      auStack_a0._8_4_ = (UnityEngine_GameObject *)0x0;
      auStack_a0._4_4_ = (Timer *)0x0;
      auStack_a0._0_4_ = (ThirdPersonStandardCameraScript *)0x0;
      auVar71._0_4_ = func_0x00ae7d38(auStack_a0,pvVar24,pvVar35,pvVar36,0);
      auVar71._4_12_ = extraout_var_42;
      UVar38 = auVar71._0_12_;
      if (pUVar15 == (UI3DFrame *)0x0) {
        auVar72._0_4_ = func_0x00bbf674();
        auVar72._4_12_ = extraout_var_43;
        UVar38 = auVar72._0_12_;
      }
      UI3DFrame::SetScale(pUVar15,UVar38,(void *)auStack_a0._0_4_);
      pvVar24 = __this_00[1].m_Parent;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar35 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index_00,_DAT_00e68a9c);
      if (pvVar35 == (void *)0x0) {
        func_0x00bbf674();
      }
      Armor::get_Center((Armor *)auStack_108,pvVar35);
      fVar85 = ((float)pvVar24 + -1.2) * (float)auStack_108._8_4_;
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = *ppvVar34;
      pWStack_88 = (WeaponAdjuster *)0x0;
      pUStack_8c = (UnityEngine_GameObject *)0x0;
      pGStack_90 = (GameWorld *)0x0;
      auVar73._0_4_ = func_0x00ae7d38(&pGStack_90,uVar9,(float)pTStack_7c - fVar85,pUStack_78,0);
      auVar73._4_12_ = extraout_var_44;
      UVar38 = auVar73._0_12_;
      if (pUVar15 == (UI3DFrame *)0x0) {
        auVar74._0_4_ = func_0x00bbf674();
        auVar74._4_12_ = extraout_var_45;
        UVar38 = auVar74._0_12_;
      }
      UI3DFrame::SetPosition(pUVar15,UVar38,pGStack_90);
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = *ppvVar34;
      if (pUVar15 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UI3DFrame::GetModel(pUVar15,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.Transform::Find(pUVar12,_DAT_00e71020,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pTVar2 = pTStack_7c;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index_00,_DAT_00e68a9c);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Armor::get_Center((Armor *)auStack_b0,pvVar24);
      pPStack_b8 = (Player *)0x0;
      pGStack_bc = (GameWorld *)0x0;
      pGStack_c0 = (GameConfig *)0x0;
      auVar75._0_4_ =
           func_0x00ae7d38(&pGStack_c0,fVar82,(float)pTVar2 + (float)auStack_b0._8_4_ + 0.02,
                           0x40200000,0);
      auVar75._4_12_ = extraout_var_46;
      UVar38 = auVar75._0_12_;
      if (pUVar17 == (UnityEngine_Transform *)0x0) {
        auVar76._0_4_ = func_0x00bbf674();
        auVar76._4_12_ = extraout_var_47;
        UVar38 = auVar76._0_12_;
      }
      UnityEngine.Transform::set_position(pUVar17,UVar38,pGStack_c0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar20 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      if (pUVar20 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar20,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::LookAt(pUVar12,pUVar17,(void *)0x0);
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = *ppvVar34;
      if (pUVar15 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UI3DFrame::GetModel(pUVar15,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.Transform::Find(pUVar12,_DAT_00e71024,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pTVar2 = pTStack_7c;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index_00,_DAT_00e68a9c);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Armor::get_Center((Armor *)(auStack_e8 + 0x1c),pvVar24);
      auStack_e8._24_4_ = (GameConfig *)0x0;
      auStack_e8._20_4_ = (Player *)0x0;
      auStack_e8._16_4_ = (ThirdPersonStandardCameraScript *)0x0;
      auVar77._0_4_ =
           func_0x00ae7d38(auStack_e8 + 0x10,fVar82,(float)pTVar2 + (float)pUStack_c4 + 0.02,
                           0x40200000,0);
      auVar77._4_12_ = extraout_var_48;
      UVar38 = auVar77._0_12_;
      if (pUVar17 == (UnityEngine_Transform *)0x0) {
        auVar78._0_4_ = func_0x00bbf674();
        auVar78._4_12_ = extraout_var_49;
        UVar38 = auVar78._0_12_;
      }
      UnityEngine.Transform::set_position(pUVar17,UVar38,(void *)auStack_e8._16_4_);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar20 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      if (pUVar20 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar20,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::LookAt(pUVar12,pUVar17,(void *)0x0);
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = *ppvVar34;
      if (pUVar15 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UI3DFrame::GetModel(pUVar15,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.Transform::Find(pUVar12,_DAT_00e71c68,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pTVar2 = pTStack_7c;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index_00,_DAT_00e68a9c);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Armor::get_Center((Armor *)auStack_e8,pvVar24);
      pUStack_f0 = (UnityEngine_Camera *)0x0;
      pTStack_f4 = (ThirdPersonStandardCameraScript *)0x0;
      pUStack_f8 = (UnityEngine_GameObject *)0x0;
      auVar79._0_4_ =
           func_0x00ae7d38(&pUStack_f8,fVar82,(float)pTVar2 + (float)auStack_e8._8_4_ + 0.02,
                           0x40200000,0);
      auVar79._4_12_ = extraout_var_50;
      UVar38 = auVar79._0_12_;
      if (pUVar17 == (UnityEngine_Transform *)0x0) {
        auVar80._0_4_ = func_0x00bbf674();
        auVar80._4_12_ = extraout_var_51;
        UVar38 = auVar80._0_12_;
      }
      UnityEngine.Transform::set_position(pUVar17,UVar38,pUStack_f8);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar20 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      if (pUVar20 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar20,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::LookAt(pUVar12,pUVar17,(void *)0x0);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pAVar23 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index_00,_DAT_00e68a9c);
      if (pAVar23 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = Armor::get_Level(pAVar23,(void *)0x0);
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
      }
      *(byte *)&__this_00[1].m_Rect.m_Width = bVar4;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pAVar23 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index_00,_DAT_00e68a9c);
      if (pAVar23 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = Armor::get_Mithril(pAVar23,(void *)0x0);
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
      }
      *(bool *)((int)&__this_00[1].m_Rect.m_Width + 1) = iVar6 != 0;
      piVar28 = *ppvVar34;
      if (piVar28 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*piVar28 + 0x124))(piVar28,*(undefined4 *)(*piVar28 + 0x128));
      pUVar21 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar21,(void *)0x0);
      __this_00[1].klass = pUVar21;
      if (pUVar21 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar21,ui,0,0xd,(void *)0x0);
      pUVar21 = __this_00[1].klass;
      if (pUVar21 == (UIImage *)0x0) {
        func_0x00bbf674();
        UIImage::GetObjectRect((UIImage *)auStack_a0,(void *)0x0);
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_52._0_4_;
        value_01.m_Width = (float)extraout_var_52._4_4_;
        value_01.m_Height = (float)extraout_var_52._8_4_;
      }
      else {
        value_01 = UIImage::GetObjectRect((UIImage *)auStack_a0,pUVar21);
      }
      UIImage::set_Rect(pUVar21,value_01,(void *)auStack_a0._0_4_);
      auStack_108._12_4_ = (UnityEngine_Camera *)0x0;
      auStack_108._8_4_ = (UnityEngine_GameObject *)0x0;
      auStack_108._4_4_ = (UnityEngine_GameObject *)0x0;
      auStack_108._0_4_ = (void *)0x0;
      value_02.m_XMin = (float)func_0x00ae90c0(auStack_108,fVar25,fVar83,0x42f00000,0x43070000,0);
      value_02.m_YMin = (float)extraout_var_53._0_4_;
      value_02.m_Width = (float)extraout_var_53._4_4_;
      value_02.m_Height = (float)extraout_var_53._8_4_;
      UIControl::set_Rect((UIControl *)__this_00,value_02,(void *)auStack_108._0_4_);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pAVar23 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index_00,_DAT_00e68a9c);
      if (pAVar23 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = Armor::GetArmorID(pAVar23,(void *)0x0);
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
        UIControl::set_Id((UIControl *)0x0,(uint)bVar4,(void *)0x0);
        func_0x00bbf674();
        pvVar24 = *ppvVar34;
        func_0x00bbf674();
      }
      else {
        UIControl::set_Id((UIControl *)__this_00,(uint)bVar4,(void *)0x0);
        pvVar24 = *ppvVar34;
      }
      (**(code **)((int)__this_00->klass + 300))
                (__this_00,pvVar24,*(undefined4 *)((int)__this_00->klass + 0x130));
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
        pUVar21 = pURam0000003c;
        func_0x00bbf674();
      }
      else {
        pUVar21 = __this_00[1].klass;
      }
      (**(code **)((int)__this_00->klass + 300))
                (__this_00,pUVar21,*(undefined4 *)((int)__this_00->klass + 0x130));
      if (__this_00 == (UIPanelX *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x124))
                (__this_00,*(undefined4 *)((int)__this_00->klass + 0x128));
      pUVar30 = __this->swapAvatar;
      if (pUVar30 == (UISliderAvatar *)0x0) {
        func_0x00bbf674();
      }
      auVar64._0_4_ =
           (**(code **)((int)pUVar30->klass + 0x13c))
                     (pUVar30,__this_00,*(undefined4 *)((int)pUVar30->klass + 0x140));
      auVar64._4_12_ = extraout_var_33;
      iVar5 = iVar5 + 1;
    }
  }
  else {
    pvVar26 = UserState::GetWeapons(__this_02,(void *)0x0);
    func_0x00ae7d38(&pTStack_80,0xbf3923a3,0x3f8ccccd,0x40547ae1,0);
    pvVar24 = __this->m_equipSel;
    if (pvVar24 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar24 + 0xc) <= type_00) {
      uVar13 = func_0x00bc04b4();
      func_0x00bbf534(uVar13,0);
    }
    iVar5 = *(int *)((int)pvVar24 + type_00 * 4 + 0x10);
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar26,iVar5,_DAT_00e689ec);
    if (pvVar24 == (void *)0x0) {
      func_0x00bbf674();
    }
    Weapon::get_Center((Weapon *)auStack_a0,pvVar24);
    pUVar30 = __this->swapAvatar;
    auStack_108._4_4_ = (UnityEngine_GameObject *)0x0;
    auStack_108._0_4_ = (void *)0x0;
    auVar39._0_4_ = func_0x00ae916c(auStack_108,uVar9,(float)pTStack_7c + 0.120000005,0);
    auVar39._4_12_ = extraout_var;
    UVar37 = auVar39._0_8_;
    if (pUVar30 == (UISliderAvatar *)0x0) {
      auVar40._0_4_ = func_0x00bbf674();
      auVar40._4_12_ = extraout_var_00;
      UVar37 = auVar40._0_8_;
    }
    auVar41._0_8_ = UISliderAvatar::ToPixelScreen((UISliderAvatar *)&pGStack_90,UVar37,pUVar30);
    auVar41._8_8_ = extraout_d1;
    iVar5 = 0;
    pGStack_290 = pGStack_90;
    auVar42._4_12_ = auVar41._4_12_;
    auVar42._0_4_ = 0xc2870000;
    auVar64._12_4_ = (undefined4)((ulonglong)extraout_d1 >> 0x20);
    auVar64._0_8_ = auVar42._0_8_;
    auVar64._8_4_ = pUStack_8c;
    fVar83 = (float)pGStack_90 + -60.0;
    fVar82 = (float)pUStack_8c + -67.5;
    pUStack_294 = pUStack_8c;
    bVar3 = false;
    iStack_19c = 0;
    while( true ) {
      if (pvVar26 == (void *)0x0) {
        auVar64._0_4_ = func_0x00bbf674(bVar3);
        auVar64._4_12_ = extraout_var_02;
      }
      iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar26,_DAT_00e689e8)
      ;
      if (iVar6 <= iVar5) break;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
        iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          ((void *)0x0,_DAT_00e689e8);
        func_0x00bbf674();
      }
      else {
        iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar26,_DAT_00e689e8);
      }
      func_0x00112ae4(iVar5,iVar6);
      pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pWVar14 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = Weapon::get_Gun(pWVar14,(void *)0x0);
      avatar = (UISliderAvatar_Avatar3D *)func_0x00bcd2dc(_DAT_00e65214);
      UISliderAvatar.Avatar3D::_ctor((UIPanelX *)avatar,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xe4);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pWVar14 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      uVar29 = Weapon::get_GunID(pWVar14,(void *)0x0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar29) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      fVar25 = *(float *)(iVar6 + uVar29 * 4 + 0x10);
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
      }
      avatar->m_scale = fVar25;
      auStack_a0._12_4_ = (WeaponAdjuster *)0x0;
      auStack_a0._8_4_ = (UnityEngine_GameObject *)0x0;
      auStack_a0._4_4_ = (Timer *)0x0;
      auStack_a0._0_4_ = (ThirdPersonStandardCameraScript *)0x0;
      func_0x00ae90c0(auStack_a0,0,0,0x43fa0000,0x44160000,0);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Weapon::get_Center((Weapon *)auStack_108,pvVar24);
      pWStack_88 = (WeaponAdjuster *)0x0;
      pUStack_8c = (UnityEngine_GameObject *)0x0;
      pGStack_90 = (GameWorld *)0x0;
      func_0x00ae7d38(&pGStack_90,auStack_108._0_4_,pTStack_7c,pUStack_78,0);
      auStack_b0._8_4_ = 0.0;
      auStack_b0._4_4_ = (void *)0x0;
      auStack_b0._0_4_ = (WeaponConfig *)0x0;
      func_0x00ae7d38(auStack_b0,0,0x434d0000,0,0);
      pUVar15 = (UI3DFrame *)func_0x00bcd2dc(_DAT_00e65218);
      rect.m_YMin = (float)extraout_var_03._0_4_;
      rect.m_Width = (float)extraout_var_03._4_4_;
      rect.m_Height = (float)extraout_var_03._8_4_;
      rect.m_XMin = extraout_s0;
      rotation.y = (float)extraout_s8;
      rotation.x = (float)extraout_s7;
      rotation.z = extraout_s9;
      pos.y = (float)extraout_s5;
      pos.x = (float)extraout_s4;
      pos.z = extraout_s6;
      UI3DFrame::_ctor(pUVar15,rect,pos,rotation,(void *)auStack_a0._0_4_);
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
        ppUVar31 = (UI3DFrame **)0x40;
        pURam00000040 = pUVar15;
        func_0x00bbf674();
      }
      else {
        ppUVar31 = &avatar->m_obj;
        *ppUVar31 = pUVar15;
      }
      pUVar15 = *ppUVar31;
      if (pUVar15 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      UI3DFrame::SetModel(pUVar15,pUVar11,(void *)0x0);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pWVar14 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = Weapon::get_GunID(pWVar14,(void *)0x0);
      pvVar24 = __this->m_equipSel;
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar24 + 0xc) <= type_00) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      if (iVar6 == *(int *)((int)pvVar24 + type_00 * 4 + 0x10)) {
        iStack_19c = iVar5;
      }
      switch(iVar5) {
      case 0x16:
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        pUVar15 = *ppUVar31;
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar26,index,_DAT_00e689ec);
        if (pWVar14 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = Weapon::get_Gun(pWVar14,(void *)0x0);
        if (pUVar11 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = UnityEngine.Transform::GetChild(pUVar12,0,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar12,(void *)0x0);
        if (pUVar15 == (UI3DFrame *)0x0) {
          func_0x00bbf674();
        }
        UI3DFrame::AddSubModel(pUVar15,pUVar11,(void *)0x0);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        pUVar15 = *ppUVar31;
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar26,index,_DAT_00e689ec);
        if (pWVar14 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = Weapon::get_Gun(pWVar14,(void *)0x0);
        if (pUVar11 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = UnityEngine.Transform::GetChild(pUVar12,1,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar12,(void *)0x0);
        if (pUVar15 == (UI3DFrame *)0x0) {
          func_0x00bbf674();
        }
        UI3DFrame::AddSubModel(pUVar15,pUVar11,(void *)0x0);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        pUVar15 = *ppUVar31;
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar26,index,_DAT_00e689ec);
        if (pWVar14 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = Weapon::get_Gun(pWVar14,(void *)0x0);
        if (pUVar11 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = 2;
        break;
      case 0x17:
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        pUVar15 = *ppUVar31;
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar26,index,_DAT_00e689ec);
        if (pWVar14 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = Weapon::get_Gun(pWVar14,(void *)0x0);
        if (pUVar11 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = UnityEngine.Transform::GetChild(pUVar12,0,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar12,(void *)0x0);
        if (pUVar15 == (UI3DFrame *)0x0) {
          func_0x00bbf674();
        }
        UI3DFrame::AddSubModel(pUVar15,pUVar11,(void *)0x0);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        pUVar15 = *ppUVar31;
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        goto code_r0x0014b790;
      case 0x18:
      case 0x19:
      case 0x27:
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        pUVar15 = *ppUVar31;
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
code_r0x0014b790:
        pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar26,index,_DAT_00e689ec);
        if (pWVar14 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = Weapon::get_Gun(pWVar14,(void *)0x0);
        if (pUVar11 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = 1;
        break;
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
        goto code_r0x0014b904;
      default:
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
          pUVar15 = *ppUVar31;
          func_0x00bbf674();
          pUVar33 = *ppUVar31;
        }
        else {
          pUVar15 = *ppUVar31;
          pUVar33 = pUVar15;
        }
        if (pUVar33 == (UI3DFrame *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = UI3DFrame::GetModel(pUVar33,(void *)0x0);
        goto LAB_0014b8e0;
      case 0x2c:
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        pUVar15 = *ppUVar31;
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar26,index,_DAT_00e689ec);
        if (pWVar14 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = Weapon::get_Gun(pWVar14,(void *)0x0);
        if (pUVar11 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = 0;
      }
      pUVar12 = UnityEngine.Transform::GetChild(pUVar12,iVar6,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
LAB_0014b8e0:
      if (pUVar15 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      UI3DFrame::AddSubModel(pUVar15,pUVar11,(void *)0x0);
code_r0x0014b904:
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pWVar14 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      Weapon::get_GunID(pWVar14,(void *)0x0);
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = *ppUVar31;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Weapon::get_Center((Weapon *)auStack_a0,pvVar24);
      uVar13 = auStack_a0._4_4_;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Weapon::get_Center((Weapon *)auStack_108,pvVar24);
      uVar18 = auStack_108._8_4_;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Weapon::get_Center((Weapon *)&pGStack_90,pvVar24);
      auStack_b0._8_4_ = 0.0;
      auStack_b0._4_4_ = (void *)0x0;
      auStack_b0._0_4_ = (WeaponConfig *)0x0;
      auVar43._0_4_ = func_0x00ae7d38(auStack_b0,uVar13,uVar18,pUStack_8c,0);
      auVar43._4_12_ = extraout_var_04;
      UVar38 = auVar43._0_12_;
      if (pUVar15 == (UI3DFrame *)0x0) {
        auVar44._0_4_ = func_0x00bbf674();
        auVar44._4_12_ = extraout_var_05;
        UVar38 = auVar44._0_12_;
      }
      UI3DFrame::set_CenterOffset(pUVar15,UVar38,(void *)auStack_b0._0_4_);
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
      }
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xe8);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pWVar14 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      uVar29 = Weapon::get_GunID(pWVar14,(void *)0x0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      puVar16 = *(uint **)(iVar6 + 8);
      if (*puVar16 <= uVar29) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
        puVar16 = *(uint **)(iVar6 + 8);
      }
      uVar32 = puVar16[2];
      if (uVar32 == 0) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      (avatar->m_pos).x = *(float *)(iVar6 + uVar32 * uVar29 * 4 + 0x10);
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xe8);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pWVar14 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      uVar29 = Weapon::get_GunID(pWVar14,(void *)0x0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      puVar16 = *(uint **)(iVar6 + 8);
      if (*puVar16 <= uVar29) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
        puVar16 = *(uint **)(iVar6 + 8);
      }
      uVar32 = puVar16[2];
      if (uVar32 < 2) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      (avatar->m_pos).y = *(float *)(iVar6 + uVar32 * uVar29 * 4 + 0x14);
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
        pUVar15 = *ppUVar31;
        func_0x00bbf674();
        pvVar35 = pvRam00000044;
        func_0x00bbf674();
        pvVar24 = pvRam00000044;
        func_0x00bbf674();
        pvVar36 = pvRam00000044;
      }
      else {
        pvVar35 = (void *)avatar->m_scale;
        pUVar15 = *ppUVar31;
        pvVar24 = pvVar35;
        pvVar36 = pvVar35;
      }
      pPStack_b8 = (Player *)0x0;
      pGStack_bc = (GameWorld *)0x0;
      pGStack_c0 = (GameConfig *)0x0;
      auVar45._0_4_ = func_0x00ae7d38(&pGStack_c0,pvVar35,pvVar24,pvVar36,0);
      auVar45._4_12_ = extraout_var_06;
      UVar38 = auVar45._0_12_;
      if (pUVar15 == (UI3DFrame *)0x0) {
        auVar46._0_4_ = func_0x00bbf674();
        auVar46._4_12_ = extraout_var_07;
        UVar38 = auVar46._0_12_;
      }
      UI3DFrame::SetScale(pUVar15,UVar38,pGStack_c0);
      fVar25 = avatar->m_scale;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Weapon::get_Center((Weapon *)(auStack_e8 + 0x1c),pvVar24);
      fVar25 = (1.2 - fVar25) * (float)pPStack_c8;
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = *ppUVar31;
      auStack_e8._24_4_ = (GameConfig *)0x0;
      auStack_e8._20_4_ = (Player *)0x0;
      auStack_e8._16_4_ = (ThirdPersonStandardCameraScript *)0x0;
      auVar47._0_4_ =
           func_0x00ae7d38(auStack_e8 + 0x10,uVar9,(float)pTStack_7c - fVar25,pUStack_78,0);
      auVar47._4_12_ = extraout_var_08;
      UVar38 = auVar47._0_12_;
      if (pUVar15 == (UI3DFrame *)0x0) {
        auVar48._0_4_ = func_0x00bbf674();
        auVar48._4_12_ = extraout_var_09;
        UVar38 = auVar48._0_12_;
      }
      UI3DFrame::SetPosition(pUVar15,UVar38,(void *)auStack_e8._16_4_);
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = *ppUVar31;
      if (pUVar15 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UI3DFrame::GetModel(pUVar15,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.Transform::Find(pUVar12,_DAT_00e71020,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xec);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= index) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      uVar13 = *(undefined4 *)(iVar6 + index * 4 + 0x10);
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xec);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= index) {
        uVar18 = func_0x00bc04b4();
        func_0x00bbf534(uVar18,0);
      }
      uVar18 = *(undefined4 *)(iVar6 + index * 4 + 0x10);
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xec);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= index) {
        uVar19 = func_0x00bc04b4();
        func_0x00bbf534(uVar19,0);
      }
      auStack_e8._8_4_ = (UnityEngine_AudioSource *)0x0;
      auStack_e8._4_4_ = (UnityEngine_Transform *)0x0;
      auStack_e8._0_4_ = (ThirdPersonStandardCameraScript *)0x0;
      auVar49._0_4_ =
           func_0x00ae7d38(auStack_e8,uVar13,uVar18,*(undefined4 *)(iVar6 + index * 4 + 0x10),0);
      auVar49._4_12_ = extraout_var_10;
      UVar38 = auVar49._0_12_;
      if (pUVar17 == (UnityEngine_Transform *)0x0) {
        auVar50._0_4_ = func_0x00bbf674();
        auVar50._4_12_ = extraout_var_11;
        UVar38 = auVar50._0_12_;
      }
      UnityEngine.Transform::set_localScale(pUVar17,UVar38,(void *)auStack_e8._0_4_);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Weapon::get_Center((Weapon *)&pUStack_f8,pvVar24);
      pTVar1 = pTStack_f4;
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      puVar16 = *(uint **)(iVar6 + 8);
      if (*puVar16 <= index) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
        puVar16 = *(uint **)(iVar6 + 8);
      }
      uVar29 = puVar16[2];
      if (uVar29 == 0) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      pTVar2 = pTStack_7c;
      fVar25 = *(float *)(iVar6 + uVar29 * index * 4 + 0x10);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Weapon::get_Center((Weapon *)auStack_114,pvVar24);
      fVar85 = fStack_10c;
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      puVar16 = *(uint **)(iVar6 + 8);
      if (*puVar16 <= index) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
        puVar16 = *(uint **)(iVar6 + 8);
      }
      uVar29 = puVar16[2];
      if (uVar29 < 2) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      fVar84 = *(float *)(iVar6 + uVar29 * index * 4 + 0x14);
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      puVar16 = *(uint **)(iVar6 + 8);
      if (*puVar16 <= index) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
        puVar16 = *(uint **)(iVar6 + 8);
      }
      uVar29 = puVar16[2];
      if (uVar29 < 3) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      fStack_118 = 0.0;
      fStack_11c = 0.0;
      pUStack_120 = (UnityEngine_Transform *)0x0;
      auVar51._0_4_ =
           func_0x00ae7d38(&pUStack_120,(float)uVar9 + (float)pTVar1 + -0.02 + fVar25,
                           (float)pTVar2 + fVar85 + 0.02 + fVar84,
                           *(float *)(iVar6 + uVar29 * index * 4 + 0x18) + 2.5,0);
      auVar51._4_12_ = extraout_var_12;
      UVar38 = auVar51._0_12_;
      if (pUVar17 == (UnityEngine_Transform *)0x0) {
        auVar52._0_4_ = func_0x00bbf674();
        auVar52._4_12_ = extraout_var_13;
        UVar38 = auVar52._0_12_;
      }
      UnityEngine.Transform::set_position(pUVar17,UVar38,pUStack_120);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar20 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      if (pUVar20 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar20,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::LookAt(pUVar12,pUVar17,(void *)0x0);
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = *ppUVar31;
      if (pUVar15 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UI3DFrame::GetModel(pUVar15,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.Transform::Find(pUVar12,_DAT_00e71024,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xec);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= index) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      uVar13 = *(undefined4 *)(iVar6 + index * 4 + 0x10);
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xec);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= index) {
        uVar18 = func_0x00bc04b4();
        func_0x00bbf534(uVar18,0);
      }
      uVar18 = *(undefined4 *)(iVar6 + index * 4 + 0x10);
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xec);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= index) {
        uVar19 = func_0x00bc04b4();
        func_0x00bbf534(uVar19,0);
      }
      auStack_174._76_4_ = 0.0;
      auStack_174._72_4_ = 0.0;
      auStack_174._68_4_ = (void *)0x0;
      auVar53._0_4_ =
           func_0x00ae7d38(auStack_174 + 0x44,uVar13,uVar18,
                           *(undefined4 *)(iVar6 + index * 4 + 0x10),0);
      auVar53._4_12_ = extraout_var_14;
      UVar38 = auVar53._0_12_;
      if (pUVar17 == (UnityEngine_Transform *)0x0) {
        auVar54._0_4_ = func_0x00bbf674();
        auVar54._4_12_ = extraout_var_15;
        UVar38 = auVar54._0_12_;
      }
      UnityEngine.Transform::set_localScale(pUVar17,UVar38,(void *)auStack_174._68_4_);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Weapon::get_Center((Weapon *)(auStack_174 + 0x38),pvVar24);
      uVar13 = auStack_174._60_4_;
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      puVar16 = *(uint **)(iVar6 + 8);
      if (*puVar16 <= index) {
        uVar18 = func_0x00bc04b4();
        func_0x00bbf534(uVar18,0);
        puVar16 = *(uint **)(iVar6 + 8);
      }
      uVar29 = puVar16[2];
      if (uVar29 == 0) {
        uVar18 = func_0x00bc04b4();
        func_0x00bbf534(uVar18,0);
      }
      pTVar2 = pTStack_7c;
      fVar25 = *(float *)(iVar6 + uVar29 * index * 4 + 0x10);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Weapon::get_Center((Weapon *)(auStack_174 + 0x2c),pvVar24);
      uVar18 = auStack_174._52_4_;
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      puVar16 = *(uint **)(iVar6 + 8);
      if (*puVar16 <= index) {
        uVar19 = func_0x00bc04b4();
        func_0x00bbf534(uVar19,0);
        puVar16 = *(uint **)(iVar6 + 8);
      }
      uVar29 = puVar16[2];
      if (uVar29 < 2) {
        uVar19 = func_0x00bc04b4();
        func_0x00bbf534(uVar19,0);
      }
      fVar85 = *(float *)(iVar6 + uVar29 * index * 4 + 0x14);
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      puVar16 = *(uint **)(iVar6 + 8);
      if (*puVar16 <= index) {
        uVar19 = func_0x00bc04b4();
        func_0x00bbf534(uVar19,0);
        puVar16 = *(uint **)(iVar6 + 8);
      }
      uVar29 = puVar16[2];
      if (uVar29 < 3) {
        uVar19 = func_0x00bc04b4();
        func_0x00bbf534(uVar19,0);
      }
      auStack_174._36_4_ = (UnityEngine_Transform *)0x0;
      auStack_174._32_4_ = (ThirdPersonStandardCameraScript *)0x0;
      auStack_174._28_4_ = (UnityEngine_Transform *)0x0;
      auVar55._0_4_ =
           func_0x00ae7d38(auStack_174 + 0x1c,(float)uVar9 + (float)uVar13 + -0.02 + fVar25,
                           (float)pTVar2 + (float)uVar18 + 0.02 + fVar85,
                           *(float *)(iVar6 + uVar29 * index * 4 + 0x18) + 2.5,0);
      auVar55._4_12_ = extraout_var_16;
      UVar38 = auVar55._0_12_;
      if (pUVar17 == (UnityEngine_Transform *)0x0) {
        auVar56._0_4_ = func_0x00bbf674();
        auVar56._4_12_ = extraout_var_17;
        UVar38 = auVar56._0_12_;
      }
      UnityEngine.Transform::set_position(pUVar17,UVar38,(void *)auStack_174._28_4_);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar20 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      if (pUVar20 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar20,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::LookAt(pUVar12,pUVar17,(void *)0x0);
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = *ppUVar31;
      if (pUVar15 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UI3DFrame::GetModel(pUVar15,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.Transform::Find(pUVar12,_DAT_00e71c68,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xec);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= index) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      uVar13 = *(undefined4 *)(iVar6 + index * 4 + 0x10);
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xec);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= index) {
        uVar18 = func_0x00bc04b4();
        func_0x00bbf534(uVar18,0);
      }
      uVar18 = *(undefined4 *)(iVar6 + index * 4 + 0x10);
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xec);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= index) {
        uVar19 = func_0x00bc04b4();
        func_0x00bbf534(uVar19,0);
      }
      auStack_174._20_4_ = (ThirdPersonStandardCameraScript *)0x0;
      auStack_174._16_4_ = (UnityEngine_GameObject *)0x0;
      auStack_174._12_4_ = (UnityEngine_Camera *)0x0;
      auVar57._0_4_ =
           func_0x00ae7d38(auStack_174 + 0xc,uVar13,uVar18,*(undefined4 *)(iVar6 + index * 4 + 0x10)
                           ,0);
      auVar57._4_12_ = extraout_var_18;
      UVar38 = auVar57._0_12_;
      if (pUVar17 == (UnityEngine_Transform *)0x0) {
        auVar58._0_4_ = func_0x00bbf674();
        auVar58._4_12_ = extraout_var_19;
        UVar38 = auVar58._0_12_;
      }
      UnityEngine.Transform::set_localScale(pUVar17,UVar38,(void *)auStack_174._12_4_);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Weapon::get_Center((Weapon *)auStack_174,pvVar24);
      uVar13 = auStack_174._4_4_;
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      puVar16 = *(uint **)(iVar6 + 8);
      if (*puVar16 <= index) {
        uVar18 = func_0x00bc04b4();
        func_0x00bbf534(uVar18,0);
        puVar16 = *(uint **)(iVar6 + 8);
      }
      uVar29 = puVar16[2];
      if (uVar29 == 0) {
        uVar18 = func_0x00bc04b4();
        func_0x00bbf534(uVar18,0);
      }
      pTVar2 = pTStack_7c;
      fVar25 = *(float *)(iVar6 + uVar29 * index * 4 + 0x10);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar24 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      Weapon::get_Center((Weapon *)auStack_180,pvVar24);
      uVar18 = auStack_180._8_4_;
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      puVar16 = *(uint **)(iVar6 + 8);
      if (*puVar16 <= index) {
        uVar19 = func_0x00bc04b4();
        func_0x00bbf534(uVar19,0);
        puVar16 = *(uint **)(iVar6 + 8);
      }
      uVar29 = puVar16[2];
      if (uVar29 < 2) {
        uVar19 = func_0x00bc04b4();
        func_0x00bbf534(uVar19,0);
      }
      fVar85 = *(float *)(iVar6 + uVar29 * index * 4 + 0x14);
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      puVar16 = *(uint **)(iVar6 + 8);
      if (*puVar16 <= index) {
        uVar19 = func_0x00bc04b4();
        func_0x00bbf534(uVar19,0);
        puVar16 = *(uint **)(iVar6 + 8);
      }
      uVar29 = puVar16[2];
      if (uVar29 < 3) {
        uVar19 = func_0x00bc04b4();
        func_0x00bbf534(uVar19,0);
      }
      uStack_188 = 0;
      uStack_18c = 0;
      pvStack_190 = (void *)0x0;
      auVar59._0_4_ =
           func_0x00ae7d38(&pvStack_190,(float)uVar9 + (float)uVar13 + -0.02 + fVar25,
                           (float)pTVar2 + (float)uVar18 + 0.02 + fVar85,
                           *(float *)(iVar6 + uVar29 * index * 4 + 0x18) + 2.5,0);
      auVar59._4_12_ = extraout_var_20;
      UVar38 = auVar59._0_12_;
      if (pUVar17 == (UnityEngine_Transform *)0x0) {
        auVar60._0_4_ = func_0x00bbf674();
        auVar60._4_12_ = extraout_var_21;
        UVar38 = auVar60._0_12_;
      }
      UnityEngine.Transform::set_position(pUVar17,UVar38,pvStack_190);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar20 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      if (pUVar20 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar20,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::LookAt(pUVar12,pUVar17,(void *)0x0);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pWVar14 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = Weapon::get_Level(pWVar14,(void *)0x0);
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
      }
      avatar->m_state = bVar4;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pWVar14 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = Weapon::get_Mithril(pWVar14,(void *)0x0);
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
      }
      avatar->m_bMithril = iVar6 != 0;
      pUVar15 = *ppUVar31;
      if (pUVar15 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar15->klass + 0x124))
                (pUVar15,*(undefined4 *)((int)pUVar15->klass + 0x128));
      pUVar21 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar21,(void *)0x0);
      avatar->m_Lock = pUVar21;
      if (pUVar21 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar21,ui,0,0xd,(void *)0x0);
      pUVar21 = avatar->m_Lock;
      if (pUVar21 == (UIImage *)0x0) {
        func_0x00bbf674();
        UIImage::GetObjectRect((UIImage *)auStack_a0,(void *)0x0);
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_22._0_4_;
        value.m_Width = (float)extraout_var_22._4_4_;
        value.m_Height = (float)extraout_var_22._8_4_;
      }
      else {
        value = UIImage::GetObjectRect((UIImage *)auStack_a0,pUVar21);
      }
      UIImage::set_Rect(pUVar21,value,(void *)auStack_a0._0_4_);
      auStack_108._12_4_ = (UnityEngine_Camera *)0x0;
      auStack_108._8_4_ = (UnityEngine_GameObject *)0x0;
      auStack_108._4_4_ = (UnityEngine_GameObject *)0x0;
      auStack_108._0_4_ = (void *)0x0;
      value_00.m_XMin = (float)func_0x00ae90c0(auStack_108,fVar83,fVar82,0x42f00000,0x43070000,0);
      value_00.m_YMin = (float)extraout_var_23._0_4_;
      value_00.m_Width = (float)extraout_var_23._4_4_;
      value_00.m_Height = (float)extraout_var_23._8_4_;
      UIControl::set_Rect((UIControl *)avatar,value_00,(void *)auStack_108._0_4_);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pWVar14 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = Weapon::get_GunID(pWVar14,(void *)0x0);
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Id((UIControl *)avatar,iVar6,(void *)0x0);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pWVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,index,_DAT_00e689ec);
      if (pWVar14 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = Weapon::get_DisplayOrder(pWVar14,(void *)0x0);
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
        uRam00000058 = (uint)bVar4;
        func_0x00bbf674();
        pUVar15 = *ppUVar31;
        func_0x00bbf674();
      }
      else {
        avatar->m_order = (uint)bVar4;
        pUVar15 = *ppUVar31;
      }
      (**(code **)((int)avatar->klass + 300))
                (avatar,pUVar15,*(undefined4 *)((int)avatar->klass + 0x130));
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
        pUVar21 = pURam0000003c;
        func_0x00bbf674();
      }
      else {
        pUVar21 = avatar->m_Lock;
      }
      (**(code **)((int)avatar->klass + 300))
                (avatar,pUVar21,*(undefined4 *)((int)avatar->klass + 0x130));
      if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
        func_0x00bbf674();
      }
      auVar64._0_4_ =
           (**(code **)((int)avatar->klass + 0x124))
                     (avatar,*(undefined4 *)((int)avatar->klass + 0x128));
      auVar64._4_12_ = extraout_var_01;
      bVar3 = Sort(__this,avatar,method_00);
      iVar5 = iVar5 + 1;
    }
    iVar5 = 0;
    while( true ) {
      pUVar30 = __this->swapAvatar;
      if (pUVar30 == (UISliderAvatar *)0x0) {
        auVar64._0_4_ = func_0x00bbf674();
        auVar64._4_12_ = extraout_var_24;
      }
      pvVar26 = pUVar30->m_avatar3D;
      if (pvVar26 == (void *)0x0) {
        auVar64._0_4_ = func_0x00bbf674();
        auVar64._4_12_ = extraout_var_25;
      }
      iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar26,_DAT_00e68ac4)
      ;
      if (iVar6 <= iVar5) goto LAB_0014e79c;
      pvVar26 = __this->m_equipSel;
      if (pvVar26 == (void *)0x0) {
        auVar64._0_4_ = func_0x00bbf674();
        auVar64._4_12_ = extraout_var_26;
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= type_00) {
        uVar9 = func_0x00bc04b4();
        auVar64._0_4_ = func_0x00bbf534(uVar9,0);
        auVar64._4_12_ = extraout_var_27;
      }
      pUVar30 = __this->swapAvatar;
      iVar6 = *(int *)((int)pvVar26 + type_00 * 4 + 0x10);
      if (pUVar30 == (UISliderAvatar *)0x0) {
        auVar64._0_4_ = func_0x00bbf674();
        auVar64._4_12_ = extraout_var_28;
      }
      pvVar26 = pUVar30->m_avatar3D;
      if (pvVar26 == (void *)0x0) {
        auVar64._0_4_ = func_0x00bbf674();
        auVar64._4_12_ = extraout_var_29;
      }
      pUVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar26,iVar5,_DAT_00e68ac8);
      if (pUVar7 == (UIControl *)0x0) {
        auVar64._0_4_ = func_0x00bbf674();
        auVar64._4_12_ = extraout_var_30;
      }
      iVar22 = UIControl::get_Id(pUVar7,(void *)0x0);
      if (iVar6 == iVar22) break;
      iVar5 = iVar5 + 1;
    }
    iStack_19c = iVar5;
  }
LAB_0014e79c:
  pUVar30 = __this->swapAvatar;
  if (pUVar30 == (UISliderAvatar *)0x0) {
    auVar64._0_4_ = func_0x00bbf674();
    auVar64._4_12_ = extraout_var_54;
  }
  UISliderAvatar::SetInfos(pUVar30,auVar64._0_8_,auVar64._8_4_,auVar64._12_4_,pGStack_290);
  auVar81 = auVar64._4_12_;
  pUVar30 = __this->swapAvatar;
  if (pUVar30 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
    auVar81 = extraout_var_55;
  }
  fVar82 = (float)pGStack_290 + -300.0;
  UISliderAvatar::SetClipRect
            (pUVar30,fVar82,auVar81._0_4_,(float)pUStack_294 + -67.5,auVar81._8_4_,(void *)fVar82);
  pUVar30 = __this->swapAvatar;
  if (pUVar30 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  pvVar26 = pUVar30->m_avatar3D;
  if (pvVar26 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar26,_DAT_00e68ac4);
  auStack_a0._12_4_ = (WeaponAdjuster *)0x0;
  auStack_a0._8_4_ = (void *)0x0;
  auStack_a0._4_4_ = (Timer *)0x0;
  auStack_a0._0_4_ = (UnityEngine_GameObject *)0x0;
  func_0x00ae90c0(auStack_a0,fVar82,(float)pUStack_294 + -67.5,0x44160000,0x43070000,0);
  fVar82 = (float)VectorSignedToFloat(iVar5 * 0x78,(byte)(in_fpscr >> 0x16) & 3);
  rct.m_XMin = extraout_var_56._8_4_;
  rct.m_YMin = (float)extraout_s4_01;
  rct.m_Height = (float)extraout_s6_01;
  rct.m_Width = (float)extraout_s5_01;
  UISliderAvatar::SetScroller
            (pUVar30,fVar82,extraout_var_56._0_4_,extraout_var_56._4_4_,rct,(void *)0x0);
  pUVar30 = __this->swapAvatar;
  if (pUVar30 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  UISliderAvatar::SetSelection(pUVar30,iStack_19c,(void *)0x0);
  pUVar30 = __this->swapAvatar;
  if (pUVar30 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  UISliderAvatar::SetState(pUVar30,1,(void *)0x0);
  return;
}
