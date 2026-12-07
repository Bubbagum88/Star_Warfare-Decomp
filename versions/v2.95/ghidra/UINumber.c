// UINumber - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UINumber__SetData (UINumber_o* __this, UnityEngine_Vector3_o pos, System_String_o* str, const MethodInfo* method);
// RVA 0x23ae90

void UINumber::SetData(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    UILabel::set_text(*(int *)(param_1 + 0x10),param_5,0);
    iVar1 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar1 != 0) {
      iVar1 = UnityEngine.GameObject::get_transform(iVar1,0);
      if (iVar1 != 0) {
        UnityEngine.Transform::set_position(iVar1,param_2,param_3,param_4,0);
        return;
      }
    }
  }
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}



// void UINumber___ctor (UINumber_o* __this, const MethodInfo* method);
// RVA 0x23d6c8

void UINumber::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UINumber__Start (UINumber_o* __this, const MethodInfo* method);
// RVA 0x23d6d0

void UINumber::Start(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(iVar1,0);
  return;
}



// void UINumber__OnEnable (UINumber_o* __this, const MethodInfo* method);
// RVA 0x23d6f0

void UINumber::OnEnable(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s5;
  undefined8 uVar6;
  undefined1 auStack_11a [142];
  int iStack_8c;
  uint uStack_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar5 = 0x141ea88;
  if (cRam0141ea88 == '\0') {
    uVar1 = func_0x00e8e864(0x80000239);
    *(undefined4 *)PTR_DAT_0127f3a0 = uVar1;
    cRam0141ea88 = '\x01';
  }
  iVar2 = UnityEngine.Camera::get_mainCamera(0,0);
  if ((iVar2 != 0) && (iVar2 = UnityEngine.Component::get_transform(iVar2,0), iVar2 != 0)) {
    UnityEngine.Transform::get_position(&uStack_2c,iVar2,0);
    iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar2 != 0) {
      uVar5 = 0;
      iVar2 = UnityEngine.GameObject::get_transform(iVar2,0);
      if (iVar2 != 0) {
        UnityEngine.Transform::get_position(&uStack_38,iVar2,0);
        uStack_6c = uStack_38;
        uStack_68 = uStack_34;
        uStack_64 = uStack_30;
        uStack_60 = 0;
        uVar1 = UnityEngine.Vector3::Distance(0,uStack_2c,uStack_28,uStack_24);
        uStack_6c = 0;
        fVar3 = (float)UnityEngine.Mathf::Clamp(0,uVar1,0,0x42a00000);
        unaff_r5 = uStack_30;
        unaff_r6 = uStack_34;
        if (*(int *)(param_1 + 0x10) != 0) {
          uVar5 = 0;
          uVar6 = FloatVectorMult(CONCAT44(fVar3,fVar3 / fRam002418bc),
                                  CONCAT44(extraout_s3,uRam002418c0),2,0x20);
          uVar6 = FloatVectorAdd(uVar6,CONCAT44(extraout_s5,uRam002418c4),2);
          uVar6 = FPToFixed(uVar6,0,0,3,0x20);
          uVar6 = FixedToFP(uVar6,0,0,0,0x20);
          unaff_r5 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x10),0);
          uStack_40 = 0;
          uStack_44 = 0;
          uStack_3c = 0;
          uStack_6c = 0;
          UnityEngine.Vector3::_ctor(&uStack_44,(int)uVar6,(int)uVar6,0x3f800000);
          if (unaff_r5 != 0) {
            uStack_6c = 0;
            UnityEngine.Transform::set_localScale(unaff_r5,uStack_44,uStack_40,uStack_3c);
            if ((*(int *)(param_1 + 0x10) != 0) &&
               (iVar2 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0),
               iVar2 != 0)) {
              iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (iVar2,*(undefined4 *)PTR_DAT_0127f3a0);
              iVar4 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
              if (iVar4 == 1) {
                uVar5 = 0;
                iVar4 = UnityEngine.Random::Range(0,0xfffffff6,10,0);
                unaff_r5 = 0;
                if (iVar2 == 0) goto LAB_002418b8;
                uVar6 = FixedToFP(CONCAT44(iVar4 * 0xf,iVar4 * 0xf),0,0,0,0x20);
                uStack_4c = 0;
                uStack_50 = 0;
                uStack_48 = 0;
                uStack_6c = 0;
                UnityEngine.Vector3::_ctor
                          (&uStack_50,(int)uVar6,*(undefined4 *)(iVar2 + 0x68),
                           *(undefined4 *)(iVar2 + 0x6c));
                *(undefined4 *)(iVar2 + 0x6c) = uStack_48;
                *(ulonglong *)(iVar2 + 100) = CONCAT44(uStack_4c,uStack_50);
                uStack_58 = 0;
                uStack_5c = 0;
                uStack_54 = 0;
                uStack_6c = 0;
                UnityEngine.Vector3::_ctor
                          (&uStack_5c,(int)uVar6,*(undefined4 *)(iVar2 + 0x74),
                           *(undefined4 *)(iVar2 + 0x78));
                *(undefined4 *)(iVar2 + 0x78) = uStack_54;
                *(ulonglong *)(iVar2 + 0x70) = CONCAT44(uStack_58,uStack_5c);
              }
              uVar5 = UnityEngine.Time::get_time(0,0);
              *(undefined4 *)(param_1 + 0x14) = uVar5;
              return;
            }
          }
        }
      }
    }
  }
LAB_002418b8:
  func_0x00e899f0();
  iVar2 = -~unaff_r5;
  uStack_70 = 0x2418bd;
  uStack_7c = uVar5;
  uStack_78 = unaff_r5;
  iStack_74 = (int)register0x00000054 + -8;
  iVar4 = UnityEngine.Component::get_gameObject(iVar2,0);
  if (iVar4 != 0) {
    unaff_r5 = UnityEngine.GameObject::get_transform(iVar4,0);
    iVar4 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar4 != 0) && (uVar5 = UnityEngine.Component::get_transform(iVar4,0), unaff_r5 != 0)) {
      UnityEngine.Transform::LookAt(unaff_r5,uVar5,0);
      uVar5 = UnityEngine.Time::get_time(0,0);
      uVar6 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                             CONCAT44(extraout_s3_00,*(undefined4 *)(iVar2 + 0x14)),2,0x20);
      if ((float)uVar6 <= fRam0024193c) {
        return;
      }
      iVar4 = UnityEngine.Component::get_gameObject(iVar2,0);
      uStack_80 = uStack_7c;
      if (iVar4 != 0) {
        uStack_7c = uStack_78;
        if (pcRam01423e94 == (code *)0x0) {
          pcRam01423e94 =
               (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423e94)(iVar4,0);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 100) = unaff_r6;
  puStack_84 = auStack_11a;
  *(undefined1 *)(iVar4 + 0x19) = 1;
  uStack_80 = 0x24193b;
  iStack_8c = iVar2;
  uStack_88 = unaff_r5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



// void UINumber__Init (UINumber_o* __this, const MethodInfo* method);
// RVA 0x23d6f4

void UINumber::Init(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s5;
  undefined8 uVar6;
  undefined1 auStack_11a [142];
  int iStack_8c;
  uint uStack_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar5 = 0x141ea88;
  if (cRam0141ea88 == '\0') {
    uVar1 = func_0x00e8e864(0x80000239);
    *(undefined4 *)PTR_DAT_0127f3a0 = uVar1;
    cRam0141ea88 = '\x01';
  }
  iVar2 = UnityEngine.Camera::get_mainCamera(0,0);
  if ((iVar2 != 0) && (iVar2 = UnityEngine.Component::get_transform(iVar2,0), iVar2 != 0)) {
    UnityEngine.Transform::get_position(&uStack_2c,iVar2,0);
    iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar2 != 0) {
      uVar5 = 0;
      iVar2 = UnityEngine.GameObject::get_transform(iVar2,0);
      if (iVar2 != 0) {
        UnityEngine.Transform::get_position(&uStack_38,iVar2,0);
        uStack_6c = uStack_38;
        uStack_68 = uStack_34;
        uStack_64 = uStack_30;
        uStack_60 = 0;
        uVar1 = UnityEngine.Vector3::Distance(0,uStack_2c,uStack_28,uStack_24);
        uStack_6c = 0;
        fVar3 = (float)UnityEngine.Mathf::Clamp(0,uVar1,0,0x42a00000);
        unaff_r5 = uStack_30;
        unaff_r6 = uStack_34;
        if (*(int *)(param_1 + 0x10) != 0) {
          uVar5 = 0;
          uVar6 = FloatVectorMult(CONCAT44(fVar3,fVar3 / fRam002418bc),
                                  CONCAT44(extraout_s3,uRam002418c0),2,0x20);
          uVar6 = FloatVectorAdd(uVar6,CONCAT44(extraout_s5,uRam002418c4),2);
          uVar6 = FPToFixed(uVar6,0,0,3,0x20);
          uVar6 = FixedToFP(uVar6,0,0,0,0x20);
          unaff_r5 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x10),0);
          uStack_40 = 0;
          uStack_44 = 0;
          uStack_3c = 0;
          uStack_6c = 0;
          UnityEngine.Vector3::_ctor(&uStack_44,(int)uVar6,(int)uVar6,0x3f800000);
          if (unaff_r5 != 0) {
            uStack_6c = 0;
            UnityEngine.Transform::set_localScale(unaff_r5,uStack_44,uStack_40,uStack_3c);
            if ((*(int *)(param_1 + 0x10) != 0) &&
               (iVar2 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0),
               iVar2 != 0)) {
              iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (iVar2,*(undefined4 *)PTR_DAT_0127f3a0);
              iVar4 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
              if (iVar4 == 1) {
                uVar5 = 0;
                iVar4 = UnityEngine.Random::Range(0,0xfffffff6,10,0);
                unaff_r5 = 0;
                if (iVar2 == 0) goto LAB_002418b8;
                uVar6 = FixedToFP(CONCAT44(iVar4 * 0xf,iVar4 * 0xf),0,0,0,0x20);
                uStack_4c = 0;
                uStack_50 = 0;
                uStack_48 = 0;
                uStack_6c = 0;
                UnityEngine.Vector3::_ctor
                          (&uStack_50,(int)uVar6,*(undefined4 *)(iVar2 + 0x68),
                           *(undefined4 *)(iVar2 + 0x6c));
                *(undefined4 *)(iVar2 + 0x6c) = uStack_48;
                *(ulonglong *)(iVar2 + 100) = CONCAT44(uStack_4c,uStack_50);
                uStack_58 = 0;
                uStack_5c = 0;
                uStack_54 = 0;
                uStack_6c = 0;
                UnityEngine.Vector3::_ctor
                          (&uStack_5c,(int)uVar6,*(undefined4 *)(iVar2 + 0x74),
                           *(undefined4 *)(iVar2 + 0x78));
                *(undefined4 *)(iVar2 + 0x78) = uStack_54;
                *(ulonglong *)(iVar2 + 0x70) = CONCAT44(uStack_58,uStack_5c);
              }
              uVar5 = UnityEngine.Time::get_time(0,0);
              *(undefined4 *)(param_1 + 0x14) = uVar5;
              return;
            }
          }
        }
      }
    }
  }
LAB_002418b8:
  func_0x00e899f0();
  iVar2 = -~unaff_r5;
  uStack_70 = 0x2418bd;
  uStack_7c = uVar5;
  uStack_78 = unaff_r5;
  iStack_74 = (int)register0x00000054 + -8;
  iVar4 = UnityEngine.Component::get_gameObject(iVar2,0);
  if (iVar4 != 0) {
    unaff_r5 = UnityEngine.GameObject::get_transform(iVar4,0);
    iVar4 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar4 != 0) && (uVar5 = UnityEngine.Component::get_transform(iVar4,0), unaff_r5 != 0)) {
      UnityEngine.Transform::LookAt(unaff_r5,uVar5,0);
      uVar5 = UnityEngine.Time::get_time(0,0);
      uVar6 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                             CONCAT44(extraout_s3_00,*(undefined4 *)(iVar2 + 0x14)),2,0x20);
      if ((float)uVar6 <= fRam0024193c) {
        return;
      }
      iVar4 = UnityEngine.Component::get_gameObject(iVar2,0);
      uStack_80 = uStack_7c;
      if (iVar4 != 0) {
        uStack_7c = uStack_78;
        if (pcRam01423e94 == (code *)0x0) {
          pcRam01423e94 =
               (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423e94)(iVar4,0);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 100) = unaff_r6;
  puStack_84 = auStack_11a;
  *(undefined1 *)(iVar4 + 0x19) = 1;
  uStack_80 = 0x24193b;
  iStack_8c = iVar2;
  uStack_88 = unaff_r5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



// void UINumber__Update (UINumber_o* __this, const MethodInfo* method);
// RVA 0x23d8c8

void UINumber::Update(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 extraout_s3;
  undefined8 uVar3;
  undefined1 auStack_ae [142];
  int iStack_20;
  int iStack_1c;
  undefined1 *puStack_18;
  
  iVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  if (iVar1 != 0) {
    unaff_r5 = UnityEngine.GameObject::get_transform(iVar1,0);
    iVar1 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar1 != 0) && (uVar2 = UnityEngine.Component::get_transform(iVar1,0), unaff_r5 != 0)) {
      UnityEngine.Transform::LookAt(unaff_r5,uVar2,0);
      uVar2 = UnityEngine.Time::get_time(0,0);
      uVar3 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                             CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x14)),2,0x20);
      if ((float)uVar3 <= fRam0024193c) {
        return;
      }
      iVar1 = UnityEngine.Component::get_gameObject(param_1,0);
      if (iVar1 != 0) {
        if (pcRam01423e94 == (code *)0x0) {
          pcRam01423e94 =
               (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423e94)(iVar1,0);
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(param_1 + 100) = unaff_r6;
  puStack_18 = auStack_ae;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  iStack_20 = param_1;
  iStack_1c = unaff_r5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}



