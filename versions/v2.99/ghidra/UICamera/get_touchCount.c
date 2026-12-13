// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UICamera__get_touchCount (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1ac878

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::get_touchCount(void *__this,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  void *__this_00;
  int iVar4;
  UnityEngine_Object *pUVar5;
  uint uVar6;
  
  if (cRam00e723bb == '\0') {
    func_0x00b9583c(0x2bf3);
    cRam00e723bb = '\x01';
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x74);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.Dictionary<int,_object>::get_Count(__this_00,_DAT_00e69490);
  uVar6 = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar4 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar4 + 0xc) <= (int)uVar6) break;
    if (((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    iVar4 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = *(int *)(iVar4 + uVar6 * 4 + 0x10);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    pUVar5 = *(UnityEngine_Object **)(iVar4 + 0x28);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
    uVar6 = uVar6 + 1;
    if (bVar1) {
      iVar2 = iVar2 + 1;
    }
  }
  if (((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar4 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x6c);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  pUVar5 = *(UnityEngine_Object **)(iVar4 + 0x28);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
