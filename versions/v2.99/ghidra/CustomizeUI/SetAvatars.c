// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__SetAvatars (CustomizeUI_o* __this, uint8_t type, const MethodInfo* method);
// RVA 0x347b30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::SetAvatars(CustomizeUI *__this,byte type,void *method)

{
  UnityEngine_Vector3 pos;
  GameConfig *pGVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  UIControl *pUVar6;
  undefined4 uVar7;
  Res2DManager *pRVar8;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_Transform *pUVar10;
  void *pvVar11;
  Weapon *pWVar12;
  UnityEngine_Renderer *pUVar13;
  Armor *pAVar14;
  undefined4 uVar15;
  DeviceLogUI *pDVar16;
  UISliderAvatar_Avatar3D *avatar;
  UI3DFrame *pUVar17;
  uint *puVar18;
  UnityEngine_Transform *pUVar19;
  UnityEngine_Camera *pUVar20;
  UnityEngine_Transform *pUVar21;
  UIImage *pUVar22;
  int iVar23;
  UIPanelX *__this_00;
  uint type_00;
  UnitUI *ui;
  int index;
  undefined4 uVar24;
  int index_00;
  void *method_00;
  undefined4 uVar25;
  void *pvVar26;
  float fVar27;
  void *pvVar28;
  UISliderAvatar *pUVar29;
  UIAvatar3D *pUVar30;
  System_String *pSVar31;
  UserState *pUVar32;
  uint uVar33;
  int *piVar34;
  uint uVar35;
  ShopAndCustomize *__this_01;
  UI3DFrame *pUVar36;
  UI3DFrame **ppUVar37;
  UIImage *pUVar38;
  void **ppvVar39;
  UIPanelX *pUVar40;
  UIImage **ppUVar41;
  uint in_fpscr;
  void *pvVar42;
  UnityEngine_Vector3 UVar44;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 UVar43;
  undefined1 extraout_var [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar46 [16];
  undefined8 extraout_d1;
  undefined1 auVar47 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_02 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar57 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar59 [16];
  undefined8 extraout_d1_00;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect rect_00;
  undefined1 extraout_var_19 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_20 [12];
  undefined1 auVar61 [16];
  undefined1 extraout_var_21 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_23 [12];
  undefined1 auVar64 [16];
  undefined1 extraout_var_24 [12];
  undefined1 auVar65 [16];
  undefined1 extraout_var_25 [12];
  undefined1 auVar66 [16];
  undefined1 extraout_var_26 [12];
  undefined1 auVar67 [16];
  undefined1 extraout_var_27 [12];
  undefined1 auVar68 [16];
  undefined1 extraout_var_28 [12];
  undefined1 auVar69 [16];
  undefined1 extraout_var_29 [12];
  undefined1 auVar70 [16];
  undefined1 extraout_var_30 [12];
  undefined1 auVar71 [16];
  undefined1 extraout_var_31 [12];
  undefined1 auVar72 [16];
  undefined1 extraout_var_32 [12];
  undefined1 auVar73 [16];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 auVar74 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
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
  float fVar75;
  float fVar76;
  UnityEngine_Rect rct;
  UnityEngine_Vector3 rotation;
  UnityEngine_Vector3 rotation_00;
  UnityEngine_GameObject *pUStack_214;
  ThirdPersonStandardCameraScript *pTStack_210;
  int iStack_174;
  int iStack_158;
  int iStack_154;
  void *pvStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined1 auStack_138 [8];
  float fStack_130;
  undefined1 auStack_12c [4];
  UnityEngine_GameObject *pUStack_128;
  UnityEngine_Camera *pUStack_120;
  UnityEngine_GameObject *pUStack_11c;
  ThirdPersonStandardCameraScript *pTStack_118;
  undefined1 auStack_110 [8];
  UnityEngine_Transform *pUStack_108;
  undefined1 auStack_104 [4];
  GameConfig *pGStack_100;
  undefined1 auStack_f8 [16];
  UnityEngine_GameObject *pUStack_e8;
  ThirdPersonStandardCameraScript *pTStack_e4;
  UnityEngine_Camera *pUStack_e0;
  undefined1 auStack_dc [12];
  Player *pPStack_d0;
  GameConfig *pGStack_cc;
  GameWorld *pGStack_c8;
  undefined1 auStack_c0 [36];
  Player *pPStack_9c;
  float fStack_98;
  undefined1 auStack_90 [16];
  ThirdPersonStandardCameraScript *pTStack_80;
  UnityEngine_GameObject *pUStack_7c;
  UnityEngine_Camera *pUStack_78;
  Player *pPStack_70;
  UnityEngine_Transform *pUStack_6c;
  WeaponConfig *pWStack_68;
  GameWorld *pGStack_64;
  Player *apPStack_60 [2];
  
  type_00 = (uint)type;
  if (cRam00e72ac4 == '\0') {
    func_0x00b9583c(0xb25);
    cRam00e72ac4 = '\x01';
  }
  uVar35 = 0;
  pWStack_68 = (WeaponConfig *)0x0;
  pUStack_6c = (UnityEngine_Transform *)0x0;
  pPStack_70 = (Player *)0x0;
  while( true ) {
    pvVar28 = __this->avatarNavListImg;
    if (pvVar28 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar28,_DAT_00e68abc);
    if (iVar4 <= (int)uVar35) break;
    iVar4 = 0;
    while( true ) {
      pvVar28 = __this->avatarNavListImg;
      if (pvVar28 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar28 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar28,uVar35,_DAT_00e68ab8);
      if (pvVar28 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar28,_DAT_00e68a58)
      ;
      if (iVar5 <= iVar4) break;
      pvVar28 = __this->avatarNavListImg;
      if (pvVar28 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar28 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar28,uVar35,_DAT_00e68ab8);
      if (pvVar28 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar28,iVar4,_DAT_00e68a54);
      if (pUVar6 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar6,false,(void *)0x0);
      if (type_00 == uVar35) {
        pvVar28 = __this->avatarNavListImg;
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar28 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,type_00,_DAT_00e68ab8);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar28,iVar4,_DAT_00e68a54);
        if (pUVar6 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar6,true,(void *)0x0);
      }
      iVar4 = iVar4 + 1;
    }
    uVar35 = uVar35 + 1;
  }
  __this_01 = (ShopAndCustomize *)__this->stateMgr;
  if (__this_01 == (ShopAndCustomize *)0x0) {
    func_0x00bbf674();
    __this_01 = (ShopAndCustomize *)0x0;
  }
  else {
    pvVar28 = __this_01->klass;
    if (((uint)*(byte *)((int)pvVar28 + 0xac) < (uint)*(byte *)(_DAT_00e65210 + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar28 + 0x58) + (uint)*(byte *)(_DAT_00e65210 + 0xac) * 4 + -4) !=
        _DAT_00e65210)) {
      func_0x00bec858(&pGStack_64,*(undefined4 *)((int)pvVar28 + 0x18));
      uVar7 = func_0x00bc0478(pGStack_64);
      func_0x00bbf534(uVar7,0);
      func_0x00bf260c(&pGStack_64);
      func_0x00bbf674();
    }
    pvVar28 = __this_01->klass;
    if (((uint)*(byte *)((int)pvVar28 + 0xac) < (uint)*(byte *)(_DAT_00e65210 + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar28 + 0x58) + (uint)*(byte *)(_DAT_00e65210 + 0xac) * 4 + -4) !=
        _DAT_00e65210)) {
      func_0x00bec858(apPStack_60,*(undefined4 *)((int)pvVar28 + 0x18));
      uVar7 = func_0x00bc0478(apPStack_60[0]);
      __this_01 = (ShopAndCustomize *)0x0;
      func_0x00bbf534(uVar7,0);
      func_0x00bf260c(apPStack_60);
    }
  }
  ShopAndCustomize::LoadAllAvatar(__this_01,type_00,false,false,(void *)0x0);
  pUVar29 = __this->swapAvatar;
  if (pUVar29 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  UISliderAvatar::Clear(pUVar29,(void *)0x0);
  pUVar29 = __this->swapAvatar;
  if (pUVar29 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  pUVar29->m_num = 0;
  __this->curTag = type;
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar28 = pRVar8->vUI;
  if (pvVar28 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar28 + 0xc) < 0xb) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  ui = *(UnitUI **)((int)pvVar28 + 0x38);
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(auStack_c0 + 0x20,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(auStack_90,(void *)0x0);
  pPStack_70 = (Player *)auStack_90._0_4_;
  pUStack_6c = (UnityEngine_Transform *)auStack_90._4_4_;
  pWStack_68 = (WeaponConfig *)auStack_90._8_4_;
  pUVar30 = __this->avatarFrame;
  if (pUVar30 == (UIAvatar3D *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UI3DFrame::GetModel((UI3DFrame *)pUVar30,(void *)0x0);
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar4 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 100);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar4 + 0xc) < 2) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  pSVar31 = *(System_String **)(iVar4 + 0x14);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.Transform::Find(pUVar10,pSVar31,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_f8,pUVar10);
  uVar7 = auStack_f8._0_4_;
  UnityEngine.Vector3::get_zero(&pTStack_80,(void *)0x0);
  if (type_00 < 5) {
    pvVar28 = (void *)func_0x00bcd2dc(_DAT_00e65200);
    System.Collections.Generic.List<Renderer>::_ctor(pvVar28,_DAT_00e68a94);
    pUVar32 = __this->userState;
    if (pUVar32 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = 0;
    pvVar11 = UserState::GetArmor(pUVar32,(void *)0x0);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar11,type_00,_DAT_00e68a98);
    while( true ) {
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar11,_DAT_00e68aa4)
      ;
      if (iVar5 <= iVar4) break;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      pAVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar11,iVar4,_DAT_00e68a9c);
      if (pAVar14 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Armor::get_Level(pAVar14,(void *)0x0);
      if (bVar2 != 0) {
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pAVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar11,iVar4,_DAT_00e68a9c);
        if (pAVar14 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Armor::get_Level(pAVar14,(void *)0x0);
        if (bVar2 != 0xf) {
          if (pvVar11 == (void *)0x0) {
            func_0x00bbf674();
          }
          pUVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar11,iVar4,_DAT_00e68a9c);
          if (pvVar28 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<Renderer>::Add(pvVar28,pUVar13,_DAT_00e68aa0);
        }
      }
      iVar4 = iVar4 + 1;
    }
    if (pvVar28 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar28,_DAT_00e68aa4);
    if (iVar4 - 1U < 5) {
      iVar4 = *(int *)(&UNK_00c3a3a0 + (iVar4 - 1U) * 4);
    }
    if (type_00 == 4) {
      func_0x00ae7d38(&pPStack_70,0xbf3923a3,0x3fcccccd,0x40547ae1,0);
    }
    else {
      pUVar30 = __this->avatarFrame;
      if (pUVar30 == (UIAvatar3D *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UI3DFrame::GetModel((UI3DFrame *)pUVar30,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 100);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar5 + 0xc) <= type_00) {
        uVar15 = func_0x00bc04b4();
        func_0x00bbf534(uVar15,0);
      }
      pSVar31 = *(System_String **)(iVar5 + type_00 * 4 + 0x10);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = UnityEngine.Transform::Find(pUVar10,pSVar31,(void *)0x0);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_90,pUVar10);
      pPStack_70 = (Player *)auStack_90._0_4_;
      pUStack_6c = (UnityEngine_Transform *)auStack_90._4_4_;
      pWStack_68 = (WeaponConfig *)auStack_90._8_4_;
    }
    pvVar26 = __this->m_equipSel;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar26 + 0xc) <= type_00) {
      uVar15 = func_0x00bc04b4();
      func_0x00bbf534(uVar15,0);
    }
    iVar5 = *(int *)((int)pvVar26 + type_00 * 4 + 0x10);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar11,iVar5,_DAT_00e68a9c);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    Armor::get_Center((Armor *)auStack_90,pvVar11);
    pUVar29 = __this->swapAvatar;
    auStack_f8._4_4_ = (GameConfig *)0x0;
    auStack_f8._0_4_ = (Player *)0x0;
    auVar58._0_4_ =
         func_0x00ae916c(auStack_f8,uVar7,(float)auStack_90._8_4_ * 1.2 + (float)pUStack_6c,0);
    auVar58._4_12_ = extraout_var_16;
    UVar43 = auVar58._0_8_;
    if (pUVar29 == (UISliderAvatar *)0x0) {
      auVar59._0_4_ = func_0x00bbf674();
      auVar59._4_12_ = extraout_var_17;
      UVar43 = auVar59._0_8_;
    }
    auVar47._0_8_ = UISliderAvatar::ToPixelScreen((UISliderAvatar *)&pTStack_80,UVar43,pUVar29);
    auVar47._8_8_ = extraout_d1_00;
    if (iVar4 < 1) {
      pUStack_214 = pUStack_7c;
      iStack_158 = 0;
      pTStack_210 = pTStack_80;
    }
    else {
      fVar75 = (float)pUStack_7c + -67.5;
      fVar76 = (float)pTStack_80 + -60.0;
      iVar5 = 0;
      pUStack_214 = pUStack_7c;
      pTStack_210 = pTStack_80;
      iStack_158 = 0;
      iStack_174 = iVar4;
      do {
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
          iVar23 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                             ((void *)0x0,_DAT_00e68aa4);
          func_0x00bbf674();
        }
        else {
          iVar23 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                             (pvVar28,_DAT_00e68aa4);
        }
        func_0x00112ae4(iVar5,iVar23);
        pAVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index_00,_DAT_00e68a9c);
        if (pAVar14 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        pDVar16 = (DeviceLogUI *)Armor::get_Equipment(pAVar14,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pDVar16 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar16,_DAT_00e683b0);
        __this_00 = (UIPanelX *)func_0x00bcd2dc(_DAT_00e65214);
        UISliderAvatar.Avatar3D::_ctor(__this_00,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar23 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xdc);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pAVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index_00,_DAT_00e68a9c);
        if (pAVar14 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Armor::GetArmorID(pAVar14,(void *)0x0);
        if (iVar23 == 0) {
          func_0x00bbf674();
        }
        puVar18 = *(uint **)(iVar23 + 8);
        if (*puVar18 <= (uint)bVar2) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
          puVar18 = *(uint **)(iVar23 + 8);
        }
        uVar35 = puVar18[2];
        if (uVar35 <= type_00) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
        }
        pvVar11 = *(void **)(iVar23 + (uVar35 * bVar2 + type_00) * 4 + 0x10);
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
        }
        __this_00[1].m_Parent = pvVar11;
        auStack_90._12_4_ = 0.0;
        auStack_90._8_4_ = (void *)0x0;
        auStack_90._4_4_ = (void *)0x0;
        auStack_90._0_4_ = (void *)0x0;
        func_0x00ae90c0(auStack_90,0,0,0x43fa0000,0x44160000,0);
        auStack_f8._8_4_ = (ThirdPersonStandardCameraScript *)0x0;
        auStack_f8._4_4_ = (GameConfig *)0x0;
        auStack_f8._0_4_ = (Player *)0x0;
        func_0x00ae7d38(auStack_f8,uVar7,pUStack_6c,pWStack_68,0);
        pUStack_78 = (UnityEngine_Camera *)0x0;
        pUStack_7c = (UnityEngine_GameObject *)0x0;
        pTStack_80 = (ThirdPersonStandardCameraScript *)0x0;
        func_0x00ae7d38(&pTStack_80,0,0x434d0000,0,0);
        pUVar17 = (UI3DFrame *)func_0x00bcd2dc(_DAT_00e65218);
        rect_00.m_YMin = (float)extraout_var_18._0_4_;
        rect_00.m_Width = (float)extraout_var_18._4_4_;
        rect_00.m_Height = (float)extraout_var_18._8_4_;
        rect_00.m_XMin = extraout_s0_00;
        rotation_00.y = (float)extraout_s8_00;
        rotation_00.x = (float)extraout_s7_00;
        rotation_00.z = extraout_s9_00;
        UVar44.y = (float)extraout_s5_00;
        UVar44.x = (float)extraout_s4_00;
        UVar44.z = extraout_s6_00;
        UI3DFrame::_ctor(pUVar17,rect_00,UVar44,rotation_00,(void *)auStack_90._0_4_);
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
          ppvVar39 = (void **)0x40;
          pURam00000040 = pUVar17;
          func_0x00bbf674();
        }
        else {
          ppvVar39 = &__this_00[1].monitor;
          *ppvVar39 = pUVar17;
        }
        pUVar17 = *ppvVar39;
        if (pUVar17 == (UI3DFrame *)0x0) {
          func_0x00bbf674();
        }
        UI3DFrame::SetModel(pUVar17,(UnityEngine_GameObject *)pDVar16,(void *)0x0);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pAVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index_00,_DAT_00e68a9c);
        if (pAVar14 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Armor::GetArmorID(pAVar14,(void *)0x0);
        pvVar11 = __this->m_equipSel;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= type_00) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
        }
        if ((uint)bVar2 == *(uint *)((int)pvVar11 + type_00 * 4 + 0x10)) {
          iVar23 = iVar5 - iVar4 / 2;
          if (iVar23 < iStack_174) {
            iStack_174 = iVar23;
            iStack_158 = iVar5;
          }
        }
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = *ppvVar39;
        if (pUVar17 == (UI3DFrame *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UI3DFrame::GetModel(pUVar17,(void *)0x0);
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar23 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 100);
        if (iVar23 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar23 + 0xc) <= type_00) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
        }
        pSVar31 = *(System_String **)(iVar23 + type_00 * 4 + 0x10);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar10 = UnityEngine.Transform::Find(pUVar10,pSVar31,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = *ppvVar39;
        if (bVar3) {
          if (pUVar10 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar10,(void *)0x0);
        }
        else {
          pUVar36 = pUVar17;
          if (__this_00 == (UIPanelX *)0x0) {
            func_0x00bbf674();
            pUVar36 = *ppvVar39;
          }
          if (pUVar36 == (UI3DFrame *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = UI3DFrame::GetModel(pUVar36,(void *)0x0);
        }
        if (pUVar17 == (UI3DFrame *)0x0) {
          func_0x00bbf674();
        }
        UI3DFrame::AddSubModel(pUVar17,pUVar9,(void *)0x0);
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = *ppvVar39;
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index_00,_DAT_00e68a9c);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        Armor::get_Center((Armor *)auStack_90,pvVar11);
        uVar15 = auStack_90._0_4_;
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index_00,_DAT_00e68a9c);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        Armor::get_Center((Armor *)auStack_f8,pvVar11);
        uVar24 = auStack_f8._8_4_;
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index_00,_DAT_00e68a9c);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        Armor::get_Center((Armor *)&pTStack_80,pvVar11);
        fStack_98 = 0.0;
        pPStack_9c = (Player *)0x0;
        auStack_c0._32_4_ = (GameWorld *)0x0;
        auVar60._0_4_ = func_0x00ae7d38(auStack_c0 + 0x20,uVar15,uVar24,pUStack_7c,0);
        auVar60._4_12_ = extraout_var_19;
        UVar44 = auVar60._0_12_;
        if (pUVar17 == (UI3DFrame *)0x0) {
          auVar61._0_4_ = func_0x00bbf674();
          auVar61._4_12_ = extraout_var_20;
          UVar44 = auVar61._0_12_;
        }
        UI3DFrame::set_CenterOffset(pUVar17,UVar44,(void *)auStack_c0._32_4_);
        if (type_00 == 4) {
          if (pvVar28 == (void *)0x0) {
            func_0x00bbf674();
          }
          pAVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar28,index_00,_DAT_00e68a9c);
          if (pAVar14 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = Armor::GetArmorID(pAVar14,(void *)0x0);
          if (bVar2 == 0xf) {
LAB_0035aad0:
            if (__this_00 == (UIPanelX *)0x0) {
              func_0x00bbf674();
            }
            pUVar17 = *ppvVar39;
            uVar15 = 0x43a50000;
LAB_0035ab00:
            uVar24 = 0;
            uVar25 = 0;
          }
          else {
            if (pvVar28 == (void *)0x0) {
              func_0x00bbf674();
            }
            pAVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar28,index_00,_DAT_00e68a9c);
            if (pAVar14 == (Armor *)0x0) {
              func_0x00bbf674();
            }
            bVar2 = Armor::GetArmorID(pAVar14,(void *)0x0);
            if (bVar2 == 0x17) goto LAB_0035aad0;
            if (pvVar28 == (void *)0x0) {
              func_0x00bbf674();
            }
            pAVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar28,index_00,_DAT_00e68a9c);
            if (pAVar14 == (Armor *)0x0) {
              func_0x00bbf674();
            }
            bVar2 = Armor::GetArmorID(pAVar14,(void *)0x0);
            if (bVar2 != 0x15) {
              if (pvVar28 == (void *)0x0) {
                func_0x00bbf674();
              }
              pAVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                  (pvVar28,index_00,_DAT_00e68a9c);
              if (pAVar14 == (Armor *)0x0) {
                func_0x00bbf674();
              }
              bVar2 = Armor::GetArmorID(pAVar14,(void *)0x0);
              if (__this_00 == (UIPanelX *)0x0) {
                func_0x00bbf674();
              }
              pUVar17 = *ppvVar39;
              if (bVar2 != 0x18) {
                uVar24 = 0x43870000;
                uVar15 = 0;
                uVar25 = 0x43a50000;
                goto LAB_0035ab04;
              }
              uVar15 = 0x43160000;
              goto LAB_0035ab00;
            }
            if (__this_00 == (UIPanelX *)0x0) {
              func_0x00bbf674();
            }
            pUVar17 = *ppvVar39;
            uVar24 = 0xc1200000;
            uVar15 = 0x43a50000;
            uVar25 = 0x41f00000;
          }
LAB_0035ab04:
          auStack_90._8_4_ = (WeaponConfig *)0x0;
          auStack_90._4_4_ = (UnityEngine_Transform *)0x0;
          auStack_90._0_4_ = (Player *)0x0;
          auVar62._0_4_ = func_0x00ae7d38(auStack_90,uVar24,uVar15,uVar25,0);
          auVar62._4_12_ = extraout_var_21;
          UVar44 = auVar62._0_12_;
          if (pUVar17 == (UI3DFrame *)0x0) {
            auVar63._0_4_ = func_0x00bbf674();
            auVar63._4_12_ = extraout_var_22;
            UVar44 = auVar63._0_12_;
          }
          UI3DFrame::SetRotate(pUVar17,UVar44,(void *)auStack_90._0_4_);
          if (__this_00 == (UIPanelX *)0x0) {
            func_0x00bbf674();
          }
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar23 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xe0);
          if (pvVar28 == (void *)0x0) {
            func_0x00bbf674();
          }
          pAVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar28,index_00,_DAT_00e68a9c);
          if (pAVar14 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = Armor::GetArmorID(pAVar14,(void *)0x0);
          if (iVar23 == 0) {
            func_0x00bbf674();
          }
          puVar18 = *(uint **)(iVar23 + 8);
          if (*puVar18 <= (uint)bVar2) {
            uVar15 = func_0x00bc04b4();
            func_0x00bbf534(uVar15,0);
            puVar18 = *(uint **)(iVar23 + 8);
          }
          uVar35 = puVar18[2];
          if (uVar35 == 0) {
            uVar15 = func_0x00bc04b4();
            func_0x00bbf534(uVar15,0);
          }
          __this_00[1].m_Id = *(int *)(iVar23 + uVar35 * bVar2 * 4 + 0x10);
          if (__this_00 == (UIPanelX *)0x0) {
            func_0x00bbf674();
          }
          iVar23 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xe0);
          if (pvVar28 == (void *)0x0) {
            func_0x00bbf674();
          }
          pAVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar28,index_00,_DAT_00e68a9c);
          if (pAVar14 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = Armor::GetArmorID(pAVar14,(void *)0x0);
          if (iVar23 == 0) {
            func_0x00bbf674();
          }
          puVar18 = *(uint **)(iVar23 + 8);
          if (*puVar18 <= (uint)bVar2) {
            uVar15 = func_0x00bc04b4();
            func_0x00bbf534(uVar15,0);
            puVar18 = *(uint **)(iVar23 + 8);
          }
          uVar35 = puVar18[2];
          if (uVar35 < 2) {
            uVar15 = func_0x00bc04b4();
            func_0x00bbf534(uVar15,0);
          }
          __this_00[1].m_Rect.m_XMin = *(float *)(iVar23 + uVar35 * bVar2 * 4 + 0x14);
        }
        else {
          if (__this_00 == (UIPanelX *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = *ppvVar39;
          auStack_90._8_4_ = (WeaponConfig *)0x0;
          auStack_90._4_4_ = (UnityEngine_Transform *)0x0;
          auStack_90._0_4_ = (Player *)0x0;
          auVar64._0_4_ = func_0x00ae7d38(auStack_90,0,0x434d0000,0,0);
          auVar64._4_12_ = extraout_var_23;
          UVar44 = auVar64._0_12_;
          if (pUVar17 == (UI3DFrame *)0x0) {
            auVar65._0_4_ = func_0x00bbf674();
            auVar65._4_12_ = extraout_var_24;
            UVar44 = auVar65._0_12_;
          }
          UI3DFrame::SetRotate(pUVar17,UVar44,(void *)auStack_90._0_4_);
        }
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
          pUVar17 = *ppvVar39;
          func_0x00bbf674();
          pvVar11 = pvRam00000044;
          func_0x00bbf674();
          pvVar26 = pvRam00000044;
          func_0x00bbf674();
          pvVar42 = pvRam00000044;
        }
        else {
          pvVar26 = __this_00[1].m_Parent;
          pUVar17 = *ppvVar39;
          pvVar11 = pvVar26;
          pvVar42 = pvVar26;
        }
        pUStack_78 = (UnityEngine_Camera *)0x0;
        pUStack_7c = (UnityEngine_GameObject *)0x0;
        pTStack_80 = (ThirdPersonStandardCameraScript *)0x0;
        auVar66._0_4_ = func_0x00ae7d38(&pTStack_80,pvVar11,pvVar26,pvVar42,0);
        auVar66._4_12_ = extraout_var_25;
        UVar44 = auVar66._0_12_;
        if (pUVar17 == (UI3DFrame *)0x0) {
          auVar67._0_4_ = func_0x00bbf674();
          auVar67._4_12_ = extraout_var_26;
          UVar44 = auVar67._0_12_;
        }
        UI3DFrame::SetScale(pUVar17,UVar44,pTStack_80);
        pvVar11 = __this_00[1].m_Parent;
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar26 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index_00,_DAT_00e68a9c);
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        Armor::get_Center((Armor *)(auStack_c0 + 0x20),pvVar26);
        fVar27 = ((float)pvVar11 + -1.2) * fStack_98;
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = *ppvVar39;
        auStack_c0._24_4_ = (UnityEngine_AudioSource *)0x0;
        auStack_c0._20_4_ = (UnityEngine_Transform *)0x0;
        auStack_c0._16_4_ = (UnityEngine_GameObject *)0x0;
        auVar68._0_4_ =
             func_0x00ae7d38(auStack_c0 + 0x10,uVar7,(float)pUStack_6c - fVar27,pWStack_68,0);
        auVar68._4_12_ = extraout_var_27;
        UVar44 = auVar68._0_12_;
        if (pUVar17 == (UI3DFrame *)0x0) {
          auVar69._0_4_ = func_0x00bbf674();
          auVar69._4_12_ = extraout_var_28;
          UVar44 = auVar69._0_12_;
        }
        UI3DFrame::SetPosition(pUVar17,UVar44,(void *)auStack_c0._16_4_);
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = *ppvVar39;
        if (pUVar17 == (UI3DFrame *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UI3DFrame::GetModel(pUVar17,(void *)0x0);
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar10 = UnityEngine.Transform::Find(pUVar10,_DAT_00e71020,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0)
        ;
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        pUVar19 = pUStack_6c;
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index_00,_DAT_00e68a9c);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        Armor::get_Center((Armor *)auStack_c0,pvVar11);
        pGStack_c8 = (GameWorld *)0x0;
        pGStack_cc = (GameConfig *)0x0;
        pPStack_d0 = (Player *)0x0;
        auVar70._0_4_ =
             func_0x00ae7d38(&pPStack_d0,uVar7,(float)pUVar19 + (float)auStack_c0._8_4_,0x40200000,0
                            );
        auVar70._4_12_ = extraout_var_29;
        UVar44 = auVar70._0_12_;
        if (pUVar21 == (UnityEngine_Transform *)0x0) {
          auVar71._0_4_ = func_0x00bbf674();
          auVar71._4_12_ = extraout_var_30;
          UVar44 = auVar71._0_12_;
        }
        UnityEngine.Transform::set_position(pUVar21,UVar44,pPStack_d0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0)
        ;
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        pUVar20 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
        if (pUVar20 == (UnityEngine_Camera *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar20,(void *)0x0)
        ;
        if (pUVar19 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::LookAt(pUVar19,pUVar21,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0)
        ;
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::SetActiveRecursively(pUVar9,false,(void *)0x0);
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = *ppvVar39;
        if (pUVar17 == (UI3DFrame *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UI3DFrame::GetModel(pUVar17,(void *)0x0);
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar10 = UnityEngine.Transform::Find(pUVar10,_DAT_00e71024,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0)
        ;
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        pUVar19 = pUStack_6c;
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index_00,_DAT_00e68a9c);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        Armor::get_Center((Armor *)auStack_dc,pvVar11);
        pUStack_e0 = (UnityEngine_Camera *)0x0;
        pTStack_e4 = (ThirdPersonStandardCameraScript *)0x0;
        pUStack_e8 = (UnityEngine_GameObject *)0x0;
        auVar72._0_4_ =
             func_0x00ae7d38(&pUStack_e8,uVar7,(float)pUVar19 + (float)auStack_dc._8_4_,0x40200000,0
                            );
        auVar72._4_12_ = extraout_var_31;
        UVar44 = auVar72._0_12_;
        if (pUVar21 == (UnityEngine_Transform *)0x0) {
          auVar73._0_4_ = func_0x00bbf674();
          auVar73._4_12_ = extraout_var_32;
          UVar44 = auVar73._0_12_;
        }
        UnityEngine.Transform::set_position(pUVar21,UVar44,pUStack_e8);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0)
        ;
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        pUVar20 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
        if (pUVar20 == (UnityEngine_Camera *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar20,(void *)0x0)
        ;
        if (pUVar19 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::LookAt(pUVar19,pUVar21,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0)
        ;
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::SetActiveRecursively(pUVar9,false,(void *)0x0);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pAVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index_00,_DAT_00e68a9c);
        if (pAVar14 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Armor::get_Level(pAVar14,(void *)0x0);
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
          bRam00000054 = bVar2;
          func_0x00bbf674();
        }
        else {
          *(byte *)&__this_00[1].m_Rect.m_Width = bVar2;
        }
        piVar34 = *ppvVar39;
        if (piVar34 == (int *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)(*piVar34 + 0x124))(piVar34,*(undefined4 *)(*piVar34 + 0x128));
        pUVar22 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
        UIImage::_ctor(pUVar22,(void *)0x0);
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
          pUVar40 = (UIPanelX *)0x3c;
          pURam0000003c = pUVar22;
          func_0x00bbf674();
        }
        else {
          pUVar40 = __this_00 + 1;
          pUVar40->klass = pUVar22;
        }
        pUVar22 = pUVar40->klass;
        if (pUVar22 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::AddObject(pUVar22,ui,0,0x11,(void *)0x0);
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
          pUVar38 = pUVar40->klass;
          func_0x00bbf674();
          pUVar22 = pUVar40->klass;
        }
        else {
          pUVar38 = pUVar40->klass;
          pUVar22 = pUVar38;
        }
        if (pUVar22 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        value_01 = UIImage::GetObjectRect((UIImage *)auStack_90,pUVar22);
        if (pUVar38 == (UIImage *)0x0) {
          value_01.m_XMin = (float)func_0x00bbf674();
          value_01.m_YMin = (float)extraout_var_33._0_4_;
          value_01.m_Width = (float)extraout_var_33._4_4_;
          value_01.m_Height = (float)extraout_var_33._8_4_;
        }
        UIImage::set_Rect(pUVar38,value_01,(void *)auStack_90._0_4_);
        auStack_f8._12_4_ = (Player *)0x0;
        auStack_f8._8_4_ = (ThirdPersonStandardCameraScript *)0x0;
        auStack_f8._4_4_ = (GameConfig *)0x0;
        auStack_f8._0_4_ = (Player *)0x0;
        value_02.m_XMin = (float)func_0x00ae90c0(auStack_f8,fVar76,fVar75,0x42f00000,0x43070000,0);
        value_02.m_YMin = (float)extraout_var_34._0_4_;
        value_02.m_Width = (float)extraout_var_34._4_4_;
        value_02.m_Height = (float)extraout_var_34._8_4_;
        if (__this_00 == (UIPanelX *)0x0) {
          value_02.m_XMin = (float)func_0x00bbf674();
          value_02.m_YMin = (float)extraout_var_35._0_4_;
          value_02.m_Width = (float)extraout_var_35._4_4_;
          value_02.m_Height = (float)extraout_var_35._8_4_;
        }
        UIControl::set_Rect((UIControl *)__this_00,value_02,(void *)auStack_f8._0_4_);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pAVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index_00,_DAT_00e68a9c);
        if (pAVar14 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Armor::GetArmorID(pAVar14,(void *)0x0);
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
          UIControl::set_Id((UIControl *)0x0,(uint)bVar2,(void *)0x0);
          func_0x00bbf674();
          pvVar11 = *ppvVar39;
          func_0x00bbf674();
        }
        else {
          UIControl::set_Id((UIControl *)__this_00,(uint)bVar2,(void *)0x0);
          pvVar11 = *ppvVar39;
        }
        (**(code **)((int)__this_00->klass + 300))
                  (__this_00,pvVar11,*(undefined4 *)((int)__this_00->klass + 0x130));
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
          pvVar11 = pUVar40->klass;
          func_0x00bbf674();
        }
        else {
          pvVar11 = pUVar40->klass;
        }
        (**(code **)((int)__this_00->klass + 300))
                  (__this_00,pvVar11,*(undefined4 *)((int)__this_00->klass + 0x130));
        if (__this_00 == (UIPanelX *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_00->klass + 0x124))
                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0x128));
        pUVar29 = __this->swapAvatar;
        if (pUVar29 == (UISliderAvatar *)0x0) {
          func_0x00bbf674();
        }
        auVar47._0_4_ =
             (**(code **)((int)pUVar29->klass + 0x13c))
                       (pUVar29,__this_00,*(undefined4 *)((int)pUVar29->klass + 0x140));
        auVar47._4_12_ = extraout_var_36;
        iVar5 = iVar5 + 1;
      } while (iVar4 != iVar5);
    }
  }
  else {
    pvVar28 = (void *)func_0x00bcd2dc(_DAT_00e65204);
    System.Collections.Generic.List<Renderer>::_ctor(pvVar28,_DAT_00e68ab0);
    pUVar32 = __this->userState;
    if (pUVar32 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = 0;
    pvVar11 = UserState::GetWeapons(pUVar32,(void *)0x0);
    while( true ) {
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar11,_DAT_00e689e8)
      ;
      if (iVar5 <= iVar4) break;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar11,iVar4,_DAT_00e689ec);
      if (pWVar12 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Weapon::get_Level(pWVar12,(void *)0x0);
      if (bVar2 != 0) {
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar11,iVar4,_DAT_00e689ec);
        if (pWVar12 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Weapon::get_Level(pWVar12,(void *)0x0);
        if (bVar2 != 0xf) {
          if (pvVar11 == (void *)0x0) {
            func_0x00bbf674();
          }
          pUVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar11,iVar4,_DAT_00e689ec);
          if (pvVar28 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<Renderer>::Add(pvVar28,pUVar13,_DAT_00e68ab4);
        }
      }
      iVar4 = iVar4 + 1;
    }
    if (pvVar28 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar28,_DAT_00e689e8);
    if (iVar4 - 1U < 5) {
      iVar4 = *(int *)(&UNK_00c3a3a0 + (iVar4 - 1U) * 4);
    }
    func_0x00ae7d38(&pPStack_70,0xbf3923a3,0x3f8ccccd,0x40547ae1,0);
    pvVar26 = __this->m_equipSel;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar26 + 0xc) <= type_00) {
      uVar15 = func_0x00bc04b4();
      func_0x00bbf534(uVar15,0);
    }
    iVar5 = *(int *)((int)pvVar26 + type_00 * 4 + 0x10);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar11,iVar5,_DAT_00e689ec);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    Weapon::get_Center((Weapon *)auStack_90,pvVar11);
    pUVar29 = __this->swapAvatar;
    auStack_f8._4_4_ = (GameConfig *)0x0;
    auStack_f8._0_4_ = (Player *)0x0;
    auVar45._0_4_ = func_0x00ae916c(auStack_f8,uVar7,(float)pUStack_6c + 0.120000005,0);
    auVar45._4_12_ = extraout_var;
    UVar43 = auVar45._0_8_;
    if (pUVar29 == (UISliderAvatar *)0x0) {
      auVar46._0_4_ = func_0x00bbf674();
      auVar46._4_12_ = extraout_var_00;
      UVar43 = auVar46._0_8_;
    }
    auVar47._0_8_ = UISliderAvatar::ToPixelScreen((UISliderAvatar *)&pTStack_80,UVar43,pUVar29);
    pUStack_214 = pUStack_7c;
    pTStack_210 = pTStack_80;
    auVar47._8_8_ = extraout_d1;
    if (iVar4 < 1) {
      iStack_158 = 0;
    }
    else {
      fVar75 = (float)pUStack_7c + -67.5;
      fVar76 = (float)pTStack_80 + -60.0;
      iStack_158 = 0;
      iStack_154 = 0;
      iStack_174 = iVar4;
      do {
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
          iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            ((void *)0x0,_DAT_00e689e8);
          func_0x00bbf674();
        }
        else {
          iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar28,_DAT_00e689e8);
        }
        func_0x00112ae4(iStack_154,iVar5);
        pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pWVar12 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        pDVar16 = (DeviceLogUI *)Weapon::get_Gun(pWVar12,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pDVar16 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar16,_DAT_00e683b0);
        avatar = (UISliderAvatar_Avatar3D *)func_0x00bcd2dc(_DAT_00e65214);
        UISliderAvatar.Avatar3D::_ctor((UIPanelX *)avatar,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xe4);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pWVar12 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        uVar35 = Weapon::get_GunID(pWVar12,(void *)0x0);
        if (iVar5 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar35) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
        }
        fVar27 = *(float *)(iVar5 + uVar35 * 4 + 0x10);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        avatar->m_scale = fVar27;
        auStack_90._12_4_ = 0.0;
        auStack_90._8_4_ = (WeaponConfig *)0x0;
        auStack_90._4_4_ = (UnityEngine_Transform *)0x0;
        auStack_90._0_4_ = (Player *)0x0;
        func_0x00ae90c0(auStack_90,0,0,0x43fa0000,0x44160000,0);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        Weapon::get_Center((Weapon *)auStack_f8,pvVar11);
        pUStack_78 = (UnityEngine_Camera *)0x0;
        pUStack_7c = (UnityEngine_GameObject *)0x0;
        pTStack_80 = (ThirdPersonStandardCameraScript *)0x0;
        func_0x00ae7d38(&pTStack_80,auStack_f8._0_4_,pUStack_6c,pWStack_68,0);
        fStack_98 = 0.0;
        pPStack_9c = (Player *)0x0;
        auStack_c0._32_4_ = (GameWorld *)0x0;
        func_0x00ae7d38(auStack_c0 + 0x20,0,0x434d0000,0,0);
        pUVar17 = (UI3DFrame *)func_0x00bcd2dc(_DAT_00e65218);
        rect.m_YMin = (float)extraout_var_01._0_4_;
        rect.m_Width = (float)extraout_var_01._4_4_;
        rect.m_Height = (float)extraout_var_01._8_4_;
        rect.m_XMin = extraout_s0;
        rotation.y = (float)extraout_s8;
        rotation.x = (float)extraout_s7;
        rotation.z = extraout_s9;
        pos.y = (float)extraout_s5;
        pos.x = (float)extraout_s4;
        pos.z = extraout_s6;
        UI3DFrame::_ctor(pUVar17,rect,pos,rotation,(void *)auStack_90._0_4_);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
          ppUVar37 = (UI3DFrame **)0x40;
          pURam00000040 = pUVar17;
          func_0x00bbf674();
        }
        else {
          ppUVar37 = &avatar->m_obj;
          *ppUVar37 = pUVar17;
        }
        pUVar17 = *ppUVar37;
        if (pUVar17 == (UI3DFrame *)0x0) {
          func_0x00bbf674();
        }
        UI3DFrame::SetModel(pUVar17,(UnityEngine_GameObject *)pDVar16,(void *)0x0);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pWVar12 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = Weapon::get_GunID(pWVar12,(void *)0x0);
        pvVar11 = __this->m_equipSel;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= type_00) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
        }
        if (iVar5 == *(int *)((int)pvVar11 + type_00 * 4 + 0x10)) {
          iVar5 = iStack_154 - iVar4 / 2;
          if (iVar5 < iStack_174) {
            iStack_174 = iVar5;
            iStack_158 = iStack_154;
          }
        }
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pWVar12 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = Weapon::get_GunID(pWVar12,(void *)0x0);
        if (iVar5 == 0x17) {
          if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = *ppUVar37;
          if (pvVar28 == (void *)0x0) {
            func_0x00bbf674();
          }
          pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar28,index,_DAT_00e689ec);
          if (pWVar12 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = Weapon::get_Gun(pWVar12,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          pUVar10 = UnityEngine.Transform::GetChild(pUVar10,0,(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar10,(void *)0x0);
          if (pUVar17 == (UI3DFrame *)0x0) {
            func_0x00bbf674();
          }
          UI3DFrame::AddSubModel(pUVar17,pUVar9,(void *)0x0);
          if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = *ppUVar37;
          if (pvVar28 == (void *)0x0) {
            func_0x00bbf674();
          }
LAB_003591e0:
          pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar28,index,_DAT_00e689ec);
          if (pWVar12 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = Weapon::get_Gun(pWVar12,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = 1;
LAB_00359240:
          pUVar10 = UnityEngine.Transform::GetChild(pUVar10,iVar5,(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar10,(void *)0x0);
          if (pUVar17 == (UI3DFrame *)0x0) {
            func_0x00bbf674();
          }
          UI3DFrame::AddSubModel(pUVar17,pUVar9,(void *)0x0);
        }
        else {
          if (pvVar28 == (void *)0x0) {
            func_0x00bbf674();
          }
          pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar28,index,_DAT_00e689ec);
          if (pWVar12 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = Weapon::get_GunID(pWVar12,(void *)0x0);
          if (iVar5 == 0x18) {
LAB_003591c0:
            if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
              func_0x00bbf674();
            }
            pUVar17 = *ppUVar37;
            if (pvVar28 == (void *)0x0) {
              func_0x00bbf674();
            }
            goto LAB_003591e0;
          }
          if (pvVar28 == (void *)0x0) {
            func_0x00bbf674();
          }
          pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar28,index,_DAT_00e689ec);
          if (pWVar12 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = Weapon::get_GunID(pWVar12,(void *)0x0);
          if (iVar5 == 0x19) goto LAB_003591c0;
          if (pvVar28 == (void *)0x0) {
            func_0x00bbf674();
          }
          pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar28,index,_DAT_00e689ec);
          if (pWVar12 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = Weapon::get_GunID(pWVar12,(void *)0x0);
          if (iVar5 == 0x16) {
            if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
              func_0x00bbf674();
            }
            pUVar17 = *ppUVar37;
            if (pvVar28 == (void *)0x0) {
              func_0x00bbf674();
            }
            pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar28,index,_DAT_00e689ec);
            if (pWVar12 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = Weapon::get_Gun(pWVar12,(void *)0x0);
            if (pUVar9 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
            if (pUVar10 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            pUVar10 = UnityEngine.Transform::GetChild(pUVar10,0,(void *)0x0);
            if (pUVar10 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar10,(void *)0x0);
            if (pUVar17 == (UI3DFrame *)0x0) {
              func_0x00bbf674();
            }
            UI3DFrame::AddSubModel(pUVar17,pUVar9,(void *)0x0);
            if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
              func_0x00bbf674();
            }
            pUVar17 = *ppUVar37;
            if (pvVar28 == (void *)0x0) {
              func_0x00bbf674();
            }
            pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar28,index,_DAT_00e689ec);
            if (pWVar12 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = Weapon::get_Gun(pWVar12,(void *)0x0);
            if (pUVar9 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
            if (pUVar10 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            pUVar10 = UnityEngine.Transform::GetChild(pUVar10,1,(void *)0x0);
            if (pUVar10 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar10,(void *)0x0);
            if (pUVar17 == (UI3DFrame *)0x0) {
              func_0x00bbf674();
            }
            UI3DFrame::AddSubModel(pUVar17,pUVar9,(void *)0x0);
            if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
              func_0x00bbf674();
            }
            pUVar17 = *ppUVar37;
            if (pvVar28 == (void *)0x0) {
              func_0x00bbf674();
            }
LAB_00358af4:
            pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar28,index,_DAT_00e689ec);
            if (pWVar12 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = Weapon::get_Gun(pWVar12,(void *)0x0);
            if (pUVar9 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
            if (pUVar10 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            iVar5 = 2;
            goto LAB_00359240;
          }
          if (5 < iStack_154 - 0x1aU) {
            if (pvVar28 == (void *)0x0) {
              func_0x00bbf674();
            }
            pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar28,index,_DAT_00e689ec);
            if (pWVar12 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            iVar5 = Weapon::get_GunID(pWVar12,(void *)0x0);
            if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
              func_0x00bbf674();
            }
            pUVar17 = *ppUVar37;
            if (iVar5 == 0x2c) {
              if (pvVar28 == (void *)0x0) {
                func_0x00bbf674();
              }
              pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                  (pvVar28,index,_DAT_00e689ec);
              if (pWVar12 == (Weapon *)0x0) {
                func_0x00bbf674();
              }
              pUVar9 = Weapon::get_Gun(pWVar12,(void *)0x0);
              if (pUVar9 == (UnityEngine_GameObject *)0x0) {
                func_0x00bbf674();
              }
              pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
              if (pUVar10 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              pUVar10 = UnityEngine.Transform::GetChild(pUVar10,0,(void *)0x0);
              if (pUVar10 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              pUVar9 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar10,(void *)0x0);
              if (pUVar17 == (UI3DFrame *)0x0) {
                func_0x00bbf674();
              }
              UI3DFrame::AddSubModel(pUVar17,pUVar9,(void *)0x0);
              if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
                func_0x00bbf674();
              }
              pUVar17 = *ppUVar37;
              if (pvVar28 == (void *)0x0) {
                func_0x00bbf674();
              }
              pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                  (pvVar28,index,_DAT_00e689ec);
              if (pWVar12 == (Weapon *)0x0) {
                func_0x00bbf674();
              }
              pUVar9 = Weapon::get_Gun(pWVar12,(void *)0x0);
              if (pUVar9 == (UnityEngine_GameObject *)0x0) {
                func_0x00bbf674();
              }
              pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
              if (pUVar10 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              pUVar10 = UnityEngine.Transform::GetChild(pUVar10,1,(void *)0x0);
              if (pUVar10 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              pUVar9 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar10,(void *)0x0);
              if (pUVar17 == (UI3DFrame *)0x0) {
                func_0x00bbf674();
              }
              UI3DFrame::AddSubModel(pUVar17,pUVar9,(void *)0x0);
              if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
                func_0x00bbf674();
              }
              pUVar17 = *ppUVar37;
              if (pvVar28 == (void *)0x0) {
                func_0x00bbf674();
              }
              goto LAB_00358af4;
            }
            pUVar36 = pUVar17;
            if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
              func_0x00bbf674();
              pUVar36 = *ppUVar37;
            }
            if (pUVar36 == (UI3DFrame *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = UI3DFrame::GetModel(pUVar36,(void *)0x0);
            if (pUVar17 == (UI3DFrame *)0x0) {
              func_0x00bbf674();
            }
            UI3DFrame::AddSubModel(pUVar17,pUVar9,(void *)0x0);
          }
        }
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = *ppUVar37;
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        Weapon::get_Center((Weapon *)&pTStack_80,pvVar11);
        pUVar9 = pUStack_7c;
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        Weapon::get_Center((Weapon *)(auStack_c0 + 0x20),pvVar11);
        fVar27 = fStack_98;
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        Weapon::get_Center((Weapon *)(auStack_c0 + 0x10),pvVar11);
        auStack_c0._8_4_ = (Player *)0x0;
        auStack_c0._4_4_ = (ThirdPersonStandardCameraScript *)0x0;
        auStack_c0._0_4_ = (GameConfig *)0x0;
        auVar48._0_4_ = func_0x00ae7d38(auStack_c0,pUVar9,fVar27,auStack_c0._20_4_,0);
        auVar48._4_12_ = extraout_var_02;
        UVar44 = auVar48._0_12_;
        if (pUVar17 == (UI3DFrame *)0x0) {
          auVar49._0_4_ = func_0x00bbf674();
          auVar49._4_12_ = extraout_var_03;
          UVar44 = auVar49._0_12_;
        }
        UI3DFrame::set_CenterOffset(pUVar17,UVar44,(void *)auStack_c0._0_4_);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xe8);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pWVar12 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        uVar35 = Weapon::get_GunID(pWVar12,(void *)0x0);
        if (iVar5 == 0) {
          func_0x00bbf674();
        }
        puVar18 = *(uint **)(iVar5 + 8);
        if (*puVar18 <= uVar35) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
          puVar18 = *(uint **)(iVar5 + 8);
        }
        uVar33 = puVar18[2];
        if (uVar33 == 0) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
        }
        (avatar->m_pos).x = *(float *)(iVar5 + uVar33 * uVar35 * 4 + 0x10);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xe8);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pWVar12 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        uVar35 = Weapon::get_GunID(pWVar12,(void *)0x0);
        if (iVar5 == 0) {
          func_0x00bbf674();
        }
        puVar18 = *(uint **)(iVar5 + 8);
        if (*puVar18 <= uVar35) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
          puVar18 = *(uint **)(iVar5 + 8);
        }
        uVar33 = puVar18[2];
        if (uVar33 < 2) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
        }
        (avatar->m_pos).y = *(float *)(iVar5 + uVar33 * uVar35 * 4 + 0x14);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
          pUVar17 = *ppUVar37;
          func_0x00bbf674();
          pvVar11 = pvRam00000044;
          func_0x00bbf674();
          pvVar26 = pvRam00000044;
          func_0x00bbf674();
          pvVar42 = pvRam00000044;
        }
        else {
          pvVar26 = (void *)avatar->m_scale;
          pUVar17 = *ppUVar37;
          pvVar11 = pvVar26;
          pvVar42 = pvVar26;
        }
        pGStack_c8 = (GameWorld *)0x0;
        pGStack_cc = (GameConfig *)0x0;
        pPStack_d0 = (Player *)0x0;
        auVar50._0_4_ = func_0x00ae7d38(&pPStack_d0,pvVar11,pvVar26,pvVar42,0);
        auVar50._4_12_ = extraout_var_04;
        UVar44 = auVar50._0_12_;
        if (pUVar17 == (UI3DFrame *)0x0) {
          auVar51._0_4_ = func_0x00bbf674();
          auVar51._4_12_ = extraout_var_05;
          UVar44 = auVar51._0_12_;
        }
        UI3DFrame::SetScale(pUVar17,UVar44,pPStack_d0);
        fVar27 = avatar->m_scale;
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        Weapon::get_Center((Weapon *)auStack_dc,pvVar11);
        fVar27 = (1.2 - fVar27) * (float)auStack_dc._4_4_;
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = *ppUVar37;
        pUStack_e0 = (UnityEngine_Camera *)0x0;
        pTStack_e4 = (ThirdPersonStandardCameraScript *)0x0;
        pUStack_e8 = (UnityEngine_GameObject *)0x0;
        auVar52._0_4_ = func_0x00ae7d38(&pUStack_e8,uVar7,(float)pUStack_6c - fVar27,pWStack_68,0);
        auVar52._4_12_ = extraout_var_06;
        UVar44 = auVar52._0_12_;
        if (pUVar17 == (UI3DFrame *)0x0) {
          auVar53._0_4_ = func_0x00bbf674();
          auVar53._4_12_ = extraout_var_07;
          UVar44 = auVar53._0_12_;
        }
        UI3DFrame::SetPosition(pUVar17,UVar44,pUStack_e8);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = *ppUVar37;
        if (pUVar17 == (UI3DFrame *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UI3DFrame::GetModel(pUVar17,(void *)0x0);
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar10 = UnityEngine.Transform::Find(pUVar10,_DAT_00e71020,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0)
        ;
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        Weapon::get_Center((Weapon *)auStack_104,pvVar11);
        pUVar21 = pUStack_6c;
        pGVar1 = pGStack_100;
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        Weapon::get_Center((Weapon *)auStack_110,pvVar11);
        pTStack_118 = (ThirdPersonStandardCameraScript *)0x0;
        pUStack_11c = (UnityEngine_GameObject *)0x0;
        pUStack_120 = (UnityEngine_Camera *)0x0;
        auVar54._0_4_ =
             func_0x00ae7d38(&pUStack_120,(float)uVar7 + (float)pGVar1,
                             (float)pUVar21 + (float)pUStack_108,0x40200000,0);
        auVar54._4_12_ = extraout_var_08;
        UVar44 = auVar54._0_12_;
        if (pUVar19 == (UnityEngine_Transform *)0x0) {
          auVar55._0_4_ = func_0x00bbf674();
          auVar55._4_12_ = extraout_var_09;
          UVar44 = auVar55._0_12_;
        }
        UnityEngine.Transform::set_position(pUVar19,UVar44,pUStack_120);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0)
        ;
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        pUVar20 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
        if (pUVar20 == (UnityEngine_Camera *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar20,(void *)0x0)
        ;
        if (pUVar19 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::LookAt(pUVar19,pUVar21,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0)
        ;
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::SetActiveRecursively(pUVar9,false,(void *)0x0);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = *ppUVar37;
        if (pUVar17 == (UI3DFrame *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UI3DFrame::GetModel(pUVar17,(void *)0x0);
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar10 = UnityEngine.Transform::Find(pUVar10,_DAT_00e71024,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0)
        ;
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        Weapon::get_Center((Weapon *)auStack_12c,pvVar11);
        pUVar21 = pUStack_6c;
        pUVar9 = pUStack_128;
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        Weapon::get_Center((Weapon *)auStack_138,pvVar11);
        uStack_140 = 0;
        uStack_144 = 0;
        pvStack_148 = (void *)0x0;
        auVar56._0_4_ =
             func_0x00ae7d38(&pvStack_148,(float)uVar7 + (float)pUVar9,(float)pUVar21 + fStack_130,
                             0x40200000,0);
        auVar56._4_12_ = extraout_var_10;
        UVar44 = auVar56._0_12_;
        if (pUVar19 == (UnityEngine_Transform *)0x0) {
          auVar57._0_4_ = func_0x00bbf674();
          auVar57._4_12_ = extraout_var_11;
          UVar44 = auVar57._0_12_;
        }
        UnityEngine.Transform::set_position(pUVar19,UVar44,pvStack_148);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0)
        ;
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        pUVar20 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
        if (pUVar20 == (UnityEngine_Camera *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar20,(void *)0x0)
        ;
        if (pUVar19 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::LookAt(pUVar19,pUVar21,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0)
        ;
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::SetActiveRecursively(pUVar9,false,(void *)0x0);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pWVar12 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Weapon::get_Level(pWVar12,(void *)0x0);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
          bRam00000054 = bVar2;
          func_0x00bbf674();
        }
        else {
          avatar->m_state = bVar2;
        }
        pUVar17 = *ppUVar37;
        if (pUVar17 == (UI3DFrame *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pUVar17->klass + 0x124))
                  (pUVar17,*(undefined4 *)((int)pUVar17->klass + 0x128));
        pUVar22 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
        UIImage::_ctor(pUVar22,(void *)0x0);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
          ppUVar41 = (UIImage **)0x3c;
          pURam0000003c = pUVar22;
          func_0x00bbf674();
        }
        else {
          ppUVar41 = &avatar->m_Lock;
          *ppUVar41 = pUVar22;
        }
        pUVar22 = *ppUVar41;
        if (pUVar22 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::AddObject(pUVar22,ui,0,0x11,(void *)0x0);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
          pUVar38 = *ppUVar41;
          func_0x00bbf674();
          pUVar22 = *ppUVar41;
        }
        else {
          pUVar38 = *ppUVar41;
          pUVar22 = pUVar38;
        }
        if (pUVar22 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        value = UIImage::GetObjectRect((UIImage *)auStack_90,pUVar22);
        if (pUVar38 == (UIImage *)0x0) {
          value.m_XMin = (float)func_0x00bbf674();
          value.m_YMin = (float)extraout_var_12._0_4_;
          value.m_Width = (float)extraout_var_12._4_4_;
          value.m_Height = (float)extraout_var_12._8_4_;
        }
        UIImage::set_Rect(pUVar38,value,(void *)auStack_90._0_4_);
        auStack_f8._12_4_ = (Player *)0x0;
        auStack_f8._8_4_ = (ThirdPersonStandardCameraScript *)0x0;
        auStack_f8._4_4_ = (GameConfig *)0x0;
        auStack_f8._0_4_ = (Player *)0x0;
        value_00.m_XMin = (float)func_0x00ae90c0(auStack_f8,fVar76,fVar75,0x42f00000,0x43070000,0);
        value_00.m_YMin = (float)extraout_var_13._0_4_;
        value_00.m_Width = (float)extraout_var_13._4_4_;
        value_00.m_Height = (float)extraout_var_13._8_4_;
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_14._0_4_;
          value_00.m_Width = (float)extraout_var_14._4_4_;
          value_00.m_Height = (float)extraout_var_14._8_4_;
        }
        UIControl::set_Rect((UIControl *)avatar,value_00,(void *)auStack_f8._0_4_);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pWVar12 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = Weapon::get_GunID(pWVar12,(void *)0x0);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Id((UIControl *)avatar,iVar5,(void *)0x0);
        if (pvVar28 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar28,index,_DAT_00e689ec);
        if (pWVar12 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Weapon::get_DisplayOrder(pWVar12,(void *)0x0);
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
          uRam00000058 = (uint)bVar2;
          func_0x00bbf674();
          pUVar17 = *ppUVar37;
          func_0x00bbf674();
        }
        else {
          avatar->m_order = (uint)bVar2;
          pUVar17 = *ppUVar37;
        }
        (**(code **)((int)avatar->klass + 300))
                  (avatar,pUVar17,*(undefined4 *)((int)avatar->klass + 0x130));
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
          pUVar22 = *ppUVar41;
          func_0x00bbf674();
        }
        else {
          pUVar22 = *ppUVar41;
        }
        (**(code **)((int)avatar->klass + 300))
                  (avatar,pUVar22,*(undefined4 *)((int)avatar->klass + 0x130));
        if (avatar == (UISliderAvatar_Avatar3D *)0x0) {
          func_0x00bbf674();
        }
        auVar47._0_4_ =
             (**(code **)((int)avatar->klass + 0x124))
                       (avatar,*(undefined4 *)((int)avatar->klass + 0x128));
        auVar47._4_12_ = extraout_var_15;
        Sort(__this,avatar,method_00);
        iStack_154 = iStack_154 + 1;
      } while (iVar4 != iStack_154);
    }
  }
  pUVar29 = __this->swapAvatar;
  if (pUVar29 == (UISliderAvatar *)0x0) {
    auVar47._0_4_ = func_0x00bbf674();
    auVar47._4_12_ = extraout_var_37;
  }
  UISliderAvatar::SetInfos(pUVar29,auVar47._0_8_,auVar47._8_4_,auVar47._12_4_,pTStack_210);
  auVar74 = auVar47._4_12_;
  pUVar29 = __this->swapAvatar;
  if (pUVar29 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
    auVar74 = extraout_var_38;
  }
  fVar75 = (float)pTStack_210 + -300.0;
  UISliderAvatar::SetClipRect
            (pUVar29,fVar75,auVar74._0_4_,(float)pUStack_214 + -67.5,auVar74._8_4_,(void *)fVar75);
  pUVar29 = __this->swapAvatar;
  if (pUVar29 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  pvVar28 = pUVar29->m_avatar3D;
  if (pvVar28 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar28,_DAT_00e68ac4);
  auStack_90._12_4_ = 0.0;
  auStack_90._8_4_ = (void *)0x0;
  auStack_90._4_4_ = (void *)0x0;
  auStack_90._0_4_ = (void *)0x0;
  func_0x00ae90c0(auStack_90,fVar75,(float)pUStack_214 + -67.5,0x44160000,0x43070000,0);
  fVar75 = (float)VectorSignedToFloat(iVar4 * 0x78,(byte)(in_fpscr >> 0x16) & 3);
  rct.m_XMin = extraout_var_39._8_4_;
  rct.m_YMin = (float)extraout_s4_01;
  rct.m_Height = (float)extraout_s6_01;
  rct.m_Width = (float)extraout_s5_01;
  UISliderAvatar::SetScroller
            (pUVar29,fVar75,extraout_var_39._0_4_,extraout_var_39._4_4_,rct,(void *)0x0);
  pUVar29 = __this->swapAvatar;
  if (pUVar29 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  UISliderAvatar::SetSelection(pUVar29,iStack_158,(void *)0x0);
  pUVar29 = __this->swapAvatar;
  if (pUVar29 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  UISliderAvatar::SetState(pUVar29,1,(void *)0x0);
  return;
}
