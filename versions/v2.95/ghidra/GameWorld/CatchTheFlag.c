// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__CatchTheFlag (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::CatchTheFlag(GameWorld *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *x;
  System_String *name;
  
  if (cRam0141d7f0 == '\x01') {
    name = *(System_String **)PTR_DAT_0127e138;
  }
  else {
    name = (System_String *)func_0x00e8f1d0(0x2d9);
    *(System_String **)PTR_DAT_0127e138 = name;
    cRam0141d7f0 = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(x,0);
  return;
}
