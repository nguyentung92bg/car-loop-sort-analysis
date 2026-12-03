/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.InventoryItemChangeInfo$$<.ctor>g__GetEventTrackingKey|6_0
System_String_o* _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo____ctor_g__GetEventTrackingKey_6_0 (_GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo___c__DisplayClass6_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Tracking.InventoryItemChangeInfo$$<.ctor>g__GetEventTrackingKey|6_0
   System_String_o*
   _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo____ctor_g__GetEventTrackingKey_6_0
   (_GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo___c__DisplayClass6_0_o* ,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo____ctor_g__GetEventTrackingKey_6_0_2ba2400
               (int *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int iStack_28;
  
  if ((bRam000000000646eee9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073d90);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646eee9 = 1;
  }
  if (*param_1 == 2) {
    uStack_38 = *(undefined8 *)PTR_DAT_06073d90;
    uStack_30 = 0xffffffffffffffff;
    iStack_28 = param_1[2];
    System_Enum__ToString_4ee9418(&uStack_38,0);
    return;
  }
  uVar1 = *(undefined8 *)(param_1 + 2);
  uVar2 = *(undefined8 *)(param_1 + 4);
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar3 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_2ba24c8
                             (uVar1,uVar2);
  if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02ca24c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x1a8))(plVar3,*(undefined8 *)(*plVar3 + 0x1b0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

