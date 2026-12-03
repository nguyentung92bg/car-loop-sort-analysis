/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ISearchPanel$$SetTeamsScrollRectState
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel__SetTeamsScrollRectState (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ISearchPanel$$SetTeamsScrollRectState
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel__SetTeamsScrollRectState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel_o* __this, bool isActive,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel__SetTeamsScrollRectState_29ff8ec
               (long *param_1,uint param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06078a00;
  if ((bRam000000000646e114 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078a00);
    bRam000000000646e114 = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 7) * 0x10 + 0x138);
        goto LAB_02aff978;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,7);
LAB_02aff978:
  lVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if ((lVar3 != 0) && (lVar3 = UnityEngine_Component__get_gameObject_58657f8(lVar3,0), lVar3 != 0))
  {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar3,param_2 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

