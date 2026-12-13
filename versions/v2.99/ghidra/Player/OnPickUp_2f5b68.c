// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__OnPickUp (Player_o* __this, int16_t sequenceID, const MethodInfo* method);
// RVA 0x2f5b68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnPickUp(Player *__this,short sequenceID,void *method)

{
  bool bVar1;
  void *pvVar2;
  System_String *name;
  UnityEngine_GameObject *x;
  WWWBehaviorScript *pWVar3;
  void *extraout_r3;
  void *extraout_r3_00;
  WWWManager *lootType;
  short sStack_1a;
  
  if (cRam00e729fc == '\0') {
    func_0x00b9583c(0x1f1a);
    cRam00e729fc = '\x01';
  }
  sStack_1a = sequenceID;
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e6385c,&sStack_1a);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = System.String::Concat((void *)0x0,_DAT_00e71480,pvVar2,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e68df0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
      lootType = pWRam0000000c;
      func_0x00bbf674();
      pvVar2 = extraout_r3_00;
    }
    else {
      lootType = pWVar3->mWWWManager;
      pvVar2 = extraout_r3;
    }
    OnPickUp(__this,(int)lootType,(int)pWVar3[3].monitor,pvVar2);
  }
  return;
}
