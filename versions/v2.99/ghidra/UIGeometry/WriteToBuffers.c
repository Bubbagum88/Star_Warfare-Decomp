// UIGeometry - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGeometry__WriteToBuffers (UIGeometry_o* __this, BetterList_Vector3__o* v, BetterList_Vector2__o* u, BetterList_Color32__o* c, BetterList_Vector3__o* n, BetterList_Vector4__o* t, const MethodInfo* method);
// RVA 0x4c2544

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::WriteToBuffers
               (UIGeometry *__this,void *v,void *u,void *c,void *n,void *t,void *method)

{
  UnityEngine_Vector3 item;
  UnityEngine_Vector3 item_00;
  UnityEngine_Vector3 item_01;
  UnityEngine_Vector4 item_02;
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined8 extraout_d0;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  UnityEngine_Vector2 extraout_d0_00;
  float extraout_s1_05;
  UnityEngine_Vector2 item_03;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined4 extraout_s1_09;
  undefined8 uVar8;
  undefined8 extraout_d0_03;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  UnityEngine_Vector2 extraout_d0_04;
  float extraout_s1_15;
  UnityEngine_Vector2 item_04;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float in_s2;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float fVar9;
  float extraout_s3;
  float extraout_s3_00;
  int iStack_38;
  int iStack_28;
  
  if (cRam00e72fbb == '\0') {
    uVar7 = func_0x00b9583c(0x2cd6);
    in_d0 = CONCAT44(extraout_s1,uVar7);
    cRam00e72fbb = '\x01';
    in_s2 = extraout_s2;
  }
  pvVar4 = __this->mRtpVerts;
  if ((pvVar4 != (void *)0x0) && (0 < *(int *)((int)pvVar4 + 0xc))) {
    if (n == (void *)0x0) {
      iVar5 = 4;
      iVar6 = 0x10;
      iVar2 = 0x18;
      while( true ) {
        uVar1 = iVar5 - 4;
        if (pvVar4 == (void *)0x0) {
          uVar7 = func_0x00bbf674();
          in_d0 = CONCAT44(extraout_s1_10,uVar7);
          in_s2 = extraout_s2_10;
        }
        if (*(int *)((int)pvVar4 + 0xc) <= (int)uVar1) break;
        pvVar4 = __this->mRtpVerts;
        if (pvVar4 == (void *)0x0) {
          uVar7 = func_0x00bbf674();
          in_d0 = CONCAT44(extraout_s1_11,uVar7);
          in_s2 = extraout_s2_11;
        }
        iVar3 = *(int *)((int)pvVar4 + 8);
        if (iVar3 == 0) {
          uVar7 = func_0x00bbf674();
          in_d0 = CONCAT44(extraout_s1_12,uVar7);
          in_s2 = extraout_s2_12;
        }
        if (v == (void *)0x0) {
          uVar7 = func_0x00bbf674();
          in_d0 = CONCAT44(extraout_s1_13,uVar7);
          in_s2 = extraout_s2_13;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar1) {
          uVar7 = func_0x00bc04b4();
          uVar7 = func_0x00bbf534(uVar7,0);
          in_d0 = CONCAT44(extraout_s1_14,uVar7);
          in_s2 = extraout_s2_14;
        }
        item.z = in_s2;
        item.x = (float)(int)in_d0;
        item.y = (float)(int)((ulonglong)in_d0 >> 0x20);
        BetterList<Vector3>::Add(v,item,*(void **)(iVar3 + iVar2 + -8));
        pvVar4 = __this->uvs;
        item_04 = extraout_d0_04;
        if (pvVar4 == (void *)0x0) {
          item_04.x = (float)func_0x00bbf674();
          item_04.y = extraout_s1_15;
        }
        iVar3 = *(int *)((int)pvVar4 + 8);
        if (iVar3 == 0) {
          item_04.x = (float)func_0x00bbf674();
          item_04.y = extraout_s1_16;
        }
        if (u == (void *)0x0) {
          item_04.x = (float)func_0x00bbf674();
          item_04.y = extraout_s1_17;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar1) {
          uVar7 = func_0x00bc04b4();
          item_04.x = (float)func_0x00bbf534(uVar7,0);
          item_04.y = extraout_s1_18;
        }
        BetterList<Vector2>::Add(u,item_04,*(void **)(iVar3 + iVar6));
        pvVar4 = __this->cols;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = *(int *)((int)pvVar4 + 8);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (c == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar1) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        BetterList<Color32>::Add(c,*(UnityEngine_Color32 *)(iVar3 + iVar5 * 4),_DAT_00e695d4);
        pvVar4 = __this->mRtpVerts;
        iVar2 = iVar2 + 0xc;
        iVar6 = iVar6 + 8;
        iVar5 = iVar5 + 1;
        in_d0 = extraout_d0_03;
        in_s2 = extraout_s2_09;
      }
    }
    else {
      iVar5 = 0x18;
      iStack_28 = 4;
      iStack_38 = 0x10;
      while( true ) {
        uVar1 = iStack_28 - 4;
        if (pvVar4 == (void *)0x0) {
          uVar7 = func_0x00bbf674();
          in_d0 = CONCAT44(extraout_s1_00,uVar7);
          in_s2 = extraout_s2_01;
        }
        if (*(int *)((int)pvVar4 + 0xc) <= (int)uVar1) break;
        pvVar4 = __this->mRtpVerts;
        if (pvVar4 == (void *)0x0) {
          uVar7 = func_0x00bbf674();
          in_d0 = CONCAT44(extraout_s1_01,uVar7);
          in_s2 = extraout_s2_02;
        }
        iVar2 = *(int *)((int)pvVar4 + 8);
        if (iVar2 == 0) {
          uVar7 = func_0x00bbf674();
          in_d0 = CONCAT44(extraout_s1_02,uVar7);
          in_s2 = extraout_s2_03;
        }
        if (v == (void *)0x0) {
          uVar7 = func_0x00bbf674();
          in_d0 = CONCAT44(extraout_s1_03,uVar7);
          in_s2 = extraout_s2_04;
        }
        if (*(uint *)(iVar2 + 0xc) <= uVar1) {
          uVar7 = func_0x00bc04b4();
          uVar7 = func_0x00bbf534(uVar7,0);
          in_d0 = CONCAT44(extraout_s1_04,uVar7);
          in_s2 = extraout_s2_05;
        }
        item_00.z = in_s2;
        item_00.x = (float)(int)in_d0;
        item_00.y = (float)(int)((ulonglong)in_d0 >> 0x20);
        BetterList<Vector3>::Add(v,item_00,*(void **)(iVar2 + iVar5 + -8));
        pvVar4 = __this->uvs;
        item_03 = extraout_d0_00;
        if (pvVar4 == (void *)0x0) {
          item_03.x = (float)func_0x00bbf674();
          item_03.y = extraout_s1_05;
        }
        iVar2 = *(int *)((int)pvVar4 + 8);
        if (iVar2 == 0) {
          item_03.x = (float)func_0x00bbf674();
          item_03.y = extraout_s1_06;
        }
        if (u == (void *)0x0) {
          item_03.x = (float)func_0x00bbf674();
          item_03.y = extraout_s1_07;
        }
        if (*(uint *)(iVar2 + 0xc) <= uVar1) {
          uVar7 = func_0x00bc04b4();
          item_03.x = (float)func_0x00bbf534(uVar7,0);
          item_03.y = extraout_s1_08;
        }
        BetterList<Vector2>::Add(u,item_03,*(void **)(iVar2 + iStack_38));
        pvVar4 = __this->cols;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar2 = *(int *)((int)pvVar4 + 8);
        if (iVar2 == 0) {
          func_0x00bbf674();
        }
        if (c == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar2 + 0xc) <= uVar1) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        BetterList<Color32>::Add(c,*(UnityEngine_Color32 *)(iVar2 + iStack_28 * 4),_DAT_00e695d4);
        item_01.z = extraout_s2_06;
        item_01.x = (float)(int)extraout_d0_01;
        item_01.y = (float)(int)((ulonglong)extraout_d0_01 >> 0x20);
        BetterList<Vector3>::Add(n,item_01,(void *)(__this->mRtpNormal).x);
        pvVar4 = (void *)(__this->mRtpTan).x;
        uVar8 = extraout_d0_02;
        uVar7 = extraout_s2_07;
        fVar9 = extraout_s3;
        if (t == (void *)0x0) {
          uVar7 = func_0x00bbf674();
          uVar8 = CONCAT44(extraout_s1_09,uVar7);
          uVar7 = extraout_s2_08;
          fVar9 = extraout_s3_00;
        }
        item_02.z = (float)uVar7;
        item_02.x = (float)(int)uVar8;
        item_02.y = (float)(int)((ulonglong)uVar8 >> 0x20);
        item_02.w = fVar9;
        BetterList<Vector4>::Add(t,item_02,pvVar4);
        iVar5 = iVar5 + 0xc;
        pvVar4 = __this->mRtpVerts;
        iStack_38 = iStack_38 + 8;
        iStack_28 = iStack_28 + 1;
        in_d0 = extraout_d0;
        in_s2 = extraout_s2_00;
      }
    }
  }
  return;
}
