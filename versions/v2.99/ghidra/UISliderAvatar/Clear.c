// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__Clear (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x42dea8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Clear(UISliderAvatar *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_GameObject *pUVar3;
  int index;
  System_Array *array;
  void *pvVar4;
  UI3DFrame *pUVar5;
  
  if (cRam00e72e47 == '\0') {
    func_0x00b9583c(0x2e31);
    cRam00e72e47 = '\x01';
  }
  index = 0;
  while( true ) {
    pvVar4 = __this->m_avatar3D;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e68ac4);
    pvVar4 = __this->m_avatar3D;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iVar2 <= index) break;
    pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar4,index,_DAT_00e68ac8);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = *(UI3DFrame **)((int)pvVar4 + 0x40);
    if (pUVar5 == (UI3DFrame *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UI3DFrame::GetModel(pUVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pvVar4 = __this->m_avatar3D;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,index,_DAT_00e68ac8);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = *(UI3DFrame **)((int)pvVar4 + 0x40);
      if (pUVar5 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UI3DFrame::GetModel(pUVar5,(void *)0x0);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar3,false,(void *)0x0);
      pvVar4 = __this->m_avatar3D;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,index,_DAT_00e68ac8);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = *(UI3DFrame **)((int)pvVar4 + 0x40);
      if (pUVar5 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      UI3DFrame::ClearModels(pUVar5,(void *)0x0);
    }
    index = index + 1;
  }
  array = *(System_Array **)((int)pvVar4 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar4,_DAT_00e68acc);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar4 + 0xc) = 0;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}
