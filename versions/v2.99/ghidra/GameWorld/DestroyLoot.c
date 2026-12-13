// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__DestroyLoot (GameWorld_o* __this, int16_t sequenceID, const MethodInfo* method);
// RVA 0x16041c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DestroyLoot(GameWorld *__this,short sequenceID,void *method)

{
  bool bVar1;
  void *arg1;
  System_String *name;
  UnityEngine_GameObject *x;
  short sStack_12;
  
  if (cRam00e6303e == '\0') {
    func_0x00b9583c(0x1304);
    cRam00e6303e = '\x01';
  }
  sStack_12 = sequenceID;
  arg1 = (void *)func_0x00bcd24c(_DAT_00e6385c,&sStack_12);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = System.String::Concat((void *)0x0,_DAT_00e71480,arg1,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
  }
  return;
}
