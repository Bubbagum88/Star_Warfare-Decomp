// UIItemStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIItemStorage__Start (UIItemStorage_o* __this, const MethodInfo* method);
// RVA 0x405d58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemStorage::Start(UIItemStorage *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Transform *pUVar3;
  WWWBehaviorScript *x;
  UnityEngine_Object *x_00;
  UIWidget *pUVar4;
  UnityEngine_GameObject *prefab;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar11;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar12;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar13;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar14;
  float fVar15;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [24];
  
  if (cRam00e72d6d == '\0') {
    func_0x00b9583c(0x2d13);
    cRam00e72d6d = '\x01';
  }
  func_0x00112de0(auStack_50,0x18);
  x_00 = (UnityEngine_Object *)__this->template;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    func_0x00112de0(auStack_50,0x18);
    if (0 < __this->maxRows) {
      pvVar5 = (void *)0x0;
      iVar7 = 0;
      do {
        iVar8 = iVar7 + 1;
        iVar6 = 0;
        fVar9 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
        while (iVar6 < __this->maxColumns) {
          pUVar2 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this,(void *)0x0);
          prefab = __this->template;
          if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pUVar2 = NGUITools::AddChild((void *)0x0,pUVar2,prefab,(void *)0x0);
          if (pUVar2 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar3 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
          fVar13 = (float)VectorSignedToFloat(__this->spacing,(byte)(in_fpscr >> 0x16) & 3);
          fVar14 = (float)VectorSignedToFloat(-__this->padding,(byte)(in_fpscr >> 0x16) & 3);
          fVar15 = (float)VectorSignedToFloat(__this->padding,(byte)(in_fpscr >> 0x16) & 3);
          uStack_58 = 0;
          uStack_5c = 0;
          pvStack_60 = (void *)0x0;
          func_0x00ae7d38(&pvStack_60,fVar15 + (fVar10 + 0.5) * fVar13,
                          fVar14 - (fVar9 + 0.5) * fVar13,0,0);
          uVar11 = extraout_s0;
          uVar12 = extraout_s1;
          fVar10 = extraout_s2;
          if (pUVar3 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
            uVar11 = extraout_s0_00;
            uVar12 = extraout_s1_00;
            fVar10 = extraout_s2_00;
          }
          value.y = (float)uVar12;
          value.x = (float)uVar11;
          value.z = fVar10;
          UnityEngine.Transform::set_localPosition(pUVar3,value,pvStack_60);
          if (pUVar2 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          x = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e69634);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar1) {
            if (x == (WWWBehaviorScript *)0x0) {
              func_0x00bbf674();
              pURam0000002c = __this;
              func_0x00bbf674();
            }
            else {
              x[2].mWWWManager = (WWWManager *)__this;
            }
            x[3].klass = (void *)((int)pvVar5 + iVar6);
          }
          iVar6 = iVar6 + 1;
          fVar10 = (float)VectorSignedToFloat(__this->padding,(byte)(in_fpscr >> 0x16) & 3);
          fVar13 = (float)VectorSignedToFloat(-__this->padding,(byte)(in_fpscr >> 0x16) & 3);
          fVar14 = (float)VectorSignedToFloat(__this->spacing * iVar6,(byte)(in_fpscr >> 0x16) & 3);
          fVar15 = (float)VectorSignedToFloat(__this->spacing * iVar8,(byte)(in_fpscr >> 0x16) & 3);
          uStack_58 = 0;
          uStack_5c = 0;
          pvStack_60 = (void *)0x0;
          func_0x00ae7d38(&pvStack_60,fVar10 + fVar10 + fVar14,(fVar13 + fVar13) - fVar15,0,0);
          func_0x0091a38c(auStack_50,pvStack_60,uStack_5c,uStack_58,0);
          if (__this->maxItemCount <= (int)pvVar5 + iVar6) goto LAB_00416090;
        }
        pvVar5 = (void *)((int)pvVar5 + iVar6);
        iVar7 = iVar8;
      } while (iVar8 < __this->maxRows);
    }
LAB_00416090:
    pUVar4 = __this->background;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar4 = __this->background;
      if (pUVar4 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0);
      func_0x00919c04(&pvStack_60,auStack_50,0);
      uVar11 = extraout_s0_01;
      uVar12 = extraout_s1_01;
      fVar9 = extraout_s2_01;
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        uVar11 = extraout_s0_02;
        uVar12 = extraout_s1_02;
        fVar9 = extraout_s2_02;
      }
      value_00.y = (float)uVar12;
      value_00.x = (float)uVar11;
      value_00.z = fVar9;
      UnityEngine.Transform::set_localScale(pUVar3,value_00,pvStack_60);
    }
  }
  return;
}
