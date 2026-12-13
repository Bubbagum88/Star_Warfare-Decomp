// UIStateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIStateManager__OnApplicationQuit (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51ef78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::OnApplicationQuit(UIStateManager *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 in_r2;
  void *in_r3;
  int unaff_r5;
  float unaff_r6;
  float extraout_s0;
  float extraout_s1;
  float unaff_s16;
  float unaff_s18;
  void *apvStack_20 [2];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [8];
  
  puStack_18 = auStack_10;
  iVar2 = (int)unaff_r6 + unaff_r5;
  uStack_14 = 0x52fe8e;
  apvStack_20[0] = in_r3;
  fVar3 = (float)func_0x00ae9138(iVar2,iVar2 >> 0x20,in_r2,in_r3,iVar2);
  fVar4 = (float)func_0x00ae92b8();
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(apvStack_20,unaff_r6 + unaff_s18 * unaff_s16,fVar3 + fVar4 * unaff_s16,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)0xe5d010b2,0,UVar1,apvStack_20[0]);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)0xe5d010b2,1,UVar1,apvStack_20[0]);
  return;
}
