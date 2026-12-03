/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$IncreaseRequiredLevelIndex
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__IncreaseRequiredLevelIndex (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$IncreaseRequiredLevelIndex
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__IncreaseRequiredLevelIndex
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__IncreaseRequiredLevelIndex_2a03ab0
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  int iStack_34;
  
  puVar3 = PTR_DAT_06078718;
  if ((bRam000000000646e12e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078718);
    FUN_028c25b8(PTR_DAT_060728f0);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06079528);
    FUN_028c25b8(PTR_DAT_06079530);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e12e = 1;
  }
  iStack_34 = 0;
  lVar10 = *param_1;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
        puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_02b03b94;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_02b03b94:
  lVar10 = (*(code *)*puVar7)(param_1,puVar7[1]);
  puVar1 = PTR_DAT_060710f8;
  if (lVar10 != 0) {
    iVar4 = _Project_Scripts_Backend_Models_TeamInfo__get_RequiredLevel_2ce4408(lVar10,0);
    puVar2 = PTR_DAT_060728f0;
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      iVar5 = _GameCore_Scripts_Levels_LevelSystem__get_DefaultVisibleLevel_2914798
                        (**(long **)(*(long *)puVar1 + 0xb8),0);
      lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                         (*(undefined8 *)puVar2);
      if (lVar10 != 0) {
        iVar6 = _GameCore_Scripts_Levels_LevelsCollection__get_MaxLevelIndex_2912f14(lVar10,0);
        fVar13 = (float)(iVar5 / 0x32) * 50.0;
        if ((float)(iVar6 + 1) <= fVar13) {
          fVar13 = (float)(iVar6 + 1);
        }
        fVar15 = (float)(iVar4 + 0x32);
        lVar10 = *param_1;
        if (fVar15 <= fVar13) {
          fVar13 = fVar15;
        }
        dVar14 = (double)fVar13;
        if (iVar4 + 0x32 < 0) {
          dVar14 = 0.0;
        }
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        iVar4 = -0x80000000;
        if (dVar14 != INFINITY) {
          iVar4 = (int)dVar14;
        }
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
              puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_02b03cb4;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_02b03cb4:
                    /* try { // try from 02b03cb4 to 02c03cdb has its CatchHandler @ 02b03e08 */
        lVar10 = (*(code *)*puVar7)(param_1,puVar7[1]);
        if (lVar10 != 0) {
          iVar5 = _Project_Scripts_Backend_Models_TeamInfo__get_RequiredLevel_2ce4408(lVar10,0);
          if (iVar5 < iVar4) {
            lVar10 = *param_1;
            uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
                  puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                  goto LAB_02b03dc4;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
                    /* try { // try from 02b03d10 to 02c03d37 has its CatchHandler @ 02b03e04 */
LAB_02b03dc4:
            lVar10 = (*(code *)*puVar7)(param_1,puVar7[1]);
            if (lVar10 == 0) goto LAB_02b03e08;
            _Project_Scripts_Backend_Models_TeamInfo__set_RequiredLevel_2ce4424(lVar10,iVar4,0);
                    /* try { // try from 02b03de4 to 02c03de7 has its CatchHandler @ 02b03e0c */
            _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetRequiredLevelIndexText_2a024e0
                      (param_1);
                    /* try { // try from 02b03de8 to 02c03deb has its CatchHandler @ 02b03e00 */
                    /* try { // try from 02b03dec to 02c03def has its CatchHandler @ 02b03aa0 */
            _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__CheckRequiredLevelIndexButtonsState_2a0261c
                      (param_1);
          }
          else {
            lVar10 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
            if (lVar10 != 0) {
              if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                FUN_028c272c();
              }
                    /* try { // try from 02b03d4c to 02c03d4f has its CatchHandler @ 02b03e10 */
                    /* try { // try from 02b03d58 to 02c03d5f has its CatchHandler @ 02b03e14 */
                    /* try { // try from 02b03d60 to 02c03de3 has its CatchHandler @ 02b03aa0 */
              lVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                (*(undefined8 *)PTR_DAT_06079528,*(undefined8 *)PTR_DAT_06079530,0);
              iStack_34 = iVar4 + 0x32;
              uVar9 = System_Int32__ToString_4eb01e8(&iStack_34,0);
              if (lVar8 == 0) goto LAB_02b03e08;
              uVar9 = System_String__Replace_4d39a40(lVar8,*(undefined8 *)PTR_DAT_06072560,uVar9,0);
              (**(code **)(lVar10 + 0x18))
                        (*(undefined8 *)(lVar10 + 0x40),uVar9,*(undefined8 *)(lVar10 + 0x28));
            }
          }
                    /* try { // try from 02b03df0 to 02c03df3 has its CatchHandler @ 02b03dfc */
                    /* try { // try from 02b03df4 to 02c03e23 has its CatchHandler @ 02b03aa0 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b03df0 with catch @ 02b03dfc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b03de8 with catch @ 02b03e00
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b03d10 with catch @ 02b03e04
                        */
          return;
        }
      }
    }
  }
LAB_02b03e08:
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b03cb4 with catch @ 02b03e08
                        */
  FUN_028c284c();
}

