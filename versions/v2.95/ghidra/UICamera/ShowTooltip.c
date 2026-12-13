// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICamera__ShowTooltip (UICamera_o* __this, bool val, const MethodInfo* method);
// RVA 0x49274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ShowTooltip(UICamera *__this,bool val,void *method)

{
  undefined4 uVar1;
  void *obj;
  UnityEngine_GameObject *go;
  void *in_stack_ffffffe0;
  undefined1 auStack_1c [4];
  
  if (cRam0141c208 == '\0') {
    uVar1 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    uVar1 = func_0x00e8f1d0(0xa5);
    *(undefined4 *)PTR_DAT_0127cd54 = uVar1;
    cRam0141c208 = '\x01';
  }
  __this->mTooltipTime = 0.0;
  go = __this->mTooltip;
  auStack_1c[0] = val;
  obj = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  Notify(PTR_DAT_0127cd54,go,*(System_String **)PTR_DAT_0127cd54,obj,in_stack_ffffffe0);
  if (!val) {
    __this->mTooltip = (UnityEngine_GameObject *)0x0;
  }
  return;
}
