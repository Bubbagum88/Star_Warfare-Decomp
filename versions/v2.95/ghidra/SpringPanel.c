// SpringPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// SpringPanel_o* SpringPanel__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector3_o pos, float strength, const MethodInfo* method);
// RVA 0x2d364

int SpringPanel::Begin(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *extraout_r2;
  undefined8 uVar4;
  
  if (cRam0141c098 == '\0') {
    uVar1 = func_0x00e8e864(0x800000a2);
    *(undefined4 *)PTR_DAT_0127c71c = uVar1;
    uVar1 = func_0x00e8e864(0x800000a3);
    *(undefined4 *)PTR_DAT_0127c6f8 = uVar1;
    cRam0141c098 = '\x01';
  }
  if (param_2 != 0) {
    iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (param_2,*(undefined4 *)PTR_DAT_0127c71c);
    iVar3 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
    if (iVar3 == 1) {
      iVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (param_2,*(undefined4 *)PTR_DAT_0127c6f8);
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x24) = param_3;
      *(undefined4 *)(iVar2 + 0x28) = param_4;
      *(undefined4 *)(iVar2 + 0x2c) = param_5;
      *(undefined4 *)(iVar2 + 0x30) = param_6;
      *(undefined4 *)(iVar2 + 0x34) = 0;
      iVar3 = UnityEngine.Behaviour::get_enabled(param_6,iVar2,0);
      if (iVar3 == 0) {
        *(undefined4 *)(iVar2 + 0x40) = 0;
        UnityEngine.Behaviour::set_enabled(iVar2,1,0);
      }
      return iVar2;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar2 = (int)uVar4;
  *(undefined4 *)(iVar2 + 8) = *extraout_r2;
  *(int *)(iVar2 + 0x10) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 **)(iVar2 + 0x14) = extraout_r2;
  return iVar2;
}



// void SpringPanel___ctor (SpringPanel_o* __this, const MethodInfo* method);
// RVA 0x3e2a8

void SpringPanel::_ctor(int param_1)

{
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  UnityEngine.Vector3::get_zero(&uStack_18,0,0);
  *(undefined4 *)(param_1 + 0x2c) = uStack_10;
  *(undefined8 *)(param_1 + 0x24) = uStack_18;
  *(undefined4 *)(param_1 + 0x30) = 0x41200000;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void SpringPanel__Start (SpringPanel_o* __this, const MethodInfo* method);
// RVA 0x3e2dc

void SpringPanel::Start(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141c094 == '\0') {
    uVar1 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar1;
    uVar1 = func_0x00e8e864(0x8000006e);
    *(undefined4 *)PTR_DAT_0127c68c = uVar1;
    cRam0141c094 = '\x01';
  }
  uVar1 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127c698);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar1 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127c68c);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  uVar1 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return;
}



// void SpringPanel__Update (SpringPanel_o* __this, const MethodInfo* method);
// RVA 0x3e35c

void SpringPanel::Update(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  float fVar8;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 uVar10;
  float fVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  
  uStack_3c = 0;
  uStack_34 = 0;
  uVar2 = IgnoreTimeScale::UpdateRealTimeDelta(param_1);
  fVar8 = *(float *)(param_1 + 0x40);
  if (fVar8 == 0.0) {
    cVar7 = '\0';
    if (*(int *)(param_1 + 0x3c) == 0) goto LAB_00042576;
    uVar5 = *(undefined4 *)(param_1 + 0x24);
    uVar6 = *(undefined4 *)(param_1 + 0x28);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    UnityEngine.Transform::get_localPosition(&uStack_48,*(int *)(param_1 + 0x3c),0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_54,0,uVar5,uVar6,uVar4,uStack_48,uStack_44,uStack_40,0);
    uStack_34 = uStack_4c;
    uStack_3c = uStack_54;
    uVar4 = UnityEngine.Vector3::get_magnitude(&uStack_3c,0);
    uVar9 = FloatVectorMult(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1,uRam0004257c),2,0x20);
    fVar8 = (float)uVar9;
    *(float *)(param_1 + 0x40) = fVar8;
  }
  cVar7 = '\0';
  if (*(int *)(param_1 + 0x3c) != 0) {
    fVar8 = (float)UnityEngine.Transform::get_localPosition(&uStack_60,*(int *)(param_1 + 0x3c),0);
    cVar7 = '\0';
    if (*(int *)(param_1 + 0x3c) != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_6c,*(int *)(param_1 + 0x3c),0);
      uVar6 = *(undefined4 *)(param_1 + 0x24);
      uVar4 = *(undefined4 *)(param_1 + 0x28);
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
      uVar2 = NGUIMath::SpringLerp(uStack_6c,*(undefined4 *)(param_1 + 0x30),uVar2);
      UnityEngine.Vector3::Lerp
                (&uStack_78,0,uStack_6c,uStack_68,uStack_64,uVar6,uVar4,uVar5,uVar2,0);
      fVar11 = *(float *)(param_1 + 0x40);
      UnityEngine.Vector3::op_Subtraction
                (&uStack_84,0,uStack_78,uStack_74,uStack_70,*(undefined4 *)(param_1 + 0x24),
                 *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),0);
      fVar8 = (float)UnityEngine.Vector3::Magnitude(0,uStack_84,uStack_80,uStack_7c,0);
      bVar1 = fVar8 <= fVar11;
      uVar2 = uStack_70;
      uVar4 = uStack_74;
      uVar5 = uStack_78;
      if (bVar1) {
        uVar5 = *(undefined4 *)(param_1 + 0x24);
        uVar4 = *(undefined4 *)(param_1 + 0x28);
        uVar2 = *(undefined4 *)(param_1 + 0x2c);
        fVar8 = (float)UnityEngine.Behaviour::set_enabled(param_1,0,0);
      }
      cVar7 = '\0';
      if (*(int *)(param_1 + 0x3c) != 0) {
        UnityEngine.Transform::set_localPosition(*(int *)(param_1 + 0x3c),uVar5,uVar4,uVar2,0);
        fVar8 = (float)UnityEngine.Vector3::op_Subtraction
                                 (&uStack_90,0,uVar5,uVar4,uVar2,uStack_60,uStack_5c,uStack_58,0);
        cVar7 = '\0';
        if (*(int *)(param_1 + 0x38) != 0) {
          fVar8 = (float)UIPanel::get_clipRange(&uStack_a0,*(int *)(param_1 + 0x38),0);
          if (*(int *)(param_1 + 0x38) != 0) {
            uVar9 = FloatVectorSub(CONCAT44(extraout_s1_00,uStack_a0),
                                   CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_90),2,0x20);
            uVar10 = FloatVectorSub(CONCAT44(extraout_s3,uStack_9c),
                                    CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_8c),2,0x20);
            UIPanel::set_clipRange
                      (*(int *)(param_1 + 0x38),(int)uVar9,(int)uVar10,uStack_98,uStack_94,0);
            iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x44),0,0);
            if (iVar3 == 1) {
              cVar7 = '\0';
              fVar8 = extraout_s0;
              if (*(int *)(param_1 + 0x44) == 0) goto LAB_00042576;
              UIDraggablePanel::UpdateScrollbars(*(int *)(param_1 + 0x44),0);
            }
            if ((bVar1) && (*(int *)(param_1 + 0x34) != 0)) {
              SpringPanel.OnFinished::Invoke(*(int *)(param_1 + 0x34),0);
            }
            return;
          }
        }
      }
    }
  }
LAB_00042576:
  iVar3 = func_0x00e899f0(fVar8);
  if (cVar7 == '\0') {
    return;
  }
  *(undefined2 *)(iVar3 + 0x51) = 0x101;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



