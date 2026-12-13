// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UIAnimation__GetRect (UIAnimation_o* __this, System_String_o* name, int32_t frameIdx, const MethodInfo* method);
// RVA 0x1a031c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UIAnimation::GetRect(UIAnimation *__this,System_String *name,int frameIdx,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *method_00;
  int *piVar4;
  UnityEngine_Rect UVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar3 = &uStack_20;
  if (cRam00e72369 == '\0') {
    func_0x00b9583c(0x2b97);
    cRam00e72369 = '\x01';
  }
  piVar4 = name[4].klass;
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = (int *)(**(code **)(*piVar4 + 0x17c))(piVar4,frameIdx,*(undefined4 *)(*piVar4 + 0x180));
  if (piVar4 != (int *)0x0) {
    iVar1 = *piVar4;
    if (((uint)*(byte *)(_DAT_00e65bcc + 0xac) <= (uint)*(byte *)(iVar1 + 0xac)) &&
       (*(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e65bcc + 0xac) * 4 + -4) ==
        _DAT_00e65bcc)) goto LAB_001b03f8;
    func_0x00bec858(&uStack_20,*(undefined4 *)(iVar1 + 0x18));
    uVar2 = func_0x00bc0478(uStack_20);
    func_0x00bbf534(uVar2,0);
    func_0x00bf260c(&uStack_20);
  }
  func_0x00bbf674();
LAB_001b03f8:
  iVar1 = *piVar4;
  if ((uint)*(byte *)(_DAT_00e65bcc + 0xac) <= (uint)*(byte *)(iVar1 + 0xac)) {
    if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e65bcc + 0xac) * 4 + -4) ==
        _DAT_00e65bcc) {
      iVar1 = piVar4[2];
      if (iVar1 == 0) {
        func_0x00bbf674();
      }
      if (*(void **)(iVar1 + 0xc) <= method) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      method_00 = *(void **)(iVar1 + (int)method * 4 + 0x10);
      if (method_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      UVar5 = UIFrame::GetObjectRect((UIFrame *)__this,method_00);
      return UVar5;
    }
  }
  func_0x00bec858(&uStack_1c,*(undefined4 *)(iVar1 + 0x18));
  uVar2 = func_0x00bc0478(uStack_1c);
  func_0x00bbf534(uVar2,0);
  uVar2 = func_0x00bf260c(&uStack_1c);
  do {
    func_0x00bf260c(puVar3);
    uVar2 = func_0x00112bc8(uVar2);
    puVar3 = &uStack_1c;
  } while( true );
}
