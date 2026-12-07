// FadeInAlphaAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FadeInAlphaAnimationScript___ctor (FadeInAlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18ce4c

void FadeInAlphaAnimationScript::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0141db50 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c8a4;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar1;
    cRam0141db50 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = 0x40b00000;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x34) = 1;
  UnityEngine.Color::get_yellow(&uStack_20,0,0);
  *(undefined8 *)(param_1 + 0x38) = uStack_20;
  *(undefined8 *)(param_1 + 0x40) = uStack_18;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void FadeInAlphaAnimationScript__Start (FadeInAlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cec8

void FadeInAlphaAnimationScript::Start(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}



// void FadeInAlphaAnimationScript__FadeIn (FadeInAlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cedc

void FadeInAlphaAnimationScript::FadeIn(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  *(undefined1 *)(param_1 + 0x34) = 1;
  iVar1 = UnityEngine.Component::get_renderer(param_1,0);
  if (iVar1 != 0) {
    iVar1 = UnityEngine.Renderer::get_materials(iVar1,0);
    UnityEngine.Color::_ctor(&uStack_30,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0);
    if (iVar1 != 0) {
      uVar3 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar3) {
          return;
        }
        if (*(uint *)(iVar1 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar1 + 0x10 + uVar3 * 4);
        if (iVar2 == 0) break;
        UnityEngine.Material::SetColor
                  (iVar2,*(undefined4 *)(param_1 + 0x28),uStack_30,uStack_2c,uStack_28,uStack_24,0);
        uVar3 = uVar3 + 1;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void FadeInAlphaAnimationScript__Update (FadeInAlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cf70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FadeInAlphaAnimationScript::Update(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined4 extraout_s3;
  undefined4 uVar7;
  undefined8 unaff_d8;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  
  uVar7 = *(undefined4 *)(param_1 + 0x4c);
  uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  uVar6 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),CONCAT44(uVar2,uVar2),2)
  ;
  bVar1 = (float)uVar6 < _UNK_00191078;
  *(float *)(param_1 + 0x4c) = (float)uVar6;
  if (bVar1) {
    return;
  }
  UnityEngine.Color::get_white(auStack_38,0,0);
  iVar3 = UnityEngine.Component::get_renderer(param_1,0);
  if ((iVar3 != 0) && (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), iVar3 != 0)) {
    UnityEngine.Material::GetColor(&uStack_48,iVar3,*(undefined4 *)(param_1 + 0x28),0);
    uVar2 = uStack_3c;
    if (*(char *)(param_1 + 0x34) != '\0') {
      uVar6 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x18)),
                              CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x4c)),2,0x20);
      uVar6 = FloatVectorSub(CONCAT44(uStack_3c,uStack_3c),uVar6,2,0x20);
      uVar2 = UnityEngine.Mathf::Clamp
                        (0,(int)uVar6,*(undefined4 *)(param_1 + 0x14),
                         *(undefined4 *)(param_1 + 0x10),0);
    }
    iVar3 = UnityEngine.Component::get_renderer(param_1,0);
    if ((iVar3 != 0) &&
       (iVar3 = UnityEngine.Renderer::get_materials(iVar3,0), unaff_r11 = param_1, iVar3 != 0)) {
      for (uVar5 = 0; (int)uVar5 < (int)*(uint *)(iVar3 + 0xc); uVar5 = uVar5 + 1) {
        if (*(uint *)(iVar3 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar3 + 0x10 + uVar5 * 4);
        if (iVar4 == 0) goto LAB_00191062;
        UnityEngine.Material::SetColor
                  (iVar4,*(undefined4 *)(param_1 + 0x28),uStack_48,uStack_44,uStack_40,uVar2,0);
      }
      goto LAB_00191066;
    }
  }
LAB_00191062:
  func_0x00e899f0();
LAB_00191066:
  *(undefined4 *)(unaff_r11 + 0x4c) = 0;
  return;
}



