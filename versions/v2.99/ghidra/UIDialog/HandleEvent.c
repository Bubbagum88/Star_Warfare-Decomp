// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__HandleEvent (UIDialog_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4a9308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::HandleEvent
               (UIDialog *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  float extraout_r0;
  void *extraout_r0_00;
  UnityEngine_Behaviour *unaff_r4;
  void *unaff_r5;
  undefined1 unaff_r11;
  float extraout_s0;
  float fVar2;
  void *pvVar3;
  
  software_hlt(0x1b);
  *(undefined1 *)(command + 0x13) = unaff_r11;
  func_0x00b9583c(*(undefined4 *)((int)method * 0x40));
  uRam00e72f2d = 1;
  bVar1 = UnityEngine.Behaviour::get_enabled(unaff_r4,(void *)0x0);
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)unaff_r4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
    if (bVar1) {
      pvVar3 = unaff_r4[8].m_CachedPtr;
      fVar2 = extraout_s0;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar2 = (float)func_0x00ba83b8();
      }
      fVar2 = UnityEngine.Mathf::Sign((void *)0x0,fVar2,pvVar3);
      UnityEngine.Mathf::Sign((void *)0x0,fVar2,unaff_r5);
      bVar1 = extraout_r0 != (float)extraout_r0_00;
      if (bVar1) {
        unaff_r4[8].m_CachedPtr = (void *)0x0;
      }
      pvVar3 = extraout_r0_00;
      if (bVar1) {
        pvVar3 = (void *)0x0;
      }
      if (!bVar1) {
        pvVar3 = unaff_r4[8].m_CachedPtr;
      }
      unaff_r4[8].m_CachedPtr =
           (void *)((float)pvVar3 + (float)unaff_r4[3].m_CachedPtr * (float)unaff_r5);
    }
  }
  return;
}
