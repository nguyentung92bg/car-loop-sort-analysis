/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$<RegisterInputFieldListeners>g__ClearInputFieldListeners|35_4
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel___RegisterInputFieldListeners_g__ClearInputFieldListeners_35_4 (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$<RegisterInputFieldListeners>g__ClearInputFieldListeners|35_4
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel___RegisterInputFieldListeners_g__ClearInputFieldListeners_35_4
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel___RegisterInputFieldListeners_g__ClearInputFieldListeners_35_4_2a029fc
               (long *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uVar10;
  
  puVar2 = PTR_DAT_06078718;
  if ((bRam000000000646e132 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078718);
    bRam000000000646e132 = 1;
  }
  lVar6 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
        puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 2) * 0x10 + 0x138);
        goto LAB_02b02a80;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02b02a80:
  lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if ((lVar6 != 0) && (*(long *)(lVar6 + 0x1e0) != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(*(long *)(lVar6 + 0x1e0),0);
    lVar6 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 2) * 0x10 + 0x138);
          goto LAB_02b02af0;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02b02af0:
    lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
    if ((lVar6 != 0) && (*(long *)(lVar6 + 0x1b0) != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(*(long *)(lVar6 + 0x1b0),0);
      lVar6 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
            puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 4) * 0x10 + 0x138);
            goto LAB_02b02b60;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,4);
LAB_02b02b60:
      lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
      if ((lVar6 != 0) && (*(long *)(lVar6 + 0x1e0) != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(*(long *)(lVar6 + 0x1e0),0);
        lVar6 = *param_1;
        uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
              puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 4) * 0x10 + 0x138);
              goto LAB_02b02bd0;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,4);
LAB_02b02bd0:
        lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
        if ((lVar6 != 0) && (*(long *)(lVar6 + 0x1b0) != 0)) {
          lVar6 = *(long *)(*(long *)(lVar6 + 0x1b0) + 0x10);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c(0,0);
          }
          if ((bRam000000000648113e & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060e0618,0);
            FUN_028c25b8(PTR_DAT_060e0620);
            FUN_028c25b8(PTR_DAT_060e05e8);
            bRam000000000648113e = 1;
          }
          puVar3 = PTR_DAT_060e0620;
          puVar2 = PTR_DAT_060e05e8;
          lVar7 = *(long *)(lVar6 + 0x18);
          if (lVar7 != 0) {
            iVar1 = *(int *)(lVar7 + 0x18);
            *(undefined4 *)(lVar7 + 0x18) = 0;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (0 < iVar1) {
              System_Array__Clear_4ed59b0(*(undefined8 *)(lVar7 + 0x10),0,iVar1,0);
            }
            uVar10 = *(undefined8 *)(lVar6 + 0x10);
            uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            System_Collections_Generic_List_object____ctor_35b30e4
                      (uVar5,uVar10,*(undefined8 *)puVar3);
            *(undefined8 *)(lVar6 + 0x20) = uVar5;
            thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x20),uVar5);
            *(undefined1 *)(lVar6 + 0x28) = 0;
            return;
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

