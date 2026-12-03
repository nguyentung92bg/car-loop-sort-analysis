/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Settings.DropSettings$$GetCardPool
_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_DropPool_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_DropSettings__GetCardPool (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_DropSettings_o* __this, int32_t stage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Settings.DropSettings$$GetCardPool
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_DropPool_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_DropSettings__GetCardPool
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_DropSettings_o* __this, int32_t
   stage, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_DropSettings__GetCardPool_2b79574
          (long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  if ((bRam000000000646ed70 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080160);
    FUN_028c25b8(PTR_DAT_06080168);
    bRam000000000646ed70 = 1;
  }
  lVar4 = *(long *)(param_1 + 0x28);
  if (lVar4 != 0) {
    iVar3 = *(int *)(lVar4 + 0x18);
    if (0 < iVar3) {
      uVar1 = param_2;
      if (iVar3 <= (int)param_2) {
        uVar1 = iVar3 - 1;
      }
      uVar2 = 0;
      if (-1 < (int)param_2) {
        uVar2 = uVar1;
      }
      if (*(uint *)(lVar4 + 0x18) <= uVar2) {
        System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                  (0,uVar2,*(undefined8 *)PTR_DAT_06080168);
      }
      lVar4 = *(long *)(lVar4 + 0x10);
      if (lVar4 != 0) {
        if (uVar2 < *(uint *)(lVar4 + 0x18)) {
          return *(undefined8 *)(lVar4 + (long)(int)uVar2 * 8 + 0x20);
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return 0;
}

