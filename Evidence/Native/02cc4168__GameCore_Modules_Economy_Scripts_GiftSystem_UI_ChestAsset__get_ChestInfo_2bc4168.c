/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.ChestAsset$$get_ChestInfo
_GameCore_Modules_Economy_Scripts_Packs_CollectionInfo_ChestInfo_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_ChestAsset__get_ChestInfo (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_ChestAsset_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.ChestAsset$$get_ChestInfo
   _GameCore_Modules_Economy_Scripts_Packs_CollectionInfo_ChestInfo_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_ChestAsset__get_ChestInfo
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_ChestAsset_o* __this, const MethodInfo* method);
    */

long * _GameCore_Modules_Economy_Scripts_GiftSystem_UI_ChestAsset__get_ChestInfo_2bc4168
                 (long param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646f031 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dc50);
    bRam000000000646f031 = 1;
  }
  plVar2 = *(long **)(param_1 + 0x10);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607dc50 + 0x130);
    if (bVar1 <= *(byte *)(*plVar2 + 0x130)) {
                    /* try { // try from 02cc41d4 to 02dc41e3 has its CatchHandler @ 02cc41e4 */
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607dc50)
      {
        return plVar2;
      }
      return (long *)0x0;
    }
  }
  return (long *)0x0;
}

