// SniperFirelineScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SniperFirelineScript___ctor (SniperFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xd1f9c

void SniperFirelineScript::_ctor(int param_1)

{
  *(undefined1 *)(param_1 + 0x2c) = 1;
  *(undefined4 *)(param_1 + 0x34) = 0x3f000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void SniperFirelineScript__Start (SniperFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xd1fb0

int SniperFirelineScript::Start(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar7;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  undefined1 auStack_e4 [4];
  undefined4 uStack_e0;
  undefined4 auStack_d8 [3];
  undefined1 auStack_cc [8];
  float fStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 auStack_50 [3];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar2 != 0) {
    UnityEngine.Transform::set_position
              (iVar2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18));
    iVar2 = UnityEngine.Component::get_transform(param_1,0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_34,0,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
    UnityEngine.Quaternion::LookRotation(&uStack_44,0,uStack_34,uStack_30);
    if (iVar2 != 0) {
      UnityEngine.Transform::set_rotation(iVar2,uStack_44,uStack_40,uStack_3c);
      iVar2 = UnityEngine.Component::get_transform(param_1,0);
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar3 != 0) {
        UnityEngine.Transform::get_localScale(auStack_50,iVar3,0);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_50[0]);
        iVar3 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_localScale(auStack_5c,iVar3,0);
          uStack_64 = 0;
          uStack_68 = 0;
          uStack_60 = 0;
          UnityEngine.Vector3::_ctor(&uStack_68,auStack_50[0],uStack_58,0x3c23d70a);
          if (iVar2 != 0) {
            UnityEngine.Transform::set_localScale(iVar2,uStack_68,uStack_64,uStack_60);
            iVar2 = UnityEngine.Vector3::Distance
                              (0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                               *(undefined4 *)(param_1 + 0x18));
            *(int *)(param_1 + 0x28) = iVar2;
            return iVar2;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_c0 = unaff_d8;
  if (cRam0141cb84 == '\0') {
    uVar4 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar4;
    cRam0141cb84 = '\x01';
  }
  if (*(char *)(iVar2 + 0x2c) != '\0') {
    fVar6 = *(float *)(iVar2 + 0x28);
    iVar3 = UnityEngine.Component::get_transform(iVar2,0);
    if (iVar3 == 0) goto Weapon__ctor;
    UnityEngine.Transform::get_localScale(auStack_cc,iVar3,0);
    if (fVar6 / fRam000d62dc < fStack_c4) {
      *(undefined1 *)(iVar2 + 0x2c) = 0;
      uVar4 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(iVar2 + 0x30) = uVar4;
    }
    if (*(char *)(iVar2 + 0x2c) != '\0') {
      iVar3 = UnityEngine.Component::get_transform(iVar2,0);
      iVar5 = UnityEngine.Component::get_transform(iVar2,0);
      if (iVar5 != 0) {
        UnityEngine.Transform::get_localScale(auStack_d8,iVar5,0);
        iVar5 = UnityEngine.Component::get_transform(iVar2,0);
        if (iVar5 != 0) {
          UnityEngine.Transform::get_localScale(auStack_e4,iVar5,0);
          iVar2 = UnityEngine.Component::get_transform(iVar2,0);
          if (iVar2 != 0) {
            UnityEngine.Transform::get_localScale(auStack_f0,iVar2,0);
            uVar4 = UnityEngine.Time::get_deltaTime(0,0);
            uStack_f8 = 0;
            uStack_fc = 0;
            uVar7 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x4100000041000000,2,0x20);
            uStack_f4 = 0;
            uVar7 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_e8),uVar7,2);
            UnityEngine.Vector3::_ctor(&uStack_fc,auStack_d8[0],uStack_e0,(int)uVar7,0);
            if (iVar3 != 0) {
              iVar2 = UnityEngine.Transform::set_localScale(iVar3,uStack_fc,uStack_f8,uStack_f4,0);
              return iVar2;
            }
          }
        }
      }
      goto Weapon__ctor;
    }
  }
  iVar3 = UnityEngine.Component::get_renderer(iVar2,0);
  if ((iVar3 != 0) &&
     (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), puVar1 = PTR_DAT_0127c8a4, iVar3 != 0)) {
    UnityEngine.Material::GetColor(&uStack_10c,iVar3,*(undefined4 *)PTR_DAT_0127c8a4,0);
    uVar4 = UnityEngine.Time::get_time(0,0);
    uVar7 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x30))
                           ,2,0x20);
    uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),(float)uVar7 / *(float *)(iVar2 + 0x34));
    uVar7 = FloatVectorMult(uVar7,uVar7,2,0x20);
    iVar3 = UnityEngine.Component::get_renderer(iVar2,0);
    if ((iVar3 != 0) && (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), iVar3 != 0)) {
      uVar7 = FloatVectorSub(0x3f8000003f800000,uVar7,2,0x20);
      UnityEngine.Material::SetColor
                (iVar3,*(undefined4 *)puVar1,uStack_10c,uStack_108,uStack_104,(int)uVar7,0);
      iVar3 = UnityEngine.Time::get_time(0,0);
      uVar7 = FloatVectorSub(CONCAT44(iVar3,iVar3),
                             CONCAT44(extraout_s1_00,*(undefined4 *)(iVar2 + 0x30)),2,0x20);
      if (*(float *)(iVar2 + 0x34) < (float)uVar7) {
        uVar4 = UnityEngine.Component::get_gameObject(iVar2,0);
        iVar3 = UnityEngine.Object::Destroy(0,uVar4,0);
      }
      return iVar3;
    }
  }
Weapon__ctor:
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x120) = 0x42c80000;
  if (cRam0141cc3c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(iVar2 + 0x50) = 1;
  *(undefined4 *)(iVar2 + 0xa4) = 5;
  uVar4 = func_0x00e919f4(uVar4);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar2 + 0xd0) = uVar4;
  *(undefined1 *)(iVar2 + 0xd4) = 1;
  return iVar2;
}



// void SniperFirelineScript__Update (SniperFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xd20c4

int SniperFirelineScript::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar5;
  undefined8 unaff_d9;
  undefined8 uVar6;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 auStack_58 [3];
  undefined1 auStack_4c [8];
  float fStack_44;
  
  if (cRam0141cb84 == '\0') {
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    cRam0141cb84 = '\x01';
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    fVar5 = *(float *)(param_1 + 0x28);
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 == 0) goto Weapon__ctor;
    UnityEngine.Transform::get_localScale(auStack_4c,iVar3,0);
    if (fVar5 / fRam000d62dc < fStack_44) {
      *(undefined1 *)(param_1 + 0x2c) = 0;
      uVar2 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(param_1 + 0x30) = uVar2;
    }
    if (*(char *)(param_1 + 0x2c) != '\0') {
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      iVar4 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar4 != 0) {
        UnityEngine.Transform::get_localScale(auStack_58,iVar4,0);
        iVar4 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_localScale(auStack_64,iVar4,0);
          iVar4 = UnityEngine.Component::get_transform(param_1,0);
          if (iVar4 != 0) {
            UnityEngine.Transform::get_localScale(auStack_70,iVar4,0);
            uVar2 = UnityEngine.Time::get_deltaTime(0,0);
            uStack_78 = 0;
            uStack_7c = 0;
            uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x4100000041000000,2,0x20);
            uStack_74 = 0;
            uVar6 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_68),uVar6,2);
            UnityEngine.Vector3::_ctor(&uStack_7c,auStack_58[0],uStack_60,(int)uVar6,0);
            if (iVar3 != 0) {
              iVar3 = UnityEngine.Transform::set_localScale(iVar3,uStack_7c,uStack_78,uStack_74,0);
              return iVar3;
            }
          }
        }
      }
      goto Weapon__ctor;
    }
  }
  iVar3 = UnityEngine.Component::get_renderer(param_1,0);
  if ((iVar3 != 0) &&
     (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), puVar1 = PTR_DAT_0127c8a4, iVar3 != 0)) {
    UnityEngine.Material::GetColor(&uStack_8c,iVar3,*(undefined4 *)PTR_DAT_0127c8a4,0);
    uVar2 = UnityEngine.Time::get_time(0,0);
    uVar6 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                           CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x30)),2,0x20);
    uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),(float)uVar6 / *(float *)(param_1 + 0x34));
    uVar6 = FloatVectorMult(uVar6,uVar6,2,0x20);
    iVar3 = UnityEngine.Component::get_renderer(param_1,0);
    if ((iVar3 != 0) && (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), iVar3 != 0)) {
      uVar6 = FloatVectorSub(0x3f8000003f800000,uVar6,2,0x20);
      UnityEngine.Material::SetColor
                (iVar3,*(undefined4 *)puVar1,uStack_8c,uStack_88,uStack_84,(int)uVar6,0);
      iVar3 = UnityEngine.Time::get_time(0,0);
      uVar6 = FloatVectorSub(CONCAT44(iVar3,iVar3),
                             CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x30)),2,0x20);
      if (*(float *)(param_1 + 0x34) < (float)uVar6) {
        uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
        iVar3 = UnityEngine.Object::Destroy(0,uVar2,0);
      }
      return iVar3;
    }
  }
Weapon__ctor:
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x120) = 0x42c80000;
  if (cRam0141cc3c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(iVar3 + 0x50) = 1;
  *(undefined4 *)(iVar3 + 0xa4) = 5;
  uVar2 = func_0x00e919f4(uVar2);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(iVar3 + 0xd0) = uVar2;
  *(undefined1 *)(iVar3 + 0xd4) = 1;
  return iVar3;
}



