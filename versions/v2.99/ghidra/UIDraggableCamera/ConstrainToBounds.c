// UIDraggableCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIDraggableCamera__ConstrainToBounds (UIDraggableCamera_o* __this, bool immediate, const MethodInfo* method);
// RVA 0x4aadb8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggableCamera::ConstrainToBounds(UIDraggableCamera *__this,bool immediate,void *method)

{
  bool bVar1;
  float fVar2;
  UnityEngine_GameObject *go;
  SpringPosition *pSVar3;
  UnityEngine_Transform *pUVar4;
  bool bVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar7;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar8;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float strength;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar9;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *apvStack_4c [3];
  UnityEngine_Transform UStack_40;
  void *pvStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  
  if (cRam00e72f2a == '\0') {
    func_0x00b9583c(0x2c46);
    cRam00e72f2a = '\x01';
  }
  bVar5 = false;
  pvStack_28 = (void *)0x0;
  pvStack_2c = (void *)0x0;
  pvStack_30 = (void *)0x0;
  pUVar6 = (UnityEngine_Object *)__this->mTrans;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = (UnityEngine_Object *)__this->rootForBounds;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar5 = false;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      CalculateConstrainOffset((UIDraggableCamera *)&UStack_40,__this);
      bVar5 = false;
      pvStack_30 = UStack_40.klass;
      pvStack_2c = UStack_40.monitor;
      pvStack_28 = UStack_40.m_CachedPtr;
      fVar2 = (float)func_0x00af8f10(&pvStack_30,0);
      if (0.0 < fVar2) {
        if (immediate) {
          pUVar4 = __this->mTrans;
          if (pUVar4 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          a = UnityEngine.Transform::get_position(&UStack_40,pUVar4);
          uVar8 = extraout_s3;
          uVar9 = extraout_s4;
          fVar2 = extraout_s5;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            a.x = (float)func_0x00ba83b8();
            a.y = (float)(int)extraout_var;
            a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            uVar8 = extraout_s3_00;
            uVar9 = extraout_s4_00;
            fVar2 = extraout_s5_00;
          }
          b.y = (float)uVar9;
          b.x = (float)uVar8;
          b.z = fVar2;
          value = UnityEngine.Vector3::op_Subtraction(apvStack_4c,a,b,(void *)0x0);
          if (pUVar4 == (UnityEngine_Transform *)0x0) {
            value.x = (float)func_0x00bbf674();
            value.y = (float)(int)extraout_var_00;
            value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          }
          UnityEngine.Transform::set_position(pUVar4,value,apvStack_4c[0]);
          bVar5 = true;
        }
        else {
          go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
          pUVar4 = __this->mTrans;
          if (pUVar4 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar7 = UnityEngine.Transform::get_position(&UStack_40,pUVar4);
          uVar8 = extraout_s3_01;
          uVar9 = extraout_s4_01;
          fVar2 = extraout_s5_01;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            UVar7.x = (float)func_0x00ba83b8();
            UVar7.y = (float)(int)extraout_var_01;
            UVar7.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            uVar8 = extraout_s3_02;
            uVar9 = extraout_s4_02;
            fVar2 = extraout_s5_02;
          }
          b_00.y = (float)uVar9;
          b_00.x = (float)uVar8;
          b_00.z = fVar2;
          UVar7 = UnityEngine.Vector3::op_Subtraction(apvStack_4c,UVar7,b_00,(void *)0x0);
          pSVar3 = SpringPosition::Begin((void *)0x0,go,UVar7,strength,apvStack_4c[0]);
          if (pSVar3 == (SpringPosition *)0x0) {
            func_0x00bbf674();
            uRam00000031 = 1;
            func_0x00bbf674();
          }
          else {
            pSVar3->ignoreTimeScale = true;
          }
          bVar5 = true;
          pSVar3->worldSpace = true;
        }
      }
    }
  }
  return bVar5;
}
