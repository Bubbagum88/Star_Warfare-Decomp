// AutoStopEmitScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoStopEmitScript__Update (AutoStopEmitScript_o* __this, const MethodInfo* method);
// RVA 0x2462c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoStopEmitScript::Update(AutoStopEmitScript *__this,void *method)

{
  int iVar1;
  UnityEngine_Transform *t;
  void *method_00;
  void *unaff_r4;
  UnityEngine_Renderer *unaff_r5;
  AvatarBuilder *unaff_r6;
  int index;
  
  if (unaff_r4 == (void *)0x0) {
    func_0x00bbf674(0xe79f0000);
  }
  System.Collections.Generic.List<Renderer>::Add(unaff_r4,unaff_r5,_DAT_00e6899c);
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
    AvatarBuilder::TraverseBones(unaff_r6,t,unaff_r4,method_00);
    index = index + 1;
  }
  return;
}
