// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__EndLine (Il2CppObject* __this, System_Text_StringBuilder_o** s, const MethodInfo* method);
// RVA 0x4bd86c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::EndLine(void *__this,void *s,void *method)

{
  ushort uVar1;
  int iVar2;
  System_ArgumentOutOfRangeException *__this_00;
  undefined4 *puVar3;
  int iVar4;
  uint size;
  void *pvVar5;
  void *extraout_r2;
  void *extraout_r2_00;
  System_Text_StringBuilder *pSVar6;
  uint index;
  System_String *pSVar7;
  bool bVar8;
  undefined4 uStack_2c;
  System_ArgumentOutOfRangeException *pSStack_28;
  int iStack_20;
  undefined4 uStack_1c;
  
  pSVar6 = *(System_Text_StringBuilder **)s;
  if (pSVar6 == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Text.StringBuilder::get_Length(pSVar6,(void *)0x0);
  index = iVar2 - 1;
  if (0 < (int)index) {
    pSVar6 = *(System_Text_StringBuilder **)s;
    if (pSVar6 == (System_Text_StringBuilder *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = System.Text.StringBuilder::get_Chars(pSVar6,index,(void *)0x0);
    if (uVar1 == 0x20) {
      pSVar6 = *(System_Text_StringBuilder **)s;
      if (pSVar6 == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      pvVar5 = (void *)0xa;
      size = index;
      if (cRam00e74ffe == '\0') {
        func_0x00b9583c(0x2884,index,10,0);
        size = 1;
        cRam00e74ffe = '\x01';
        pvVar5 = extraout_r2;
      }
      bVar8 = index == 0;
      if ((int)index >= 0) {
        size = pSVar6->_length;
        bVar8 = size == index;
      }
      if (bVar8 || ((int)index < 0 || (int)size < (int)index)) {
        __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63624);
        System.IndexOutOfRangeException::_ctor
                  ((System_IndexOutOfRangeException *)__this_00,(void *)0x0);
        puVar3 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e66f80);
        uStack_1c = &UNK_00936170;
      }
      else {
        if (pSVar6->_cached_str != (void *)0x0) {
          System.Text.StringBuilder::InternalEnsureCapacity(pSVar6,size,pvVar5);
        }
        pvVar5 = pSVar6->_str;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (cRam00e741c2 == '\0') {
          func_0x00b9583c(0x2834,index,10,0);
          cRam00e741c2 = '\x01';
        }
        if (index < *(uint *)((int)pvVar5 + 8)) {
          *(undefined2 *)((int)pvVar5 + index * 2 + 0xc) = 10;
          return;
        }
        __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
        System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6d9b4,(void *)0x0);
        puVar3 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e66eac);
        uStack_1c = &UNK_0078e478;
      }
      iStack_20 = (int)register0x00000054 + -8;
      pSStack_28 = __this_00;
      func_0x00111f0c(&uStack_2c,0);
      *puVar3 = uStack_2c;
      return;
    }
  }
  pSVar6 = *(System_Text_StringBuilder **)s;
  if (pSVar6 == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = (void *)0x0;
  iVar2 = pSVar6->_length + 1;
  if (pSVar6->_cached_str == (void *)0x0) {
    pSVar7 = pSVar6->_str;
    if (pSVar7 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.String::get_Length(pSVar7,(void *)0x0);
    pvVar5 = extraout_r2_00;
    if (iVar2 <= iVar4) goto LAB_00936de4;
  }
  System.Text.StringBuilder::InternalEnsureCapacity(pSVar6,iVar2,pvVar5);
LAB_00936de4:
  pSVar7 = pSVar6->_str;
  iVar4 = pSVar6->_length;
  if (pSVar7 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  System.String::InternalSetChar(pSVar7,iVar4,10,(void *)0x0);
  pSVar6->_length = iVar2;
  return;
}
