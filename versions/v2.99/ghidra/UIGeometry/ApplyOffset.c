// UIGeometry - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGeometry__ApplyOffset (UIGeometry_o* __this, UnityEngine_Vector3_o pivotOffset, const MethodInfo* method);
// RVA 0x4c2118

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::ApplyOffset(UIGeometry *__this,UnityEngine_Vector3 pivotOffset,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 in_s4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float in_s5;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  UnityEngine_Vector3 b;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72fb9 == '\0') {
    pivotOffset.x = (float)func_0x00b9583c(0x2cd3);
    pivotOffset.y = (float)(int)extraout_var;
    pivotOffset.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e72fb9 = '\x01';
    in_s3 = extraout_s3;
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
  }
  iVar4 = 0;
  uVar3 = 0;
  while( true ) {
    pvVar2 = __this->verts;
    if (pvVar2 == (void *)0x0) {
      pivotOffset.x = (float)func_0x00bbf674();
      pivotOffset.y = (float)(int)extraout_var_00;
      pivotOffset.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      in_s3 = extraout_s3_01;
      in_s4 = extraout_s4_00;
      in_s5 = extraout_s5_00;
    }
    if (*(int *)((int)pvVar2 + 0xc) <= (int)uVar3) break;
    pvVar2 = __this->verts;
    if (pvVar2 == (void *)0x0) {
      pivotOffset.x = (float)func_0x00bbf674();
      pivotOffset.y = (float)(int)extraout_var_01;
      pivotOffset.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      in_s3 = extraout_s3_02;
      in_s4 = extraout_s4_01;
      in_s5 = extraout_s5_01;
    }
    iVar5 = *(int *)((int)pvVar2 + 8);
    if (iVar5 == 0) {
      pivotOffset.x = (float)func_0x00bbf674();
      pivotOffset.y = (float)(int)extraout_var_02;
      pivotOffset.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      in_s3 = extraout_s3_03;
      in_s4 = extraout_s4_02;
      in_s5 = extraout_s5_02;
    }
    if (*(uint *)(iVar5 + 0xc) <= uVar3) {
      uVar1 = func_0x00bc04b4();
      pivotOffset.x = (float)func_0x00bbf534(uVar1,0);
      pivotOffset.y = (float)(int)extraout_var_03;
      pivotOffset.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      in_s3 = extraout_s3_04;
      in_s4 = extraout_s4_03;
      in_s5 = extraout_s5_03;
    }
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      pivotOffset.x = (float)func_0x00ba83b8();
      pivotOffset.y = (float)(int)extraout_var_04;
      pivotOffset.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      in_s3 = extraout_s3_05;
      in_s4 = extraout_s4_04;
      in_s5 = extraout_s5_04;
    }
    iVar5 = iVar5 + iVar4;
    b.y = (float)in_s4;
    b.x = (float)in_s3;
    b.z = in_s5;
    pivotOffset = UnityEngine.Vector3::op_Addition(&uStack_30,pivotOffset,b,(void *)0x0);
    iVar4 = iVar4 + 0xc;
    uVar3 = uVar3 + 1;
    *(undefined4 *)(iVar5 + 0x10) = uStack_30;
    *(undefined4 *)(iVar5 + 0x14) = uStack_2c;
    *(undefined4 *)(iVar5 + 0x18) = uStack_28;
    in_s3 = extraout_s3_00;
    in_s4 = b.y;
    in_s5 = b.z;
  }
  return;
}
