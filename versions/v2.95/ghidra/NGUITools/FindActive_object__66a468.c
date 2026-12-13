// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UILabel_array* NGUITools__FindActive_UILabel_ (Il2CppObject* __this, const MethodInfo_66A469* method);
// RVA 0x66a468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<Camera>,
   NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

void * NGUITools::FindActive<UILabel>(void *__this,void *method)

{
  int iVar1;
  System_Type *type;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam01427c68 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar1;
    cRam01427c68 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)((int)method + 0x18),(void *)0x0);
  puVar2 = UnityEngine.Object::FindObjectsOfType((void *)0x0,type,(void *)0x0);
  uVar4 = *(undefined4 *)(*(int *)((int)method + 0x18) + 4);
  func_0x00e87108(uVar4);
  if (puVar2 == (undefined4 *)0x0) {
    return (void *)0x0;
  }
  iVar1 = func_0x00e87760(uVar4,*puVar2,*puVar2,extraout_r3,unaff_r4,unaff_r7,unaff_lr);
  puVar3 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    puVar3 = puVar2;
  }
  return puVar3;
}
