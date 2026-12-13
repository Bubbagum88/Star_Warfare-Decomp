// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__DropTheFlag (GameWorld_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x158d78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DropTheFlag(GameWorld *__this,UnityEngine_Vector3 pos,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  int iVar5;
  undefined **ppuVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *__this_00;
  System_String *name;
  UnityEngine_Object *original;
  float extraout_s0;
  undefined8 extraout_var;
  
  if (cRam0141d7e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2da);
    *(undefined4 *)PTR_DAT_0127e13c = uVar3;
    uVar3 = func_0x00e8f1d0(0x2db);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    pos.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127e140 = uVar3;
    cRam0141d7e8 = '\x01';
  }
  puVar1 = PTR_DAT_0127e138;
  pUVar4 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127e138,(void *)0x0)
  ;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    iVar5 = UnityEngine.Application::get_loadedLevel((void *)0x0,(void *)0x0);
    if (iVar5 == 0xd) {
      ppuVar6 = &PTR_DAT_0127e13c;
    }
    else {
      ppuVar6 = &PTR_DAT_0127e140;
    }
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)*ppuVar6,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      original = pUVar7;
    }
    pUVar4 = (UnityEngine_GameObject *)
             UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
    if (((pUVar4 == (UnityEngine_GameObject *)0x0) ||
        (((UnityEngine_Object *)pUVar4)->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar4 == (UnityEngine_GameObject *)0x0)) goto LAB_0015ceb0;
    UnityEngine.Object::set_name((UnityEngine_Object *)pUVar4,*(System_String **)puVar1,(void *)0x0)
    ;
  }
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    __this_00 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_position(__this_00,pos,method);
      return;
    }
  }
LAB_0015ceb0:
  func_0x00e899f0();
  if (cRam0141d7ec == '\x01') {
    name = *(System_String **)PTR_DAT_0127e138;
  }
  else {
    name = (System_String *)func_0x00e8f1d0(0x2d9);
    *(System_String **)PTR_DAT_0127e138 = name;
    cRam0141d7ec = '\x01';
  }
  pUVar4 = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar4,0);
  return;
}
