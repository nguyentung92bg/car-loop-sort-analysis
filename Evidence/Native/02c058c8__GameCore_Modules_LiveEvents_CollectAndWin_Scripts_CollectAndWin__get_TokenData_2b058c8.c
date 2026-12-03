/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_TokenData
_GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_TokenData (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_TokenData
   _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o*
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_TokenData
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_TokenData_2b058c8
          (long param_1)

{
  undefined8 uVar1;
  
                    /* try { // try from 02c058dc to 02d058ff has its CatchHandler @ 02c06240 */
  if ((bRam000000000646e959 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074450);
    bRam000000000646e959 = 1;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x48);
  }
  return uVar1;
}

