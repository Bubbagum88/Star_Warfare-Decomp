// AutoStopEmitScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoStopEmitScript__Start (AutoStopEmitScript_o* __this, const MethodInfo* method);
// RVA 0x2462a4

/* WARNING: Removing unreachable block (ram,0x002567f0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoStopEmitScript::Start(AutoStopEmitScript *__this,void *method)

{
  int iVar1;
  UnityEngine_Transform *t;
  void *method_00;
  UnityEngine_Renderer *unaff_r5;
  AvatarBuilder *unaff_r6;
  int index;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00b9583c(0x61b);
    uRam00e7268a = 1;
  }
  System.Collections.Generic.List<Renderer>::Add((void *)0xe79f0000,unaff_r5,_DAT_00e6899c);
  if (unaff_r5 == (UnityEngine_Renderer *)0x0) {
    func_0x00bbf674();
  }
  index = 0;
  iVar1 = UnityEngine.Transform::get_childCount((UnityEngine_Transform *)unaff_r5,(void *)0x0);
  if (iVar1 < 1) {
    return;
  }
  while( true ) {
    if (unaff_r5 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = UnityEngine.Transform::get_childCount((UnityEngine_Transform *)unaff_r5,(void *)0x0);
    if (iVar1 <= index) break;
    if (unaff_r5 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    t = UnityEngine.Transform::GetChild((UnityEngine_Transform *)unaff_r5,index,(void *)0x0);
    AvatarBuilder::TraverseBones(unaff_r6,t,(void *)0xe79f0000,method_00);
    index = index + 1;
  }
  return;
}
