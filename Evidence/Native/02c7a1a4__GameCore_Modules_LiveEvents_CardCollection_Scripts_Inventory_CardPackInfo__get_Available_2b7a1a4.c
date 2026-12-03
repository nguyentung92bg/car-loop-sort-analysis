/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Inventory.CardPackInfo$$get_Available
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_Inventory_CardPackInfo__get_Available (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Inventory_CardPackInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Inventory.CardPackInfo$$get_Available
   bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_Inventory_CardPackInfo__get_Available
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Inventory_CardPackInfo_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_Inventory_CardPackInfo__get_Available_2b7a1a4
          (void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_06072460;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ed7d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072778);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646ed7d = 1;
  }
  uVar6 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(uVar6,0,0);
  if ((uVar3 & 1) != 0) {
    return 0;
  }
  lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
  if ((lVar4 != 0) &&
     (plVar5 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                                 (lVar4,*(undefined8 *)PTR_DAT_06072778), plVar5 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02c7a26c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*plVar5 + 0x2b8))(plVar5,*(undefined8 *)(*plVar5 + 0x2c0));
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

