// UIGeometry - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIGeometry__WriteToBuffers (UIGeometry_o* __this, BetterList_Vector3__o* v, BetterList_Vector2__o* u, BetterList_Color32__o* c, BetterList_Vector3__o* n, BetterList_Vector4__o* t, const MethodInfo* method);
// RVA 0x4032c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::WriteToBuffers
               (UIGeometry *__this,void *v,void *u,void *c,void *n,void *t,void *method)

{
  UnityEngine_Vector3 item;
  UnityEngine_Vector3 item_00;
  UnityEngine_Vector3 item_01;
  UnityEngine_Vector4 item_02;
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_01;
  UnityEngine_Vector2 item_03;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  UnityEngine_Vector2 extraout_d0_03;
  float extraout_s1_04;
  UnityEngine_Vector2 item_04;
  undefined8 extraout_d0_04;
  float in_s2;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s3;
  
  if (cRam0141c0d0 == '\0') {
    uVar3 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar3;
    uVar3 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b7);
    in_d0 = CONCAT44(extraout_s1,extraout_s0);
    *(undefined4 *)PTR_DAT_0127c5d4 = uVar3;
    cRam0141c0d0 = '\x01';
    in_s2 = extraout_s2;
  }
  puVar2 = PTR_DAT_0127c5d0;
  puVar1 = PTR_DAT_0127c5c8;
  pvVar4 = __this->mRtpVerts;
  if ((pvVar4 != (void *)0x0) && (iVar5 = *(int *)((int)pvVar4 + 0xc), 0 < iVar5)) {
    iVar8 = 0;
    if (n == (void *)0x0) {
LAB_000444f4:
      puVar2 = PTR_DAT_0127c5d0;
      puVar1 = PTR_DAT_0127c5c8;
      for (uVar7 = 0; (int)uVar7 < iVar5; uVar7 = uVar7 + 1) {
        iVar5 = *(int *)((int)pvVar4 + 8);
        if (iVar5 == 0) {
LAB_000445d2:
          func_0x00e899f0();
          return;
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar7) {
          func_0x00e89b48();
          uVar3 = func_0x00e89944();
          in_d0 = CONCAT44(extraout_s1_03,uVar3);
          in_s2 = extraout_s2_05;
        }
        if (v == (void *)0x0) goto LAB_000445d2;
        iVar6 = *(int *)puVar1;
        item_01.z = in_s2;
        item_01.x = (float)(int)in_d0;
        item_01.y = (float)(int)((ulonglong)in_d0 >> 0x20);
        BetterList<Vector3>::Add(v,item_01,*(void **)(iVar5 + iVar8 * 3 + 0x10));
        pvVar4 = __this->uvs;
        if (pvVar4 != (void *)0x0) {
          iVar6 = *(int *)((int)pvVar4 + 8);
        }
        if (pvVar4 == (void *)0x0 || iVar6 == 0) goto LAB_000445d2;
        item_04 = extraout_d0_03;
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          item_04.x = (float)func_0x00e89944();
          item_04.y = extraout_s1_04;
        }
        if (u == (void *)0x0) goto LAB_000445d2;
        BetterList<Vector2>::Add(u,item_04,*(void **)(iVar6 + iVar8 * 2 + 0x10));
        pvVar4 = __this->cols;
        if (pvVar4 != (void *)0x0) {
          iVar6 = *(int *)((int)pvVar4 + 8);
        }
        if (pvVar4 == (void *)0x0 || iVar6 == 0) goto LAB_000445d2;
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (c == (void *)0x0) goto LAB_000445d2;
        BetterList<Color32>::Add(c,*(UnityEngine_Color32 *)(iVar6 + iVar8 + 0x10),*(void **)puVar2);
        pvVar4 = __this->mRtpVerts;
        if (pvVar4 == (void *)0x0) goto LAB_000445d2;
        iVar5 = *(int *)((int)pvVar4 + 0xc);
        iVar8 = iVar8 + 4;
        in_d0 = extraout_d0_04;
        in_s2 = extraout_s2_06;
      }
    }
    else {
      for (uVar7 = 0; (int)uVar7 < iVar5; uVar7 = uVar7 + 1) {
        iVar5 = *(int *)((int)pvVar4 + 8);
        if (iVar5 == 0) goto LAB_000445d2;
        if (*(uint *)(iVar5 + 0xc) <= uVar7) {
          func_0x00e89b48();
          uVar3 = func_0x00e89944();
          in_d0 = CONCAT44(extraout_s1_00,uVar3);
          in_s2 = extraout_s2_00;
        }
        if (v == (void *)0x0) goto LAB_000445d2;
        iVar6 = *(int *)puVar1;
        item.z = in_s2;
        item.x = (float)(int)in_d0;
        item.y = (float)(int)((ulonglong)in_d0 >> 0x20);
        BetterList<Vector3>::Add(v,item,*(void **)(iVar5 + iVar8 * 3 + 0x10));
        pvVar4 = __this->uvs;
        if (pvVar4 != (void *)0x0) {
          iVar6 = *(int *)((int)pvVar4 + 8);
        }
        if (pvVar4 == (void *)0x0 || iVar6 == 0) goto LAB_000445d2;
        item_03 = extraout_d0;
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          item_03.x = (float)func_0x00e89944();
          item_03.y = extraout_s1_01;
        }
        if (u == (void *)0x0) goto LAB_000445d2;
        BetterList<Vector2>::Add(u,item_03,*(void **)(iVar6 + iVar8 * 2 + 0x10));
        pvVar4 = __this->cols;
        if (pvVar4 != (void *)0x0) {
          iVar6 = *(int *)((int)pvVar4 + 8);
        }
        if (pvVar4 == (void *)0x0 || iVar6 == 0) goto LAB_000445d2;
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (c == (void *)0x0) goto LAB_000445d2;
        BetterList<Color32>::Add(c,*(UnityEngine_Color32 *)(iVar6 + iVar8 + 0x10),*(void **)puVar2);
        item_00.z = extraout_s2_01;
        item_00.x = (float)(int)extraout_d0_00;
        item_00.y = (float)(int)((ulonglong)extraout_d0_00 >> 0x20);
        BetterList<Vector3>::Add(n,item_00,(void *)(__this->mRtpNormal).x);
        if (t == (void *)0x0) goto LAB_000445d2;
        item_02.z = (float)extraout_s2_02;
        item_02.x = (float)(int)extraout_d0_01;
        item_02.y = (float)(int)((ulonglong)extraout_d0_01 >> 0x20);
        item_02.w = extraout_s3;
        BetterList<Vector4>::Add(t,item_02,(void *)(__this->mRtpTan).x);
        pvVar4 = __this->mRtpVerts;
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)func_0x00e899f0();
          in_d0 = CONCAT44(extraout_s1_02,extraout_s0_00);
          iVar5 = extraout_r1;
          in_s2 = extraout_s2_04;
          goto LAB_000444f4;
        }
        iVar8 = iVar8 + 4;
        iVar5 = *(int *)((int)pvVar4 + 0xc);
        in_d0 = extraout_d0_02;
        in_s2 = extraout_s2_03;
      }
    }
  }
  return;
}
