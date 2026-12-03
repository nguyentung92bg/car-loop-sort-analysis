/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.GameEconomyTracking$$get_ChangeData
_GameCore_Modules_Economy_Scripts_Tracking_ChangeData_o* _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__get_ChangeData (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.GameEconomyTracking$$get_ChangeData
   _GameCore_Modules_Economy_Scripts_Tracking_ChangeData_o*
   _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__get_ChangeData (const MethodInfo*
   method); */

long _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__get_ChangeData_2ba1990(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06081020;
  if ((bRam000000000646eee0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081028);
    FUN_028c25b8(PTR_DAT_06081020);
    FUN_028c25b8(PTR_DAT_06081010);
    FUN_028c25b8(PTR_DAT_06081008);
    bRam000000000646eee0 = 1;
  }
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar3 == 0) {
    uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081008);
    System_Collections_Generic_List_InventoryItemChangeInfo____ctor_359b840
              (uVar2,*(undefined8 *)PTR_DAT_06081010);
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081028);
    _GameCore_Modules_Economy_Scripts_Tracking_ChangeData___ctor_2ba18c8(lVar3,0,uVar2);
    **(long **)(*(long *)puVar1 + 0xb8) = lVar3;
    thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar1 + 0xb8),lVar3);
  }
  return lVar3;
}

