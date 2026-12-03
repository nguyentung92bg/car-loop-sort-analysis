/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.BoxAsset$$get_BoxInfo
_GameCore_Modules_Economy_Scripts_Packs_CollectionInfo_BoxInfo_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_BoxAsset__get_BoxInfo (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_BoxAsset_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.BoxAsset$$get_BoxInfo
   _GameCore_Modules_Economy_Scripts_Packs_CollectionInfo_BoxInfo_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_BoxAsset__get_BoxInfo
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_BoxAsset_o* __this, const MethodInfo* method);
    */

long * _GameCore_Modules_Economy_Scripts_GiftSystem_UI_BoxAsset__get_BoxInfo_2bb8b04(long param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646eff0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dc40);
    bRam000000000646eff0 = 1;
  }
  plVar2 = *(long **)(param_1 + 0x10);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607dc40 + 0x130);
    if (bVar1 <= *(byte *)(*plVar2 + 0x130)) {
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607dc40)
      {
        return plVar2;
      }
      return (long *)0x0;
    }
  }
  return (long *)0x0;
}

