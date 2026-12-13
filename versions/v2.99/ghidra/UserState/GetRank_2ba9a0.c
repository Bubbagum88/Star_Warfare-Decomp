// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Rank_o* UserState__GetRank (UserState_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x2ba9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rank * UserState::GetRank(UserState *__this,int exp,void *method)

{
  UnityEngine_Renderer *item;
  void *pvVar1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int unaff_r4;
  int iVar2;
  int unaff_r6;
  int bagIndex;
  Rank *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  
  pvVar1 = (void *)(unaff_r6 << 4);
  bagIndex = unaff_r6 << 8;
  while( true ) {
    if (__this < (UserState *)0x50) {
      pvVar1 = *(void **)(unaff_r4 + 0x28);
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar1,(int)__this,(void *)*unaff_r9);
      if (unaff_r8 == (Rank *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(unaff_r8,item,(void *)*unaff_r10);
      pvVar1 = extraout_r2_01;
    }
    bagIndex = bagIndex + 1;
    iVar2 = *(int *)(unaff_r4 + 0x30);
    if (iVar2 == 0) {
      func_0x00bbf674();
      pvVar1 = extraout_r2;
    }
    if (*(int *)(iVar2 + 0xc) <= bagIndex) break;
    __this = (UserState *)GetPropertyID((UserState *)(unaff_r4 + 0xc),bagIndex,pvVar1);
    pvVar1 = extraout_r2_00;
  }
  return unaff_r8;
}
