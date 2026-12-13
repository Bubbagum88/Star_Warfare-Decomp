// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UICamera__IsVisible (Il2CppObject* __this, UnityEngine_RaycastHit_o* hit, const MethodInfo* method);
// RVA 0x1ad680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::IsVisible(void *__this,UnityEngine_RaycastHit *hit,void *method)

{
  bool bVar1;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *go;
  UIPanel *__this_01;
  undefined8 extraout_var;
  UnityEngine_Vector3 worldPos;
  undefined8 extraout_var_00;
  void *apvStack_24 [3];
  
  if (cRam00e723c0 == '\0') {
    func_0x00b9583c(0x2bfa);
    cRam00e723c0 = '\x01';
  }
  __this_00 = (UnityEngine_Component *)func_0x00b85d88(hit,0);
  if (__this_00 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  go = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = (UIPanel *)NGUITools::FindInParents<UIInput>((void *)0x0,go,_DAT_00e694a4);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    return true;
  }
  worldPos.x = (float)func_0x00b85d28(apvStack_24,hit,0);
  worldPos.y = (float)(int)extraout_var;
  worldPos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (__this_01 == (UIPanel *)0x0) {
    worldPos.x = (float)func_0x00bbf674();
    worldPos.y = (float)(int)extraout_var_00;
    worldPos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  bVar1 = UIPanel::IsVisible(__this_01,worldPos,apvStack_24[0]);
  return bVar1;
}
