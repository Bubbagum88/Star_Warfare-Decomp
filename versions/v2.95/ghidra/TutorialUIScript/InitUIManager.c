// TutorialUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TutorialUIScript__InitUIManager (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x26b950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::InitUIManager(TutorialUIScript *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  UnityEngine_GameObject *pUVar4;
  UIManager *pUVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  TutorialUIScript *__this_00;
  UIStateManager *__this_01;
  byte mode;
  byte extraout_r1;
  int iVar8;
  int extraout_r2;
  UnitUI *pUVar9;
  TutorialUIScript *pTVar10;
  UIImage *__this_02;
  UnitUI *unaff_r6;
  undefined4 ****ppppuVar11;
  undefined *unaff_r8;
  UnityEngine_Object *original;
  undefined4 *puVar12;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 auVar13 [16];
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  UnityEngine_Quaternion UVar15;
  float y;
  undefined4 extraout_s4;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar16;
  UnityEngine_Quaternion rotation;
  undefined1 auStackY_e8 [48];
  undefined1 auStackY_b8 [32];
  undefined4 uStackY_98;
  undefined4 *puStackY_94;
  TutorialUIScript *pTStackY_90;
  undefined4 ****ppppuStackY_8c;
  undefined4 uStackY_88;
  undefined1 auStack_6c [8];
  UIImage *pUStack_64;
  void *pvStack_5c;
  undefined4 uStack_58;
  UnitUI *pUStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  void *apvStack_48 [4];
  void *apvStack_38 [4];
  float fStack_28;
  undefined4 ***pppuStack_24;
  
  ppppuVar11 = apvStack_38 + 0xc;
  if (cRam0141ed9c == '\0') {
    uVar2 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar2;
    uVar2 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar2;
    uVar2 = func_0x00e8f1d0(0x502);
    *(undefined4 *)PTR_DAT_0127f1e0 = uVar2;
    cRam0141ed9c = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  __this_02 = (UIImage *)0x141ed9c;
  if (pRVar3 == (Res2DManager *)0x0) {
LAB_0026fc7a:
    func_0x00e899f0();
LAB_0026fc7e:
    __this->m_UIManager = (UIManager *)__this_02;
  }
  else {
    Res2DManager::Init(pRVar3,0x16,(void *)0x0);
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) goto LAB_0026fc7a;
    __this_02 = (UIImage *)0x0;
    pUVar5 = (UIManager *)
             UnityEngine.GameObject::AddComponent
                       (pUVar4,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (pUVar5 == (UIManager *)0x0) goto LAB_0026fc7e;
    unaff_r6 = (UnitUI *)(uint)*(byte *)((int)pUVar5->klass + 0xa8);
    pUVar9 = (UnitUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < pUVar9) ||
       (*(int *)(*(int *)((int)pUVar5->klass + 0x58) + (int)pUVar9 * 4 + -4) !=
        *(int *)PTR_DAT_0127efa0)) goto LAB_0026fc7e;
    __this->m_UIManager = pUVar5;
    if (pUVar5 != (UIManager *)0x0) {
      UIManager::SetParameter(pUVar5,0x18,1,false,(void *)0x0);
      if (__this->m_UIManager != (UIManager *)0x0) {
        __this_02 = (UIImage *)0x0;
        UIManager::SetUIHandler(__this->m_UIManager,__this,(void *)0x0);
        pUVar5 = UIStateManager::GetPopup((UIStateManager *)__this,(void *)0x0);
        __this->m_UIPopupManager = pUVar5;
        if (pUVar5 != (UIManager *)0x0) {
          UIManager::SetParameter(pUVar5,0x18,3,false,(void *)0x0);
          pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar3 != (Res2DManager *)0x0) {
            __this_02 = pRVar3->vUI;
          }
          if (pRVar3 != (Res2DManager *)0x0 && __this_02 != (UIImage *)0x0) {
            if ((void *)__this_02->m_Id < (void *)0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (UnitUI *)__this_02[1].m_ClipRect.m_Width;
            __this_02 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(__this_02,(void *)0x0);
            if (__this_02 != (UIImage *)0x0) {
              UIImage::AddObject(__this_02,unaff_r6,0,0,(void *)0x0);
              value = UIImage::GetObjectRect((UIImage *)apvStack_38,__this_02);
              UIImage::set_Rect(__this_02,value,apvStack_38[0]);
              color = UnityEngine.Color::get_black(apvStack_48,(void *)0x0);
              UIImage::SetColor(__this_02,color,apvStack_48[0]);
              unaff_r6 = (UnitUI *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              auVar13._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20)
              ;
              uStack_4c = 0;
              auVar13._8_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
              pvStack_50 = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (auVar13._0_8_,(float)auVar13._8_8_,
                         (float)((ulonglong)auVar13._8_8_ >> 0x20),&pvStack_50);
              UIImage::SetSize(__this_02,auVar13._0_8_,pvStack_50);
              if (__this->m_UIManager != (UIManager *)0x0) {
                func_0x00e97d5c(&fStack_28,6);
                auVar14._0_4_ = (*(code *)*pppuStack_24)(fStack_28,__this_02);
                unaff_r8 = PTR_DAT_0127cf60;
                auVar14._4_12_ = extraout_var;
                pUVar4 = UnityEngine.GameObject::Find
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
                bVar1 = UnityEngine.Object::op_Equality
                                  ((void *)0x0,(UnityEngine_Object *)pUVar4,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar1) {
                  return;
                }
                pUVar7 = UnityEngine.Resources::Load
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f1e0,(void *)0x0);
                original = (UnityEngine_Object *)0x0;
                if (pUVar7 != (UnityEngine_Object *)0x0) {
                  if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar7 = (UnityEngine_Object *)0x0;
                  }
                  original = pUVar7;
                }
                uStack_58 = 0;
                pvStack_5c = (void *)0x0;
                pUStack_54 = (UnitUI *)0x0;
                UnityEngine.Vector3::_ctor(auVar14._0_12_,auVar14._12_4_,y,z,&pvStack_5c);
                UVar15 = UnityEngine.Quaternion::get_identity(auStack_6c,(void *)0x0);
                unaff_r6 = pUStack_54;
                rotation.x = UVar15.w;
                rotation.y = (float)extraout_s4;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5;
                __this = (TutorialUIScript *)
                         UnityEngine.Object::Instantiate
                                   ((void *)0x0,original,UVar15._0_12_,rotation,pvStack_5c);
                __this_02 = pUStack_64;
                if (((__this != (TutorialUIScript *)0x0) &&
                    (__this->klass == *(void **)PTR_DAT_0127c750)) &&
                   (__this != (TutorialUIScript *)0x0)) {
                  UnityEngine.Object::set_name
                            ((UnityEngine_Object *)__this,*(System_String **)unaff_r8,(void *)0x0);
                  UnityEngine.Object::DontDestroyOnLoad
                            ((void *)0x0,(UnityEngine_Object *)__this,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
      goto LAB_0026fc7a;
    }
  }
  uVar16 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar16 >> 0x20);
  pTVar10 = (TutorialUIScript *)uVar16;
  uStackY_88 = 0x26fc85;
  puVar12 = &uStackY_98;
  pTStackY_90 = __this;
  ppppuStackY_8c = ppppuVar11;
  if (iVar6 == 0x14) {
    if (pTVar10->tutorialUI != (TutorialUI *)0x0) {
      func_0x00e97d5c(&uStackY_98,5);
      (*(code *)*puStackY_94)(uStackY_98);
      return;
    }
LAB_0026fcd0:
    __this_00 = (TutorialUIScript *)func_0x00e899f0();
    iVar6 = extraout_r2;
    ppppuVar11 = &ppppuStackY_8c;
    uVar2 = 0x26fcd5;
    mode = extraout_r1;
  }
  else {
    if (iVar6 != 0) {
      return;
    }
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 == (Res2DManager *)0x0) goto LAB_0026fcd0;
    Res2DManager::SetResUI(pRVar3,0x19,(void *)0x0);
    mode = 1;
    iVar6 = -1;
    puVar12 = (undefined4 *)(auStackY_b8 + 0x34);
    __this_00 = pTVar10;
    pTVar10 = pTStackY_90;
    ppppuVar11 = ppppuStackY_8c;
    uVar2 = uStackY_88;
  }
  *(undefined4 *)((int)puVar12 + -4) = uVar2;
  *(undefined4 *****)((int)puVar12 + -8) = ppppuVar11;
  *(UnitUI **)((int)puVar12 + -0xc) = unaff_r6;
  *(UIImage **)((int)puVar12 + -0x10) = __this_02;
  *(TutorialUIScript **)((int)puVar12 + -0x14) = pTVar10;
  *(undefined **)((int)puVar12 + -0x18) = unaff_r8;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(pRVar3,mode,iVar6,(void *)0x0);
    *(undefined4 *)((int)puVar12 + -0x20) = 0;
    *(undefined4 *)((int)puVar12 + -0x1c) = 0;
    UIStateManager::FrGoToPhase
              ((UIStateManager *)__this_00,1,false,true,*(bool *)((int)puVar12 + -0x20),
               *(void **)((int)puVar12 + -0x1c));
    return;
  }
  uVar16 = func_0x00e899f0();
  *(undefined4 *)((int)puVar12 + -0x24) = 0x26fd1d;
  *(int *)((int)puVar12 + -0x28) = (int)((int)puVar12 + -8);
  if ((int)((ulonglong)uVar16 >> 0x20) == 0x14) {
    if (*(int *)((int)uVar16 + 0x30) == 0) {
      uVar16 = func_0x00e899f0();
      iVar8 = (int)((ulonglong)uVar16 >> 0x20);
      __this_01 = (UIStateManager *)uVar16;
      *(undefined4 *)((int)puVar12 + -0x34) = 0x26fd43;
      *(int **)((int)puVar12 + -0x38) = (int *)((int)puVar12 + -0x28);
      *(int *)((int)puVar12 + -0x3c) = iVar6;
      *(TutorialUIScript **)((int)puVar12 + -0x40) = __this_00;
      if (iVar8 == 0x14) {
        if (__this_01[1].klass == (void *)0x0) {
LAB_0026fdac:
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c((undefined1 *)((int)puVar12 + -0x48),7);
        (*(code *)**(undefined4 **)((int)puVar12 + -0x44))(*(undefined4 *)((int)puVar12 + -0x48));
      }
      else {
        if (iVar8 == 1) {
          pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar3 == (Res2DManager *)0x0) goto LAB_0026fdac;
          bVar1 = Res2DManager::LoadResPro(pRVar3,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar6 = UIStateManager::FrGetPreviousPhase(__this_01,(void *)0x0);
          *(undefined4 *)((int)puVar12 + -0x50) = 0;
          *(undefined4 *)((int)puVar12 + -0x4c) = 0;
          bVar1 = true;
        }
        else {
          if (iVar8 != 0) {
            return;
          }
          iVar6 = 0x14;
          *(undefined4 *)((int)puVar12 + -0x50) = 0;
          bVar1 = false;
          *(undefined4 *)((int)puVar12 + -0x4c) = 0;
        }
        UIStateManager::FrGoToPhase
                  (__this_01,iVar6,bVar1,false,*(bool *)((int)puVar12 + -0x50),
                   *(void **)((int)puVar12 + -0x4c));
      }
      return;
    }
    func_0x00e97d5c((undefined1 *)((int)puVar12 + -0x30),6);
    (*(code *)**(undefined4 **)((int)puVar12 + -0x2c))(*(undefined4 *)((int)puVar12 + -0x30));
  }
  return;
}
