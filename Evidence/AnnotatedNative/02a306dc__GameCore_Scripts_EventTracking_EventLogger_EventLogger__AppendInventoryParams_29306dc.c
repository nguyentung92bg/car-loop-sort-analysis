/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$AppendInventoryParams
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$AppendInventoryParams
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o*
   parameters, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646d9b2 & 1) == 0) {
                    /* try { // try from 02a30718 to 02b30aab has its CatchHandler @ 02a30bfc */
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073d90);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06073d98 /* "coin" */);
    FUN_028c25b8(PTR_DAT_06073da0 /* "heart" */);
    FUN_028c25b8(PTR_DAT_06073da8 /* "infinite_heart" */);
    bRam000000000646d9b2 = 1;
  }
  puVar2 = PTR_DAT_06072c18;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = param_2;
  thunk_FUN_028d9024(&uStack_58,param_2);
  _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_68,1,0,0);
  uStack_80 = 0;
  uStack_78 = 0;
  _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_80,0,0,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar5 = PTR_DAT_06073da8 /* "infinite_heart" */;
  puVar4 = PTR_DAT_06073da0 /* "heart" */;
  puVar3 = PTR_DAT_06073d98 /* "coin" */;
  uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                    (uStack_80,uStack_78,0);
  lVar8 = *(long *)puVar2;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c(lVar8);
  }
  ElephantSDK_Elephant__SetUserState_2de2324(*(undefined8 *)puVar3,uVar6,0);
  uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                    (uStack_68,uStack_60,0);
  ElephantSDK_Elephant__SetUserState_2de2324(*(undefined8 *)puVar4,uVar6,0);
  uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemTimer_2ba1afc
                    (uStack_68,uStack_60,0);
  ElephantSDK_Elephant__SetUserState_2de2324(*(undefined8 *)puVar5,uVar6,0);
  puVar3 = PTR_DAT_06073d90;
  lVar8 = *(long *)(param_1 + 0x38);
  if (lVar8 != 0) {
    if (0 < (int)*(ulong *)(lVar8 + 0x18)) {
      uVar11 = 0;
      uVar9 = *(ulong *)(lVar8 + 0x18) & 0xffffffff;
      do {
        if (uVar9 <= uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uStack_80 = *(undefined8 *)puVar3;
        uVar6 = *(undefined4 *)(lVar8 + 0x20 + uVar11 * 4);
        uStack_78 = 0xffffffffffffffff;
        uStack_70 = uVar6;
        uVar7 = System_Enum__ToString_4ee9418(&uStack_80,0);
        uStack_90 = 0;
        uStack_88 = 0;
        _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_90,uVar6,0,0)
        ;
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                          (uStack_90,uStack_88,0);
        lVar10 = *(long *)puVar2;
        if (*(int *)(lVar10 + 0xe0) == 0) {
          FUN_028c272c(lVar10);
        }
        ElephantSDK_Elephant__SetUserState_2de2324(uVar7,uVar6,0);
        uVar9 = (ulong)*(uint *)(lVar8 + 0x18);
        uVar11 = uVar11 + 1;
      } while ((long)uVar11 < (long)(int)*(uint *)(lVar8 + 0x18));
    }
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger___AppendInventoryParams_g__AddTeamIDToCustomData_50_0_2939630
              (&uStack_58);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

