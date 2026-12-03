/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Settings.PityInfo$$GetPityChance
float _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_PityInfo__GetPityChance (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_PityInfo_o* __this, int32_t pityCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Settings.PityInfo$$GetPityChance
   float _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_PityInfo__GetPityChance
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_PityInfo_o* __this, int32_t
   pityCount, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_PityInfo__GetPityChance_2b796e0
          (long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = *(uint *)(lVar2 + 0x18);
  if (uVar1 == 0) {
    uVar3 = 0;
  }
  else {
    if ((int)(uVar1 - 1) <= (int)param_2) {
      param_2 = uVar1 - 1;
    }
    if (uVar1 <= param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    uVar3 = *(undefined4 *)(lVar2 + (long)(int)param_2 * 4 + 0x20);
  }
  return uVar3;
}

