// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetStageState (UserState_o* __this, int32_t stage_Idx, int32_t subStage_Idx, int32_t state, const MethodInfo* method);
// RVA 0x2baee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStageState
               (UserState *__this,int stage_Idx,int subStage_Idx,int state,void *method)

{
  UnityEngine_Renderer *item;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  UserState *unaff_r4;
  void *pvVar1;
  int unaff_r6;
  void *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  
  while( true ) {
    if (__this < (UserState *)0x50) {
      pvVar1 = unaff_r4->weaponList;
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar1,(int)__this,(void *)*unaff_r9);
      if (unaff_r8 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(unaff_r8,item,(void *)*unaff_r10);
      subStage_Idx = (int)extraout_r2_01;
    }
    unaff_r6 = unaff_r6 + 1;
    pvVar1 = unaff_r4->bagPosition;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
      subStage_Idx = (int)extraout_r2;
    }
    if (*(int *)((int)pvVar1 + 0xc) <= unaff_r6) break;
    __this = (UserState *)GetPropertyID(unaff_r4,unaff_r6,(void *)subStage_Idx);
    subStage_Idx = (int)extraout_r2_00;
  }
  return;
}
