// NGUIDebug - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUIDebug__OnGUI (NGUIDebug_o* __this, const MethodInfo* method);
// RVA 0x2e1d74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::OnGUI(NGUIDebug *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  System_String *text;
  void *pvVar3;
  int index;
  
  if (cRam00e72947 == '\0') {
    func_0x00b9583c(0x1d11);
    cRam00e72947 = '\x01';
  }
  if (((*(byte *)(_DAT_00e657e8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e657e8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar3 = (void *)**(undefined4 **)(_DAT_00e657e8 + 0x50);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e66e0c);
  if (0 < iVar2) {
    index = 0;
    do {
      if (((*(byte *)(_DAT_00e657e8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e657e8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar3 = (void *)**(undefined4 **)(_DAT_00e657e8 + 0x50);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      text = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar3,index,_DAT_00e67824);
      uVar1 = _DAT_00e64580;
      func_0x00b89484(_DAT_00e64580);
      pvVar3 = (void *)func_0x00bd28a4(uVar1,0);
      UnityEngine.GUILayout::Label((void *)0x0,text,pvVar3,(void *)0x0);
      index = index + 1;
    } while (iVar2 != index);
  }
  return;
}
