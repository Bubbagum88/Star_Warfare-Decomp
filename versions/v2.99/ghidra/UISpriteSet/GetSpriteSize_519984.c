// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UISpriteSet__GetSpriteSize (UISpriteSet_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x519984

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteSet::GetSpriteSize(UISpriteSet *__this,int index,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  float extraout_s0;
  float extraout_s1;
  UnityEngine_Vector2 UVar5;
  undefined4 uStack_1c;
  
  if (cRam00e73171 == '\0') {
    func_0x00b9583c(0x2ec6);
    cRam00e73171 = '\x01';
  }
  piVar4 = *(int **)(index + 8);
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = (int *)(**(code **)(*piVar4 + 0x15c))(piVar4,method,*(undefined4 *)(*piVar4 + 0x160));
  UVar5.y = extraout_s1;
  UVar5.x = extraout_s0;
  if (piVar4 != (int *)0x0) {
    iVar3 = *piVar4;
    if (((uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar3 + 0xac)) &&
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) ==
        _DAT_00e653fc)) {
      pvVar1 = (void *)piVar4[6];
      __this->klass = (void *)piVar4[5];
      __this->monitor = pvVar1;
      return UVar5;
    }
    func_0x00bec858(&uStack_1c,*(undefined4 *)(iVar3 + 0x18));
    uVar2 = func_0x00bc0478(uStack_1c);
    func_0x00bbf534(uVar2,0);
    func_0x00bf260c(&uStack_1c);
  }
  uVar2 = func_0x00bbf674();
  func_0x00bf260c(&uStack_1c);
  func_0x00112bc8(uVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
