// UIGeometry - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIGeometry__get_hasTransformed (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x3ffbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIGeometry::get_hasTransformed(UIGeometry *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float extraout_s0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  float extraout_s5;
  float extraout_s5_00;
  float fVar7;
  UnityEngine_Vector3 b;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  
  if ((__this->mRtpVerts == (void *)0x0) ||
     (iVar3 = *(int *)((int)__this->mRtpVerts + 0xc), iVar3 < 1)) {
    return false;
  }
  if (__this->verts != (void *)0x0) {
    return iVar3 == *(int *)((int)__this->verts + 0xc);
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141c0c8 == '\0') {
    uVar1 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar1;
    uVar1 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar1;
    uVar1 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar1;
    cRam0141c0c8 = '\x01';
  }
  if (*(void **)(iVar3 + 8) != (void *)0x0) {
    BetterList<Vector3>::Clear(*(void **)(iVar3 + 8),*(void **)PTR_DAT_0127c5dc);
    if (*(void **)(iVar3 + 0xc) != (void *)0x0) {
      BetterList<Vector2>::Clear(*(void **)(iVar3 + 0xc),*(void **)PTR_DAT_0127c5e0);
      if (*(void **)(iVar3 + 0x10) != (void *)0x0) {
        BetterList<Color32>::Clear(*(void **)(iVar3 + 0x10),*(void **)PTR_DAT_0127c5e4);
        iVar3 = *(int *)(iVar3 + 0x14);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = 0;
          return SUB41(iVar3,0);
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  a.y = (float)(int)extraout_var;
  a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  a.x = extraout_s0;
  iVar2 = *(int *)(iVar3 + 8);
  if (iVar2 != 0) {
    iVar5 = 0;
    uVar4 = 0;
    uVar1 = extraout_s3;
    uVar6 = extraout_s4;
    fVar7 = extraout_s5;
    do {
      if (*(int *)(iVar2 + 0xc) <= (int)uVar4) goto LAB_0004411a;
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 == 0) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar4) {
        func_0x00e89b48();
        a.x = (float)func_0x00e89944();
        a.y = (float)(int)extraout_var_00;
        a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        uVar1 = extraout_s3_00;
        uVar6 = extraout_s4_00;
        fVar7 = extraout_s5_00;
      }
      iVar2 = iVar2 + iVar5;
      b.y = (float)uVar6;
      b.x = (float)uVar1;
      b.z = fVar7;
      a = UnityEngine.Vector3::op_Addition(&uStack_44,a,b,(void *)0x0);
      iVar5 = iVar5 + 0xc;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(iVar2 + 0x18) = uStack_3c;
      *(undefined8 *)(iVar2 + 0x10) = uStack_44;
      iVar2 = *(int *)(iVar3 + 8);
      uVar1 = extraout_s3_01;
      uVar6 = b.y;
      fVar7 = b.z;
    } while (iVar2 != 0);
  }
  iVar2 = func_0x00e899f0();
LAB_0004411a:
  return SUB41(iVar2,0);
}
