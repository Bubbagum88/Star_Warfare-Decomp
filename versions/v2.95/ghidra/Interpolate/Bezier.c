// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Interpolate__Bezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_array* points, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18ea98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Interpolate::Bezier(void *__this,Interpolate_Function *ease,void *points,float elapsedTime,
                   float duration,void *method)

{
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 UVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *nodes;
  int slices;
  bool loop;
  uint uVar5;
  uint uVar6;
  void *method_00;
  undefined4 *puVar7;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  undefined4 extraout_s1_15;
  float in_s2;
  float extraout_s2;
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
  float fVar8;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float fVar9;
  float extraout_s3_13;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 unaff_d9;
  undefined4 uVar12;
  void *pvVar13;
  undefined8 uVar14;
  int iStack_44;
  
  if (method == (void *)0x0) {
LAB_00192c88:
    func_0x00e899f0();
    if (cRam0141dbb4 == '\0') {
      uVar10 = func_0x00e8e7f8(0x2d0);
      *(undefined4 *)PTR_DAT_0127e3dc = uVar10;
      uVar10 = func_0x00e8e864(0x1a1);
      *(undefined4 *)PTR_DAT_0127e2b4 = uVar10;
      uVar10 = func_0x00e8e864(0x800001a2);
      *(undefined4 *)PTR_DAT_0127e3d4 = uVar10;
      uVar10 = func_0x00e8e864(0x800001a7);
      *(undefined4 *)PTR_DAT_0127e2ac = uVar10;
      cRam0141dbb4 = '\x01';
    }
    method_00 = *(void **)PTR_DAT_0127e2b4;
    pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3dc);
    Interpolate.ToVector3<Transform>::_ctor
              (pvVar13,(void *)0x0,method_00,*(void **)PTR_DAT_0127e3d4);
    NewCatmullRom<Transform>((void *)0x0,nodes,pvVar13,slices,loop,*(void **)PTR_DAT_0127e2ac);
    UVar2.y = (float)extraout_s1_15;
    UVar2.x = (float)extraout_s0_00;
    UVar2.z = extraout_s2_15;
    return UVar2;
  }
  iVar3 = *(int *)((int)method + 0xc);
  iStack_44 = iVar3 + -1;
  if (0 < iStack_44) {
    do {
      uVar5 = 0;
      puVar7 = (undefined4 *)((int)method + 0x24);
      do {
        uVar4 = *(uint *)((int)method + 0xc);
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          duration = extraout_s1;
          in_s2 = extraout_s2;
          in_s3 = extraout_s3;
        }
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          duration = extraout_s1_00;
          in_s2 = extraout_s2_00;
          in_s3 = extraout_s3_00;
        }
        uVar6 = uVar5 + 1;
        pvVar13 = (void *)puVar7[-5];
        if (uVar4 <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          duration = extraout_s1_01;
          in_s2 = extraout_s2_01;
          in_s3 = extraout_s3_01;
        }
        uVar12 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar10 = puVar7[-2];
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          duration = extraout_s1_02;
          in_s2 = extraout_s2_02;
          in_s3 = extraout_s3_02;
        }
        if (points == (void *)0x0) goto LAB_00192c88;
        uVar14 = FloatVectorSub(CONCAT44(uVar12,uVar10),CONCAT44(duration,puVar7[-5]),2,0x20);
        Interpolate.Function::Invoke
                  (points,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),in_s2,in_s3,pvVar13);
        puVar7[-5] = extraout_r0;
        uVar4 = *(uint *)((int)method + 0xc);
        uVar10 = extraout_s1_03;
        fVar8 = extraout_s2_03;
        fVar9 = extraout_s3_03;
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          uVar10 = extraout_s1_04;
          fVar8 = extraout_s2_04;
          fVar9 = extraout_s3_04;
        }
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          uVar10 = extraout_s1_05;
          fVar8 = extraout_s2_05;
          fVar9 = extraout_s3_05;
        }
        pvVar13 = (void *)puVar7[-4];
        if (uVar4 <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          uVar10 = extraout_s1_06;
          fVar8 = extraout_s2_06;
          fVar9 = extraout_s3_06;
        }
        uVar11 = puVar7[-1];
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = extraout_s1_07;
          fVar8 = extraout_s2_07;
          fVar9 = extraout_s3_07;
        }
        uVar14 = FloatVectorSub(CONCAT44(uVar12,uVar11),CONCAT44(uVar10,puVar7[-4]),2,0x20);
        Interpolate.Function::Invoke
                  (points,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),fVar8,fVar9,pvVar13);
        puVar7[-4] = extraout_r0_00;
        uVar4 = *(uint *)((int)method + 0xc);
        uVar10 = extraout_s1_08;
        fVar8 = extraout_s2_08;
        fVar9 = extraout_s3_08;
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          uVar10 = extraout_s1_09;
          fVar8 = extraout_s2_09;
          fVar9 = extraout_s3_09;
        }
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          uVar10 = extraout_s1_10;
          fVar8 = extraout_s2_10;
          fVar9 = extraout_s3_10;
        }
        pvVar13 = (void *)puVar7[-3];
        if (uVar4 <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          uVar10 = extraout_s1_11;
          fVar8 = extraout_s2_11;
          fVar9 = extraout_s3_11;
        }
        unaff_d9 = CONCAT44(uVar12,*puVar7);
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = extraout_s1_12;
          fVar8 = extraout_s2_12;
          fVar9 = extraout_s3_12;
        }
        uVar14 = FloatVectorSub(unaff_d9,CONCAT44(uVar10,puVar7[-3]),2,0x20);
        elapsedTime = Interpolate.Function::Invoke
                                (points,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),fVar8,fVar9
                                 ,pvVar13);
        puVar7[-3] = extraout_r0_01;
        puVar7 = puVar7 + 3;
        uVar5 = uVar6;
        duration = extraout_s1_13;
        in_s2 = extraout_s2_13;
        in_s3 = extraout_s3_13;
      } while ((int)uVar6 < iStack_44);
      iStack_44 = iStack_44 + -1;
    } while (0 < iStack_44);
    iVar3 = *(int *)((int)method + 0xc);
  }
  if (iVar3 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    elapsedTime = extraout_s0;
    duration = extraout_s1_14;
    in_s2 = extraout_s2_14;
  }
  uVar14 = *(undefined8 *)((int)method + 0x10);
  *(undefined4 *)((int)__this + 8) = *(undefined4 *)((int)method + 0x18);
  *(undefined8 *)__this = uVar14;
  UVar1.y = duration;
  UVar1.x = elapsedTime;
  UVar1.z = in_s2;
  return UVar1;
}
