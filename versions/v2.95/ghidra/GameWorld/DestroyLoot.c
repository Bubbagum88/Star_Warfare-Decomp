// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__DestroyLoot (GameWorld_o* __this, int16_t sequenceID, const MethodInfo* method);
// RVA 0x15dfb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DestroyLoot(GameWorld *__this,short sequenceID,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *arg1;
  System_String *name;
  UnityEngine_GameObject *x;
  short asStack_18 [2];
  
  if (cRam0141d830 == '\0') {
    uVar2 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17b);
    cRam0141d830 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar2;
  }
  asStack_18[0] = sequenceID;
  arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,arg1,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
  }
  return;
}
