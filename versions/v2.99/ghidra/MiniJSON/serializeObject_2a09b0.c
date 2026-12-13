// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MiniJSON__serializeObject (Il2CppObject* __this, System_Collections_Hashtable_o* anObject, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x2a09b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeObject
               (void *__this,System_Collections_Hashtable *anObject,
               System_Text_StringBuilder *builder,void *method)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  System_String *aString;
  void *value;
  void *__this_00;
  System_Text_StringBuilder *__this_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_00;
  void *method_01;
  ushort uVar6;
  bool bVar7;
  
  if (cRam00e727f2 == '\0') {
    func_0x00b9583c(0x1b68);
    cRam00e727f2 = '\x01';
  }
  if (builder == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  System.Text.StringBuilder::Append(builder,_DAT_00e70908,(void *)0x0);
  if (anObject == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  piVar2 = (int *)(**(code **)((int)anObject->klass + 0x1ac))
                            (anObject,*(undefined4 *)((int)anObject->klass + 0x1b0));
  bVar7 = true;
  do {
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e63654) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
          goto LAB_002b0af4;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,1);
LAB_002b0af4:
    iVar3 = (*(code *)*puVar4)(piVar2,puVar4[1]);
    if (iVar3 == 0) {
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      System.Text.StringBuilder::Append(builder,_DAT_00e6e324,(void *)0x0);
      return true;
    }
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e636f4) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
          goto LAB_002b0b78;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e636f4,1);
LAB_002b0b78:
    piVar5 = (int *)(*(code *)*puVar4)(piVar2,puVar4[1]);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    aString = (System_String *)(**(code **)(*piVar5 + 0xcc))(piVar5,*(undefined4 *)(*piVar5 + 0xd0))
    ;
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e636f4) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xc4);
          goto LAB_002b0c1c;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e636f4,2);
LAB_002b0c1c:
    value = (void *)(*(code *)*puVar4)(piVar2,puVar4[1]);
    method_00 = extraout_r3;
    if (!bVar7) {
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      System.Text.StringBuilder::Append(builder,_DAT_00e6bf2c,(void *)0x0);
      method_00 = extraout_r3_00;
    }
    __this_00 = _DAT_00e65724;
    if (((*(byte *)((int)_DAT_00e65724 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65724 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00ba83b8();
      method_00 = extraout_r3_01;
    }
    serializeString(__this_00,aString,builder,method_00);
    if (builder == (System_Text_StringBuilder *)0x0) {
      func_0x00bbf674();
    }
    bVar7 = false;
    __this_01 = System.Text.StringBuilder::Append(builder,_DAT_00e6c454,(void *)0x0);
    bVar1 = serializeValue(__this_01,value,builder,method_01);
    if (!bVar1) {
      return false;
    }
  } while( true );
}
