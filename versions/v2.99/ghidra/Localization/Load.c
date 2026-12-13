// Localization - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Localization__Load (Localization_o* __this, UnityEngine_TextAsset_o* asset, const MethodInfo* method);
// RVA 0x20ad84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::Load(Localization *__this,UnityEngine_TextAsset *asset,void *method)

{
  undefined4 uVar1;
  bool bVar2;
  System_String *pSVar3;
  ByteReader *__this_00;
  void *pvVar4;
  int iVar5;
  UnityEngine_Object *x;
  int *piVar6;
  undefined4 *puVar7;
  ushort uVar8;
  int index;
  ulonglong uVar9;
  
  if (cRam00e7259b == '\0') {
    func_0x00b9583c(0x19af);
    cRam00e7259b = '\x01';
  }
  if (asset == (UnityEngine_TextAsset *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)asset,(void *)0x0);
  __this->mLanguage = pSVar3;
  UnityEngine.PlayerPrefs::SetString((void *)0x0,_DAT_00e715f8,pSVar3,(void *)0x0);
  __this_00 = (ByteReader *)func_0x00bcd2dc(_DAT_00e65630);
  ByteReader::_ctor(__this_00,asset,(void *)0x0);
  if (__this_00 == (ByteReader *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = ByteReader::ReadDictionary(__this_00,(void *)0x0);
  __this->mDictionary = pvVar4;
  if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = _DAT_00e715fc;
  if (cRam00e72e0e == '\0') {
    func_0x00b9583c(0x2df9,_DAT_00e715fc,__this,0);
    cRam00e72e0e = '\x01';
  }
  if (__this != (Localization *)0x0) {
    if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar4 = (void *)**(undefined4 **)(_DAT_00e65634 + 0x50);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e69768);
    if (0 < iVar5) {
      index = 0;
      do {
        if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar4 = (void *)**(undefined4 **)(_DAT_00e65634 + 0x50);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        x = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar4,index,_DAT_00e6976c);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar2) {
          if (x == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Component::BroadcastMessage
                    ((UnityEngine_Component *)x,pSVar3,__this,1,(void *)0x0);
        }
        index = index + 1;
      } while (iVar5 != index);
    }
    return;
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = _DAT_00e72118;
  if (cRam00e74d89 == '\0') {
    func_0x00b9583c(0xbb0,_DAT_00e72118,0);
    cRam00e74d89 = '\x01';
  }
  uVar9 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar9 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar9 = func_0x00ba83b8();
  }
  piVar6 = UnityEngine.Debug::get_unityLogger((void *)uVar9,(void *)(uVar9 >> 0x20));
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar6;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar8 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e643d0) {
        puVar7 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
        goto LAB_0091eb44;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(iVar5 + 0xaa));
  }
  puVar7 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e643d0,0);
LAB_0091eb44:
                    /* WARNING: Could not recover jumptable at 0x0091eb5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(piVar6,0,uVar1,puVar7[1]);
  return;
}
