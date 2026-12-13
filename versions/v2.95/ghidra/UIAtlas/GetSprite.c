// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UIAtlas_Sprite_o* UIAtlas__GetSprite (UIAtlas_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x45600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas_Sprite * UIAtlas::GetSprite(UIAtlas *__this,System_String *name,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UIAtlas *pUVar3;
  undefined4 uVar4;
  int iVar5;
  UIAtlas_Sprite *pUVar6;
  int iVar7;
  int iVar8;
  System_String *pSVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  do {
    pUVar3 = __this;
    if (cRam0141c188 == '\0') {
      uVar4 = func_0x00e8e7f8(1);
      cRam0141c188 = '\x01';
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) goto LAB_00049664;
    __this = pUVar3->mReplacement;
  } while (pUVar3->mReplacement != (UIAtlas *)0x0);
  do {
    do {
      func_0x00e899f0();
LAB_00049664:
      puVar1 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,name,(void *)0x0);
      if (bVar2) {
        return (UIAtlas_Sprite *)0x0;
      }
    } while (pUVar3->sprites == (void *)0x0);
    func_0x00e97d5c(&uStack_28,0x14);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 < 1) {
      return (UIAtlas_Sprite *)0x0;
    }
    iVar8 = 0;
    while (pUVar3->sprites != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x1f);
      pUVar6 = (UIAtlas_Sprite *)(*(code *)*puStack_24)(uStack_28,iVar8);
      if (pUVar6 == (UIAtlas_Sprite *)0x0) break;
      iVar7 = *(int *)puVar1;
      pSVar9 = pUVar6->name;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar9,(void *)0x0);
      if (!bVar2) {
        iVar7 = *(int *)puVar1;
        pSVar9 = pUVar6->name;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::op_Equality((void *)0x0,name,pSVar9,(void *)0x0);
        if (bVar2) {
          return pUVar6;
        }
      }
      iVar8 = iVar8 + 1;
      if (iVar5 <= iVar8) {
        return (UIAtlas_Sprite *)0x0;
      }
    }
  } while( true );
}
