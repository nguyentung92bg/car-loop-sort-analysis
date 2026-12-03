/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.RadialProgressionBarView$$get_SeenScore
int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__get_SeenScore (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.RadialProgressionBarView$$get_SeenScore
   int32_t
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__get_SeenScore
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__get_SeenScore_2a66ba4
               (undefined8 param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  if ((bRam000000000646e477 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e477 = 1;
  }
  plVar1 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__get_TokenHolder_2a669e0
                             (param_1);
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *plVar1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_06072988) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
        goto LAB_02b66c38;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(plVar1,*(long *)PTR_DAT_06072988,2);
LAB_02b66c38:
                    /* WARNING: Could not recover jumptable at 0x02b66c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(plVar1,puVar2[1]);
  return;
}

