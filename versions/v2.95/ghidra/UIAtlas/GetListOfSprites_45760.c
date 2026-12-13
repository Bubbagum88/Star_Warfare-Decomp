// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// BetterList_string__o* UIAtlas__GetListOfSprites (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x45760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIAtlas::GetListOfSprites(UIAtlas *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  UIAtlas *pUVar4;
  undefined4 uVar5;
  void *__this_00;
  int iVar6;
  int iVar7;
  int iVar8;
  System_String *value;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  do {
    pUVar4 = __this;
    if (cRam0141c18c == '\0') {
      uVar5 = func_0x00e8e7f8(0x9d);
      *(undefined4 *)PTR_DAT_0127ca18 = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e864(0x800000d0);
      *(undefined4 *)PTR_DAT_0127c9f8 = uVar5;
      uVar5 = func_0x00e8e864(0x800000d1);
      cRam0141c18c = '\x01';
      *(undefined4 *)PTR_DAT_0127c9b8 = uVar5;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) goto LAB_00049802;
    __this = pUVar4->mReplacement;
  } while (pUVar4->mReplacement != (UIAtlas *)0x0);
  do {
    do {
      func_0x00e899f0();
LAB_00049802:
      __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca18);
      BetterList<UINode>::_ctor(__this_00,*(void **)PTR_DAT_0127c9f8);
    } while (pUVar4->sprites == (void *)0x0);
    func_0x00e97d5c(&uStack_28,0x14);
    iVar6 = (*(code *)*puStack_24)(uStack_28);
    puVar2 = PTR_DAT_0127c9b8;
    puVar1 = PTR_DAT_0127c380;
    if (iVar6 < 1) {
      return __this_00;
    }
    iVar8 = 0;
    while (pUVar4->sprites != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar7 = (*(code *)*puStack_24)(uStack_28,iVar8);
      if (iVar7 != 0) {
        value = *(System_String **)(iVar7 + 8);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar3 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
        if (!bVar3) {
          if (__this_00 == (void *)0x0) break;
          BetterList<UINode>::Add(__this_00,*(UINode **)(iVar7 + 8),*(void **)puVar2);
        }
      }
      iVar8 = iVar8 + 1;
      if (iVar6 <= iVar8) {
        return __this_00;
      }
    }
  } while( true );
}
