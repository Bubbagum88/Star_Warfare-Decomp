// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__ShowTooltip (UICamera_o* __this, bool val, const MethodInfo* method);
// RVA 0x1b0d24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ShowTooltip(UICamera *__this,bool val,void *method)

{
  void *obj;
  UnityEngine_GameObject *go;
  void *in_stack_ffffffe0;
  undefined1 uStack_19;
  
  if (cRam00e723d2 == '\0') {
    func_0x00b9583c(0x2c05);
    cRam00e723d2 = '\x01';
  }
  __this->mTooltipTime = 0.0;
  go = __this->mTooltip;
  uStack_19 = val;
  obj = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_19);
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  Notify(&DAT_00e71db4,go,_DAT_00e71db4,obj,in_stack_ffffffe0);
  if (!val) {
    __this->mTooltip = (UnityEngine_GameObject *)0x0;
  }
  return;
}
