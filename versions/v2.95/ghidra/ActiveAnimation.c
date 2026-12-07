// ActiveAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// ActiveAnimation_o* ActiveAnimation__Play (Il2CppObject* __this, UnityEngine_Animation_o* anim, System_String_o* clipName, int32_t playDirection, int32_t enableBeforePlay, int32_t disableCondition, const MethodInfo* method);
// RVA 0x2b354

/* WARNING: Removing unreachable block (ram,0x0002f71a) */

int ActiveAnimation::Play
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
              undefined4 param_6)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar6;
  uint unaff_r8;
  undefined8 uStack_114;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iStack_24 = param_4;
  if (cRam0141bfb8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x80000092);
    *(undefined4 *)PTR_DAT_0127c73c = uVar3;
    uVar3 = func_0x00e8e864(0x80000093);
    *(undefined4 *)PTR_DAT_0127c668 = uVar3;
    uVar3 = func_0x00e8e864(0x80000094);
    *(undefined4 *)PTR_DAT_0127c6d8 = uVar3;
    cRam0141bfb8 = '\x01';
  }
  if (param_2 != 0) {
    uVar3 = UnityEngine.Component::get_gameObject(param_2,0);
    puVar1 = PTR_DAT_0127c7d4;
    iVar4 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      iVar4 = func_0x00e97f1c();
    }
    iVar4 = NGUITools::GetActive(iVar4,uVar3);
    if (iVar4 == 0) {
      if (param_5 != 1) {
        return 0;
      }
      uVar3 = UnityEngine.Component::get_gameObject(param_2,0);
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        iVar4 = func_0x00e97f1c();
      }
      NGUITools::SetActive(iVar4,uVar3,1);
      iVar4 = UnityEngine.Component::get_gameObject(param_2,0);
      if ((iVar4 == 0) ||
         (iVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                            (iVar4,*(undefined4 *)PTR_DAT_0127c73c), iVar4 == 0)) goto LAB_0002f502;
      iVar6 = *(int *)(iVar4 + 0xc);
      if (0 < iVar6) {
        unaff_r8 = 0;
        do {
          if (*(uint *)(iVar4 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)(iVar4 + 0x10 + unaff_r8 * 4);
          if (iVar5 == 0) goto LAB_0002f502;
          UIPanel::Refresh(iVar5,0);
          unaff_r8 = unaff_r8 + 1;
        } while ((int)unaff_r8 < iVar6);
      }
    }
    iVar4 = UnityEngine.Component::GetComponent<GUILayer>(param_2,*(undefined4 *)PTR_DAT_0127c668);
    iVar6 = UnityEngine.Object::op_Equality(0,iVar4,0,0);
    if (iVar6 == 1) {
      iVar4 = UnityEngine.Component::get_gameObject(param_2,0);
      if (iVar4 == 0) goto LAB_0002f502;
      iVar4 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (iVar4,*(undefined4 *)PTR_DAT_0127c6d8);
    }
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x38) = param_6;
      *(undefined4 *)(iVar4 + 0x28) = 0;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      *(int *)(iVar4 + 0x30) = param_2;
      *(undefined4 *)(iVar4 + 0x24) = 0;
      Play(iVar4,param_3,iStack_24);
      return iVar4;
    }
  }
LAB_0002f502:
  iVar4 = func_0x00e899f0();
  cVar2 = cRam0141bfac;
  uStack_28 = 0x2f507;
  puStack_9c = (undefined1 *)&iStack_f0;
  iStack_a8 = iRam0002f764 + 0x2f540;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam0002f768 | 1) + 0x2f558;
  ppiStack_a4 = &piStack_2c;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_c4);
  if (cVar2 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141bfac = '\x01';
  }
  uStack_c0 = 0xffffffff;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x30),0,0);
  if (iVar6 == 1) {
    if (*(int *)(iVar4 + 0x30) == 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e899f0();
      uStack_c0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_c0 = 0xffffffff;
      iVar4 = func_0x00039ff0(unaff_r8);
      *(undefined2 *)(extraout_r2_01 + 0x2a) = 0xbfac;
      uStack_f4 = 0x2f765;
      uStack_fc = 0x837f5800;
      ppiStack_f8 = &piStack_2c;
      UnityEngine.Vector3::get_zero(&uStack_108,0,0);
      *(undefined4 *)(iVar4 + 0x1c) = uStack_100;
      *(undefined8 *)(iVar4 + 0x14) = uStack_108;
      UnityEngine.Vector3::get_zero(&uStack_114,0,0);
      *(undefined4 *)(iVar4 + 0x28) = uStack_10c;
      *(undefined8 *)(iVar4 + 0x20) = uStack_114;
      *(undefined4 *)(iVar4 + 0x2c) = 0x3e4ccccd;
      iVar4 = UnityEngine.MonoBehaviour::_ctor(iVar4,0);
      return iVar4;
    }
    uStack_c0 = 0xffffffff;
    iStack_c8 = UnityEngine.Animation::GetEnumerator(*(int *)(iVar4 + 0x30),0);
    if (iStack_c8 == 0) {
      uStack_c0 = 9;
      func_0x00e899f0();
    }
    else {
      puStack_e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_e8 = (undefined4 *)PTR_DAT_0127c5b8;
      iStack_ec = iVar4;
    }
    while( true ) {
      uStack_c0 = 10;
      func_0x00e97d9c(&uStack_d8,1,*puStack_e4,iStack_c8);
      uStack_c0 = 0xb;
      iVar4 = (*(code *)*puStack_d4)(uStack_d8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_e0,0,*puStack_e4,iStack_c8);
      uStack_c0 = 2;
      uVar3 = (*(code *)*puStack_dc)(uStack_e0);
      uStack_c0 = 3;
      iVar4 = func_0x00031b08(uVar3,*puStack_e8);
      if (*(int *)(iStack_ec + 0x34) == -1) {
        if (iVar4 == 0) {
          uStack_c0 = 4;
          func_0x00e899f0();
          iVar4 = extraout_r2;
        }
        uStack_c0 = 5;
        iStack_f0 = iVar4;
        uVar3 = UnityEngine.AnimationState::get_length(iVar4,0);
        uStack_c0 = 6;
        UnityEngine.AnimationState::set_time(iStack_f0,uVar3,0);
      }
      else if (*(int *)(iStack_ec + 0x34) == 1) {
        if (iVar4 == 0) {
          uStack_c0 = 7;
          func_0x00e899f0();
          iVar4 = extraout_r2_00;
        }
        uStack_c0 = 8;
        UnityEngine.AnimationState::set_time(iVar4,0,0);
      }
    }
    uStack_c0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)puVar1);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
    }
  }
  iVar4 = func_0x00e0bfa4(auStack_c4);
  return iVar4;
}



// void ActiveAnimation__Reset (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x2b508

/* WARNING: Removing unreachable block (ram,0x0002f71a) */

void ActiveAnimation::Reset(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 unaff_r8;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141bfac;
  puStack_6c = (undefined1 *)&iStack_c0;
  iStack_78 = iRam0002f764 + 0x2f540;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0002f768 | 1) + 0x2f558;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141bfac = '\x01';
  }
  uStack_90 = 0xffffffff;
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),0,0);
  if (iVar4 == 1) {
    if (*(int *)(param_1 + 0x30) == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00039ff0(unaff_r8);
      *(undefined2 *)(extraout_r2_01 + 0x2a) = 0xbfac;
      uStack_c4 = 0x2f765;
      uStack_cc = 0x837f5800;
      puStack_c8 = auStack_68 + 0x60;
      UnityEngine.Vector3::get_zero(&uStack_d8,0,0);
      *(undefined4 *)(iVar4 + 0x1c) = uStack_d0;
      *(undefined8 *)(iVar4 + 0x14) = uStack_d8;
      UnityEngine.Vector3::get_zero(&uStack_e4,0,0);
      *(undefined4 *)(iVar4 + 0x28) = uStack_dc;
      *(undefined8 *)(iVar4 + 0x20) = uStack_e4;
      *(undefined4 *)(iVar4 + 0x2c) = 0x3e4ccccd;
      UnityEngine.MonoBehaviour::_ctor(iVar4,0);
      return;
    }
    uStack_90 = 0xffffffff;
    iStack_98 = UnityEngine.Animation::GetEnumerator(*(int *)(param_1 + 0x30),0);
    if (iStack_98 == 0) {
      uStack_90 = 9;
      func_0x00e899f0();
    }
    else {
      puStack_b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_b8 = (undefined4 *)PTR_DAT_0127c5b8;
      iStack_bc = param_1;
    }
    while( true ) {
      uStack_90 = 10;
      func_0x00e97d9c(&uStack_a8,1,*puStack_b4,iStack_98);
      uStack_90 = 0xb;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b0,0,*puStack_b4,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_ac)(uStack_b0);
      uStack_90 = 3;
      iVar4 = func_0x00031b08(uVar3,*puStack_b8);
      if (*(int *)(iStack_bc + 0x34) == -1) {
        if (iVar4 == 0) {
          uStack_90 = 4;
          func_0x00e899f0();
          iVar4 = extraout_r2;
        }
        uStack_90 = 5;
        iStack_c0 = iVar4;
        uVar3 = UnityEngine.AnimationState::get_length(iVar4,0);
        uStack_90 = 6;
        UnityEngine.AnimationState::set_time(iStack_c0,uVar3,0);
      }
      else if (*(int *)(iStack_bc + 0x34) == 1) {
        if (iVar4 == 0) {
          uStack_90 = 7;
          func_0x00e899f0();
          iVar4 = extraout_r2_00;
        }
        uStack_90 = 8;
        UnityEngine.AnimationState::set_time(iVar4,0,0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// ActiveAnimation_o* ActiveAnimation__Play (Il2CppObject* __this, UnityEngine_Animation_o* anim, int32_t playDirection, const MethodInfo* method);
// RVA 0x2da08

void ActiveAnimation::Play(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Play(param_3,param_2,0,param_3,0,0);
  return;
}



// void ActiveAnimation___ctor (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x39448

void ActiveAnimation::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// bool ActiveAnimation__get_isPlaying (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x39450

/* WARNING: Removing unreachable block (ram,0x0003da86) */
/* WARNING: Removing unreachable block (ram,0x0003dff6) */

undefined4 ActiveAnimation::get_isPlaying(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  float extraout_r2;
  int extraout_r2_00;
  float extraout_r2_01;
  undefined *puVar7;
  undefined4 unaff_r8;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fStack_270;
  undefined4 *puStack_26c;
  int iStack_268;
  int iStack_264;
  int *piStack_260;
  undefined4 *puStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  int iStack_240;
  undefined *puStack_23c;
  int iStack_238;
  undefined1 auStack_234 [4];
  undefined *puStack_230;
  undefined *puStack_21c;
  int iStack_218;
  undefined1 ***pppuStack_214;
  int iStack_210;
  undefined1 *puStack_20c;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 **ppuStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  float fStack_19c;
  undefined4 *puStack_198;
  int iStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  int iStack_170;
  char cStack_16c;
  char cStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined1 **ppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  int iStack_c4;
  float fStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141bfa8;
  puStack_6c = auStack_d0;
  iStack_78 = iRam0003d72c + 0x3d488;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0003d730 | 1) + 0x3d4a0;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    cRam0141bfa8 = '\x01';
  }
  iStack_90 = 0xffffffff;
  uVar2 = 0;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x30),0,0);
  if (iVar3 != 0) {
LAB_0003d6d6:
    func_0x00e0bfa4(auStack_94);
    return uVar2;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    iStack_90 = 0xffffffff;
    iStack_98 = UnityEngine.Animation::GetEnumerator(*(int *)(param_1 + 0x30),0);
    if (iStack_98 == 0) {
      iStack_90 = 0xb;
      uVar9 = func_0x00e899f0();
      iStack_90 = param_1;
    }
    else {
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
      puStack_b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_bc = (undefined4 *)PTR_DAT_0127c5b8;
      iStack_90 = 0xc;
      iStack_b8 = param_1;
    }
    do {
      while( true ) {
        do {
          func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_98);
          iStack_90 = 0xd;
          iVar3 = (*(code *)*puStack_a4)(uStack_a8);
          if (iVar3 == 0) {
            iVar3 = 0xc5;
            uVar2 = 0;
            goto LAB_0003d68e;
          }
          iStack_90 = 1;
          func_0x00e97d9c(&uStack_b0,0,*puStack_b4,iStack_98);
          iStack_90 = 2;
          uVar2 = (*(code *)*puStack_ac)(uStack_b0);
          iStack_90 = 3;
          iVar3 = func_0x00031b08(uVar2,*puStack_bc);
          if (iVar3 == 0) {
            iStack_90 = 4;
            func_0x00e899f0();
            iVar3 = extraout_r1;
          }
          fStack_c0 = *(float *)(iStack_b8 + 0x30);
          iStack_90 = 5;
          iStack_c4 = iVar3;
          uVar2 = UnityEngine.AnimationState::get_name(iVar3,0);
          fVar4 = fStack_c0;
          if (fStack_c0 == 0.0) {
            iStack_90 = 6;
            func_0x00e899f0(6,uVar2);
            uVar2 = extraout_r1_00;
            fVar4 = extraout_r2;
          }
          iStack_90 = 7;
          iVar3 = UnityEngine.Animation::IsPlaying(fVar4,uVar2,0);
          uVar9 = CONCAT44(puStack_b4,&uStack_a8);
          iStack_90 = 0xc;
        } while (iVar3 == 0);
        if (*(int *)(iStack_b8 + 0x34) != -1) break;
        iStack_90 = 10;
        fVar4 = (float)UnityEngine.AnimationState::get_time(iStack_c4,0);
        uVar9 = CONCAT44(puStack_b4,&uStack_a8);
        iStack_90 = 0xc;
        if (0.0 < fVar4) goto LAB_0003d6fe;
      }
      if (*(int *)(iStack_b8 + 0x34) != 1) break;
      iStack_90 = 8;
      fStack_c0 = (float)UnityEngine.AnimationState::get_time(iStack_c4,0);
      iStack_90 = 9;
      fVar4 = (float)UnityEngine.AnimationState::get_length(iStack_c4,0);
      uVar9 = CONCAT44(puStack_b4,&uStack_a8);
      iStack_90 = 0xc;
    } while (fVar4 <= fStack_c0);
LAB_0003d6fe:
    uVar2 = 1;
    iVar3 = 199;
LAB_0003d68e:
    puVar7 = PTR_DAT_0127c314;
    iStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar7);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    if ((iVar3 == 0xc5) || (iVar3 != 199)) {
      uVar2 = 0;
    }
    goto LAB_0003d6d6;
  }
  iStack_90 = 0xffffffff;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_90 = 0xffffffff;
  iStack_174 = func_0x00039ff0(unaff_r8);
  cVar1 = cRam0141bfb0;
  uStack_d4 = 0x3d72b;
  puStack_13c = (undefined1 *)&uStack_1a0;
  iStack_148 = iRam0003dbe8 + 0x3d770;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam0003dbec | 1) + 0x3d784;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_164);
  if (cVar1 == '\0') {
    uStack_160 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar2;
    uStack_160 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar2;
    uStack_160 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_160 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uStack_160 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x37);
    cRam0141bfb0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
  }
  iVar3 = -1;
  uStack_160 = 0xffffffff;
  fVar4 = (float)IgnoreTimeScale::UpdateRealTimeDelta(iStack_174);
  uVar9 = CONCAT44(fVar4,fVar4);
  if (fVar4 == 0.0) goto LAB_0003db9c;
  uStack_160 = 0xffffffff;
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_174 + 0x30),0,0);
  if (iVar5 != 1) {
    uStack_160 = 0xffffffff;
    UnityEngine.Behaviour::set_enabled(iStack_174,0,0);
    goto LAB_0003db9c;
  }
  if (*(int *)(iStack_174 + 0x30) != 0) {
    uStack_160 = 0xffffffff;
    iStack_170 = UnityEngine.Animation::GetEnumerator(*(int *)(iStack_174 + 0x30),0);
    if (iStack_170 == 0) {
      cStack_168 = '\0';
      uStack_160 = 0x11;
      func_0x00e899f0();
      goto LAB_0003d9ee;
    }
    cStack_16c = '\0';
    puStack_190 = (undefined4 *)PTR_DAT_0127c754;
    puStack_198 = (undefined4 *)PTR_DAT_0127c5b8;
LAB_0003d89a:
    do {
      uStack_160 = 0x12;
      func_0x00e97d9c(&uStack_184,1,*puStack_190,iStack_170);
      uStack_160 = 0x13;
      iVar3 = (*(code *)*puStack_180)(uStack_184);
      cVar1 = cStack_16c;
      puVar7 = PTR_DAT_0127c314;
      if (iVar3 == 0) goto LAB_0003dbb8;
      uStack_160 = 1;
      func_0x00e97d9c(&uStack_18c,0,*puStack_190,iStack_170);
      uStack_160 = 2;
      uVar2 = (*(code *)*puStack_188)(uStack_18c);
      uStack_160 = 3;
      iVar3 = func_0x00031b08(uVar2,*puStack_198);
      iVar5 = iStack_174;
      if (iVar3 == 0) {
        cStack_168 = cStack_16c;
        uStack_160 = 4;
        func_0x00e899f0();
        iVar3 = extraout_r1_01;
        iVar5 = extraout_r2_00;
      }
      fStack_19c = *(float *)(iVar5 + 0x30);
      uStack_160 = 5;
      iStack_194 = iVar3;
      uVar2 = UnityEngine.AnimationState::get_name(iVar3,0);
      fVar4 = fStack_19c;
      if (fStack_19c == 0.0) {
        cStack_168 = cStack_16c;
        uStack_160 = 6;
        func_0x00e899f0(6,uVar2);
        uVar2 = extraout_r1_02;
        fVar4 = extraout_r2_01;
      }
      uStack_160 = 7;
      iVar3 = UnityEngine.Animation::IsPlaying(fVar4,uVar2,0);
      if (iVar3 != 0) {
        uStack_160 = 8;
        uVar2 = UnityEngine.AnimationState::get_speed(iStack_194,0);
        unaff_d10 = CONCAT44(uVar2,uVar2);
        uStack_160 = 9;
        uVar2 = UnityEngine.AnimationState::get_time(iStack_194,0);
        unaff_d9 = FloatVectorMult(uVar9,unaff_d10,2,0x20);
        uStack_160 = 10;
        uVar8 = FloatVectorAdd(unaff_d9,CONCAT44(uVar2,uVar2),2);
        UnityEngine.AnimationState::set_time(iStack_194,(int)uVar8,0);
        if (0.0 <= (float)unaff_d9) {
          uStack_160 = 0xd;
          fStack_19c = (float)UnityEngine.AnimationState::get_time(iStack_194,0);
          uStack_160 = 0xe;
          fVar4 = (float)UnityEngine.AnimationState::get_length(iStack_194,0);
          if (fVar4 <= fStack_19c) {
            uStack_160 = 0xf;
            uVar2 = UnityEngine.AnimationState::get_length(iStack_194,0);
            uStack_160 = 0x10;
            UnityEngine.AnimationState::set_time(iStack_194,uVar2,0);
            goto LAB_0003d89a;
          }
        }
        else {
          uStack_160 = 0xb;
          fVar4 = (float)UnityEngine.AnimationState::get_time(iStack_194,0);
          if (fVar4 <= 0.0) {
LAB_0003d9ee:
            uStack_160 = 0xc;
            UnityEngine.AnimationState::set_time(iStack_194,0,0);
            goto LAB_0003d89a;
          }
        }
        cStack_16c = '\x01';
      }
    } while( true );
  }
LAB_0003dbc6:
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_160 = 0xffffffff;
  iStack_240 = func_0x00039ff0(unaff_r8);
  cVar1 = cRam0141bfb4;
  iVar3 = iVar3 << 4;
  puVar7 = (undefined *)((int)&puStack_d8 * 0x200);
  uStack_1a4 = 0x3dbe7;
  pppuStack_214 = &ppuStack_1a8;
  puStack_20c = (undefined1 *)&fStack_270;
  iStack_218 = iRam0003e068 + 0x3dc34;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  iStack_210 = (uRam0003e06c | 1) + 0x3dc44;
  uStack_200 = uVar9;
  uStack_1f8 = unaff_d9;
  uStack_1f0 = unaff_d10;
  ppuStack_1a8 = &puStack_d8;
  func_0x00e0bfbc(auStack_234,iStack_210,iStack_218,0x3ddcc);
  if (cVar1 == '\0') {
    puStack_230 = (undefined *)0xffffffff;
    unaff_r8 = 1;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    puStack_230 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar2;
    puStack_230 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar2;
    puStack_230 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    cRam0141bfb4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
  }
  puStack_230 = (undefined *)0xffffffff;
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_240 + 0x30),0,0);
  if (iVar5 != 1) goto LAB_0003e01c;
  puStack_230 = (undefined *)0xffffffff;
  UnityEngine.Behaviour::set_enabled(iStack_240,1,0);
  if (*(int *)(iStack_240 + 0x30) != 0) {
    puStack_230 = (undefined *)0xffffffff;
    UnityEngine.Behaviour::set_enabled(*(int *)(iStack_240 + 0x30),0,0);
    if ((puVar7 == (undefined *)0x0) &&
       (puVar7 = (undefined *)0x1, *(int *)(iStack_240 + 0x34) == 1)) {
      puVar7 = (undefined *)0xffffffff;
    }
    piStack_260 = (int *)PTR_DAT_0127c380;
    puStack_23c = puVar7;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      puStack_230 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar7 = (undefined *)0xffffffff;
    puStack_230 = (undefined *)0xffffffff;
    iVar5 = System.String::IsNullOrEmpty(0,iVar3,0);
    iVar6 = *(int *)(iStack_240 + 0x30);
    if (iVar6 == 0) goto LAB_0003e04c;
    if (iVar5 == 1) {
      puStack_230 = (undefined *)0xffffffff;
      iVar5 = UnityEngine.Animation::get_isPlaying(iVar6,0);
      if (iVar5 == 0) {
        if (*(int *)(iStack_240 + 0x30) == 0) goto LAB_0003e042;
        puStack_230 = (undefined *)0xffffffff;
        UnityEngine.Animation::Play(*(int *)(iStack_240 + 0x30),0);
      }
    }
    else {
      puStack_230 = (undefined *)0xffffffff;
      iVar5 = UnityEngine.Animation::IsPlaying(iVar6,iVar3,0);
      if (iVar5 == 0) {
        if (*(int *)(iStack_240 + 0x30) == 0) goto LAB_0003e042;
        puStack_230 = (undefined *)0xffffffff;
        UnityEngine.Animation::Play(*(int *)(iStack_240 + 0x30),iVar3,0);
      }
    }
    if (*(int *)(iStack_240 + 0x30) != 0) {
      puStack_230 = (undefined *)0xffffffff;
      iStack_238 = UnityEngine.Animation::GetEnumerator(*(int *)(iStack_240 + 0x30),0);
      if (iStack_238 == 0) {
        puStack_230 = (undefined *)0x13;
        func_0x00e899f0();
      }
      else {
        uVar9 = FixedToFP(CONCAT44(puStack_23c,puStack_23c),0,0,0,0x20);
        puStack_25c = (undefined4 *)PTR_DAT_0127c754;
        puStack_26c = (undefined4 *)PTR_DAT_0127c5b8;
        iStack_268 = iVar3;
      }
LAB_0003dde2:
      puStack_230 = (undefined *)0x14;
      func_0x00e97d9c(&uStack_250,1,*puStack_25c,iStack_238);
      puStack_230 = (undefined *)0x15;
      iVar3 = (*(code *)*puStack_24c)(uStack_250);
      puVar7 = PTR_DAT_0127c314;
      if (iVar3 != 0) {
        puStack_230 = (undefined *)0x1;
        func_0x00e97d9c(&uStack_258,0,*puStack_25c,iStack_238);
        puStack_230 = (undefined *)0x2;
        uVar2 = (*(code *)*puStack_254)(uStack_258);
        puStack_230 = (undefined *)0x3;
        iStack_264 = func_0x00031b08(uVar2,*puStack_26c);
        if (((*(byte *)(*piStack_260 + 0xad) & 1) != 0) && (*(int *)(*piStack_260 + 0x60) == 0)) {
          puStack_230 = (undefined *)0x4;
          func_0x00e97f1c();
        }
        puStack_230 = (undefined *)0x5;
        iVar3 = System.String::IsNullOrEmpty(0,iStack_268,0);
        if (iVar3 == 0) goto code_r0x0003de5c;
        goto LAB_0003dea4;
      }
      unaff_r8 = 0;
      puStack_230 = (undefined *)0xffffffff;
      iVar3 = func_0x00e91ac4(iStack_238,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar3 != 0) {
        puStack_230 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_248,0,*(undefined4 *)puVar7);
        puStack_230 = (undefined *)0xffffffff;
        (*(code *)*puStack_244)(uStack_248);
      }
      *(undefined **)(iStack_240 + 0x34) = puStack_23c;
      *(undefined1 *)(iStack_240 + 0x3c) = 1;
      if (*(int *)(iStack_240 + 0x30) != 0) {
        puStack_230 = (undefined *)0xffffffff;
        UnityEngine.Animation::Sample(*(int *)(iStack_240 + 0x30),0);
LAB_0003e01c:
        uVar2 = func_0x00e0bfa4(auStack_234);
        return uVar2;
      }
    }
  }
LAB_0003e042:
  puStack_230 = (undefined *)0xffffffff;
  func_0x00e899f0();
LAB_0003e04c:
  puStack_230 = puVar7;
  func_0x00e899f0();
  puStack_230 = (undefined *)0xffffffff;
  func_0x00e0bfa0();
  puStack_230 = (undefined *)0xffffffff;
  func_0x00039ff0(unaff_r8);
  uVar2 = Play(0,(int)puVar7 << 4);
  return uVar2;
LAB_0003dbb8:
  unaff_r8 = 0;
  iVar3 = -1;
  uStack_160 = 0xffffffff;
  iVar5 = func_0x00e91ac4(iStack_170,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar5 != 0) {
    uStack_160 = 0xffffffff;
    func_0x00e97d9c(&uStack_17c,0,*(undefined4 *)puVar7);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_178)(uStack_17c);
  }
  if (*(int *)(iStack_174 + 0x30) != 0) {
    uStack_160 = 0xffffffff;
    UnityEngine.Animation::Sample(*(int *)(iStack_174 + 0x30),0);
    if (cVar1 != '\0') goto LAB_0003db9c;
    uStack_160 = 0xffffffff;
    UnityEngine.Behaviour::set_enabled(iStack_174,0,0);
    if (*(char *)(iStack_174 + 0x3c) == '\0') goto LAB_0003db9c;
    *(undefined1 *)(iStack_174 + 0x3c) = 0;
    if (*(int *)(iStack_174 + 0x24) != 0) {
      uStack_160 = 0xffffffff;
      ActiveAnimation.OnFinished::Invoke(*(int *)(iStack_174 + 0x24),iStack_174,0);
    }
    uStack_160 = 0xffffffff;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_174 + 0x28),0,0);
    if (iVar3 == 1) {
      iVar3 = *(int *)(iStack_174 + 0x2c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        uStack_160 = 0xffffffff;
        func_0x00e97f1c();
      }
      uStack_160 = 0xffffffff;
      iVar5 = System.String::IsNullOrEmpty(0,iVar3,0);
      if (iVar5 == 0) {
        if (*(int *)(iStack_174 + 0x28) == 0) goto LAB_0003dbc6;
        uStack_160 = 0xffffffff;
        uStack_1a0 = 0;
        UnityEngine.GameObject::SendMessage
                  (*(int *)(iStack_174 + 0x28),*(undefined4 *)(iStack_174 + 0x2c),iStack_174,1);
      }
    }
    if ((*(int *)(iStack_174 + 0x38) != 0) &&
       (*(int *)(iStack_174 + 0x34) == *(int *)(iStack_174 + 0x38))) {
      uStack_160 = 0xffffffff;
      uVar2 = UnityEngine.Component::get_gameObject(iStack_174,0);
      iVar3 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        uStack_160 = 0xffffffff;
        iVar3 = func_0x00e97f1c();
      }
      uStack_160 = 0xffffffff;
      NGUITools::SetActive(iVar3,uVar2,0);
    }
LAB_0003db9c:
    uVar2 = func_0x00e0bfa4(auStack_164);
    return uVar2;
  }
  goto LAB_0003dbc6;
code_r0x0003de5c:
  iVar3 = iStack_264;
  if (iStack_264 == 0) {
    puStack_230 = (undefined *)0x6;
    func_0x00e899f0();
    iVar3 = extraout_r1_04;
  }
  puStack_230 = (undefined *)0x7;
  fVar4 = (float)UnityEngine.AnimationState::get_name(iVar3,0);
  if (((*(byte *)(*piStack_260 + 0xad) & 1) != 0) && (*(int *)(*piStack_260 + 0x60) == 0)) {
    puStack_230 = (undefined *)0x8;
    fStack_270 = fVar4;
    func_0x00e97f1c();
    fVar4 = fStack_270;
  }
  puStack_230 = (undefined *)0x9;
  iVar3 = System.String::op_Equality(0,fVar4,iStack_268,0);
  if (iVar3 == 1) {
LAB_0003dea4:
    iVar3 = iStack_264;
    if (iStack_264 == 0) {
      puStack_230 = (undefined *)0xa;
      func_0x00e899f0();
      iVar3 = extraout_r1_03;
    }
    puStack_230 = (undefined *)0xb;
    uVar2 = UnityEngine.AnimationState::get_speed(iVar3,0);
    uVar8 = FloatVectorAbsolute(CONCAT44(uVar2,uVar2),4);
    puStack_230 = (undefined *)0xc;
    uVar8 = FloatVectorMult(uVar9,uVar8,2,0x20);
    UnityEngine.AnimationState::set_speed(iStack_264,(int)uVar8,0);
    if (puStack_23c != (undefined *)0x1) {
      if (puStack_23c != (undefined *)0xffffffff) goto LAB_0003dde2;
      puStack_230 = (undefined *)0xd;
      fVar4 = (float)UnityEngine.AnimationState::get_time(iStack_264,0);
      if (fVar4 == 0.0) {
        puStack_230 = (undefined *)0xe;
        uVar2 = UnityEngine.AnimationState::get_length(iStack_264,0);
        puStack_230 = (undefined *)0xf;
        UnityEngine.AnimationState::set_time(iStack_264,uVar2,0);
        goto LAB_0003dde2;
      }
      if (puStack_23c != (undefined *)0x1) goto LAB_0003dde2;
    }
    puStack_230 = (undefined *)0x10;
    fStack_270 = (float)UnityEngine.AnimationState::get_time(iStack_264,0);
    puStack_230 = (undefined *)0x11;
    fVar4 = (float)UnityEngine.AnimationState::get_length(iStack_264,0);
    if (fStack_270 == fVar4) {
      puStack_230 = (undefined *)0x12;
      UnityEngine.AnimationState::set_time(iStack_264,0,0);
    }
  }
  goto LAB_0003dde2;
}



// void ActiveAnimation__Update (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x39734

/* WARNING: Removing unreachable block (ram,0x0003da86) */
/* WARNING: Removing unreachable block (ram,0x0003dff6) */

void ActiveAnimation::Update(int param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  float extraout_r2_00;
  undefined *puVar7;
  int iVar8;
  undefined4 unaff_r8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fStack_1a0;
  undefined4 *puStack_19c;
  int iStack_198;
  int iStack_194;
  int *piStack_190;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  int iStack_170;
  undefined *puStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  undefined *puStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined1 **ppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  float fStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  int iStack_a0;
  char cStack_9c;
  char cStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141bfb0;
  puVar1 = auStack_68 + 0x60;
  piStack_6c = &iStack_d0;
  iStack_78 = iRam0003dbe8 + 0x3d770;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0003dbec | 1) + 0x3d784;
  iStack_a4 = param_1;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x37);
    cRam0141bfb0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
  }
  iVar8 = -1;
  uStack_90 = 0xffffffff;
  fVar4 = (float)IgnoreTimeScale::UpdateRealTimeDelta(iStack_a4);
  uVar10 = CONCAT44(fVar4,fVar4);
  if (fVar4 == 0.0) goto LAB_0003db9c;
  uStack_90 = 0xffffffff;
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_a4 + 0x30),0,0);
  if (iVar5 != 1) {
    uStack_90 = 0xffffffff;
    UnityEngine.Behaviour::set_enabled(iStack_a4,0,0);
    goto LAB_0003db9c;
  }
  if (*(int *)(iStack_a4 + 0x30) != 0) {
    uStack_90 = 0xffffffff;
    iStack_a0 = UnityEngine.Animation::GetEnumerator(*(int *)(iStack_a4 + 0x30),0);
    if (iStack_a0 == 0) {
      cStack_98 = '\0';
      uStack_90 = 0x11;
      func_0x00e899f0();
      goto LAB_0003d9ee;
    }
    cStack_9c = '\0';
    puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
    puStack_c8 = (undefined4 *)PTR_DAT_0127c5b8;
LAB_0003d89a:
    do {
      uStack_90 = 0x12;
      func_0x00e97d9c(&uStack_b4,1,*puStack_c0,iStack_a0);
      uStack_90 = 0x13;
      iVar8 = (*(code *)*puStack_b0)(uStack_b4);
      cVar2 = cStack_9c;
      puVar7 = PTR_DAT_0127c314;
      if (iVar8 == 0) goto LAB_0003dbb8;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_a0);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      iVar8 = func_0x00031b08(uVar3,*puStack_c8);
      iVar5 = iStack_a4;
      if (iVar8 == 0) {
        cStack_98 = cStack_9c;
        uStack_90 = 4;
        func_0x00e899f0();
        iVar8 = extraout_r1;
        iVar5 = extraout_r2;
      }
      fStack_cc = *(float *)(iVar5 + 0x30);
      uStack_90 = 5;
      iStack_c4 = iVar8;
      uVar3 = UnityEngine.AnimationState::get_name(iVar8,0);
      fVar4 = fStack_cc;
      if (fStack_cc == 0.0) {
        cStack_98 = cStack_9c;
        uStack_90 = 6;
        func_0x00e899f0(6,uVar3);
        uVar3 = extraout_r1_00;
        fVar4 = extraout_r2_00;
      }
      uStack_90 = 7;
      iVar8 = UnityEngine.Animation::IsPlaying(fVar4,uVar3,0);
      if (iVar8 != 0) {
        uStack_90 = 8;
        uVar3 = UnityEngine.AnimationState::get_speed(iStack_c4,0);
        unaff_d10 = CONCAT44(uVar3,uVar3);
        uStack_90 = 9;
        uVar3 = UnityEngine.AnimationState::get_time(iStack_c4,0);
        unaff_d9 = FloatVectorMult(uVar10,unaff_d10,2,0x20);
        uStack_90 = 10;
        uVar9 = FloatVectorAdd(unaff_d9,CONCAT44(uVar3,uVar3),2);
        UnityEngine.AnimationState::set_time(iStack_c4,(int)uVar9,0);
        if ((float)unaff_d9 < 0.0) {
          uStack_90 = 0xb;
          fVar4 = (float)UnityEngine.AnimationState::get_time(iStack_c4,0);
          if (fVar4 <= 0.0) {
LAB_0003d9ee:
            uStack_90 = 0xc;
            UnityEngine.AnimationState::set_time(iStack_c4,0,0);
            goto LAB_0003d89a;
          }
        }
        else {
          uStack_90 = 0xd;
          fStack_cc = (float)UnityEngine.AnimationState::get_time(iStack_c4,0);
          uStack_90 = 0xe;
          fVar4 = (float)UnityEngine.AnimationState::get_length(iStack_c4,0);
          if (fVar4 <= fStack_cc) {
            uStack_90 = 0xf;
            uVar3 = UnityEngine.AnimationState::get_length(iStack_c4,0);
            uStack_90 = 0x10;
            UnityEngine.AnimationState::set_time(iStack_c4,uVar3,0);
            goto LAB_0003d89a;
          }
        }
        cStack_9c = '\x01';
      }
    } while( true );
  }
LAB_0003dbc6:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  iStack_170 = func_0x00039ff0(unaff_r8);
  cVar2 = cRam0141bfb4;
  iVar8 = iVar8 << 4;
  puVar7 = (undefined *)((int)puVar1 * 0x200);
  uStack_d4 = 0x3dbe7;
  ppuStack_144 = &puStack_d8;
  puStack_13c = (undefined1 *)&fStack_1a0;
  iStack_148 = iRam0003e068 + 0x3dc34;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam0003e06c | 1) + 0x3dc44;
  uStack_130 = uVar10;
  uStack_128 = unaff_d9;
  uStack_120 = unaff_d10;
  puStack_d8 = puVar1;
  func_0x00e0bfbc(auStack_164,iStack_140,iStack_148,0x3ddcc);
  if (cVar2 == '\0') {
    puStack_160 = (undefined *)0xffffffff;
    unaff_r8 = 1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    cRam0141bfb4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
  }
  puStack_160 = (undefined *)0xffffffff;
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_170 + 0x30),0,0);
  if (iVar5 != 1) goto LAB_0003e01c;
  puStack_160 = (undefined *)0xffffffff;
  UnityEngine.Behaviour::set_enabled(iStack_170,1,0);
  if (*(int *)(iStack_170 + 0x30) != 0) {
    puStack_160 = (undefined *)0xffffffff;
    UnityEngine.Behaviour::set_enabled(*(int *)(iStack_170 + 0x30),0,0);
    if ((puVar7 == (undefined *)0x0) &&
       (puVar7 = (undefined *)0x1, *(int *)(iStack_170 + 0x34) == 1)) {
      puVar7 = (undefined *)0xffffffff;
    }
    piStack_190 = (int *)PTR_DAT_0127c380;
    puStack_16c = puVar7;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      puStack_160 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar7 = (undefined *)0xffffffff;
    puStack_160 = (undefined *)0xffffffff;
    iVar5 = System.String::IsNullOrEmpty(0,iVar8,0);
    iVar6 = *(int *)(iStack_170 + 0x30);
    if (iVar6 == 0) goto LAB_0003e04c;
    if (iVar5 == 1) {
      puStack_160 = (undefined *)0xffffffff;
      iVar5 = UnityEngine.Animation::get_isPlaying(iVar6,0);
      if (iVar5 == 0) {
        if (*(int *)(iStack_170 + 0x30) == 0) goto LAB_0003e042;
        puStack_160 = (undefined *)0xffffffff;
        UnityEngine.Animation::Play(*(int *)(iStack_170 + 0x30),0);
      }
    }
    else {
      puStack_160 = (undefined *)0xffffffff;
      iVar5 = UnityEngine.Animation::IsPlaying(iVar6,iVar8,0);
      if (iVar5 == 0) {
        if (*(int *)(iStack_170 + 0x30) == 0) goto LAB_0003e042;
        puStack_160 = (undefined *)0xffffffff;
        UnityEngine.Animation::Play(*(int *)(iStack_170 + 0x30),iVar8,0);
      }
    }
    if (*(int *)(iStack_170 + 0x30) != 0) {
      puStack_160 = (undefined *)0xffffffff;
      iStack_168 = UnityEngine.Animation::GetEnumerator(*(int *)(iStack_170 + 0x30),0);
      if (iStack_168 == 0) {
        puStack_160 = (undefined *)0x13;
        func_0x00e899f0();
      }
      else {
        uVar10 = FixedToFP(CONCAT44(puStack_16c,puStack_16c),0,0,0,0x20);
        puStack_18c = (undefined4 *)PTR_DAT_0127c754;
        puStack_19c = (undefined4 *)PTR_DAT_0127c5b8;
        iStack_198 = iVar8;
      }
LAB_0003dde2:
      puStack_160 = (undefined *)0x14;
      func_0x00e97d9c(&uStack_180,1,*puStack_18c,iStack_168);
      puStack_160 = (undefined *)0x15;
      iVar8 = (*(code *)*puStack_17c)(uStack_180);
      puVar7 = PTR_DAT_0127c314;
      if (iVar8 != 0) {
        puStack_160 = (undefined *)0x1;
        func_0x00e97d9c(&uStack_188,0,*puStack_18c,iStack_168);
        puStack_160 = (undefined *)0x2;
        uVar3 = (*(code *)*puStack_184)(uStack_188);
        puStack_160 = (undefined *)0x3;
        iStack_194 = func_0x00031b08(uVar3,*puStack_19c);
        if (((*(byte *)(*piStack_190 + 0xad) & 1) != 0) && (*(int *)(*piStack_190 + 0x60) == 0)) {
          puStack_160 = (undefined *)0x4;
          func_0x00e97f1c();
        }
        puStack_160 = (undefined *)0x5;
        iVar8 = System.String::IsNullOrEmpty(0,iStack_198,0);
        if (iVar8 == 0) goto code_r0x0003de5c;
        goto LAB_0003dea4;
      }
      unaff_r8 = 0;
      puStack_160 = (undefined *)0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar8 != 0) {
        puStack_160 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_178,0,*(undefined4 *)puVar7);
        puStack_160 = (undefined *)0xffffffff;
        (*(code *)*puStack_174)(uStack_178);
      }
      *(undefined **)(iStack_170 + 0x34) = puStack_16c;
      *(undefined1 *)(iStack_170 + 0x3c) = 1;
      if (*(int *)(iStack_170 + 0x30) != 0) {
        puStack_160 = (undefined *)0xffffffff;
        UnityEngine.Animation::Sample(*(int *)(iStack_170 + 0x30),0);
LAB_0003e01c:
        func_0x00e0bfa4(auStack_164);
        return;
      }
    }
  }
LAB_0003e042:
  puStack_160 = (undefined *)0xffffffff;
  func_0x00e899f0();
LAB_0003e04c:
  puStack_160 = puVar7;
  func_0x00e899f0();
  puStack_160 = (undefined *)0xffffffff;
  func_0x00e0bfa0();
  puStack_160 = (undefined *)0xffffffff;
  func_0x00039ff0(unaff_r8);
  Play(0,(int)puVar7 << 4);
  return;
LAB_0003dbb8:
  unaff_r8 = 0;
  iVar8 = -1;
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e91ac4(iStack_a0,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar5 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)puVar7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac);
  }
  if (*(int *)(iStack_a4 + 0x30) != 0) {
    uStack_90 = 0xffffffff;
    UnityEngine.Animation::Sample(*(int *)(iStack_a4 + 0x30),0);
    if (cVar2 != '\0') goto LAB_0003db9c;
    uStack_90 = 0xffffffff;
    UnityEngine.Behaviour::set_enabled(iStack_a4,0,0);
    if (*(char *)(iStack_a4 + 0x3c) == '\0') goto LAB_0003db9c;
    *(undefined1 *)(iStack_a4 + 0x3c) = 0;
    if (*(int *)(iStack_a4 + 0x24) != 0) {
      uStack_90 = 0xffffffff;
      ActiveAnimation.OnFinished::Invoke(*(int *)(iStack_a4 + 0x24),iStack_a4,0);
    }
    uStack_90 = 0xffffffff;
    iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_a4 + 0x28),0,0);
    if (iVar8 == 1) {
      iVar8 = *(int *)(iStack_a4 + 0x2c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      uStack_90 = 0xffffffff;
      iVar5 = System.String::IsNullOrEmpty(0,iVar8,0);
      if (iVar5 == 0) {
        if (*(int *)(iStack_a4 + 0x28) == 0) goto LAB_0003dbc6;
        uStack_90 = 0xffffffff;
        iStack_d0 = 0;
        UnityEngine.GameObject::SendMessage
                  (*(int *)(iStack_a4 + 0x28),*(undefined4 *)(iStack_a4 + 0x2c),iStack_a4,1);
      }
    }
    if ((*(int *)(iStack_a4 + 0x38) != 0) &&
       (*(int *)(iStack_a4 + 0x34) == *(int *)(iStack_a4 + 0x38))) {
      uStack_90 = 0xffffffff;
      uVar3 = UnityEngine.Component::get_gameObject(iStack_a4,0);
      iVar8 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        iVar8 = func_0x00e97f1c();
      }
      uStack_90 = 0xffffffff;
      NGUITools::SetActive(iVar8,uVar3,0);
    }
LAB_0003db9c:
    func_0x00e0bfa4(auStack_94);
    return;
  }
  goto LAB_0003dbc6;
code_r0x0003de5c:
  iVar8 = iStack_194;
  if (iStack_194 == 0) {
    puStack_160 = (undefined *)0x6;
    func_0x00e899f0();
    iVar8 = extraout_r1_02;
  }
  puStack_160 = (undefined *)0x7;
  fVar4 = (float)UnityEngine.AnimationState::get_name(iVar8,0);
  if (((*(byte *)(*piStack_190 + 0xad) & 1) != 0) && (*(int *)(*piStack_190 + 0x60) == 0)) {
    puStack_160 = (undefined *)0x8;
    fStack_1a0 = fVar4;
    func_0x00e97f1c();
    fVar4 = fStack_1a0;
  }
  puStack_160 = (undefined *)0x9;
  iVar8 = System.String::op_Equality(0,fVar4,iStack_198,0);
  if (iVar8 == 1) {
LAB_0003dea4:
    iVar8 = iStack_194;
    if (iStack_194 == 0) {
      puStack_160 = (undefined *)0xa;
      func_0x00e899f0();
      iVar8 = extraout_r1_01;
    }
    puStack_160 = (undefined *)0xb;
    uVar3 = UnityEngine.AnimationState::get_speed(iVar8,0);
    uVar9 = FloatVectorAbsolute(CONCAT44(uVar3,uVar3),4);
    puStack_160 = (undefined *)0xc;
    uVar9 = FloatVectorMult(uVar10,uVar9,2,0x20);
    UnityEngine.AnimationState::set_speed(iStack_194,(int)uVar9,0);
    if (puStack_16c != (undefined *)0x1) {
      if (puStack_16c != (undefined *)0xffffffff) goto LAB_0003dde2;
      puStack_160 = (undefined *)0xd;
      fVar4 = (float)UnityEngine.AnimationState::get_time(iStack_194,0);
      if (fVar4 == 0.0) {
        puStack_160 = (undefined *)0xe;
        uVar3 = UnityEngine.AnimationState::get_length(iStack_194,0);
        puStack_160 = (undefined *)0xf;
        UnityEngine.AnimationState::set_time(iStack_194,uVar3,0);
        goto LAB_0003dde2;
      }
      if (puStack_16c != (undefined *)0x1) goto LAB_0003dde2;
    }
    puStack_160 = (undefined *)0x10;
    fStack_1a0 = (float)UnityEngine.AnimationState::get_time(iStack_194,0);
    puStack_160 = (undefined *)0x11;
    fVar4 = (float)UnityEngine.AnimationState::get_length(iStack_194,0);
    if (fStack_1a0 == fVar4) {
      puStack_160 = (undefined *)0x12;
      UnityEngine.AnimationState::set_time(iStack_194,0,0);
    }
  }
  goto LAB_0003dde2;
}



// void ActiveAnimation__Play (ActiveAnimation_o* __this, System_String_o* clipName, int32_t playDirection, const MethodInfo* method);
// RVA 0x39bf0

/* WARNING: Removing unreachable block (ram,0x0003dff6) */

void ActiveAnimation::Play(int param_1,undefined4 param_2,undefined *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 unaff_r8;
  undefined8 unaff_d8;
  undefined8 uVar6;
  float fStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141bfb4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&fStack_d0;
  iStack_78 = iRam0003e068 + 0x3dc34;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0003e06c | 1) + 0x3dc44;
  iStack_a0 = param_1;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    unaff_r8 = 1;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    cRam0141bfb4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
  }
  puStack_90 = (undefined *)0xffffffff;
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_a0 + 0x30),0,0);
  if (iVar3 != 1) goto LAB_0003e01c;
  puStack_90 = (undefined *)0xffffffff;
  UnityEngine.Behaviour::set_enabled(iStack_a0,1,0);
  if (*(int *)(iStack_a0 + 0x30) != 0) {
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.Behaviour::set_enabled(*(int *)(iStack_a0 + 0x30),0,0);
    if ((param_3 == (undefined *)0x0) &&
       (param_3 = (undefined *)0x1, *(int *)(iStack_a0 + 0x34) == 1)) {
      param_3 = (undefined *)0xffffffff;
    }
    piStack_c0 = (int *)PTR_DAT_0127c380;
    puStack_9c = param_3;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    param_3 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    iVar3 = System.String::IsNullOrEmpty(0,param_2,0);
    iVar4 = *(int *)(iStack_a0 + 0x30);
    if (iVar4 == 0) goto LAB_0003e04c;
    if (iVar3 == 1) {
      puStack_90 = (undefined *)0xffffffff;
      iVar3 = UnityEngine.Animation::get_isPlaying(iVar4,0);
      if (iVar3 == 0) {
        if (*(int *)(iStack_a0 + 0x30) == 0) goto LAB_0003e042;
        puStack_90 = (undefined *)0xffffffff;
        UnityEngine.Animation::Play(*(int *)(iStack_a0 + 0x30),0);
      }
    }
    else {
      puStack_90 = (undefined *)0xffffffff;
      iVar3 = UnityEngine.Animation::IsPlaying(iVar4,param_2,0);
      if (iVar3 == 0) {
        if (*(int *)(iStack_a0 + 0x30) == 0) goto LAB_0003e042;
        puStack_90 = (undefined *)0xffffffff;
        UnityEngine.Animation::Play(*(int *)(iStack_a0 + 0x30),param_2,0);
      }
    }
    if (*(int *)(iStack_a0 + 0x30) != 0) {
      puStack_90 = (undefined *)0xffffffff;
      iStack_98 = UnityEngine.Animation::GetEnumerator(*(int *)(iStack_a0 + 0x30),0);
      if (iStack_98 == 0) {
        puStack_90 = (undefined *)0x13;
        func_0x00e899f0();
      }
      else {
        unaff_d8 = FixedToFP(CONCAT44(puStack_9c,puStack_9c),0,0,0,0x20);
        puStack_bc = (undefined4 *)PTR_DAT_0127c754;
        puStack_cc = (undefined4 *)PTR_DAT_0127c5b8;
        uStack_c8 = param_2;
      }
LAB_0003dde2:
      puStack_90 = (undefined *)0x14;
      func_0x00e97d9c(&uStack_b0,1,*puStack_bc,iStack_98);
      puStack_90 = (undefined *)0x15;
      iVar3 = (*(code *)*puStack_ac)(uStack_b0);
      param_3 = PTR_DAT_0127c314;
      if (iVar3 != 0) {
        puStack_90 = (undefined *)0x1;
        func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
        puStack_90 = (undefined *)0x2;
        uVar2 = (*(code *)*puStack_b4)(uStack_b8);
        puStack_90 = (undefined *)0x3;
        iStack_c4 = func_0x00031b08(uVar2,*puStack_cc);
        if (((*(byte *)(*piStack_c0 + 0xad) & 1) != 0) && (*(int *)(*piStack_c0 + 0x60) == 0)) {
          puStack_90 = (undefined *)0x4;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined *)0x5;
        iVar3 = System.String::IsNullOrEmpty(0,uStack_c8,0);
        if (iVar3 == 0) goto code_r0x0003de5c;
        goto LAB_0003dea4;
      }
      unaff_r8 = 0;
      puStack_90 = (undefined *)0xffffffff;
      iVar3 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar3 != 0) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)param_3);
        puStack_90 = (undefined *)0xffffffff;
        (*(code *)*puStack_a4)(uStack_a8);
      }
      *(undefined **)(iStack_a0 + 0x34) = puStack_9c;
      *(undefined1 *)(iStack_a0 + 0x3c) = 1;
      if (*(int *)(iStack_a0 + 0x30) != 0) {
        puStack_90 = (undefined *)0xffffffff;
        UnityEngine.Animation::Sample(*(int *)(iStack_a0 + 0x30),0);
LAB_0003e01c:
        func_0x00e0bfa4(auStack_94);
        return;
      }
    }
  }
LAB_0003e042:
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e899f0();
LAB_0003e04c:
  puStack_90 = param_3;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e0bfa0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x00039ff0(unaff_r8);
  Play(0,(int)param_3 << 4);
  return;
code_r0x0003de5c:
  iVar3 = iStack_c4;
  if (iStack_c4 == 0) {
    puStack_90 = (undefined *)0x6;
    func_0x00e899f0();
    iVar3 = extraout_r1_00;
  }
  puStack_90 = (undefined *)0x7;
  fVar5 = (float)UnityEngine.AnimationState::get_name(iVar3,0);
  if (((*(byte *)(*piStack_c0 + 0xad) & 1) != 0) && (*(int *)(*piStack_c0 + 0x60) == 0)) {
    puStack_90 = (undefined *)0x8;
    fStack_d0 = fVar5;
    func_0x00e97f1c();
    fVar5 = fStack_d0;
  }
  puStack_90 = (undefined *)0x9;
  iVar3 = System.String::op_Equality(0,fVar5,uStack_c8,0);
  if (iVar3 == 1) {
LAB_0003dea4:
    iVar3 = iStack_c4;
    if (iStack_c4 == 0) {
      puStack_90 = (undefined *)0xa;
      func_0x00e899f0();
      iVar3 = extraout_r1;
    }
    puStack_90 = (undefined *)0xb;
    uVar2 = UnityEngine.AnimationState::get_speed(iVar3,0);
    uVar6 = FloatVectorAbsolute(CONCAT44(uVar2,uVar2),4);
    puStack_90 = (undefined *)0xc;
    uVar6 = FloatVectorMult(unaff_d8,uVar6,2,0x20);
    UnityEngine.AnimationState::set_speed(iStack_c4,(int)uVar6,0);
    if (puStack_9c != (undefined *)0x1) {
      if (puStack_9c != (undefined *)0xffffffff) goto LAB_0003dde2;
      puStack_90 = (undefined *)0xd;
      fVar5 = (float)UnityEngine.AnimationState::get_time(iStack_c4,0);
      if (fVar5 == 0.0) {
        puStack_90 = (undefined *)0xe;
        uVar2 = UnityEngine.AnimationState::get_length(iStack_c4,0);
        puStack_90 = (undefined *)0xf;
        UnityEngine.AnimationState::set_time(iStack_c4,uVar2,0);
        goto LAB_0003dde2;
      }
      if (puStack_9c != (undefined *)0x1) goto LAB_0003dde2;
    }
    puStack_90 = (undefined *)0x10;
    fStack_d0 = (float)UnityEngine.AnimationState::get_time(iStack_c4,0);
    puStack_90 = (undefined *)0x11;
    fVar5 = (float)UnityEngine.AnimationState::get_length(iStack_c4,0);
    if (fStack_d0 == fVar5) {
      puStack_90 = (undefined *)0x12;
      UnityEngine.AnimationState::set_time(iStack_c4,0,0);
    }
  }
  goto LAB_0003dde2;
}



// ActiveAnimation_o* ActiveAnimation__Play (Il2CppObject* __this, UnityEngine_Animation_o* anim, System_String_o* clipName, int32_t playDirection, const MethodInfo* method);
// RVA 0x3a070

void ActiveAnimation::Play(void)

{
  Play();
  return;
}



