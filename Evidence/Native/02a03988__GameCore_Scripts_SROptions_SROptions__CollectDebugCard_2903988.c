/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$CollectDebugCard
void _GameCore_Scripts_SROptions_SROptions__CollectDebugCard (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* card, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$CollectDebugCard
   void _GameCore_Scripts_SROptions_SROptions__CollectDebugCard
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* card, const MethodInfo*
   method); */

void _GameCore_Scripts_SROptions_SROptions__CollectDebugCard_2903988(long param_1)

{
  int iVar1;
  long lVar2;
  long extraout_x1;
  
  if ((bRam000000000646d7f6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072860);
    bRam000000000646d7f6 = 1;
  }
  lVar2 = _GameCore_Scripts_SROptions_SROptions__get_DebugCardCollection_29028e0();
  if ((param_1 != 0) && (lVar2 != 0)) {
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
              (lVar2,*(undefined8 *)(param_1 + 0x10),0);
    lVar2 = _GameCore_Scripts_SROptions_SROptions__get_DebugCardCollection_29028e0();
    if (lVar2 != 0) {
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__CollectCard_2b329b0
                (lVar2,*(undefined8 *)(param_1 + 0x10),0);
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__AddState_2b79a9c
                (param_1,8,0);
      if (extraout_x1 != 0) {
        iVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CollectedUniqueCardCount_2b78864
                          (extraout_x1,0);
        if (*(long *)(extraout_x1 + 0x18) == 0) goto LAB_02a03a3c;
        if (iVar1 == *(int *)(*(long *)(extraout_x1 + 0x18) + 0x18)) {
          *(uint *)(extraout_x1 + 0x28) = *(uint *)(extraout_x1 + 0x28) | 4;
          return;
        }
      }
      return;
    }
  }
LAB_02a03a3c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

