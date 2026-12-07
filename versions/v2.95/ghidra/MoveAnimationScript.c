// MoveAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MoveAnimationScript___ctor (MoveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x193e50

void MoveAnimationScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141dc38 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c8a4;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar1;
    cRam0141dc38 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void MoveAnimationScript__Start (MoveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x193e9c

void MoveAnimationScript::Start(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  undefined8 uVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 uVar7;
  undefined8 unaff_d8;
  undefined1 auStack_b5 [41];
  int iStack_8c;
  int iStack_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  iVar1 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar1 != 0) {
    UnityEngine.Transform::set_position
              (iVar1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18));
    return;
  }
  iVar2 = func_0x00e899f0();
  uVar7 = *(undefined4 *)(iVar2 + 0x28);
  uVar3 = UnityEngine.Time::get_deltaTime(0,0);
  uVar6 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),CONCAT44(uVar3,uVar3),2)
  ;
  uVar6 = FloatVectorAdd(uVar6,0xc0000000c0000000,2);
  *(int *)(iVar2 + 0x28) = (int)uVar6;
  iVar1 = UnityEngine.Component::get_transform((int)uVar6,iVar2,0);
  fStack_78 = *(float *)(iVar2 + 0x1c);
  uStack_74 = *(undefined4 *)(iVar2 + 0x20);
  uStack_70 = *(undefined4 *)(iVar2 + 0x24);
  iStack_7c = *(undefined4 *)(iVar2 + 0x18);
  uVar6 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x28)),0x3f0000003f000000,2,
                          0x20);
  uStack_68 = 0;
  uStack_6c = (undefined4)uVar6;
  UnityEngine.Vector3::Lerp
            (uStack_6c,&uStack_48,0,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14));
  if (iVar1 != 0) {
    iStack_7c = 0;
    UnityEngine.Transform::set_position(iVar1,uStack_48,uStack_44,uStack_40);
    iVar4 = UnityEngine.Component::get_transform(iVar2,0);
    if (iVar4 != 0) {
      UnityEngine.Transform::get_position(&uStack_54,iVar4,0);
      iStack_7c = *(undefined4 *)(iVar2 + 0x1c);
      fStack_78 = *(float *)(iVar2 + 0x20);
      uStack_74 = *(undefined4 *)(iVar2 + 0x24);
      uStack_70 = 0;
      fVar5 = (float)UnityEngine.Vector3::Distance(0,uStack_54,uStack_50,uStack_4c);
      if (fVar5 < 0.0) {
        iVar4 = UnityEngine.Component::get_transform(iVar2,0);
        iVar1 = 0;
        if (iVar4 == 0) goto LAB_0019802a;
        iStack_7c = 0;
        UnityEngine.Transform::set_position
                  (iVar4,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                   *(undefined4 *)(iVar2 + 0x18));
      }
      UnityEngine.Color::get_white(&uStack_64,0,0);
      uVar6 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_s3,*(undefined4 *)(iVar2 + 0x28)),
                             2,0x20);
      uVar6 = FloatVectorAbsolute(uVar6,4);
      uVar6 = FloatVectorSub(0x3f8000003f800000,uVar6,2,0x20);
      uVar6 = FloatVectorMult(uVar6,CONCAT44(extraout_s3,uRam00198030),2,0x20);
      fVar5 = (float)uVar6;
      if (1.0 < fVar5) {
        fVar5 = 1.0;
      }
      iVar4 = UnityEngine.Component::get_renderer(iVar2,0);
      iVar1 = iStack_5c;
      if ((iVar4 != 0) && (iVar4 = UnityEngine.Renderer::get_material(iVar4,0), iVar4 != 0)) {
        iStack_7c = iStack_5c;
        uStack_74 = 0;
        fStack_78 = fVar5;
        UnityEngine.Material::SetColor(iVar4,*(undefined4 *)(iVar2 + 0x2c),uStack_64,uStack_60);
        return;
      }
    }
  }
LAB_0019802a:
  uVar3 = func_0x00e899f0();
  puStack_84 = auStack_b5;
  uStack_80 = 0x19802f;
  iStack_8c = iVar2;
  iStack_88 = iVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar3);
  return;
}



// void MoveAnimationScript__Update (MoveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x193ec4

void MoveAnimationScript::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 uVar6;
  undefined8 unaff_d8;
  undefined1 auStack_a1 [41];
  int iStack_78;
  int iStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar6 = *(undefined4 *)(param_1 + 0x28);
  uVar1 = UnityEngine.Time::get_deltaTime(0,0);
  uVar5 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),CONCAT44(uVar1,uVar1),2)
  ;
  uVar5 = FloatVectorAdd(uVar5,0xc0000000c0000000,2);
  *(int *)(param_1 + 0x28) = (int)uVar5;
  iVar2 = UnityEngine.Component::get_transform((int)uVar5,param_1,0);
  fStack_64 = *(float *)(param_1 + 0x1c);
  uStack_60 = *(undefined4 *)(param_1 + 0x20);
  uStack_5c = *(undefined4 *)(param_1 + 0x24);
  iStack_68 = *(undefined4 *)(param_1 + 0x18);
  uVar5 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x28)),0x3f0000003f000000,2
                          ,0x20);
  uStack_54 = 0;
  uStack_58 = (undefined4)uVar5;
  UnityEngine.Vector3::Lerp
            (uStack_58,&uStack_34,0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14))
  ;
  if (iVar2 != 0) {
    iStack_68 = 0;
    UnityEngine.Transform::set_position(iVar2,uStack_34,uStack_30,uStack_2c);
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_position(&uStack_40,iVar3,0);
      iStack_68 = *(undefined4 *)(param_1 + 0x1c);
      fStack_64 = *(float *)(param_1 + 0x20);
      uStack_60 = *(undefined4 *)(param_1 + 0x24);
      uStack_5c = 0;
      fVar4 = (float)UnityEngine.Vector3::Distance(0,uStack_40,uStack_3c,uStack_38);
      if (fVar4 < 0.0) {
        iVar3 = UnityEngine.Component::get_transform(param_1,0);
        iVar2 = 0;
        if (iVar3 == 0) goto LAB_0019802a;
        iStack_68 = 0;
        UnityEngine.Transform::set_position
                  (iVar3,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                   *(undefined4 *)(param_1 + 0x18));
      }
      UnityEngine.Color::get_white(&uStack_50,0,0);
      uVar5 = FloatVectorSub(0x3f8000003f800000,
                             CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x28)),2,0x20);
      uVar5 = FloatVectorAbsolute(uVar5,4);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s3,uRam00198030),2,0x20);
      fVar4 = (float)uVar5;
      if (1.0 < fVar4) {
        fVar4 = 1.0;
      }
      iVar3 = UnityEngine.Component::get_renderer(param_1,0);
      iVar2 = iStack_48;
      if ((iVar3 != 0) && (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), iVar3 != 0)) {
        iStack_68 = iStack_48;
        uStack_60 = 0;
        fStack_64 = fVar4;
        UnityEngine.Material::SetColor(iVar3,*(undefined4 *)(param_1 + 0x2c),uStack_50,uStack_4c);
        return;
      }
    }
  }
LAB_0019802a:
  uVar1 = func_0x00e899f0();
  puStack_70 = auStack_a1;
  uStack_6c = 0x19802f;
  iStack_78 = param_1;
  iStack_74 = iVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



