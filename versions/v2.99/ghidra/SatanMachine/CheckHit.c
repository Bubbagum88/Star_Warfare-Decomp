// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool SatanMachine__CheckHit (SatanMachine_o* __this, UnityEngine_Collider_o* collider, int32_t damage, float knockSpeed, const MethodInfo* method);
// RVA 0x1c5084

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::CheckHit
               (SatanMachine *__this,UnityEngine_Collider *collider,int damage,float knockSpeed,
               void *method)

{
  UnityEngine_Collider *__this_00;
  int iVar1;
  Player *pPVar2;
  bool bVar3;
  float speed;
  UnityEngine_Bounds UStack_70;
  UnityEngine_Bounds UStack_58;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  func_0x00112de0(&fStack_40,0x18);
  if (collider == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Collider::get_bounds(&UStack_58,collider,(void *)0x0);
  fStack_40 = UStack_58.m_Center.x;
  fStack_3c = UStack_58.m_Center.y;
  fStack_38 = UStack_58.m_Center.z;
  fStack_34 = UStack_58.m_Extents.x;
  fStack_30 = UStack_58.m_Extents.y;
  fStack_2c = UStack_58.m_Extents.z;
  pPVar2 = __this->player;
  if (pPVar2 == (Player *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = false;
  __this_00 = Player::GetCollider(pPVar2,(void *)0x0);
  if (__this_00 == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Collider::get_bounds(&UStack_70,__this_00,(void *)0x0);
  iVar1 = func_0x0091a608(&fStack_40,UStack_70.m_Center.x,UStack_70.m_Center.y,UStack_70.m_Center.z,
                          UStack_70.m_Extents.x,UStack_70.m_Extents.y,UStack_70.m_Extents.z,0);
  if (iVar1 == 1) {
    pPVar2 = __this->player;
    if (pPVar2 == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::OnHit(pPVar2,damage,(void *)0x0);
    CheckKnocked(__this,speed,method);
    bVar3 = true;
  }
  return bVar3;
}
