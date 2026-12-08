// StateAim - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateAim___ctor (StateAim_o* __this, const MethodInfo* method);
// RVA 0x22dbf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateAim::_ctor(StateAim *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateAim__Update (StateAim_o* __this, const MethodInfo* method);
// RVA 0x22dbf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateAim::Update(StateAim *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UserStateUI *pUVar4;
  void *pvVar5;
  System_String *value;
  System_String *__this_00;
  int iVar6;
  UISprite *pUVar7;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Color __this_01;
  UnityEngine_Color __this_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UIWidget UStack_94;
  void *pvStack_24;
  UIPanel *pUStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e910 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x61);
    *(undefined4 *)PTR_DAT_0127c648 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x519);
    cRam0141e910 = '\x01';
    *(undefined4 *)PTR_DAT_0127f23c = uVar3;
  }
  UStack_94.mDiffRot.w = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_94.mDiffScale.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_94.mDiffScale.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_94.mDiffScale.z = 0.0;
  UStack_94.mDiffRot.z = 0.0;
  UStack_94.mVisibleFlag = (int)UStack_94.mDiffRot.w;
  UStack_94.mGeom = (UIGeometry *)UStack_94.mDiffScale.x;
  pvStack_24 = (void *)UStack_94.mDiffScale.y;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 != (UserStateUI *)0x0) {
    UStack_94.mDiffRot.y = (float)UserStateUI::GetAimId(pUVar4,(void *)0x0);
    pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&UStack_94.mDiffRot.y);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    value = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f23c,pvVar5,(void *)0x0);
    if ((__this->aimSprite != (UISprite *)0x0) &&
       (__this_00 = UISprite::get_spriteName(__this->aimSprite,(void *)0x0),
       __this_00 != (System_String *)0x0)) {
      bVar2 = System.String::Equals(__this_00,value,(void *)0x0);
      if (!bVar2) {
        if ((__this->aimSprite == (UISprite *)0x0) ||
           (UISprite::set_spriteName(__this->aimSprite,value,(void *)0x0),
           __this->aimSprite == (UISprite *)0x0)) goto LAB_00231e62;
        func_0x00e97d5c(&pUStack_20,0xb);
        (*(code *)*puStack_1c)(pUStack_20);
      }
      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar4 != (UserStateUI *)0x0) {
        bVar2 = UserStateUI::IsAim(pUVar4,(void *)0x0);
        pUVar7 = __this->aimSprite;
        if (pUVar7 != (UISprite *)0x0) {
          if (bVar2) {
            UIWidget::get_color((UIWidget *)&UStack_94.mDiffPos,pUVar7);
            UStack_94.mDiffScale.z = UStack_94.mDiffPos.x;
            UStack_94.mVisibleFlag = (int)UStack_94.mDiffPos.y;
            UStack_94.mGeom = (UIGeometry *)UStack_94.mDiffPos.z;
            pvStack_24 = (void *)UStack_94.mDiffRot.x;
            UnityEngine.Color::get_red(&UStack_94.mTrans,(void *)0x0);
            UStack_94.mColor.b = (float)UStack_94.mTrans;
            UStack_94.mColor.a = (float)UStack_94.mPanel;
            UStack_94.mPivot._0_1_ = UStack_94.mChanged;
            UStack_94.mPivot._1_1_ = UStack_94.mPlayMode;
            UStack_94.mPivot._2_2_ = UStack_94._58_2_;
            UStack_94.mDepth = (int)UStack_94.mGo;
            pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c648);
            __this_01.g = (float)extraout_var._0_4_;
            __this_01.b = (float)extraout_var._4_4_;
            __this_01.a = (float)extraout_var._8_4_;
            __this_01.r = extraout_s0;
            bVar2 = UnityEngine.Color::Equals(__this_01,&UStack_94.mDiffScale.z,pvVar5);
            if (bVar2) {
              return;
            }
            pUVar7 = __this->aimSprite;
            __this_02 = UnityEngine.Color::get_red(&UStack_94.mMat,(void *)0x0);
            if (pUVar7 != (UISprite *)0x0) goto LAB_00231e54;
          }
          else {
            UIWidget::get_color(&UStack_94,pUVar7);
            puVar1 = PTR_DAT_0127ccd8;
            UStack_94.mDiffRot.z = (float)UStack_94.klass;
            UStack_94.mDiffRot.w = (float)UStack_94.monitor;
            UStack_94.mDiffScale.x = (float)UStack_94.m_UnityRuntimeReferenceData.instanceID;
            UStack_94.mDiffScale.y = (float)UStack_94.m_UnityRuntimeReferenceData.cachedPtr;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c648);
            __this_02.g = (float)extraout_var_00._0_4_;
            __this_02.b = (float)extraout_var_00._4_4_;
            __this_02.a = (float)extraout_var_00._8_4_;
            __this_02.r = extraout_s0_00;
            bVar2 = UnityEngine.Color::Equals(__this_02,&UStack_94.mDiffRot.z,pvVar5);
            if (bVar2) {
              return;
            }
            iVar6 = *(int *)puVar1;
            pUVar7 = __this->aimSprite;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              __this_02.r = (float)func_0x00e97f1c();
              __this_02.g = (float)extraout_var_01._0_4_;
              __this_02.b = (float)extraout_var_01._4_4_;
              __this_02.a = (float)extraout_var_01._8_4_;
              iVar6 = *(int *)puVar1;
            }
            if (pUVar7 != (UISprite *)0x0) {
              UStack_94.mMat = *(UnityEngine_Material **)(*(int *)(iVar6 + 0x50) + 0x194);
LAB_00231e54:
              UIWidget::set_color((UIWidget *)pUVar7,__this_02,UStack_94.mMat);
              return;
            }
          }
        }
      }
    }
  }
LAB_00231e62:
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar3);
  return;
}



