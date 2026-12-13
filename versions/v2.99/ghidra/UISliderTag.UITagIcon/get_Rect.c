// UISliderTag.UITagIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UISliderTag_UITagIcon__get_Rect (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x510518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISliderTag.UITagIcon::get_Rect(UISliderTag_UITagIcon *__this,void *method)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int iVar3;
  int unaff_r8;
  int unaff_r10;
  undefined4 extraout_r12;
  undefined4 in_r12;
  undefined4 *puVar4;
  undefined4 auStack_18 [4];
  
  auStack_18[0] = get_Rect;
  puVar4 = auStack_18;
  do {
    iVar2 = *(int *)(unaff_r4 + 0xc);
    iVar3 = *(int *)(unaff_r4 + 0x10);
    iVar1 = unaff_r10 + unaff_r8 * 0x10;
    *(short *)(*(ushort *)(iVar1 + 0x10) + 0x22) = (short)iVar3;
    *(undefined4 *)((int)puVar4 + -4) = 0x51fae2;
    *(undefined4 **)((int)puVar4 + -8) = puVar4;
    *(undefined4 *)((int)puVar4 + -0xc) = in_r12;
    *(uint *)((int)puVar4 + -0x10) = unaff_r4 + 0x14U & iVar2 - 0x4cU;
    *(int *)((int)puVar4 + -0x14) = iVar1;
    puVar4 = (undefined4 *)((int)puVar4 + -0x14);
    uRam00000000 = (uint)*(byte *)(iVar3 + 0xf);
    unaff_r4 = uRam00000000 << 3;
    iRam00000004 = unaff_r4;
    func_0x00920828(0,uRam00000000,unaff_r10);
    in_r12 = extraout_r12;
  } while( true );
}
