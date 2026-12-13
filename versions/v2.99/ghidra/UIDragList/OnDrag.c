// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__OnDrag (UIDragList_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4b2148

/* WARNING: Removing unreachable block (ram,0x004c2358) */
/* WARNING: Removing unreachable block (ram,0x004c2360) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::OnDrag(UIDragList *__this,UnityEngine_Vector2 delta,void *method)

{
  int iVar1;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *__this_01;
  void *pvVar2;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar3;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  float extraout_s5;
  float extraout_s5_00;
  float fVar5;
  UnityEngine_Vector3 b;
  void *apvStack_5c [3];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72f54 == '\0') {
    func_0x00b9583c(0x2c74);
    method = (void *)0x1;
    cRam00e72f54 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pvVar2 = __this->mItemList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e69570);
  if ((1 < iVar1) && (__this->dir == 1)) {
    pvVar2 = __this->mItemList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,pvVar2);
    while (iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e693fc), iVar1 != 0) {
      __this_00 = (UnityEngine_Component *)func_0x0097fd2c(&uStack_38,_DAT_00e693f4);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
      if (__this_01 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition(&UStack_44,__this_01);
      uStack_48 = 0;
      uStack_4c = 0;
      uStack_50 = 0;
      a.x = (float)func_0x00ae7d38(&uStack_50,0);
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar3 = extraout_s3;
      uVar4 = extraout_s4;
      fVar5 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_00;
        a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        uVar3 = extraout_s3_00;
        uVar4 = extraout_s4_00;
        fVar5 = extraout_s5_00;
      }
      b.y = (float)uVar4;
      b.x = (float)uVar3;
      b.z = fVar5;
      value = UnityEngine.Vector3::op_Addition(apvStack_5c,a,b,(void *)0x0);
      if (__this_01 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_01;
        value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      UnityEngine.Transform::set_localPosition(__this_01,value,apvStack_5c[0]);
    }
    func_0x0097fc48(&uStack_38,_DAT_00e69400);
  }
  return;
}
