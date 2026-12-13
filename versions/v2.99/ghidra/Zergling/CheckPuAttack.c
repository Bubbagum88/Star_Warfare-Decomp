// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Zergling__CheckPuAttack (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb33c90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::CheckPuAttack(Zergling *__this,void *method)

{
  char cVar1;
  bool bVar2;
  UnityEngine_Collider *x;
  int iVar3;
  Player *pPVar4;
  UnityEngine_Collider *__this_00;
  UnityEngine_Bounds UStack_70;
  UnityEngine_Bounds UStack_58;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e761ef == '\0') {
    func_0x00b9583c(0x382d);
    cRam00e761ef = '\x01';
  }
  func_0x00112de0(&fStack_40,0x18);
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  x = Player::GetCollider(pPVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  cVar1 = '\0';
  if (bVar2) {
    cVar1 = __this->attacked;
  }
  if (bVar2 && cVar1 == '\0') {
    __this_00 = __this->collider;
    if (__this_00 == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::get_bounds(&UStack_58,__this_00,(void *)0x0);
    fStack_40 = UStack_58.m_Center.x;
    fStack_3c = UStack_58.m_Center.y;
    fStack_38 = UStack_58.m_Center.z;
    fStack_34 = UStack_58.m_Extents.x;
    fStack_30 = UStack_58.m_Extents.y;
    fStack_2c = UStack_58.m_Extents.z;
    if (x == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::get_bounds(&UStack_70,x,(void *)0x0);
    iVar3 = func_0x0091a608(&fStack_40,UStack_70.m_Center.x,UStack_70.m_Center.y,
                            UStack_70.m_Center.z,UStack_70.m_Extents.x,UStack_70.m_Extents.y,
                            UStack_70.m_Extents.z,0);
    if (iVar3 == 1) {
      pPVar4 = __this->player;
      iVar3 = __this->rushDamage;
      if (pPVar4 == (Player *)0x0) {
        func_0x00bbf674();
      }
      Player::UnderAttack(pPVar4,iVar3,(void *)0x0);
      __this->attacked = true;
    }
  }
  return;
}
