/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$OnAnyCommandStarted
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__OnAnyCommandStarted (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, _GameCore_Scripts_Commands_Commands_BaseCommand_o* command, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$OnAnyCommandStarted
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__OnAnyCommandStarted
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this,
   _GameCore_Scripts_Commands_Commands_BaseCommand_o* command, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__OnAnyCommandStarted_29f16dc
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lStack_28;
  
  if ((bRam000000000646e08d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646e08d = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      if (*(int *)(*(long *)PTR_DAT_060733d8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar2 = PTR_DAT_060733d8;
      if ((bRam000000000646fac8 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060733d8,0);
        FUN_028c25b8(PTR_DAT_06089760);
        bRam000000000646fac8 = 1;
      }
      lVar3 = *(long *)puVar2;
      lStack_28 = 0;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar2;
      }
      if (**(long **)(lVar3 + 0xb8) != 0) {
        uVar4 = System_Runtime_CompilerServices_ConditionalWeakTable_object__object___TryGetValue_45c2a08
                          (**(long **)(lVar3 + 0xb8),param_1,&lStack_28,
                           *(undefined8 *)PTR_DAT_06089760);
        if ((uVar4 & 1) != 0) {
          if (lStack_28 == 0) goto LAB_02e01d68;
          uVar4 = System_Threading_CancellationTokenSource__get_IsCancellationRequested_4f169dc
                            (lStack_28,0);
          if ((uVar4 & 1) == 0) {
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
  }
  return;
}

