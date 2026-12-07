// WayPoint - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// UnityEngine_Vector3_o WayPoint__get_Position (WayPoint_o* __this, const MethodInfo* method);
// RVA 0x102ee8

undefined4 WayPoint::get_Position(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  if ((*(int *)(param_2 + 8) != 0) &&
     (iVar1 = UnityEngine.GameObject::get_transform(*(int *)(param_2 + 8),0), iVar1 != 0)) {
    uVar2 = UnityEngine.Transform::get_position(param_1,iVar1,0);
    return uVar2;
  }
  uVar3 = func_0x00e899f0();
  uStack_10 = 0x106f0b;
  uStack_18 = param_1;
  iStack_14 = (int)register0x00000054 + -8;
  if (*(int *)((int)uVar3 + 0xc) == 0) {
    iVar1 = func_0x00e899f0();
    return *(undefined4 *)(iVar1 + 0x1b0);
  }
  func_0x00e97d5c(&uStack_20,0x14);
  uVar2 = (*(code *)*puStack_1c)(uStack_20,(int)((ulonglong)uVar3 >> 0x20));
  return uVar2;
}



// float WayPoint__GetDistanceTo (WayPoint_o* __this, WayPoint_o* point, const MethodInfo* method);
// RVA 0x102f0c

undefined4 WayPoint::GetDistanceTo(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = func_0x00e899f0();
    return *(undefined4 *)(iVar2 + 0x1b0);
  }
  func_0x00e97d5c(&uStack_14,0x14);
  uVar1 = (*(code *)*puStack_10)(uStack_14,param_2);
  return uVar1;
}



// System_Collections_Generic_List_WayPoint__o* WayPoint__get_AdjacentWayPoints (WayPoint_o* __this, const MethodInfo* method);
// RVA 0x102f3c

undefined4 WayPoint::get_AdjacentWayPoints(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void WayPoint___ctor (WayPoint_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x1037a8

void WayPoint::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141cf50 == '\0') {
    uVar1 = func_0x00e8e7f8(0x186);
    *(undefined4 *)PTR_DAT_0127d6dc = uVar1;
    uVar1 = func_0x00e8e7f8(0x187);
    *(undefined4 *)PTR_DAT_0127d7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000135);
    *(undefined4 *)PTR_DAT_0127d6d4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000136);
    *(undefined4 *)PTR_DAT_0127d7d0 = uVar1;
    cRam0141cf50 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6dc);
  System.Collections.Generic.Dictionary<object,_float>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d6d4)
  ;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d4);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d7d0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// float WayPoint__get_HelpDistance (WayPoint_o* __this, const MethodInfo* method);
// RVA 0x103884

undefined4 WayPoint::get_HelpDistance(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void WayPoint__set_HelpDistance (WayPoint_o* __this, float value, const MethodInfo* method);
// RVA 0x103888

void WayPoint::set_HelpDistance(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// UnityEngine_GameObject_o* WayPoint__get_WayPointObject (WayPoint_o* __this, const MethodInfo* method);
// RVA 0x10388c

undefined4 WayPoint::get_WayPointObject(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// void WayPoint__AddAdjacentWayPoint (WayPoint_o* __this, WayPoint_o* point, const MethodInfo* method);
// RVA 0x103890

/* WARNING: Removing unreachable block (ram,0x00107b6c) */
/* WARNING: Removing unreachable block (ram,0x00107b7a) */

void WayPoint::AddAdjacentWayPoint(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  code *unaff_r6;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  int iStack_180;
  code *pcStack_17c;
  int **ppiStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  longlong lStack_10c;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined8 uStack_cc;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x00e97d5c(&iStack_18,0x18);
    iVar3 = (*(code *)*puStack_14)(iStack_18,param_2);
    if (iVar3 != 0) {
      return;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x00e97d5c(&iStack_18,0x16);
      (*(code *)*puStack_14)(iStack_18,param_2);
      return;
    }
  }
  uStack_cc = func_0x00e899f0();
  cVar2 = cRam0141cf54;
  uStack_1c = 0x1078d1;
  puStack_8c = (undefined1 *)&uStack_170;
  iStack_98 = iRam00107e18 + 0x10790c;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam00107e1c | 1) + 0x107920;
  ppiStack_94 = &piStack_20;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x187);
    *(undefined4 *)PTR_DAT_0127d7d4 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x12f);
    *(undefined4 *)PTR_DAT_0127cb00 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000136);
    *(undefined4 *)PTR_DAT_0127d7d0 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000126);
    *(undefined4 *)PTR_DAT_0127cb80 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000127);
    *(undefined4 *)PTR_DAT_0127caec = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000128);
    *(undefined4 *)PTR_DAT_0127cad8 = uVar4;
    cRam0141cf54 = '\x01';
  }
  uStack_fc = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_f4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  uVar7 = uStack_cc;
  if (*(int *)((int)uStack_cc + 0xc) != 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d4,0x13);
    uStack_b0 = 0xffffffff;
    iVar3 = (*(code *)*puStack_d0)(uStack_d4,uStack_cc._4_4_);
    puVar1 = PTR_DAT_0127d7d4;
    if (iVar3 != 0) {
LAB_00107ddc:
      __Unwind_SjLj_Unregister(auStack_b4);
      return;
    }
    uStack_b0 = 0xffffffff;
    iStack_c4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d4);
    unaff_r6 = (code *)PTR_DAT_0127d7d0;
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(iStack_c4,*(undefined4 *)PTR_DAT_0127d7d0);
    uStack_b0 = 0xffffffff;
    iStack_c0 = func_0x00e919f4(*(undefined4 *)puVar1);
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(iStack_c0,*(undefined4 *)unaff_r6);
    iVar3 = iStack_c4;
    *(undefined4 *)((int)uStack_cc + 0x14) = 0;
    uVar7 = uStack_cc;
    if (iStack_c4 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_d4,0x16,iStack_c4);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_d0)(uStack_d4,(int)uStack_cc);
      uStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_d4,0x1f,iVar3);
      uStack_b0 = 0xffffffff;
      iVar3 = (*(code *)*puStack_d0)(uStack_d4,0);
      puStack_144 = (undefined4 *)PTR_DAT_0127cb80;
      puStack_13c = (undefined4 *)PTR_DAT_0127cad8;
      puStack_140 = (undefined4 *)PTR_DAT_0127caec;
      puStack_14c = (undefined4 *)PTR_DAT_0127cb00;
      puStack_150 = (undefined4 *)PTR_DAT_0127c314;
      uVar4 = 0;
      while( true ) {
        unaff_r6 = (code *)&uStack_d4;
        uStack_b8 = 0;
        uStack_b0 = 0xffffffff;
        uStack_148 = uVar4;
        func_0x00e97d5c(unaff_r6,0x14,iStack_c4);
        uStack_b0 = 0xffffffff;
        iVar5 = (*(code *)*puStack_d0)(uStack_d4);
        uVar7 = uStack_cc;
        if (iVar5 < 1) break;
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(unaff_r6,0x1f,iStack_c4);
        uStack_b0 = 0xffffffff;
        iStack_bc = (*(code *)*puStack_d0)(uStack_d4,0);
        iVar3 = 1;
        while( true ) {
          uStack_b0 = 0xffffffff;
          func_0x00e97d5c(unaff_r6,0x14,iStack_c4);
          uStack_b0 = 0xffffffff;
          iVar6 = (*(code *)*puStack_d0)(uStack_d4);
          iVar5 = iStack_c0;
          if (iVar6 <= iVar3) break;
          uStack_b0 = 0xffffffff;
          func_0x00e97d5c(unaff_r6,0x1f,iStack_c4);
          uStack_b0 = 0xffffffff;
          uVar7 = (*(code *)*puStack_d0)(uStack_d4,iVar3);
          iVar6 = (int)uVar7;
          iVar5 = (int)((ulonglong)uVar7 >> 0x20);
          if (iVar6 != 0) {
            iVar5 = iStack_bc;
          }
          uVar7 = uStack_cc;
          if (iVar6 == 0 || iVar5 == 0) goto LAB_00107df8;
          if (*(float *)(iVar6 + 0x14) < *(float *)(iStack_bc + 0x14)) {
            uStack_b0 = 0xffffffff;
            func_0x00e97d5c(unaff_r6,0x1f,iStack_c4);
            uStack_b0 = 0xffffffff;
            iStack_bc = (*(code *)*puStack_d0)(uStack_d4,iVar3);
          }
          iVar3 = iVar3 + 1;
        }
        if (iStack_bc == uStack_cc._4_4_) {
          iVar3 = extraout_r2;
          if (uStack_cc._4_4_ != 0) {
            iVar3 = *(int *)((int)uStack_cc + 0xc);
          }
          uVar7 = uStack_cc;
          if (uStack_cc._4_4_ == 0 || iVar3 == 0) goto LAB_00107df8;
          uVar4 = *(undefined4 *)(uStack_cc._4_4_ + 0x14);
          uStack_b0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x12);
          unaff_r6 = (code *)*puStack_d0;
          uStack_b0 = 0xffffffff;
          iVar5 = (*unaff_r6)(uStack_d4,uStack_cc._4_4_,uVar4);
          iVar3 = uStack_cc._4_4_;
          uVar7 = uStack_cc;
          break;
        }
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(unaff_r6,0x1a,iStack_c4);
        uStack_b0 = 0xffffffff;
        (*(code *)*puStack_d0)(uStack_d4,iStack_bc);
        uVar7 = uStack_cc;
        if (iVar5 == 0) goto LAB_00107df8;
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(unaff_r6,0x16,iStack_c0);
        uStack_b0 = 0xffffffff;
        (*(code *)*puStack_d0)(uStack_d4,iStack_bc);
        iVar3 = extraout_r1;
        if (iStack_bc != 0) {
          iVar3 = *(int *)(iStack_bc + 0x10);
        }
        uVar7 = uStack_cc;
        if (iStack_bc == 0 || iVar3 == 0) goto LAB_00107df8;
        uStack_b0 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_10c,iVar3,*puStack_144);
        uStack_fc = lStack_10c;
        uStack_f4 = uStack_104;
        while( true ) {
          uStack_b0 = 0xb;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_fc,*puStack_13c);
          uVar4 = uStack_148;
          if (iVar3 != 1) break;
          uStack_b0 = 0xc;
          iStack_138 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_fc,*puStack_140);
          uStack_b0 = 1;
          func_0x00e97d5c(&uStack_ec,0x18,iStack_c4);
          uStack_b0 = 2;
          iVar3 = (*(code *)*puStack_e8)(uStack_ec,iStack_138);
          if (iVar3 == 0) {
            uStack_b0 = 3;
            func_0x00e97d5c(&uStack_e4,0x18,iStack_c0);
            uStack_b0 = 4;
            iVar3 = (*(code *)*puStack_e0)(uStack_e4,iStack_138);
            if (iVar3 == 0) {
              if (iStack_138 == 0) {
                uStack_b0 = 5;
                func_0x00e899f0();
              }
              uStack_b0 = 6;
              get_Position(&uStack_118);
              uStack_b0 = 7;
              get_Position(&uStack_124,iStack_bc);
              uStack_b0 = 8;
              uStack_170 = uStack_124;
              uStack_16c = uStack_120;
              uStack_168 = uStack_11c;
              uStack_164 = 0;
              uVar4 = UnityEngine.Vector3::Distance(0,uStack_118,uStack_114,uStack_110);
              uVar7 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                     CONCAT44(extraout_s1,*(undefined4 *)(iStack_bc + 0x14)),2);
              *(int *)(iStack_138 + 0x14) = (int)uVar7;
              uStack_b0 = 9;
              func_0x00e97d5c((int)uVar7,&uStack_dc,0x16,iStack_c4);
              uStack_b0 = 10;
              (*(code *)*puStack_d8)(uStack_dc,iStack_138);
            }
          }
        }
        unaff_r6 = (code *)&uStack_d4;
        uStack_134 = (undefined4)uStack_fc;
        uStack_130 = uStack_fc._4_4_;
        uStack_12c = (undefined4)uStack_f4;
        uStack_128 = uStack_f4._4_4_;
        uStack_b0 = 0xffffffff;
        iVar3 = func_0x00e91990(*puStack_14c);
        unaff_r8 = uVar4;
        uVar7 = uStack_cc;
        if (iVar3 == 0) goto LAB_00107df8;
        uStack_b0 = 0xffffffff;
        func_0x00e97d9c(unaff_r6,0,*puStack_150);
        uStack_b0 = 0xffffffff;
        (*(code *)*puStack_d0)(uStack_d4);
        iVar3 = iStack_bc;
      }
      uStack_cc._4_4_ = (int)((ulonglong)uVar7 >> 0x20);
      uStack_cc._0_4_ = (int)uVar7;
      if (iVar3 != 0) {
        iVar5 = uStack_cc._4_4_;
      }
      if (iVar3 != 0 && iVar5 != 0) {
        uStack_b0 = 0xffffffff;
        AddWayPointDistance(uStack_cc._4_4_,(int)uStack_cc,*(undefined4 *)(iVar3 + 0x14));
        uStack_cc = uVar7;
        goto LAB_00107ddc;
      }
    }
  }
LAB_00107df8:
  uStack_b0 = 0xffffffff;
  uStack_cc = uVar7;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_b0 = 0xffffffff;
  uVar7 = func_0x000eea40(unaff_r8);
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iStack_180 = extraout_r2_00 << 4;
  uStack_174 = 0x107e19;
  uStack_184 = 0x88;
  pcStack_17c = unaff_r6;
  ppiStack_178 = &piStack_20;
  if (*(int *)((int)uVar7 + 0xc) == 0) {
LAB_00107e60:
    uVar4 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar4);
    return;
  }
  func_0x00e97d5c(&uStack_18c,0x13);
  iVar3 = (*(code *)*puStack_188)(uStack_18c,uVar4);
  if (iVar3 == 0) {
    if (*(int *)((int)uVar7 + 0xc) == 0) goto LAB_00107e60;
    func_0x00e97d5c(&uStack_18c,0x12);
    (*(code *)*puStack_188)(uStack_18c,uVar4,&UNK_01100000);
  }
  return;
}



// void WayPoint__AddWayPointDistance (WayPoint_o* __this, WayPoint_o* targetPoint, const MethodInfo* method);
// RVA 0x1038d0

/* WARNING: Removing unreachable block (ram,0x00107b6c) */
/* WARNING: Removing unreachable block (ram,0x00107b7a) */

void WayPoint::AddWayPointDistance(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  code *unaff_r6;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  int iStack_160;
  code *pcStack_15c;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  longlong lStack_ec;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141cf54;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_150;
  iStack_78 = iRam00107e18 + 0x10790c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00107e1c | 1) + 0x107920;
  iStack_ac = param_1;
  iStack_a8 = param_2;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x187);
    *(undefined4 *)PTR_DAT_0127d7d4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x12f);
    *(undefined4 *)PTR_DAT_0127cb00 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000136);
    *(undefined4 *)PTR_DAT_0127d7d0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000126);
    *(undefined4 *)PTR_DAT_0127cb80 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000127);
    *(undefined4 *)PTR_DAT_0127caec = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000128);
    *(undefined4 *)PTR_DAT_0127cad8 = uVar4;
    cRam0141cf54 = '\x01';
  }
  uStack_dc = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_d4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  if (*(int *)(iStack_ac + 0xc) != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_b4,0x13);
    uStack_90 = 0xffffffff;
    iVar5 = (*(code *)*puStack_b0)(uStack_b4,iStack_a8);
    puVar2 = PTR_DAT_0127d7d4;
    if (iVar5 != 0) {
LAB_00107ddc:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    uStack_90 = 0xffffffff;
    iStack_a4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d4);
    unaff_r6 = (code *)PTR_DAT_0127d7d0;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(iStack_a4,*(undefined4 *)PTR_DAT_0127d7d0);
    uStack_90 = 0xffffffff;
    iStack_a0 = func_0x00e919f4(*(undefined4 *)puVar2);
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(iStack_a0,*(undefined4 *)unaff_r6);
    iVar5 = iStack_a4;
    *(undefined4 *)(iStack_ac + 0x14) = 0;
    if (iStack_a4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_b4,0x16,iStack_a4);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_b0)(uStack_b4,iStack_ac);
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_b4,0x1f,iVar5);
      uStack_90 = 0xffffffff;
      iVar5 = (*(code *)*puStack_b0)(uStack_b4,0);
      puStack_124 = (undefined4 *)PTR_DAT_0127cb80;
      puStack_11c = (undefined4 *)PTR_DAT_0127cad8;
      puStack_120 = (undefined4 *)PTR_DAT_0127caec;
      puStack_12c = (undefined4 *)PTR_DAT_0127cb00;
      puStack_130 = (undefined4 *)PTR_DAT_0127c314;
      uVar4 = 0;
      while( true ) {
        unaff_r6 = (code *)&uStack_b4;
        uStack_98 = 0;
        uStack_90 = 0xffffffff;
        uStack_128 = uVar4;
        func_0x00e97d5c(unaff_r6,0x14,iStack_a4);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_b0)(uStack_b4);
        if (iVar6 < 1) break;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r6,0x1f,iStack_a4);
        uStack_90 = 0xffffffff;
        iStack_9c = (*(code *)*puStack_b0)(uStack_b4,0);
        iVar5 = 1;
        while( true ) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(unaff_r6,0x14,iStack_a4);
          uStack_90 = 0xffffffff;
          iVar7 = (*(code *)*puStack_b0)(uStack_b4);
          iVar6 = iStack_a0;
          if (iVar7 <= iVar5) break;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(unaff_r6,0x1f,iStack_a4);
          uStack_90 = 0xffffffff;
          uVar8 = (*(code *)*puStack_b0)(uStack_b4,iVar5);
          iVar7 = (int)uVar8;
          iVar6 = (int)((ulonglong)uVar8 >> 0x20);
          if (iVar7 != 0) {
            iVar6 = iStack_9c;
          }
          if (iVar7 == 0 || iVar6 == 0) goto LAB_00107df8;
          if (*(float *)(iVar7 + 0x14) < *(float *)(iStack_9c + 0x14)) {
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(unaff_r6,0x1f,iStack_a4);
            uStack_90 = 0xffffffff;
            iStack_9c = (*(code *)*puStack_b0)(uStack_b4,iVar5);
          }
          iVar5 = iVar5 + 1;
        }
        if (iStack_9c == iStack_a8) {
          iVar5 = extraout_r2;
          if (iStack_a8 != 0) {
            iVar5 = *(int *)(iStack_ac + 0xc);
          }
          if (iStack_a8 == 0 || iVar5 == 0) goto LAB_00107df8;
          uVar4 = *(undefined4 *)(iStack_a8 + 0x14);
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_b4,0x12);
          unaff_r6 = (code *)*puStack_b0;
          uStack_90 = 0xffffffff;
          iVar6 = (*unaff_r6)(uStack_b4,iStack_a8,uVar4);
          iVar5 = iStack_a8;
          break;
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r6,0x1a,iStack_a4);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4,iStack_9c);
        if (iVar6 == 0) goto LAB_00107df8;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r6,0x16,iStack_a0);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4,iStack_9c);
        iVar5 = extraout_r1;
        if (iStack_9c != 0) {
          iVar5 = *(int *)(iStack_9c + 0x10);
        }
        if (iStack_9c == 0 || iVar5 == 0) goto LAB_00107df8;
        uStack_90 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_ec,iVar5,*puStack_124);
        uStack_dc = lStack_ec;
        uStack_d4 = uStack_e4;
        while( true ) {
          uStack_90 = 0xb;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_dc,*puStack_11c);
          uVar4 = uStack_128;
          if (iVar5 != 1) break;
          uStack_90 = 0xc;
          iStack_118 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_dc,*puStack_120);
          uStack_90 = 1;
          func_0x00e97d5c(&uStack_cc,0x18,iStack_a4);
          uStack_90 = 2;
          iVar5 = (*(code *)*puStack_c8)(uStack_cc,iStack_118);
          if (iVar5 == 0) {
            uStack_90 = 3;
            func_0x00e97d5c(&uStack_c4,0x18,iStack_a0);
            uStack_90 = 4;
            iVar5 = (*(code *)*puStack_c0)(uStack_c4,iStack_118);
            if (iVar5 == 0) {
              if (iStack_118 == 0) {
                uStack_90 = 5;
                func_0x00e899f0();
              }
              uStack_90 = 6;
              get_Position(&uStack_f8);
              uStack_90 = 7;
              get_Position(&uStack_104,iStack_9c);
              uStack_90 = 8;
              uStack_150 = uStack_104;
              uStack_14c = uStack_100;
              uStack_148 = uStack_fc;
              uStack_144 = 0;
              uVar4 = UnityEngine.Vector3::Distance(0,uStack_f8,uStack_f4,uStack_f0);
              uVar8 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                     CONCAT44(extraout_s1,*(undefined4 *)(iStack_9c + 0x14)),2);
              *(int *)(iStack_118 + 0x14) = (int)uVar8;
              uStack_90 = 9;
              func_0x00e97d5c((int)uVar8,&uStack_bc,0x16,iStack_a4);
              uStack_90 = 10;
              (*(code *)*puStack_b8)(uStack_bc,iStack_118);
            }
          }
        }
        unaff_r6 = (code *)&uStack_b4;
        uStack_114 = (undefined4)uStack_dc;
        uStack_110 = uStack_dc._4_4_;
        uStack_10c = (undefined4)uStack_d4;
        uStack_108 = uStack_d4._4_4_;
        uStack_90 = 0xffffffff;
        iVar5 = func_0x00e91990(*puStack_12c);
        unaff_r8 = uVar4;
        if (iVar5 == 0) goto LAB_00107df8;
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(unaff_r6,0,*puStack_130);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4);
        iVar5 = iStack_9c;
      }
      if (iVar5 != 0) {
        iVar6 = iStack_a8;
      }
      if (iVar5 != 0 && iVar6 != 0) {
        uStack_90 = 0xffffffff;
        AddWayPointDistance(iStack_a8,iStack_ac,*(undefined4 *)(iVar5 + 0x14));
        goto LAB_00107ddc;
      }
    }
  }
LAB_00107df8:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  uVar8 = func_0x000eea40(unaff_r8);
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iStack_160 = extraout_r2_00 << 4;
  uStack_154 = 0x107e19;
  uStack_164 = 0x88;
  pcStack_15c = unaff_r6;
  puStack_158 = puVar1;
  if (*(int *)((int)uVar8 + 0xc) == 0) {
LAB_00107e60:
    uVar4 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar4);
    return;
  }
  func_0x00e97d5c(&uStack_16c,0x13);
  iVar5 = (*(code *)*puStack_168)(uStack_16c,uVar4);
  if (iVar5 == 0) {
    if (*(int *)((int)uVar8 + 0xc) == 0) goto LAB_00107e60;
    func_0x00e97d5c(&uStack_16c,0x12);
    (*(code *)*puStack_168)(uStack_16c,uVar4,&UNK_01100000);
  }
  return;
}



// void WayPoint__AddWayPointDistance (WayPoint_o* __this, WayPoint_o* targetPoint, float distance, const MethodInfo* method);
// RVA 0x103e20

void WayPoint::AddWayPointDistance(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 0xc) == 0) {
LAB_00107e60:
    uVar2 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar2);
    return;
  }
  func_0x00e97d5c(&uStack_1c,0x13);
  iVar1 = (*(code *)*puStack_18)(uStack_1c,param_2);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xc) == 0) goto LAB_00107e60;
    func_0x00e97d5c(&uStack_1c,0x12);
    (*(code *)*puStack_18)(uStack_1c,param_2,param_3);
  }
  return;
}



