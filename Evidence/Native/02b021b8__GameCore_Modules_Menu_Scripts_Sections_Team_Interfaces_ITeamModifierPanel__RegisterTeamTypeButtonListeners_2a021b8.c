/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$RegisterTeamTypeButtonListeners
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterTeamTypeButtonListeners (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$RegisterTeamTypeButtonListeners
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterTeamTypeButtonListeners
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterTeamTypeButtonListeners_2a021b8
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  
  puVar2 = PTR_DAT_060727c8;
  if ((bRam000000000646e12a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079510);
    FUN_028c25b8(PTR_DAT_06078718);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e12a = 1;
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel___RegisterTeamTypeButtonListeners_g__ClearTeamTypeButtonListeners_44_0_2a03750
            (param_1);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x20);
  if ((lVar5 != 0) &&
     (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06078700),
     puVar2 = PTR_DAT_06078718, lVar5 != 0)) {
    uVar4 = _Project_Scripts_Backend_Services_TeamService__get_PrivateTeamsActive_2cc6774(lVar5,0);
    lVar5 = *param_1;
    uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar10 != 0) {
      piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
          puVar6 = (undefined8 *)(lVar5 + (long)(*piVar12 + 0xc) * 0x10 + 0x138);
          goto LAB_02b022f4;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xc);
LAB_02b022f4:
    lVar5 = (*(code *)*puVar6)(param_1,puVar6[1]);
    if (lVar5 != 0) {
      UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar5,uVar4 & 1,0);
      lVar5 = *param_1;
      uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar10 != 0) {
        piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
            puVar6 = (undefined8 *)(lVar5 + (long)(*piVar12 + 0xe) * 0x10 + 0x138);
            goto LAB_02b02360;
          }
          uVar10 = uVar10 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xe);
LAB_02b02360:
      lVar5 = (*(code *)*puVar6)(param_1,puVar6[1]);
      if (lVar5 != 0) {
        UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar5,uVar4 & 1,0);
        if ((uVar4 & 1) == 0) {
          return;
        }
        lVar5 = *param_1;
        uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar10 != 0) {
          piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
              puVar6 = (undefined8 *)(lVar5 + (long)(*piVar12 + 0xc) * 0x10 + 0x138);
              goto LAB_02b023e4;
            }
            uVar10 = uVar10 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xc);
LAB_02b023e4:
        lVar5 = (*(code *)*puVar6)(param_1,puVar6[1]);
        puVar1 = PTR_DAT_060713b0;
        if (lVar5 != 0) {
          lVar5 = *(long *)(lVar5 + 0x100);
          uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
          puVar3 = PTR_DAT_06079510;
          UnityEngine_Events_UnityAction___ctor_587b6fc
                    (uVar7,param_1,*(undefined8 *)PTR_DAT_06079510,0);
          if (lVar5 != 0) {
            UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar5,uVar7,0);
            lVar5 = *param_1;
            uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar10 != 0) {
              piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
                  puVar6 = (undefined8 *)(lVar5 + (long)(*piVar12 + 0xe) * 0x10 + 0x138);
                  goto LAB_02b02488;
                }
                uVar10 = uVar10 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar10 != 0);
            }
            puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xe);
LAB_02b02488:
            lVar5 = (*(code *)*puVar6)(param_1,puVar6[1]);
            if (lVar5 != 0) {
              lVar5 = *(long *)(lVar5 + 0x100);
              uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
              UnityEngine_Events_UnityAction___ctor_587b6fc(uVar7,param_1,*(undefined8 *)puVar3,0);
              if (lVar5 != 0) {
                uVar7 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar7,uVar7,0);
                lVar5 = *(long *)(lVar5 + 0x10);
                if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                if ((bRam000000000648113c & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_060e05e0,uVar7,0);
                  bRam000000000648113c = 1;
                }
                lVar8 = *(long *)(lVar5 + 0x18);
                if (lVar8 != 0) {
                  lVar9 = *(long *)(lVar8 + 0x10);
                  lVar11 = *(long *)PTR_DAT_060e05e0;
                  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                  if (lVar9 != 0) {
                    uVar4 = *(uint *)(lVar8 + 0x18);
                    if (uVar4 < *(uint *)(lVar9 + 0x18)) {
                      *(uint *)(lVar8 + 0x18) = uVar4 + 1;
                      puVar6 = (undefined8 *)(lVar9 + (long)(int)uVar4 * 8 + 0x20);
                      *puVar6 = uVar7;
                      thunk_FUN_028d9024(puVar6,uVar7);
                    }
                    else {
                      System_Collections_Generic_List_object___AddWithResize_35b37f0
                                (lVar8,uVar7,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70))
                      ;
                    }
                    *(undefined1 *)(lVar5 + 0x28) = 1;
                    return;
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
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

