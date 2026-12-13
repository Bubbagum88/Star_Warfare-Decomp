// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MiniJSON__serializeString (Il2CppObject* __this, System_String_o* aString, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0xb128d4

/* WARNING: Removing unreachable block (ram,0x00b23688) */
/* WARNING: Removing unreachable block (ram,0x00b23690) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::serializeString
               (void *__this,System_String *aString,System_Text_StringBuilder *builder,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  System_Collections_Hashtable *__this_00;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
  void *extraout_r3;
  uint uVar6;
  void *extraout_r3_00;
  int *unaff_r5;
  ushort uVar7;
  int *unaff_r8;
  int *unaff_r9;
  System_Text_StringBuilder *unaff_r10;
  int *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 uStack00000010;
  
  __this_00 = (System_Collections_Hashtable *)(&builder->klass + ((int)unaff_r5 >> 0x15) * 4);
  do {
    ResultLogger::addHashtableToString
              (__this_00,(System_Text_StringBuilder *)aString,
               (System_Collections_Hashtable *)builder,method);
    if (unaff_r10 == (System_Text_StringBuilder *)0x0) {
      func_0x00bbf674();
    }
    System.Text.StringBuilder::Append(unaff_r10,(System_String *)*in_stack_0000000c,(void *)0x0);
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
    method = extraout_r3;
    if (__this_00 == (System_Collections_Hashtable *)0x0) {
LAB_00b23598:
      __this_00 = (System_Collections_Hashtable *)0x0;
    }
    else {
      pvVar5 = __this_00->klass;
      uVar6 = (uint)*(byte *)(*in_stack_00000008 + 0xac);
      if ((*(byte *)((int)pvVar5 + 0xac) < uVar6) ||
         (method = *(void **)(*(int *)((int)pvVar5 + 0x58) + uVar6 * 4 + -4),
         method != (void *)*in_stack_00000008)) {
        func_0x00bec858(&uStack00000010,*(undefined4 *)((int)pvVar5 + 0x18));
        uVar3 = func_0x00bc0478(uStack00000010);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack00000010);
        method = extraout_r3_00;
        goto LAB_00b23598;
      }
    }
    aString = (System_String *)unaff_r10;
    builder = (System_Text_StringBuilder *)__this_00;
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
  pvVar5 = (void *)(**(code **)((int)unaff_r10->klass + 0xcc))();
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pvVar5,(void *)0x0);
  return;
}
