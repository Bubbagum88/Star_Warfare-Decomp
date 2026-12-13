// DragDropItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DragDropItem__OnDrag (DragDropItem_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x359354

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropItem::OnDrag(DragDropItem *__this,UnityEngine_Vector2 delta,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *value;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var;
  undefined1 auVar4 [12];
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar5;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  float extraout_s5;
  float extraout_s5_00;
  float fVar7;
  UnityEngine_Vector3 b;
  void *apvStack_44 [3];
  undefined1 auStack_38 [12];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72b07 == '\0') {
    func_0x00b9583c(0xe05);
    cRam00e72b07 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (-2 < *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x44)) {
      if (__this->mIsDragging == false) {
        __this->mIsDragging = true;
        pUVar2 = __this->mTrans;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
        __this->mParent = pUVar2;
        pUVar2 = __this->mTrans;
        value = (UnityEngine_Transform *)**(undefined4 **)(_DAT_00e6525c + 0x50);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::set_parent(pUVar2,value,(void *)0x0);
        pUVar2 = __this->mTrans;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar3 = UnityEngine.Transform::get_localPosition(&UStack_2c,pUVar2);
        pUVar2 = __this->mTrans;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          UVar3.x = (float)func_0x00bbf674();
          UVar3.y = (float)(int)extraout_var_02;
          UVar3.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        }
        UnityEngine.Transform::set_localPosition(pUVar2,UVar3,UStack_2c.klass);
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        NGUITools::MarkParentAsChanged((void *)0x0,go,(void *)0x0);
      }
      else {
        pUVar2 = __this->mTrans;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar3 = UnityEngine.Transform::get_localPosition(&UStack_2c,pUVar2);
        v = UVar3._0_8_;
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          auVar4._0_4_ = func_0x00ba83b8();
          auVar4._4_8_ = extraout_var;
          v = auVar4._0_8_;
        }
        a = UnityEngine.Vector2::op_Implicit(auStack_38,v,(void *)0x0);
        uVar5 = extraout_s3;
        uVar6 = extraout_s4;
        fVar7 = extraout_s5;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          a.x = (float)func_0x00ba83b8();
          a.y = (float)(int)extraout_var_00;
          a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          uVar5 = extraout_s3_00;
          uVar6 = extraout_s4_00;
          fVar7 = extraout_s5_00;
        }
        b.y = (float)uVar6;
        b.x = (float)uVar5;
        b.z = fVar7;
        value_00 = UnityEngine.Vector3::op_Addition(apvStack_44,a,b,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          value_00.x = (float)func_0x00bbf674();
          value_00.y = (float)(int)extraout_var_01;
          value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        }
        UnityEngine.Transform::set_localPosition(pUVar2,value_00,apvStack_44[0]);
      }
    }
  }
  return;
}
