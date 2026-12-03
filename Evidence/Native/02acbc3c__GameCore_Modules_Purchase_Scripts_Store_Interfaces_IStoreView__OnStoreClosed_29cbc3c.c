/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$OnStoreClosed
void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__OnStoreClosed (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$OnStoreClosed
   void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__OnStoreClosed
   (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, const MethodInfo*
   method); */

long * _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__OnStoreClosed_29cbc3c
                 (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  float fVar11;
  float fVar12;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uint uStack_3c;
  long lStack_38;
  
  puVar1 = PTR_DAT_060713c8;
  plVar5 = param_1;
  if ((bRam000000000646df3d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778f8);
    plVar5 = (long *)FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646df3d = 1;
  }
  puVar2 = PTR_DAT_060778f8;
  plVar10 = (long *)**(long **)(*(long *)puVar1 + 0xb8);
  if (plVar10 == (long *)0x0) {
    return plVar5;
  }
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060778f8) {
        puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02acbcec;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060778f8,0);
LAB_02acbcec:
  uVar3 = (*(code *)*puVar6)(param_1,puVar6[1]);
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
        puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xb) * 0x10 + 0x138);
        goto _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStoreClosed_2949a18;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xb);
_GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStoreClosed_2949a18:
  fVar12 = (float)(*(code *)*puVar6)(param_1,puVar6[1]);
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da76 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58,uVar3,0);
    FUN_028c25b8(PTR_DAT_0606dd60);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06074c58);
    FUN_028c25b8(PTR_DAT_06074c78);
    FUN_028c25b8(PTR_DAT_06073d30);
    plVar10 = (long *)FUN_028c25b8(PTR_DAT_06074b88);
    bRam000000000646da76 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return plVar10;
  }
  fVar11 = (float)UnityEngine_Time__get_time_5871350(0);
  lStack_38 = -0x8000000000000000;
  if (fVar11 - fVar12 != INFINITY) {
    lStack_38 = (long)(fVar11 - fVar12);
  }
  uVar4 = System_Int64__ToString_4eb12f0(&lStack_38,0);
  puVar2 = PTR_DAT_06074c78;
  puVar1 = PTR_DAT_06074b88;
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_2938280
            (uVar4,*(undefined8 *)PTR_DAT_06074c78,*(undefined8 *)PTR_DAT_06074b88,uVar4);
  lVar7 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,2);
  uStack_3c = uVar3;
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06074c58,&uStack_3c);
  uStack_50 = 0;
  uStack_48 = 0;
  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
            (&uStack_50,*(undefined8 *)PTR_DAT_06073d30,uVar4,0);
  if (lVar7 != 0) {
    if (*(int *)(lVar7 + 0x18) != 0) {
      *(undefined8 *)(lVar7 + 0x28) = uStack_48;
      *(undefined8 *)(lVar7 + 0x20) = uStack_50;
      thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x20),0);
      lStack_58 = lStack_38;
      uVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dd60,&lStack_58);
      uStack_70 = 0;
      uStack_68 = 0;
      _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                (&uStack_70,*(undefined8 *)puVar1,uVar4,0);
      if (1 < *(uint *)(lVar7 + 0x18)) {
        *(undefined8 *)(lVar7 + 0x38) = uStack_68;
        *(undefined8 *)(lVar7 + 0x30) = uStack_70;
        thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x30),0);
        plVar5 = (long *)_GameCore_Scripts_EventTracking_Services_EventTrackingService__LogBusinessEvent_29571cc
                                   (*(undefined8 *)puVar2,lVar7,0);
        return plVar5;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

