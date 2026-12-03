/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Events.BusinessEventWrapper$$GetParameters
_GameCore_Scripts_EventTracking_Services_Models_Parameter_array* _GameCore_Scripts_EventTracking_Services_Wrappers_Events_BusinessEventWrapper__GetParameters (_GameCore_Scripts_EventTracking_Services_Wrappers_Events_BusinessEventWrapper_o* __this, UnityEngine_Purchasing_Product_o* purchasedProduct, float packageCoefficient, int32_t status, int32_t source, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* customParameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.Services.Wrappers.Events.BusinessEventWrapper$$GetParameters
   _GameCore_Scripts_EventTracking_Services_Models_Parameter_array*
   _GameCore_Scripts_EventTracking_Services_Wrappers_Events_BusinessEventWrapper__GetParameters
   (_GameCore_Scripts_EventTracking_Services_Wrappers_Events_BusinessEventWrapper_o* __this,
   UnityEngine_Purchasing_Product_o* purchasedProduct, float packageCoefficient, int32_t status,
   int32_t source, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array*
   customParameters, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_Wrappers_Events_BusinessEventWrapper__GetParameters_2956b64
               (undefined4 param_1,undefined8 param_2,long param_3,undefined4 param_4,
               undefined4 param_5,long param_6)

{
  undefined8 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar3 = PTR_DAT_06075370;
  puVar5 = PTR_DAT_06075368;
  if ((bRam000000000646db1e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e940);
    FUN_028c25b8(PTR_DAT_0606dbf8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06075378);
    FUN_028c25b8(PTR_DAT_06075398);
    FUN_028c25b8(PTR_DAT_06075380);
    FUN_028c25b8(PTR_DAT_06075370);
    FUN_028c25b8(PTR_DAT_06075368);
    FUN_028c25b8(PTR_DAT_060753a0);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_060753a8);
    FUN_028c25b8(PTR_DAT_060753b0);
    FUN_028c25b8(PTR_DAT_060753b8);
    FUN_028c25b8(PTR_DAT_060753c0);
    FUN_028c25b8(PTR_DAT_060753c8);
    FUN_028c25b8(PTR_DAT_060744d0);
    FUN_028c25b8(PTR_DAT_060753d0);
    bRam000000000646db1e = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_List_Parameter____ctor_35b5a94(lVar6,*(undefined8 *)puVar3);
  if (param_3 != 0) {
    if (*(long *)(param_3 + 0x10) == 0) goto LAB_02a571c8;
    uVar10 = *(undefined8 *)(*(long *)(param_3 + 0x10) + 0x10);
    uStack_70 = *(undefined8 *)PTR_DAT_060753b8;
    uStack_68 = 0;
    thunk_FUN_028d9024(&uStack_70);
    uStack_68 = uVar10;
    thunk_FUN_028d9024(&uStack_68,uVar10);
    puVar5 = PTR_DAT_06075398;
    if (lVar6 == 0) goto LAB_02a571c8;
    lVar8 = *(long *)(lVar6 + 0x10);
    lVar9 = *(long *)PTR_DAT_06075398;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    puVar3 = PTR_DAT_060753a8;
    if (lVar8 == 0) goto LAB_02a571c8;
    uVar2 = *(uint *)(lVar6 + 0x18);
    if (uVar2 < *(uint *)(lVar8 + 0x18)) {
      lVar8 = lVar8 + (long)(int)uVar2 * 0x10;
      *(uint *)(lVar6 + 0x18) = uVar2 + 1;
      puVar7 = (undefined8 *)(lVar8 + 0x20);
      *puVar7 = uStack_70;
      *(undefined8 *)(lVar8 + 0x28) = uStack_68;
      thunk_FUN_028d9024(puVar7,0);
    }
    else {
      System_Collections_Generic_List_Parameter___AddWithResize_35b6314
                (lVar6,uStack_70,uStack_68,
                 *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
    }
    uStack_80 = *(undefined8 *)puVar3;
    uVar10 = *(undefined8 *)(param_3 + 0x40);
    uStack_78 = 0;
    thunk_FUN_028d9024(&uStack_80);
    uStack_78 = uVar10;
    thunk_FUN_028d9024(&uStack_78,uVar10);
    lVar8 = *(long *)(lVar6 + 0x10);
    lVar9 = *(long *)puVar5;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_02a571c8;
    uVar2 = *(uint *)(lVar6 + 0x18);
    if (uVar2 < *(uint *)(lVar8 + 0x18)) {
      lVar8 = lVar8 + (long)(int)uVar2 * 0x10;
      *(uint *)(lVar6 + 0x18) = uVar2 + 1;
      puVar7 = (undefined8 *)(lVar8 + 0x20);
      *puVar7 = uStack_80;
      *(undefined8 *)(lVar8 + 0x28) = uStack_78;
      thunk_FUN_028d9024(puVar7,0);
    }
    else {
      System_Collections_Generic_List_Parameter___AddWithResize_35b6314
                (lVar6,uStack_80,uStack_78,
                 *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
    }
    puVar4 = PTR_DAT_060744d0;
    puVar3 = PTR_DAT_0606dbf8;
    lVar8 = *(long *)(param_3 + 0x18);
    if (lVar8 == 0) goto LAB_02a571c8;
    uVar10 = *(undefined8 *)(lVar8 + 0x30);
    uVar1 = *(undefined8 *)(lVar8 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606e940 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uStack_88 = System_Decimal__ToDouble_4f1240c(uVar10,uVar1,0);
    uVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_88);
    uStack_98 = *(undefined8 *)puVar4;
    uStack_90 = 0;
    thunk_FUN_028d9024(&uStack_98);
    uStack_90 = uVar10;
    thunk_FUN_028d9024(&uStack_90,uVar10);
    lVar8 = *(long *)(lVar6 + 0x10);
    lVar9 = *(long *)puVar5;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_02a571c8;
    uVar2 = *(uint *)(lVar6 + 0x18);
    if (uVar2 < *(uint *)(lVar8 + 0x18)) {
      lVar8 = lVar8 + (long)(int)uVar2 * 0x10;
      *(uint *)(lVar6 + 0x18) = uVar2 + 1;
      puVar7 = (undefined8 *)(lVar8 + 0x20);
      *puVar7 = uStack_98;
      *(undefined8 *)(lVar8 + 0x28) = uStack_90;
      thunk_FUN_028d9024(puVar7,0);
    }
    else {
      System_Collections_Generic_List_Parameter___AddWithResize_35b6314
                (lVar6,uStack_98,uStack_90,
                 *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
    }
    if (*(long *)(param_3 + 0x18) == 0) goto LAB_02a571c8;
    uVar10 = *(undefined8 *)(*(long *)(param_3 + 0x18) + 0x28);
    uStack_a8 = *(undefined8 *)PTR_DAT_060753c0;
    uStack_a0 = 0;
    thunk_FUN_028d9024(&uStack_a8);
    uStack_a0 = uVar10;
    thunk_FUN_028d9024(&uStack_a0,uVar10);
    lVar8 = *(long *)(lVar6 + 0x10);
    lVar9 = *(long *)puVar5;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    puVar4 = PTR_DAT_060753b0;
    puVar3 = PTR_DAT_0606e960;
    if (lVar8 == 0) goto LAB_02a571c8;
    uVar2 = *(uint *)(lVar6 + 0x18);
    if (uVar2 < *(uint *)(lVar8 + 0x18)) {
      lVar8 = lVar8 + (long)(int)uVar2 * 0x10;
      *(uint *)(lVar6 + 0x18) = uVar2 + 1;
      puVar7 = (undefined8 *)(lVar8 + 0x20);
      *puVar7 = uStack_a8;
      *(undefined8 *)(lVar8 + 0x28) = uStack_a0;
      thunk_FUN_028d9024(puVar7,0);
    }
    else {
      System_Collections_Generic_List_Parameter___AddWithResize_35b6314
                (lVar6,uStack_a8,uStack_a0,
                 *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
    }
    uStack_ac = param_1;
    uVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_ac);
    uStack_c0 = *(undefined8 *)puVar4;
    uStack_b8 = 0;
    thunk_FUN_028d9024(&uStack_c0);
    uStack_b8 = uVar10;
    thunk_FUN_028d9024(&uStack_b8,uVar10);
    lVar8 = *(long *)(lVar6 + 0x10);
    lVar9 = *(long *)puVar5;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    puVar4 = PTR_DAT_060753d0;
    puVar3 = PTR_DAT_0606e950;
    if (lVar8 == 0) goto LAB_02a571c8;
    uVar2 = *(uint *)(lVar6 + 0x18);
    if (uVar2 < *(uint *)(lVar8 + 0x18)) {
      lVar8 = lVar8 + (long)(int)uVar2 * 0x10;
      *(uint *)(lVar6 + 0x18) = uVar2 + 1;
      puVar7 = (undefined8 *)(lVar8 + 0x20);
      *puVar7 = uStack_c0;
      *(undefined8 *)(lVar8 + 0x28) = uStack_b8;
      thunk_FUN_028d9024(puVar7,0);
    }
    else {
      System_Collections_Generic_List_Parameter___AddWithResize_35b6314
                (lVar6,uStack_c0,uStack_b8,
                 *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
    }
    uStack_c4 = param_4;
    uVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_c4);
    uStack_d8 = *(undefined8 *)puVar4;
    uStack_d0 = 0;
    thunk_FUN_028d9024(&uStack_d8);
    uStack_d0 = uVar10;
    thunk_FUN_028d9024(&uStack_d0,uVar10);
    lVar8 = *(long *)(lVar6 + 0x10);
    lVar9 = *(long *)puVar5;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    puVar4 = PTR_DAT_060753c8;
    puVar3 = PTR_DAT_060753a0;
    if (lVar8 == 0) goto LAB_02a571c8;
    uVar2 = *(uint *)(lVar6 + 0x18);
    if (uVar2 < *(uint *)(lVar8 + 0x18)) {
      lVar8 = lVar8 + (long)(int)uVar2 * 0x10;
      *(uint *)(lVar6 + 0x18) = uVar2 + 1;
      puVar7 = (undefined8 *)(lVar8 + 0x20);
      *puVar7 = uStack_d8;
      *(undefined8 *)(lVar8 + 0x28) = uStack_d0;
      thunk_FUN_028d9024(puVar7,0);
    }
    else {
      System_Collections_Generic_List_Parameter___AddWithResize_35b6314
                (lVar6,uStack_d8,uStack_d0,
                 *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
    }
    uStack_dc = param_5;
    uVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_dc);
    uStack_f0 = *(undefined8 *)puVar4;
    uStack_e8 = 0;
    thunk_FUN_028d9024(&uStack_f0);
    uStack_e8 = uVar10;
    thunk_FUN_028d9024(&uStack_e8,uVar10);
    lVar8 = *(long *)(lVar6 + 0x10);
    lVar9 = *(long *)puVar5;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_02a571c8;
    uVar2 = *(uint *)(lVar6 + 0x18);
    if (uVar2 < *(uint *)(lVar8 + 0x18)) {
      lVar8 = lVar8 + (long)(int)uVar2 * 0x10;
      *(uint *)(lVar6 + 0x18) = uVar2 + 1;
      puVar7 = (undefined8 *)(lVar8 + 0x20);
      *puVar7 = uStack_f0;
      *(undefined8 *)(lVar8 + 0x28) = uStack_e8;
      thunk_FUN_028d9024(puVar7,0);
    }
    else {
      System_Collections_Generic_List_Parameter___AddWithResize_35b6314
                (lVar6,uStack_f0,uStack_e8,
                 *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
    }
  }
  if ((param_6 == 0) || (*(long *)(param_6 + 0x18) == 0)) {
    if (lVar6 == 0) goto LAB_02a571c8;
  }
  else {
    if (lVar6 == 0) {
LAB_02a571c8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_Parameter___AddRange_35b6538
              (lVar6,param_6,*(undefined8 *)PTR_DAT_06075378);
  }
  System_Collections_Generic_List_Parameter___ToArray_35b8098(lVar6,*(undefined8 *)PTR_DAT_06075380)
  ;
  return;
}

