/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$RegisterRequiredLevelIndexButtonListeners
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterRequiredLevelIndexButtonListeners (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$RegisterRequiredLevelIndexButtonListeners
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterRequiredLevelIndexButtonListeners
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterRequiredLevelIndexButtonListeners_2a02848
               (long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  
  puVar3 = PTR_DAT_06078718;
  if ((bRam000000000646e12d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079518);
    FUN_028c25b8(PTR_DAT_06079520);
    FUN_028c25b8(PTR_DAT_06078718);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e12d = 1;
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel___RegisterRequiredLevelIndexButtonListeners_g__ClearRequiredLevelIndexButtonListeners_47_0_2a03990
            (param_1);
  lVar8 = *param_1;
  lVar7 = *(long *)puVar3;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == lVar7) {
        puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 0x14) * 0x10 + 0x138);
        goto LAB_02b028fc;
      }
      uVar10 = uVar10 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar10 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar7,0x14);
LAB_02b028fc:
  lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
  puVar4 = PTR_DAT_06079518;
  puVar2 = PTR_DAT_060713b0;
  if (lVar7 != 0) {
    lVar7 = *(long *)(lVar7 + 0x100);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,param_1,*(undefined8 *)puVar4,0);
    if (lVar7 != 0) {
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar7,uVar6,0);
      lVar8 = *param_1;
      lVar7 = *(long *)puVar3;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar7) {
            puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 0x12) * 0x10 + 0x138);
            goto LAB_02b029a0;
          }
          uVar10 = uVar10 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar7,0x12);
LAB_02b029a0:
      lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
      puVar3 = PTR_DAT_06079520;
      if (lVar7 != 0) {
        lVar7 = *(long *)(lVar7 + 0x100);
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,param_1,*(undefined8 *)puVar3,0);
        if (lVar7 != 0) {
          uVar6 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar6,uVar6,0);
          lVar7 = *(long *)(lVar7 + 0x10);
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if ((bRam000000000648113c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060e05e0,uVar6,0);
            bRam000000000648113c = 1;
          }
          lVar8 = *(long *)(lVar7 + 0x18);
          if (lVar8 != 0) {
            lVar9 = *(long *)(lVar8 + 0x10);
            lVar11 = *(long *)PTR_DAT_060e05e0;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (lVar9 != 0) {
              uVar1 = *(uint *)(lVar8 + 0x18);
              if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                puVar5 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                *puVar5 = uVar6;
                thunk_FUN_028d9024(puVar5,uVar6);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar8,uVar6,
                           *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
              *(undefined1 *)(lVar7 + 0x28) = 1;
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

