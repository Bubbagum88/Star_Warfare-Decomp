// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISprite__AdjustRadial (UISprite_o* __this, UnityEngine_Vector2_array* xy, UnityEngine_Vector2_array* uv, float fill, bool invert, const MethodInfo* method);
// RVA 0x5177a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::AdjustRadial(UISprite *__this,void *xy,void *uv,float fill,bool invert,void *method)

{
  float extraout_r0;
  float fVar1;
  undefined4 extraout_r0_00;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 uVar4;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  bool bVar5;
  float fVar6;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  float extraout_s0_17;
  float extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  float extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float extraout_s0_24;
  float extraout_s0_25;
  float extraout_s0_26;
  float extraout_s0_27;
  float extraout_s0_28;
  float extraout_s0_29;
  float extraout_s0_30;
  float extraout_s0_31;
  float extraout_s0_32;
  float extraout_s0_33;
  float extraout_s0_34;
  float extraout_s0_35;
  float extraout_s0_36;
  float extraout_s0_37;
  float extraout_s0_38;
  float extraout_s0_39;
  float extraout_s0_40;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float extraout_s1_19;
  float extraout_s1_20;
  float extraout_s1_21;
  float extraout_s1_22;
  float extraout_s1_23;
  float extraout_s1_24;
  float extraout_s1_25;
  float extraout_s1_26;
  float extraout_s1_27;
  float extraout_s1_28;
  float extraout_s1_29;
  float fVar7;
  float extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  float extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  float extraout_s1_37;
  float extraout_s1_38;
  float extraout_s1_39;
  float extraout_s1_40;
  float extraout_s1_41;
  float extraout_s1_42;
  float extraout_s1_43;
  float extraout_s1_44;
  float extraout_s1_45;
  float extraout_s1_46;
  float extraout_s1_47;
  float extraout_s2;
  float t;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float extraout_s2_19;
  float extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s2_23;
  float extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float extraout_s2_27;
  float extraout_s2_28;
  float extraout_s2_29;
  float extraout_s2_30;
  float extraout_s2_31;
  float extraout_s2_32;
  float extraout_s2_33;
  float extraout_s2_34;
  float extraout_s2_35;
  float extraout_s2_36;
  float extraout_s2_37;
  float extraout_s2_38;
  float extraout_s2_39;
  float extraout_s2_40;
  float extraout_s2_41;
  float extraout_s2_42;
  float extraout_s2_43;
  float extraout_s2_44;
  float extraout_s2_45;
  float extraout_s2_46;
  float extraout_s2_47;
  void *pvVar8;
  
  pvVar8 = (void *)(uint)invert;
  if (cRam00e73166 == '\0') {
    func_0x00b9583c(0x2ea9);
    cRam00e73166 = '\x01';
  }
  bVar5 = false;
  if (0.001 <= (float)pvVar8) {
    fVar6 = 0.999;
    bVar5 = true;
    if (((float)pvVar8 <= 0.999) || (method == (void *)0x1)) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar6 = (float)func_0x00ba83b8();
      }
      UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,pvVar8);
      fVar6 = 1.0 - extraout_r0;
      if (method != (void *)0x0) {
        fVar6 = extraout_r0;
      }
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar1 = (float)func_0x00112a00(fVar6 * 1.5707964);
      fVar6 = (float)func_0x00112e58(fVar6 * 1.5707964);
      fVar7 = extraout_s1;
      if (fVar1 <= fVar6) {
        t = extraout_s2;
        if ((fVar1 < fVar6) && (fVar6 = 1.0 / fVar6, method == (void *)0x1)) {
          fVar1 = extraout_s2;
          if (xy == (void *)0x0) {
            func_0x00bbf674();
            func_0x00bbf674();
            fVar6 = extraout_s0_00;
            fVar7 = extraout_s1_01;
            fVar1 = extraout_s2_01;
          }
          if (*(uint *)((int)xy + 0xc) < 3) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
            pvVar8 = *(void **)((int)xy + 0x20);
            fVar6 = extraout_s0_13;
            fVar7 = extraout_s1_16;
            fVar1 = extraout_s2_16;
            if (*(int *)((int)xy + 0xc) == 0) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
              fVar6 = extraout_s0_14;
              fVar7 = extraout_s1_17;
              fVar1 = extraout_s2_17;
            }
          }
          else {
            pvVar8 = *(void **)((int)xy + 0x20);
          }
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            fVar6 = extraout_s0_15;
            fVar7 = extraout_s1_18;
            fVar1 = extraout_s2_18;
          }
          fVar6 = UnityEngine.Mathf::Lerp((void *)0x0,fVar6,fVar7,fVar1,pvVar8);
          uVar2 = *(uint *)((int)xy + 0xc);
          uVar4 = extraout_r0_02;
          if (uVar2 == 0) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
            uVar2 = *(uint *)((int)xy + 0xc);
            *(undefined4 *)((int)xy + 0x10) = extraout_r0_02;
            fVar6 = extraout_s0_16;
            fVar7 = extraout_s1_20;
            fVar1 = extraout_s2_20;
            if (uVar2 == 0) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
              uVar2 = *(uint *)((int)xy + 0xc);
              uVar4 = *(undefined4 *)((int)xy + 0x10);
              fVar6 = extraout_s0_17;
              fVar7 = extraout_s1_21;
              fVar1 = extraout_s2_21;
            }
          }
          else {
            *(undefined4 *)((int)xy + 0x10) = extraout_r0_02;
            fVar7 = extraout_s1_19;
            fVar1 = extraout_s2_19;
          }
          if (uVar2 < 2) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
            fVar6 = extraout_s0_18;
            fVar7 = extraout_s1_22;
            fVar1 = extraout_s2_22;
          }
          *(undefined4 *)((int)xy + 0x18) = uVar4;
          if (uv == (void *)0x0) {
            func_0x00bbf674();
            func_0x00bbf674();
            fVar6 = extraout_s0_19;
            fVar7 = extraout_s1_23;
            fVar1 = extraout_s2_23;
          }
          if (*(uint *)((int)uv + 0xc) < 3) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
            pvVar8 = *(void **)((int)uv + 0x20);
            fVar6 = extraout_s0_20;
            fVar7 = extraout_s1_24;
            fVar1 = extraout_s2_24;
            if (*(int *)((int)uv + 0xc) == 0) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
              fVar6 = extraout_s0_21;
              fVar7 = extraout_s1_25;
              fVar1 = extraout_s2_25;
            }
          }
          else {
            pvVar8 = *(void **)((int)uv + 0x20);
          }
          fVar6 = UnityEngine.Mathf::Lerp((void *)0x0,fVar6,fVar7,fVar1,pvVar8);
          uVar2 = *(uint *)((int)uv + 0xc);
          uVar4 = extraout_r0_03;
          if (uVar2 == 0) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
            uVar2 = *(uint *)((int)uv + 0xc);
            *(undefined4 *)((int)uv + 0x10) = extraout_r0_03;
            fVar6 = extraout_s0_22;
            fVar7 = extraout_s1_27;
            t = extraout_s2_27;
            if (uVar2 == 0) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
              uVar2 = *(uint *)((int)uv + 0xc);
              uVar4 = *(undefined4 *)((int)uv + 0x10);
              fVar6 = extraout_s0_23;
              fVar7 = extraout_s1_28;
              t = extraout_s2_28;
            }
          }
          else {
            *(undefined4 *)((int)uv + 0x10) = extraout_r0_03;
            fVar7 = extraout_s1_26;
            t = extraout_s2_26;
          }
          if (uVar2 < 2) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
            fVar6 = extraout_s0_24;
            fVar7 = extraout_s1_29;
            t = extraout_s2_29;
          }
          *(undefined4 *)((int)uv + 0x18) = uVar4;
        }
      }
      else {
        t = 1.0 / fVar1;
        if (method == (void *)0x0) {
          if (xy == (void *)0x0) {
            func_0x00bbf674();
            func_0x00bbf674();
            fVar6 = extraout_s0;
            fVar7 = extraout_s1_00;
            t = extraout_s2_00;
          }
          if (*(uint *)((int)xy + 0xc) < 3) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
            pvVar8 = *(void **)((int)xy + 0x24);
            fVar6 = extraout_s0_01;
            fVar7 = extraout_s1_02;
            t = extraout_s2_02;
            if (*(int *)((int)xy + 0xc) == 0) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
              fVar6 = extraout_s0_02;
              fVar7 = extraout_s1_03;
              t = extraout_s2_03;
            }
          }
          else {
            pvVar8 = *(void **)((int)xy + 0x24);
          }
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            fVar6 = extraout_s0_03;
            fVar7 = extraout_s1_04;
            t = extraout_s2_04;
          }
          fVar6 = UnityEngine.Mathf::Lerp((void *)0x0,fVar6,fVar7,t,pvVar8);
          uVar2 = *(uint *)((int)xy + 0xc);
          uVar4 = extraout_r0_00;
          if (uVar2 == 0) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
            uVar2 = *(uint *)((int)xy + 0xc);
            *(undefined4 *)((int)xy + 0x14) = extraout_r0_00;
            fVar6 = extraout_s0_04;
            fVar7 = extraout_s1_06;
            fVar1 = extraout_s2_06;
            if (uVar2 == 0) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
              uVar2 = *(uint *)((int)xy + 0xc);
              uVar4 = *(undefined4 *)((int)xy + 0x14);
              fVar6 = extraout_s0_05;
              fVar7 = extraout_s1_07;
              fVar1 = extraout_s2_07;
            }
          }
          else {
            *(undefined4 *)((int)xy + 0x14) = extraout_r0_00;
            fVar7 = extraout_s1_05;
            fVar1 = extraout_s2_05;
          }
          if (uVar2 < 4) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
            fVar6 = extraout_s0_06;
            fVar7 = extraout_s1_08;
            fVar1 = extraout_s2_08;
          }
          *(undefined4 *)((int)xy + 0x2c) = uVar4;
          if (uv == (void *)0x0) {
            func_0x00bbf674();
            func_0x00bbf674();
            fVar6 = extraout_s0_07;
            fVar7 = extraout_s1_09;
            fVar1 = extraout_s2_09;
          }
          if (*(uint *)((int)uv + 0xc) < 3) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
            pvVar8 = *(void **)((int)uv + 0x24);
            fVar6 = extraout_s0_08;
            fVar7 = extraout_s1_10;
            fVar1 = extraout_s2_10;
            if (*(int *)((int)uv + 0xc) == 0) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
              fVar6 = extraout_s0_09;
              fVar7 = extraout_s1_11;
              fVar1 = extraout_s2_11;
            }
          }
          else {
            pvVar8 = *(void **)((int)uv + 0x24);
          }
          fVar6 = UnityEngine.Mathf::Lerp((void *)0x0,fVar6,fVar7,fVar1,pvVar8);
          uVar2 = *(uint *)((int)uv + 0xc);
          uVar4 = extraout_r0_01;
          if (uVar2 == 0) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
            uVar2 = *(uint *)((int)uv + 0xc);
            *(undefined4 *)((int)uv + 0x14) = extraout_r0_01;
            fVar6 = extraout_s0_10;
            fVar7 = extraout_s1_13;
            t = extraout_s2_13;
            if (uVar2 == 0) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
              uVar2 = *(uint *)((int)uv + 0xc);
              uVar4 = *(undefined4 *)((int)uv + 0x14);
              fVar6 = extraout_s0_11;
              fVar7 = extraout_s1_14;
              t = extraout_s2_14;
            }
          }
          else {
            *(undefined4 *)((int)uv + 0x14) = extraout_r0_01;
            fVar7 = extraout_s1_12;
            t = extraout_s2_12;
          }
          if (uVar2 < 4) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
            fVar6 = extraout_s0_12;
            fVar7 = extraout_s1_15;
            t = extraout_s2_15;
          }
          *(undefined4 *)((int)uv + 0x2c) = uVar4;
        }
      }
      if (xy == (void *)0x0) {
        func_0x00bbf674();
        func_0x00bbf674();
        fVar6 = extraout_s0_25;
        fVar7 = extraout_s1_30;
        t = extraout_s2_30;
      }
      if (*(uint *)((int)xy + 0xc) < 3) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        fVar6 = extraout_s0_26;
        fVar7 = extraout_s1_31;
        t = extraout_s2_31;
      }
      if (method == (void *)0x1) {
        pvVar8 = *(void **)((int)xy + 0x24);
        if (xy == (void *)0x0) {
          func_0x00bbf674();
          fVar6 = extraout_s0_27;
          fVar7 = extraout_s1_32;
          t = extraout_s2_32;
        }
        if (*(int *)((int)xy + 0xc) == 0) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          fVar6 = extraout_s0_28;
          fVar7 = extraout_s1_33;
          t = extraout_s2_33;
        }
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          fVar6 = extraout_s0_29;
          fVar7 = extraout_s1_34;
          t = extraout_s2_34;
        }
        fVar6 = UnityEngine.Mathf::Lerp((void *)0x0,fVar6,fVar7,t,pvVar8);
        fVar7 = extraout_s1_35;
        fVar1 = extraout_s2_35;
        if (*(uint *)((int)xy + 0xc) < 2) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          fVar6 = extraout_s0_30;
          fVar7 = extraout_s1_36;
          fVar1 = extraout_s2_36;
        }
        *(undefined4 *)((int)xy + 0x1c) = extraout_r0_04;
        if (uv == (void *)0x0) {
          func_0x00bbf674();
          func_0x00bbf674();
          fVar6 = extraout_s0_31;
          fVar7 = extraout_s1_37;
          fVar1 = extraout_s2_37;
        }
        if (*(uint *)((int)uv + 0xc) < 3) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          pvVar8 = *(void **)((int)uv + 0x24);
          fVar6 = extraout_s0_37;
          fVar7 = extraout_s1_44;
          fVar1 = extraout_s2_44;
          if (*(int *)((int)uv + 0xc) == 0) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
            fVar6 = extraout_s0_38;
            fVar7 = extraout_s1_45;
            fVar1 = extraout_s2_45;
          }
        }
        else {
          pvVar8 = *(void **)((int)uv + 0x24);
        }
        UnityEngine.Mathf::Lerp((void *)0x0,fVar6,fVar7,fVar1,pvVar8);
        if (*(uint *)((int)uv + 0xc) < 2) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        *(undefined4 *)((int)uv + 0x1c) = extraout_r0_06;
      }
      else {
        pvVar8 = *(void **)((int)xy + 0x20);
        if (xy == (void *)0x0) {
          func_0x00bbf674();
          fVar6 = extraout_s0_32;
          fVar7 = extraout_s1_38;
          t = extraout_s2_38;
        }
        if (*(int *)((int)xy + 0xc) == 0) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          fVar6 = extraout_s0_33;
          fVar7 = extraout_s1_39;
          t = extraout_s2_39;
        }
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          fVar6 = extraout_s0_34;
          fVar7 = extraout_s1_40;
          t = extraout_s2_40;
        }
        fVar6 = UnityEngine.Mathf::Lerp((void *)0x0,fVar6,fVar7,t,pvVar8);
        fVar7 = extraout_s1_41;
        fVar1 = extraout_s2_41;
        if (*(uint *)((int)xy + 0xc) < 4) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          fVar6 = extraout_s0_35;
          fVar7 = extraout_s1_42;
          fVar1 = extraout_s2_42;
        }
        *(undefined4 *)((int)xy + 0x28) = extraout_r0_05;
        if (uv == (void *)0x0) {
          func_0x00bbf674();
          func_0x00bbf674();
          fVar6 = extraout_s0_36;
          fVar7 = extraout_s1_43;
          fVar1 = extraout_s2_43;
        }
        if (*(uint *)((int)uv + 0xc) < 3) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          pvVar8 = *(void **)((int)uv + 0x20);
          fVar6 = extraout_s0_39;
          fVar7 = extraout_s1_46;
          fVar1 = extraout_s2_46;
          if (*(int *)((int)uv + 0xc) == 0) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
            fVar6 = extraout_s0_40;
            fVar7 = extraout_s1_47;
            fVar1 = extraout_s2_47;
          }
        }
        else {
          pvVar8 = *(void **)((int)uv + 0x20);
        }
        UnityEngine.Mathf::Lerp((void *)0x0,fVar6,fVar7,fVar1,pvVar8);
        if (*(uint *)((int)uv + 0xc) < 4) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        *(undefined4 *)((int)uv + 0x28) = extraout_r0_07;
      }
    }
  }
  return bVar5;
}
