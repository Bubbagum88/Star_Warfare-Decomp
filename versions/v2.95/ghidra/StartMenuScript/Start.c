// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__Start (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x26a27c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::Start(StartMenuScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *__this_00;
  int iVar5;
  TimeManager *pTVar6;
  UnityEngine_GameObject *x;
  UnityEngine_Camera *__this_01;
  UnityEngine_Transform *__this_02;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  int iVar9;
  void *pvVar10;
  void *extraout_r1;
  void *method_00;
  void *method_01;
  void *extraout_r1_00;
  float *pfVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar12;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar13;
  undefined8 uVar14;
  float y;
  float y_00;
  undefined4 extraout_s4;
  float z;
  float z_00;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_48 [16];
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ed64 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x311);
    *(undefined4 *)PTR_DAT_0127eee4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    uVar3 = func_0x00e8f1d0(0x502);
    in_q0._4_12_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127f1e0 = uVar3;
    cRam0141ed64 = '\x01';
  }
  __this->bConnection = false;
  pvVar4 = *(void **)PTR_DAT_0127ccd8;
  pvVar10 = (void *)(uint)*(byte *)((int)pvVar4 + 0xad);
  if (((*(byte *)((int)pvVar4 + 0xad) & 1) != 0) &&
     (pvVar10 = *(void **)((int)pvVar4 + 0x60), pvVar10 == (void *)0x0)) {
    pvVar4 = (void *)func_0x00e97f1c();
    in_q0._4_12_ = extraout_var_00;
    in_q0._0_4_ = extraout_s0_00;
    pvVar10 = extraout_r1;
  }
  UIConstant::InitScreenInfo(pvVar4,pvVar10);
  InitUIManager(__this,method_00);
  UIConstant::InitMessage(__this_00,method_01);
  puVar1 = PTR_DAT_0127eee4;
  iVar5 = *(int *)PTR_DAT_0127eee4;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00e97f1c();
    in_q0._4_12_ = extraout_var_01;
    iVar5 = *(int *)puVar1;
  }
  __this->LoadingState = **(byte **)(iVar5 + 0x50);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,0,false,true,true,(void *)0x0);
  pTVar6 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (pTVar6 != (TimeManager *)0x0) {
    TimeManager::Init(pTVar6,(void *)0x0);
    pTVar6 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    if (pTVar6 != (TimeManager *)0x0) {
      TimeManager::setMaxLoopTimes(pTVar6,-1,(void *)0x0);
      pTVar6 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
      if (pTVar6 != (TimeManager *)0x0) {
        TimeManager::setPeriod(pTVar6,in_q0._0_4_,(void *)0x40400000);
        puVar1 = PTR_DAT_0127cf60;
        x = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
        __this_01 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        if (__this_01 != (UnityEngine_Camera *)0x0) {
          __this_02 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)__this_01,(void *)0x0);
          uStack_28 = 0;
          pvStack_2c = (void *)0x0;
          uStack_24 = 0;
          UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y,z,&pvStack_2c);
          if (__this_02 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(__this_02,in_q0._0_12_,pvStack_2c);
            bVar2 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar2) {
              pUVar7 = UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127f1e0,(void *)0x0);
              pUVar8 = (UnityEngine_Object *)0x0;
              if (pUVar7 != (UnityEngine_Object *)0x0) {
                if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
                  pUVar7 = (UnityEngine_Object *)0x0;
                }
                pUVar8 = pUVar7;
              }
              uStack_34 = 0;
              pvStack_38 = (void *)0x0;
              uStack_30 = 0;
              UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_00,z_00,&pvStack_38);
              UVar13 = UnityEngine.Quaternion::get_identity(auStack_48,(void *)0x0);
              rotation.x = UVar13.w;
              rotation.y = (float)extraout_s4;
              rotation.w = (float)extraout_s6;
              rotation.z = (float)extraout_s5;
              pUVar8 = UnityEngine.Object::Instantiate
                                 ((void *)0x0,pUVar8,UVar13._0_12_,rotation,pvStack_38);
              if (((pUVar8 == (UnityEngine_Object *)0x0) ||
                  (pUVar8->klass != *(void **)PTR_DAT_0127c750)) ||
                 (pUVar8 == (UnityEngine_Object *)0x0)) goto LAB_0026e4ea;
              UnityEngine.Object::set_name(pUVar8,*(System_String **)puVar1,(void *)0x0);
              UnityEngine.Object::DontDestroyOnLoad((void *)0x0,pUVar8,(void *)0x0);
            }
            return;
          }
        }
      }
    }
  }
LAB_0026e4ea:
  func_0x00e899f0();
  if (cRam0141edc4 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar5;
    cRam0141edc4 = '\x01';
  }
  pvVar10 = (void *)(uint)*(byte *)(iVar5 + 0xad);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
     (pvVar10 = *(void **)(iVar5 + 0x60), pvVar10 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127ccd8;
    pvVar10 = extraout_r1_00;
  }
  pvVar4 = *(void **)(iVar5 + 0x50);
  *(undefined4 *)((int)pvVar4 + 8) = 0x44700000;
  *(undefined4 *)((int)pvVar4 + 0xc) = 0x44200000;
  bVar2 = UIConstant::Is16By9(pvVar4,pvVar10);
  if (bVar2) {
    UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  }
  else {
    iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (0x3ff < iVar5) {
      iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127ccd8;
      iVar9 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      pfVar11 = *(float **)(iVar9 + 0x50);
      uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      fVar12 = (float)uVar14 / pfVar11[2];
      *pfVar11 = fVar12;
      pfVar11[1] = fVar12;
      return;
    }
  }
  puVar1 = PTR_DAT_0127ccd8;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  pfVar11 = *(float **)(*(int *)puVar1 + 0x50);
  *pfVar11 = (float)uVar14 / pfVar11[2];
  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  iVar5 = *(int *)(*(int *)puVar1 + 0x50);
  *(float *)(iVar5 + 4) = (float)uVar14 / *(float *)(iVar5 + 0xc);
  return;
}
