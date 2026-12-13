// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MiniJSON__serializeObjectOrArray (Il2CppObject* __this, Il2CppObject* objectOrArray, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x2a0790

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeObjectOrArray
               (void *__this,void *objectOrArray,System_Text_StringBuilder *builder,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  void *method_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *pvVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e727f1 == '\0') {
    func_0x00b9583c(0x1b6a);
    cRam00e727f1 = '\x01';
  }
  bVar1 = false;
  if (objectOrArray != (void *)0x0) {
    iVar3 = *(int *)objectOrArray;
    pvVar4 = (void *)(uint)*(byte *)((int)_DAT_00e63758 + 0xac);
    method_00 = (void *)(uint)*(byte *)(iVar3 + 0xac);
    if ((method_00 < pvVar4) ||
       (*(void **)(*(int *)(iVar3 + 0x58) + (int)pvVar4 * 4 + -4) != _DAT_00e63758)) {
      pvVar4 = (void *)(uint)*(byte *)((int)_DAT_00e635d0 + 0xac);
      if ((pvVar4 <= method_00) &&
         (*(void **)(*(int *)(iVar3 + 0x58) + (int)pvVar4 * 4 + -4) == _DAT_00e635d0)) {
        if (((*(byte *)(_DAT_00e65724 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65724 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar3 = *(int *)objectOrArray;
          method_00 = (void *)(uint)*(byte *)(iVar3 + 0xac);
          pvVar4 = (void *)(uint)*(byte *)((int)_DAT_00e635d0 + 0xac);
        }
        if ((method_00 < pvVar4) ||
           (pvVar4 = *(void **)(*(int *)(iVar3 + 0x58) + (int)pvVar4 * 4 + -4),
           pvVar4 != _DAT_00e635d0)) {
          func_0x00bec858(&uStack_1c,*(undefined4 *)(iVar3 + 0x18));
          uVar2 = func_0x00bc0478(uStack_1c);
          objectOrArray = (System_Collections_ArrayList *)0x0;
          func_0x00bbf534(uVar2,0);
          pvVar4 = (void *)func_0x00bf260c(&uStack_1c);
          method_00 = extraout_r3;
        }
        bVar1 = serializeArray(pvVar4,objectOrArray,builder,method_00);
      }
    }
    else {
      if (((*(byte *)(_DAT_00e65724 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65724 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar3 = *(int *)objectOrArray;
        method_00 = (void *)(uint)*(byte *)(iVar3 + 0xac);
        pvVar4 = (void *)(uint)*(byte *)((int)_DAT_00e63758 + 0xac);
      }
      if ((method_00 < pvVar4) ||
         (pvVar4 = *(void **)(*(int *)(iVar3 + 0x58) + (int)pvVar4 * 4 + -4),
         pvVar4 != _DAT_00e63758)) {
        func_0x00bec858(&uStack_20,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(uStack_20);
        objectOrArray = (System_Collections_Hashtable *)0x0;
        func_0x00bbf534(uVar2,0);
        pvVar4 = (void *)func_0x00bf260c(&uStack_20);
        method_00 = extraout_r3_00;
      }
      bVar1 = serializeObject(pvVar4,objectOrArray,builder,method_00);
    }
  }
  return bVar1;
}
