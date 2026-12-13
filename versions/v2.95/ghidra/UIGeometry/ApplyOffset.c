// UIGeometry - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIGeometry__ApplyOffset (UIGeometry_o* __this, UnityEngine_Vector3_o pivotOffset, const MethodInfo* method);
// RVA 0x4009c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::ApplyOffset(UIGeometry *__this,UnityEngine_Vector3 pivotOffset,void *method)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 extraout_var;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 in_s4;
  undefined4 extraout_s4;
  float in_s5;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  pvVar1 = __this->verts;
  if (pvVar1 != (void *)0x0) {
    iVar4 = 0;
    uVar3 = 0;
    do {
      if (*(int *)((int)pvVar1 + 0xc) <= (int)uVar3) {
        return;
      }
      iVar2 = *(int *)((int)pvVar1 + 8);
      if (iVar2 == 0) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar3) {
        func_0x00e89b48();
        pivotOffset.x = (float)func_0x00e89944();
        pivotOffset.y = (float)(int)extraout_var;
        pivotOffset.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        in_s3 = extraout_s3;
        in_s4 = extraout_s4;
        in_s5 = extraout_s5;
      }
      iVar2 = iVar2 + iVar4;
      b.y = (float)in_s4;
      b.x = (float)in_s3;
      b.z = in_s5;
      pivotOffset = UnityEngine.Vector3::op_Addition(&uStack_2c,pivotOffset,b,(void *)0x0);
      iVar4 = iVar4 + 0xc;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(iVar2 + 0x18) = uStack_24;
      *(undefined8 *)(iVar2 + 0x10) = uStack_2c;
      pvVar1 = __this->verts;
      in_s3 = extraout_s3_00;
      in_s4 = b.y;
      in_s5 = b.z;
    } while (pvVar1 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
