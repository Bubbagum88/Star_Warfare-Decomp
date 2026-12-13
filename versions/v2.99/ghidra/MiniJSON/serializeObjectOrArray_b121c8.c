// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MiniJSON__serializeObjectOrArray (Il2CppObject* __this, Il2CppObject* objectOrArray, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0xb121c8

/* WARNING: Removing unreachable block (ram,0x00b23688) */
/* WARNING: Removing unreachable block (ram,0x00b23690) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeObjectOrArray
               (void *__this,void *objectOrArray,System_Text_StringBuilder *builder,void *method)

{
  undefined1 extraout_r0;
  System_Text_StringBuilder *builder_00;
  int iVar1;
  undefined4 *puVar2;
  System_Collections_Hashtable *__this_00;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
  System_Collections_Hashtable *extraout_r2;
  System_Collections_Hashtable *item;
  void *extraout_r3;
  void *extraout_r3_00;
  void *pvVar6;
  void *extraout_r3_01;
  int *unaff_r5;
  ushort uVar7;
  int *unaff_r8;
  int *unaff_r9;
  System_Text_StringBuilder *unaff_r10;
  undefined4 uStack00000000;
  
  builder_00 = (System_Text_StringBuilder *)func_0x00addeec(0x3afffff7);
  __this_00 = (System_Collections_Hashtable *)(&extraout_r2->klass + ((int)unaff_r5 >> 0x15) * 4);
  item = extraout_r2;
  pvVar6 = extraout_r3;
  do {
    ResultLogger::addHashtableToString(__this_00,builder_00,item,pvVar6);
    if (unaff_r10 == (System_Text_StringBuilder *)0x0) {
      func_0x00bbf674();
    }
    System.Text.StringBuilder::Append(unaff_r10,serializeObjectOrArray,(void *)0x0);
    if (unaff_r5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = *unaff_r5;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == *unaff_r9) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
          goto LAB_00b234ac;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4();
LAB_00b234ac:
    iVar1 = (*(code *)*puVar2)();
    if (iVar1 == 0) break;
    if (unaff_r5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = *unaff_r5;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == *unaff_r8) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
          goto LAB_00b2352c;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4();
LAB_00b2352c:
    __this_00 = (System_Collections_Hashtable *)(*(code *)*puVar2)();
    pvVar6 = extraout_r3_00;
    if (__this_00 == (System_Collections_Hashtable *)0x0) {
LAB_00b23598:
      __this_00 = (System_Collections_Hashtable *)0x0;
    }
    else {
      pvVar5 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar5 + 0xac) < (uint)*(byte *)((int)uStack00000000 + 0xac)) ||
         (pvVar6 = *(void **)(*(int *)((int)pvVar5 + 0x58) +
                              (uint)*(byte *)((int)uStack00000000 + 0xac) * 4 + -4),
         pvVar6 != uStack00000000)) {
        func_0x00bec858(&uStack00000000,*(undefined4 *)((int)pvVar5 + 0x18));
        uVar3 = func_0x00bc0478(uStack00000000);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack00000000);
        pvVar6 = extraout_r3_01;
        goto LAB_00b23598;
      }
    }
    builder_00 = unaff_r10;
    item = __this_00;
  } while( true );
  piVar4 = (int *)func_0x00bcd4d4();
  if (piVar4 != (int *)0x0) {
    iVar1 = *piVar4;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e6365c) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
          goto LAB_00b23674;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_00b23674:
    (*(code *)*puVar2)(piVar4,puVar2[1]);
  }
  if (unaff_r10 == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = (void *)(**(code **)((int)unaff_r10->klass + 0xcc))();
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pvVar6,(void *)0x0);
  return (bool)extraout_r0;
}
