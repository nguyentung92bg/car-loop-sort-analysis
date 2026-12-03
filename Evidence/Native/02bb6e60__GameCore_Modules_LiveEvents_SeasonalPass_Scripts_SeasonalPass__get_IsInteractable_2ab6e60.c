/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_IsInteractable
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsInteractable (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_IsInteractable
   bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsInteractable
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsInteractable_2ab6e60
               (long *param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  
  puVar1 = PTR_DAT_0607c8a8;
  if ((bRam000000000646e6e8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c8a8);
    bRam000000000646e6e8 = 1;
  }
                    /* try { // try from 02bb6e94 to 02cb6ea3 has its CatchHandler @ 02bb6ea4 */
  uVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_IsInteractable_45c34f4
                    (param_1,*(undefined8 *)puVar1);
                    /* catch() { ... } // from try @ 02bb6da0 with catch @ 02bb6ea4
                       catch() { ... } // from try @ 02bb6e94 with catch @ 02bb6ea4 */
                    /* try { // try from 02bb6ea8 to 02cb6eab has its CatchHandler @ 02bb6eb4 */
                    /* try { // try from 02bb6eac to 02cb6eb7 has its CatchHandler @ 02bb63b0 */
  if (((uVar4 & 1) == 0) &&
     (uVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowEntrancePanel_2ab6efc
                        (param_1), (uVar4 & 1) == 0)) {
    iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if (iVar3 == 3) {
      iVar3 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
      bVar2 = iVar3 != 3;
    }
    else {
      bVar2 = false;
    }
  }
  else {
    bVar2 = true;
  }
                    /* catch() { ... } // from try @ 02bb6ea8 with catch @ 02bb6eb4 */
  return bVar2;
}

