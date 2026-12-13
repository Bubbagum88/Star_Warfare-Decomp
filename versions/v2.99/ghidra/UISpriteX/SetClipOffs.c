// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__SetClipOffs (UISpriteX_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0x51bf34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::SetClipOffs(UISpriteX *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  int iVar1;
  undefined4 uVar2;
  float in_r3;
  void *pvVar3;
  uint in_fpscr;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (cRam00e73183 == '\0') {
    func_0x00b9583c(clip_offs.x,0x2ed3);
    cRam00e73183 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UIConstant::GetWidthForScreenAdaptived((void *)0x0,(int)(float)method,(void *)0x0);
  uVar4 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = UIConstant::GetHeightForScreenAdaptived((void *)0x0,(int)in_r3,(void *)0x0);
  uVar5 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  pvVar3 = __this->m_ClipOffs;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= (uint)index) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar3 + index * 8 + 0x10) = uVar4;
  *(undefined4 *)((int)pvVar3 + index * 8 + 0x14) = uVar5;
  return;
}
