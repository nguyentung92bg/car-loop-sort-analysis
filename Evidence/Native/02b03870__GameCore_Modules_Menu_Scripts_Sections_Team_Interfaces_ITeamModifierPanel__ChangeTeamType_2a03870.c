/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$ChangeTeamType
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__ChangeTeamType (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$ChangeTeamType
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__ChangeTeamType
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__ChangeTeamType_2a03870
               (long *param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  
  puVar2 = PTR_DAT_06078718;
  if ((bRam000000000646e12b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078718);
    bRam000000000646e12b = 1;
  }
  lVar10 = *param_1;
  lVar9 = *(long *)puVar2;
  uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
                    /* try { // try from 02b038b0 to 02c038b3 has its CatchHandler @ 02b038cc */
  if (uVar12 != 0) {
                    /* try { // try from 02b038b4 to 02c038b7 has its CatchHandler @ 02b03564 */
                    /* try { // try from 02b038b8 to 02c038bb has its CatchHandler @ 02b038c4 */
    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
                    /* try { // try from 02b038bc to 02c038ef has its CatchHandler @ 02b03564 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b038b8 with catch @ 02b038c4
                        */
      if (*(long *)(piVar13 + -2) == lVar9) {
        puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_02b038f0;
      }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b03804 with catch @ 02b038c8
                        */
      uVar12 = uVar12 - 1;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b038b0 with catch @ 02b038cc
                        */
      piVar13 = piVar13 + 4;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b037f4 with catch @ 02b038d0
                        */
    } while (uVar12 != 0);
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b037c4 with catch @ 02b038d4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b03768 with catch @ 02b038d8
                        */
  puVar8 = (undefined8 *)FUN_028afe54(param_1,lVar9,0);
LAB_02b038f0:
                    /* try { // try from 02b038f0 to 02c038f3 has its CatchHandler @ 02b03908 */
  lVar9 = (*(code *)*puVar8)(param_1,puVar8[1]);
  lVar11 = *param_1;
  lVar10 = *(long *)puVar2;
                    /* catch() { ... } // from try @ 02b038f0 with catch @ 02b03908 */
  uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == lVar10) {
                    /* try { // try from 02b03948 to 02c0396f has its CatchHandler @ 02b03984 */
        puVar8 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_02b0394c;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(param_1,lVar10,0);
LAB_02b0394c:
  lVar10 = (*(code *)*puVar8)(param_1,puVar8[1]);
  if ((lVar10 == 0) ||
     (iVar5 = _Project_Scripts_Backend_Models_TeamInfo__get_Type_2ce43ac(lVar10,0), lVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02b03970 to 02c0397b has its CatchHandler @ 02b03564 */
  _Project_Scripts_Backend_Models_TeamInfo__set_Type_2ce43c8(lVar9,iVar5 == 0,0);
  puVar2 = PTR_DAT_06078718;
                    /* try { // try from 02b0397c to 02c03983 has its CatchHandler @ 02b03984 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b03948 with catch @ 02b03984
                       catch(type#2 @ 00000000) { ... } // from try @ 02b0397c with catch @ 02b03984
                        */
  if ((bRam000000000646e12c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078718);
    FUN_028c25b8(PTR_DAT_06078cd0);
    FUN_028c25b8(PTR_DAT_06074cd8);
    FUN_028c25b8(PTR_DAT_06078cd8);
    FUN_028c25b8(PTR_DAT_06074cf0);
    bRam000000000646e12c = 1;
  }
  lVar10 = *param_1;
  lVar9 = *(long *)puVar2;
  uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == lVar9) {
        puVar8 = (undefined8 *)(lVar10 + (long)(*piVar13 + 10) * 0x10 + 0x138);
        goto LAB_02b020b8;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(param_1,lVar9,10);
LAB_02b020b8:
  plVar6 = (long *)(*(code *)*puVar8)(param_1,puVar8[1]);
  lVar10 = *param_1;
  lVar9 = *(long *)puVar2;
  uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == lVar9) {
        puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_02b02114;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(param_1,lVar9,0);
LAB_02b02114:
  lVar9 = (*(code *)*puVar8)(param_1,puVar8[1]);
  puVar1 = (undefined8 *)PTR_DAT_06078cd8;
  puVar4 = PTR_DAT_06078cd0;
  puVar8 = (undefined8 *)PTR_DAT_06074cf0;
  puVar3 = PTR_DAT_06074cd8;
  puVar2 = PTR_DAT_060711c8;
  if (lVar9 != 0) {
    uVar12 = _Project_Scripts_Backend_Models_TeamInfo__get_IsPrivate_2ce43e4(lVar9,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    if ((uVar12 & 1) == 0) {
      puVar8 = (undefined8 *)puVar3;
      puVar1 = (undefined8 *)puVar4;
    }
    uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar1,*puVar8,0);
    if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b021b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x558))(plVar6,uVar7,*(undefined8 *)(*plVar6 + 0x560));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

