// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool SatanMachine__CheckHitRemotePlayer (SatanMachine_o* __this, UnityEngine_Collider_o* collider, const MethodInfo* method);
// RVA 0x1c5184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::CheckHitRemotePlayer
               (SatanMachine *__this,UnityEngine_Collider *collider,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  void *method_00;
  int iVar1;
  Player *__this_02;
  UnityEngine_Collider *__this_03;
  UnityEngine_Bounds UStack_80;
  UnityEngine_Bounds UStack_68;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72425 == '\0') {
    func_0x00b9583c(0x237b);
    cRam00e72425 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  func_0x00112de0(&fStack_50,0x18);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  method_00 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,method_00);
  do {
    iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e68928);
    if (iVar1 == 0) {
      func_0x0097fc48(&uStack_38,_DAT_00e6892c);
      return false;
    }
    __this_02 = (Player *)func_0x0097fd2c(&uStack_38,_DAT_00e68924);
    if (collider == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::get_bounds(&UStack_68,collider,(void *)0x0);
    fStack_50 = UStack_68.m_Center.x;
    fStack_4c = UStack_68.m_Center.y;
    fStack_48 = UStack_68.m_Center.z;
    fStack_44 = UStack_68.m_Extents.x;
    fStack_40 = UStack_68.m_Extents.y;
    fStack_3c = UStack_68.m_Extents.z;
    if (__this_02 == (Player *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = Player::GetCollider(__this_02,(void *)0x0);
    if (__this_03 == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::get_bounds(&UStack_80,__this_03,(void *)0x0);
    iVar1 = func_0x0091a608(&fStack_50,UStack_80.m_Center.x,UStack_80.m_Center.y,
                            UStack_80.m_Center.z,UStack_80.m_Extents.x,UStack_80.m_Extents.y,
                            UStack_80.m_Extents.z,0);
  } while (iVar1 != 1);
  func_0x0097fc48(&uStack_38,_DAT_00e6892c);
  return true;
}
