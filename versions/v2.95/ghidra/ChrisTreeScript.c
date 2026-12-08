// ChrisTreeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ChrisTreeScript___ctor (ChrisTreeScript_o* __this, const MethodInfo* method);
// RVA 0x1884cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChrisTreeScript::_ctor(ChrisTreeScript *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  float in_s3;
  float in_s4;
  float in_s5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  
  uStack_14 = 0;
  uStack_18 = 0;
  fStack_10 = 0.0;
  UnityEngine.Vector3::_ctor(in_q0,in_s3,in_s4,in_s5,&uStack_18);
  (__this->rotationSpeed).z = fStack_10;
  (__this->rotationSpeed).x = (float)uStack_18;
  (__this->rotationSpeed).y = (float)uStack_14;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// void ChrisTreeScript__Start (ChrisTreeScript_o* __this, const MethodInfo* method);
// RVA 0x188508

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChrisTreeScript::Start(ChrisTreeScript *__this,void *method)

{
  return;
}



// void ChrisTreeScript__Update (ChrisTreeScript_o* __this, const MethodInfo* method);
// RVA 0x18850c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChrisTreeScript::Update(ChrisTreeScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  VSBattleInformation *pVVar3;
  void *pvVar4;
  uint uVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  Lobby *pLVar9;
  uint uVar10;
  int iVar11;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar12;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_02;
  float d;
  float d_00;
  float d_01;
  float d_02;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  void *apvStack_70 [3];
  void *apvStack_64 [3];
  void *apvStack_58 [3];
  void *apvStack_4c [3];
  
  if (cRam0141da8c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    cRam0141da8c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      return;
    }
    pVVar3 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
    if (pVVar3 == (VSBattleInformation *)0x0) {
      return;
    }
    pVVar3 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
    if (pVVar3 != (VSBattleInformation *)0x0) {
      pvVar4 = VSBattleInformation::get_TeamScores(pVVar3,(void *)0x0);
      puVar1 = PTR_DAT_0127cbe4;
      if (pvVar4 == (void *)0x0) {
        return;
      }
      pvVar4 = __this->BlueTree;
      if (pvVar4 != (void *)0x0) {
        uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar13 = CONCAT44(uVar2,0x3e4ccccd);
        iVar11 = 4;
        uVar14 = uVar13;
        do {
          uVar5 = *(uint *)((int)pvVar4 + 0xc);
          uVar10 = iVar11 - 4;
          if ((int)uVar5 <= (int)uVar10) {
            pvVar4 = __this->RedTree;
            if (pvVar4 != (void *)0x0) {
              uVar13 = CONCAT44(uVar2,0x3e4ccccd);
              iVar11 = 4;
              uVar14 = uVar13;
              goto LAB_0018c750;
            }
            break;
          }
          if (uVar10 == uVar5 - 1) {
            if (uVar5 <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar6 = *(UnityEngine_GameObject **)((int)pvVar4 + iVar11 * 4);
            if (pUVar6 == (UnityEngine_GameObject *)0x0) break;
            pUVar7 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
            a.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
            a.y = (float)(int)extraout_var;
            a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            UVar12 = UnityEngine.Vector3::op_Multiply(apvStack_4c,a,d,(void *)0x0);
            if (pUVar7 == (UnityEngine_Transform *)0x0) break;
            UnityEngine.Transform::Rotate(pUVar7,UVar12,apvStack_4c[0]);
          }
          else {
            iVar8 = *(int *)puVar1;
            uVar16 = (ulonglong)CONCAT14(*(byte *)(iVar8 + 0xad),iVar8);
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
               (uVar16 = CONCAT44(*(int *)(iVar8 + 0x60),iVar8), *(int *)(iVar8 + 0x60) == 0)) {
              uVar16 = func_0x00e97f1c();
            }
            pLVar9 = Lobby::GetInstance((void *)uVar16,(void *)(uVar16 >> 0x20));
            if (pLVar9 == (Lobby *)0x0) break;
            uVar15 = FixedToFP(CONCAT44((int)pLVar9-><WinValue>k__BackingField,
                                        (int)pLVar9-><WinValue>k__BackingField),0,0,0,0x20);
            uVar15 = FloatVectorMult(uVar14,uVar15,2,0x20);
            pVVar3 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
            if ((pVVar3 == (VSBattleInformation *)0x0) ||
               (pvVar4 = VSBattleInformation::get_TeamScores(pVVar3,(void *)0x0),
               pvVar4 == (void *)0x0)) break;
            uVar15 = FPToFixed(uVar15,0,0,3,0x20);
            if (*(int *)((int)pvVar4 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((int)uVar15 <= *(int *)((int)pvVar4 + 0x10)) {
              pvVar4 = __this->BlueTree;
              if (pvVar4 == (void *)0x0) break;
              if (*(uint *)((int)pvVar4 + 0xc) <= uVar10) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar6 = *(UnityEngine_GameObject **)((int)pvVar4 + iVar11 * 4);
              if (pUVar6 == (UnityEngine_GameObject *)0x0) break;
              pUVar7 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
              a_00.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
              a_00.y = (float)(int)extraout_var_00;
              a_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
              UVar12 = UnityEngine.Vector3::op_Multiply(apvStack_58,a_00,d_00,(void *)0x0);
              if (pUVar7 == (UnityEngine_Transform *)0x0) break;
              UnityEngine.Transform::Rotate(pUVar7,UVar12,apvStack_58[0]);
            }
            uVar14 = FloatVectorAdd(uVar14,uVar13,2);
          }
          pvVar4 = __this->BlueTree;
          iVar11 = iVar11 + 1;
        } while (pvVar4 != (void *)0x0);
      }
    }
  }
  goto LAB_0018c88c;
LAB_0018c750:
  do {
    uVar5 = *(uint *)((int)pvVar4 + 0xc);
    uVar10 = iVar11 - 4;
    if ((int)uVar5 <= (int)uVar10) {
      return;
    }
    if (uVar10 == uVar5 - 1) {
      if (uVar5 <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar6 = *(UnityEngine_GameObject **)((int)pvVar4 + iVar11 * 4);
      if (pUVar6 == (UnityEngine_GameObject *)0x0) break;
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
      a_01.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      a_01.y = (float)(int)extraout_var_01;
      a_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      UVar12 = UnityEngine.Vector3::op_Multiply(apvStack_64,a_01,d_01,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) break;
      UnityEngine.Transform::Rotate(pUVar7,UVar12,apvStack_64[0]);
    }
    else {
      iVar8 = *(int *)puVar1;
      uVar16 = (ulonglong)CONCAT14(*(byte *)(iVar8 + 0xad),iVar8);
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
         (uVar16 = CONCAT44(*(int *)(iVar8 + 0x60),iVar8), *(int *)(iVar8 + 0x60) == 0)) {
        uVar16 = func_0x00e97f1c();
      }
      pLVar9 = Lobby::GetInstance((void *)uVar16,(void *)(uVar16 >> 0x20));
      if (pLVar9 == (Lobby *)0x0) break;
      uVar15 = FixedToFP(CONCAT44((int)pLVar9-><WinValue>k__BackingField,
                                  (int)pLVar9-><WinValue>k__BackingField),0,0,0,0x20);
      uVar15 = FloatVectorMult(uVar14,uVar15,2,0x20);
      pVVar3 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
      if ((pVVar3 == (VSBattleInformation *)0x0) ||
         (pvVar4 = VSBattleInformation::get_TeamScores(pVVar3,(void *)0x0), pvVar4 == (void *)0x0))
      break;
      uVar15 = FPToFixed(uVar15,0,0,3,0x20);
      if (*(uint *)((int)pvVar4 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((int)uVar15 <= *(int *)((int)pvVar4 + 0x14)) {
        pvVar4 = __this->RedTree;
        if (pvVar4 == (void *)0x0) break;
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar6 = *(UnityEngine_GameObject **)((int)pvVar4 + iVar11 * 4);
        if (pUVar6 == (UnityEngine_GameObject *)0x0) break;
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
        UVar12.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        UVar12.y = (float)(int)extraout_var_02;
        UVar12.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        UVar12 = UnityEngine.Vector3::op_Multiply(apvStack_70,UVar12,d_02,(void *)0x0);
        if (pUVar7 == (UnityEngine_Transform *)0x0) break;
        UnityEngine.Transform::Rotate(pUVar7,UVar12,apvStack_70[0]);
      }
      uVar14 = FloatVectorAdd(uVar14,uVar13,2);
    }
    pvVar4 = __this->RedTree;
    iVar11 = iVar11 + 1;
  } while (pvVar4 != (void *)0x0);
LAB_0018c88c:
  func_0x00e899f0();
  return;
}



