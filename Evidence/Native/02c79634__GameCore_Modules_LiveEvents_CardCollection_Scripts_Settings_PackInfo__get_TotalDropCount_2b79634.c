/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Settings.PackInfo$$get_TotalDropCount
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_PackInfo__get_TotalDropCount (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_PackInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Settings.PackInfo$$get_TotalDropCount
   int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_PackInfo__get_TotalDropCount
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_PackInfo_o* __this, const
   MethodInfo* method); */

int _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_PackInfo__get_TotalDropCount_2b79634
              (long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  
  lVar3 = *(long *)(param_1 + 0x18);
  if (lVar3 == 0) {
LAB_02c7968c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = *(uint *)(lVar3 + 0x18);
  if ((int)uVar1 < 1) {
    iVar2 = 0;
  }
  else {
    uVar4 = 0;
    iVar2 = 0;
    do {
      if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854(iVar2);
      }
      lVar5 = *(long *)(lVar3 + (long)(int)uVar4 * 8 + 0x20);
      if (lVar5 == 0) goto LAB_02c7968c;
      uVar4 = uVar4 + 1;
      iVar2 = *(int *)(lVar5 + 0x14) + iVar2;
    } while ((int)uVar4 < (int)uVar1);
  }
  return iVar2;
}

