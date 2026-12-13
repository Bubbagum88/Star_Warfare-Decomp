// TrackingGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// CMIGift_o* TrackingGun__GetNearestAimGift (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x194ff8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMIGift * TrackingGun::GetNearestAimGift(TrackingGun *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Vector2 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector2 b;
  UnityEngine_Vector3 UVar1;
  byte bVar2;
  bool bVar3;
  GameApp *pGVar4;
  GameMode *__this_00;
  int iVar5;
  GameWorld *__this_01;
  void *__this_02;
  int iVar6;
  CMIGift *method_00;
  UnityEngine_Camera *pUVar7;
  UnityEngine_Transform *method_01;
  UnityEngine_Component *__this_03;
  UnityEngine_GameObject *pUVar8;
  float extraout_r0;
  uint in_fpscr;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float extraout_s0;
  float fVar12;
  float extraout_s0_00;
  float fVar13;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float fVar14;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar15;
  float extraout_s3_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar16;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  undefined4 uVar17;
  void *pvVar18;
  void *pvVar19;
  void *pvVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  CMIGift *pCStack_12c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  UnityEngine_Camera UStack_c8;
  undefined1 auStack_bc [60];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  void *pvStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (cRam00e72325 == '\0') {
    func_0x00b9583c(0x2a27);
    cRam00e72325 = '\x01';
  }
  uStack_4c = 0;
  fStack_54 = 0.0;
  uStack_50 = 0;
  pvStack_58 = (void *)0x0;
  func_0x00112de0(&uStack_70,0x18);
  uStack_78 = 0;
  uStack_7c = 0;
  uStack_80 = 0;
  func_0x00112de0(auStack_bc + 0xc,0x2c);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pCStack_12c = (CMIGift *)0x0;
  __this_00 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = GameMode::get_ModePlay(__this_00,(void *)0x0);
  if (iVar5 == 9) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameWorld::GetCMIGifts(__this_01,(void *)0x0);
    iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    fVar11 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae916c(&uStack_50,fVar11 * 0.5,fVar14 * 0.5,0);
    iVar5 = 0;
    fVar11 = 1e+10;
    pCStack_12c = (CMIGift *)0x0;
    while( true ) {
      if (__this_02 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                        (__this_02,_DAT_00e6941c);
      if (iVar6 <= iVar5) break;
      if (__this_02 == (void *)0x0) {
        func_0x00bbf674();
      }
      method_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (__this_02,iVar5,_DAT_00e69418);
      pUVar7 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      if (method_00 == (CMIGift *)0x0) {
        func_0x00bbf674();
      }
      UVar1 = CMIGift::GetPosition((CMIGift *)auStack_bc,method_00);
      fVar14 = UVar1.x;
      fVar12 = UVar1.y;
      fVar13 = UVar1.z;
      if (pUVar7 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
        fVar14 = extraout_s0;
        fVar12 = extraout_s1;
        fVar13 = extraout_s2;
      }
      uVar17 = 0;
      UVar1.y = fVar12;
      UVar1.x = fVar14;
      UVar1.z = fVar13;
      pUVar8 = (UnityEngine_GameObject *)auStack_bc._8_4_;
      UVar1 = UnityEngine.Camera::WorldToScreenPoint(&UStack_c8,UVar1,pUVar7);
      pvVar18 = UStack_c8.m_CachedPtr;
      func_0x00ae916c(UVar1.x,UVar1.y,UVar1.z,&pvStack_58,UStack_c8.klass,UStack_c8.monitor,0,pUVar8
                      ,uVar17);
      pvVar19 = pvStack_58;
      uVar10 = in_fpscr & 0xfffffff | (uint)((float)pvStack_58 < 0.0) << 0x1f |
               (uint)((float)pvStack_58 == 0.0) << 0x1e;
      uVar9 = uVar10 | (uint)NAN((float)pvStack_58) << 0x1c;
      bVar2 = (byte)(uVar10 >> 0x18);
      in_fpscr = uVar9;
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
        iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        fVar14 = fStack_54;
        fVar12 = (float)VectorSignedToFloat(iVar6,(byte)(uVar9 >> 0x16) & 3);
        in_fpscr = uVar9 & 0xfffffff;
        if ((float)pvVar19 < fVar12) {
          uVar10 = uVar9 & 0xfffffff | (uint)(fStack_54 < 0.0) << 0x1f |
                   (uint)(fStack_54 == 0.0) << 0x1e;
          in_fpscr = uVar10 | (uint)NAN(fStack_54) << 0x1c;
          bVar2 = (byte)(uVar10 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar10 = in_fpscr & 0xfffffff;
            uVar9 = uVar10 | (uint)((float)pvVar18 < 0.0) << 0x1f |
                    (uint)((float)pvVar18 == 0.0) << 0x1e;
            in_fpscr = uVar9 | (uint)NAN((float)pvVar18) << 0x1c;
            fVar12 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
            bVar2 = (byte)(uVar9 >> 0x18);
            if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              in_fpscr = uVar10;
              if (fVar14 < fVar12) {
                pUVar7 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
                in_fpscr = uVar10;
                if (pUVar7 == (UnityEngine_Camera *)0x0) {
                  func_0x00bbf674();
                  in_fpscr = uVar10;
                }
                method_01 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pUVar7,(void *)0x0);
                pUVar7 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
                if (pUVar7 == (UnityEngine_Camera *)0x0) {
                  func_0x00bbf674();
                }
                UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)pUVar7,_DAT_00e688fc);
                func_0x00112de0(&uStack_70,0x18);
                if (method_00 == (CMIGift *)0x0) {
                  func_0x00bbf674();
                }
                UVar1 = CMIGift::GetPosition((CMIGift *)auStack_bc,method_00);
                if (method_01 == (UnityEngine_Transform *)0x0) {
                  func_0x00bbf674(UVar1.x,UVar1.y,UVar1.z);
                }
                UVar1 = UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)&UStack_c8,method_01);
                fVar14 = UVar1.x;
                fVar12 = UVar1.y;
                fVar13 = UVar1.z;
                uVar17 = extraout_s3;
                uVar16 = extraout_s4;
                fVar15 = extraout_s5;
                if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                  func_0x00ba83b8();
                  fVar14 = extraout_s0_00;
                  fVar12 = extraout_s1_00;
                  fVar13 = extraout_s2_00;
                  uVar17 = extraout_s3_00;
                  uVar16 = extraout_s4_00;
                  fVar15 = extraout_s5_00;
                }
                uVar21 = 0;
                b_00.y = (float)uVar16;
                b_00.x = (float)uVar17;
                b_00.z = fVar15;
                a_00.y = fVar12;
                a_00.x = fVar14;
                a_00.z = fVar13;
                pUVar8 = (UnityEngine_GameObject *)auStack_bc._8_4_;
                pvVar18 = UStack_c8.klass;
                pvVar19 = UStack_c8.monitor;
                pvVar20 = UStack_c8.m_CachedPtr;
                UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_d8,a_00,b_00,(void *)0x0);
                uStack_80 = uStack_d8;
                uStack_7c = uStack_d4;
                uStack_78 = uStack_d0;
                func_0x00ae8d14(UVar1.x,UVar1.y,UVar1.z,&uStack_e4,&uStack_80,0,uStack_d4,pUVar8,
                                pvVar18,pvVar19,pvVar20,uVar21);
                uVar21 = uStack_dc;
                uVar16 = uStack_e0;
                uVar17 = uStack_e4;
                if (method_01 == (UnityEngine_Transform *)0x0) {
                  func_0x00bbf674();
                }
                UVar1 = UnityEngine.Transform::get_position(&UStack_f0,method_01);
                UVar1 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar1,d,(void *)0x0);
                uVar22 = 0;
                b_01.y = (float)extraout_s4_01;
                b_01.x = (float)extraout_s3_01;
                b_01.z = extraout_s5_01;
                UVar1 = UnityEngine.Vector3::op_Addition(&uStack_108,UVar1,b_01,(void *)0x0);
                func_0x00ae8cd0(UVar1.x,UVar1.y,UVar1.z,&uStack_70,uStack_108,uStack_104,uStack_100,
                                uVar17,uVar16,uVar21,0,uVar22);
                fVar13 = (float)func_0x00112de0(auStack_bc + 0xc,0x2c);
                fVar12 = fStack_5c;
                uVar22 = uStack_60;
                uVar21 = uStack_64;
                fVar14 = fStack_68;
                uVar16 = uStack_6c;
                uVar17 = uStack_70;
                if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
                  fVar13 = (float)func_0x00ba83b8();
                }
                iVar6 = *(int *)(_DAT_00e64ff4 + 0x50);
                ray.m_Direction.y = (float)uVar22;
                ray.m_Direction.x = (float)uVar21;
                ray.m_Direction.z = fVar12;
                ray.m_Origin.y = (float)uVar16;
                ray.m_Origin.x = (float)uVar17;
                ray.m_Origin.z = fVar14;
                bVar3 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,(UnityEngine_RaycastHit *)(auStack_bc + 0xc),
                                   fVar13,0x447a0000,
                                   (void *)(1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                            1 << (*(uint *)(iVar6 + 0xc) & 0x1f) |
                                            1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                            1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                            1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                                           1 << (*(uint *)(iVar6 + 0x40) & 0x1f)));
                fVar14 = extraout_s0_01;
                fVar12 = extraout_s1_01;
                fVar13 = extraout_s2_01;
                fVar15 = extraout_s3_02;
                if (bVar3) {
                  __this_03 = (UnityEngine_Component *)func_0x00b85d88(auStack_bc + 0xc,0);
                  if (__this_03 == (UnityEngine_Component *)0x0) {
                    func_0x00bbf674();
                  }
                  pUVar8 = UnityEngine.Component::get_gameObject(__this_03,(void *)0x0);
                  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                    func_0x00bbf674();
                  }
                  iVar6 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
                  fVar14 = extraout_s0_02;
                  fVar12 = extraout_s1_02;
                  fVar13 = extraout_s2_02;
                  fVar15 = extraout_s3_03;
                  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
                    func_0x00ba83b8();
                    fVar14 = extraout_s0_03;
                    fVar12 = extraout_s1_03;
                    fVar13 = extraout_s2_03;
                    fVar15 = extraout_s3_04;
                  }
                  if (iVar6 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
                    goto LAB_001a5228;
                  }
                }
                pvVar18 = pvStack_58;
                if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
                  func_0x00ba83b8();
                  fVar14 = extraout_s0_04;
                  fVar12 = extraout_s1_04;
                  fVar13 = extraout_s2_04;
                  fVar15 = extraout_s3_05;
                }
                a.y = fVar12;
                a.x = fVar14;
                b.y = fVar15;
                b.x = fVar13;
                UnityEngine.Vector2::Distance((void *)0x0,a,b,pvVar18);
                in_fpscr = in_fpscr & 0xfffffff;
                if (extraout_r0 < fVar11) {
                  fVar11 = extraout_r0;
                  pCStack_12c = method_00;
                }
              }
            }
          }
        }
      }
LAB_001a5228:
      iVar5 = iVar5 + 1;
    }
  }
  return pCStack_12c;
}
