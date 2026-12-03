/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.TeamSection.ProgressionField$$OnDestroy
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__OnDestroy (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.TeamSection.ProgressionField$$OnDestroy
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__OnDestroy
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__OnDestroy_2a5c2d0
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lStack_28;
  
  puVar1 = PTR_DAT_060733d8;
  if ((bRam000000000646e41c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    bRam000000000646e41c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_060733d8;
  if ((bRam000000000646fac8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8,0);
    FUN_028c25b8(PTR_DAT_06089760);
    bRam000000000646fac8 = 1;
  }
  lVar2 = *(long *)puVar1;
  lStack_28 = 0;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  if (**(long **)(lVar2 + 0xb8) != 0) {
    uVar3 = System_Runtime_CompilerServices_ConditionalWeakTable_object__object___TryGetValue_45c2a08
                      (**(long **)(lVar2 + 0xb8),param_1,&lStack_28,*(undefined8 *)PTR_DAT_06089760)
    ;
    if ((uVar3 & 1) != 0) {
      if (lStack_28 == 0) goto LAB_02e01d68;
      uVar3 = System_Threading_CancellationTokenSource__get_IsCancellationRequested_4f169dc
                        (lStack_28,0);
      if ((uVar3 & 1) == 0) {
        if (lStack_28 == 0) goto LAB_02e01d68;
        System_Threading_CancellationTokenSource__Cancel_4f19574(lStack_28,0);
      }
    }
    return;
  }
LAB_02e01d68:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

