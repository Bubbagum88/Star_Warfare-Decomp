// UISpriteX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteX__SetClipOffs (UISpriteX_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0xf65b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::SetClipOffs(UISpriteX *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  void *pvVar3;
  float fVar4;
  float extraout_s0;
  undefined8 uVar5;
  undefined8 uVar6;
  
  fVar4 = clip_offs.x;
  if (cRam0141ce00 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141ce00 = '\x01';
    fVar4 = extraout_s0;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c(fVar4);
  }
  uVar5 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
  iVar1 = UIConstant::GetWidthForScreenAdaptived((void *)0x0,(int)uVar5,(void *)0x0);
  uVar5 = FPToFixed(CONCAT44(in_r3,in_r3),0,0,3,0x20);
  iVar2 = UIConstant::GetHeightForScreenAdaptived((void *)0x0,(int)uVar5,(void *)0x0);
  pvVar3 = __this->m_ClipOffs;
  if (pvVar3 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    *(undefined1 *)(iVar1 + 0x6d) = 0;
    *(undefined1 *)(iVar1 + 100) = 1;
    *(undefined1 *)(iVar1 + 0x6c) = 1;
    return;
  }
  uVar5 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  uVar6 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  if (*(uint *)((int)pvVar3 + 0xc) <= (uint)index) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(int *)((int)pvVar3 + index * 8 + 0x10) = (int)uVar5;
  *(int *)((int)pvVar3 + (index << 3 | 4U) + 0x10) = (int)uVar6;
  return;
}
