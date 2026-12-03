/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$SetPanelStates
void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__SetPanelStates (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$SetPanelStates
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__SetPanelStates
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method); */

ulong _GameCore_Modules_Menu_Scripts_Sections_Team_Team__SetPanelStates_29e6f18(ulong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  
                    /* try { // try from 02ae6f28 to 02be6f4f has its CatchHandler @ 02ae6f64 */
  uVar8 = param_1;
  if ((bRam000000000646e03b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078700);
                    /* try { // try from 02ae6f50 to 02be6f5b has its CatchHandler @ 02ae69ec */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02ae6f5c to 02be6f63 has its CatchHandler @ 02ae6f64 */
    FUN_028c25b8(PTR_DAT_06078a78);
                    /* catch() { ... } // from try @ 02ae6f28 with catch @ 02ae6f64
                       catch() { ... } // from try @ 02ae6f5c with catch @ 02ae6f64 */
    FUN_028c25b8(PTR_DAT_06078a80);
    FUN_028c25b8(PTR_DAT_06078a88);
    uVar8 = FUN_028c25b8(PTR_DAT_06078a90);
    bRam000000000646e03b = 1;
  }
  puVar3 = PTR_DAT_060727c8;
  if (*(char *)(param_1 + 0xa8) != '\0') {
    return uVar8;
  }
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar9 = *(long *)puVar3;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)puVar3;
  }
  puVar4 = PTR_DAT_06078700;
  lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x20);
  if ((lVar9 != 0) &&
     (lVar9 = System_Lazy_object___get_Value_34b5d60(lVar9,*(undefined8 *)PTR_DAT_06078700),
     lVar9 != 0)) {
    iVar7 = _Project_Scripts_Backend_Services_TeamService__get_CurrentState_2cc67ac(lVar9,0);
    if (*(long *)(param_1 + 0x58) != 0) {
      UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x58),iVar7 != 4,0);
      if (*(long *)(param_1 + 0x48) != 0) {
        UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x48),iVar7 == 4,0);
        if (iVar7 == 4) {
          plVar12 = *(long **)(param_1 + 0x50);
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                             (*(undefined8 *)PTR_DAT_06078a80,*(undefined8 *)PTR_DAT_06078a88,0);
LAB_02ae721c:
          if ((bRam000000000646fb4f & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060711c8,uVar10,0,0);
            bRam000000000646fb4f = 1;
          }
          if (plVar12 != (long *)0x0) {
            uVar11 = (**(code **)(*plVar12 + 0x548))(plVar12,*(undefined8 *)(*plVar12 + 0x550));
            uVar8 = System_String__op_Inequality_4d37bc4(uVar11,uVar10,0);
            if ((uVar8 & 1) != 0) {
              uVar8 = (**(code **)(*plVar12 + 0x558))
                                (plVar12,uVar10,*(undefined8 *)(*plVar12 + 0x560));
            }
            return uVar8;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646e0a3 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646e0a3 = '\x01';
        }
        lVar9 = *(long *)puVar3;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar3;
        }
        lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x20);
        if ((lVar9 != 0) &&
           (lVar9 = System_Lazy_object___get_Value_34b5d60(lVar9,*(undefined8 *)puVar4), lVar9 != 0)
           ) {
          bVar6 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar9,0);
          if (cRam000000000646e0a3 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646e0a3 = '\x01';
          }
          lVar9 = *(long *)puVar3;
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
            lVar9 = *(long *)puVar3;
          }
          lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x20);
          if ((lVar9 != 0) &&
             (lVar9 = System_Lazy_object___get_Value_34b5d60(lVar9,*(undefined8 *)puVar4),
             lVar9 != 0)) {
            iVar7 = _Project_Scripts_Backend_Services_TeamService__get_CurrentState_2cc67ac(lVar9,0)
            ;
            if (*(long *)(param_1 + 0x60) != 0) {
              _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInfoPanel__SetState_29e7b78
                        (*(long *)(param_1 + 0x60),iVar7 != 2);
              if (*(long *)(param_1 + 0x68) != 0) {
                _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel__SetState_2a043bc
                          (*(long *)(param_1 + 0x68),iVar7 == 2 & (bVar6 ^ 1),0);
                if (*(long *)(param_1 + 0x70) != 0) {
                  _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetState_29e7e54
                            (*(long *)(param_1 + 0x70),bVar6 & 1);
                  puVar3 = PTR_DAT_060711c8;
                  plVar12 = *(long **)(param_1 + 0x50);
                  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  bVar5 = (bVar6 & 1) == 0;
                  puVar1 = (undefined8 *)PTR_DAT_06078a78;
                  if (bVar5) {
                    puVar1 = (undefined8 *)PTR_DAT_06078a80;
                  }
                  puVar2 = (undefined8 *)PTR_DAT_06078a90;
                  if (bVar5) {
                    puVar2 = (undefined8 *)PTR_DAT_06078a88;
                  }
                  uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                     (*puVar1,*puVar2,0);
                  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar3);
                  }
                  goto LAB_02ae721c;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

