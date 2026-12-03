/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.EndGamePanelArea$$OnReset
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_EndGamePanelArea__OnReset (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_EndGamePanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.EndGamePanelArea$$OnReset
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_EndGamePanelArea__OnReset
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_EndGamePanelArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_EndGamePanelArea__OnReset_2aaebe4
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  _GameCore_Scripts_UI_Panel_CustomContents_CustomContentArea__OnReset_28fc188(param_1,0);
  lVar3 = *(long *)(param_1 + 0x40);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_LosingProgressAnimation__KillTweens_2aaf168
            ();
  lVar3 = *(long *)(lVar3 + 0x28);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e88b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076b40,1,0);
    FUN_028c25b8(PTR_DAT_06076b48);
    FUN_028c25b8(PTR_DAT_06076b50);
    FUN_028c25b8(PTR_DAT_06076b58);
    FUN_028c25b8(PTR_DAT_06076b60);
    FUN_028c25b8(PTR_DAT_0607be38);
    bRam000000000646e88b = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  lVar4 = *(long *)(lVar3 + 0x90);
  lVar6 = 0;
  if (lVar4 != 0) {
    if (0 < *(int *)(lVar4 + 0x18)) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_38,lVar4,*(undefined8 *)PTR_DAT_06076b60);
      puVar2 = PTR_DAT_06076b48;
      while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_38,*(undefined8 *)puVar2), (uVar5 & 1) != 0) {
        _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uStack_28,1,0)
        ;
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_38,*(undefined8 *)PTR_DAT_06076b40);
    }
    lVar6 = *(long *)(lVar3 + 0x90);
  }
  if (lVar6 != 0) {
    iVar1 = *(int *)(lVar6 + 0x18);
    *(undefined4 *)(lVar6 + 0x18) = 0;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
    }
  }
  *(undefined8 *)(lVar3 + 0x98) = 0;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x98),0);
  return;
}

